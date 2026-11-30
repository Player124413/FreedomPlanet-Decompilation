#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4259()
{
    // event 1797_17
    {
        if (!(group_main_engine_1)) goto event_1797_17_end;
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!bubblepatch_823_instances.has_selection()) goto event_1797_17_end;
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1797_17_0; single_instance_1797_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bubblepatch_823_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1797_17_0 == NULL)
                    single_instance_1797_17_0 = new_obj;
            }
        }
        if (single_instance_1797_17_0 == NULL) {
            single_instance_1797_17_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1797_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1797_17_0))->set_x(((Active*)single_instance_1797_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1797_17_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
    }
    event_1797_17_end: ;
}
void Frames::event_func_4260()
{
    // event 1798_17
    {
        if (!(group_main_engine_1)) goto event_1798_17_end;
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bubblepatch_823_instances.has_selection()) goto event_1798_17_end;
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1798_17_0; single_instance_1798_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bubblepatch_823_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1798_17_0 == NULL)
                    single_instance_1798_17_0 = new_obj;
            }
        }
        if (single_instance_1798_17_0 == NULL) {
            single_instance_1798_17_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1798_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1798_17_0))->set_x(((Active*)single_instance_1798_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1798_17_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1798_17_0))->alterables->values.set(4, 1+randrange_event(3));
    }
    event_1798_17_end: ;
}
void Frames::event_func_4261()
{
    // event 1800_17
    {
        if (!(group_main_engine_1)) goto event_1800_17_end;
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bubblepatch_823_instances.has_selection()) goto event_1800_17_end;
        if (!check_not_overlap(bubblepatch_823_instances, playercharactersensor_400_instances)) goto event_1800_17_end;
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1800_17_end: ;
}
void Frames::event_func_4262()
{
    // event 1804_17
    bool or_result_1804_17 = false;
    bool or_temp_result_1804_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1804_17_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1804_17_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1804_17_0_end;
        or_result_1804_17 = true;
        or_temp_result_1804_17_0 = true;
    }
    or_event_1804_17_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1804_17_0) {
        playermovementvalues_257_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1804_17
    bool or_temp_result_1804_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1804_17_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1804_17_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1804_17_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1804_17_1_end;
        or_result_1804_17 = true;
        or_temp_result_1804_17_1 = true;
        or_event_1804_17_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1804_17_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1804_17) goto or_final_or_event_1804_17_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1804_17_0 || or_temp_result_1804_17_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1804_17_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1804_17_0) {
            player_406_instances.restore_selection();
        }
        FrameObject * single_instance_1804_17_0; single_instance_1804_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + -15), parent->layer);
                if (single_instance_1804_17_0 == NULL)
                    single_instance_1804_17_0 = new_obj;
            }
        }
        if (single_instance_1804_17_0 == NULL) {
            single_instance_1804_17_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1804_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1804_17_0))->set_x(((Active*)single_instance_1804_17_0)->get_x()-2+(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16)*4)+randrange_event(5));
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1804_17_1_end: ;
}
void Frames::event_func_4263()
{
    // event 1805_17
    {
        if (!(group_main_engine_1)) goto event_1805_17_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1805_17_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1805_17_end: ;
}
void Frames::event_func_4264()
{
    // event 1806_17
    {
        if (!(group_main_engine_1)) goto event_1806_17_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1806_17_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1806_17_end: ;
}
void Frames::event_func_4265()
{
    // event 1807_17
    {
        if (!(group_main_engine_1)) goto event_1807_17_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1807_17_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.001);
        }
    }
    event_1807_17_end: ;
}
void Frames::event_func_4266()
{
    // event 1808_17
    {
        if (!(group_main_engine_1)) goto event_1808_17_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1808_17_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.001);
        }
    }
    event_1808_17_end: ;
}
void Frames::event_func_4267()
{
    // event 1809_17
    {
        if (!(group_main_engine_1)) goto event_1809_17_end;
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!mediumbubble_786_instances.has_selection()) goto event_1809_17_end;
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1809_17_end: ;
}
void Frames::event_func_4268()
{
    // event 1821_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1821_17_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1821_17_end;
        if (!((global_values->get(4)) != (0))) goto event_1821_17_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1821_17_end: ;
}
void Frames::event_func_4269()
{
    // event 1865_17
    {
        if (!(group_pause_1)) goto event_1865_17_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1865_17_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1865_17_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1865_17_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1865_17_end;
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetback_766_instances.clear_selection();
        for (ObjectIterator it(waterjetback_766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetmaker_790_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1865_17_end: ;
}
void Frames::event_func_4270()
{
    // event 1866_17
    bool or_result_1866_17 = false;
    bool or_temp_result_1866_17_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1866_17_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1866_17_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1866_17_0_end;
        or_result_1866_17 = true;
        or_temp_result_1866_17_0 = true;
    }
    or_event_1866_17_0_end: ;
    // event 1866_17
    bool or_temp_result_1866_17_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1866_17_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1866_17_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1866_17_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1866_17_1_end;
        or_result_1866_17 = true;
        or_temp_result_1866_17_1 = true;
        or_event_1866_17_1_end: ;
        if (!or_result_1866_17) goto or_final_or_event_1866_17_1_end;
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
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
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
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
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetback_766_instances.clear_selection();
        for (ObjectIterator it(waterjetback_766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetmaker_790_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1866_17_1_end: ;
}
void Frames::handle_frame_18_events()
{
    test_collisions_17();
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
    event_func_4255();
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
    event_func_1849();
    event_func_1850();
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
    event_func_4149();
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
    event_func_3873();
    event_func_4150();
    event_func_4151();
    event_func_4152();
    event_func_4153();
    event_func_3877();
    event_func_3878();
    event_func_3879();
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
    event_func_4154();
    event_func_4155();
    event_func_4156();
    event_func_4157();
    event_func_4158();
    event_func_4159();
    event_func_4160();
    event_func_4161();
    event_func_4162();
    event_func_4163();
    event_func_4164();
    event_func_4165();
    event_func_4166();
    event_func_4167();
    event_func_4168();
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
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    if (!group_main_engine_level_specific_methods_starting_tunnel_1) goto group_main_engine_level_specific_methods_starting_tunnel_1_end;
    event_func_4186();
    event_func_4187();
    event_func_4188();
    group_main_engine_level_specific_methods_starting_tunnel_1_end: ;
    event_func_3946();
    event_func_3947();
    event_func_3948();
    event_func_3949();
    event_func_3950();
    event_func_3951();
    event_func_3952();
    event_func_3953();
    event_func_3954();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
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
    event_func_4191();
    event_func_4192();
    event_func_3135();
    event_func_4193();
    event_func_4194();
    event_func_4195();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4196();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_4198();
    event_func_4199();
    event_func_4200();
    event_func_4201();
    event_func_4202();
    event_func_4203();
    event_func_4204();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1_end;
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1_end;
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1_end: ;
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4226();
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1_end;
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1_end: ;
    event_func_4231();
    event_func_4232();
    event_func_4233();
    event_func_4234();
    event_func_4235();
    event_func_4236();
    event_func_4237();
    event_func_4238();
    event_func_4239();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1_end;
    event_func_4240();
    event_func_4241();
    event_func_4242();
    event_func_4243();
    event_func_4244();
    event_func_4245();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1) goto group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1_end;
    event_func_4246();
    event_func_4247();
    event_func_4248();
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1_end: ;
    event_func_4249();
    event_func_4250();
    event_func_4251();
    event_func_4252();
    event_func_4253();
    event_func_4254();
    event_func_4256();
    group_main_engine_level_specific_methods_bosses_1_end: ;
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
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4269();
    event_func_4270();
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
void Frames::handle_frame_18_pre_events()
{
    event_func_2781();
}
void Frames::event_func_4271()
{
    // event 2_17
    {
        if (!(group_main_engine_1)) goto event_2_17_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_581_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
    }
    event_2_17_end: ;
}
void Frames::event_func_4272()
{
    // event 3_17
    {
        if (!(group_main_engine_1)) goto event_3_17_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 24);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 9);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_3_17_end: ;
}
void Frames::event_func_4273()
{
    // event 20_17
    {
        if (!(group_main_engine_1)) goto event_20_17_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.55);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.55);
    }
    event_20_17_end: ;
}
void Frames::event_func_4274()
{
    // event 1405_17
    {
        if (!(group_main_engine_1)) goto event_1405_17_end;
        qualifier_26.clear_selection();
        spread_value(qualifier_26, 25, 0);
    }
    event_1405_17_end: ;
}
void Frames::event_func_4275()
{
    // event 1406_17
    {
        if (!(group_main_engine_1)) goto event_1406_17_end;
        {
            loop_spawn_swing_running = true;
            int times = int(qualifier_26.size());
            loop_spawn_swing_index = 0;
            while (loop_spawn_swing_index < times) {
                loop_spawn_swing_17();
                if (!loop_spawn_swing_running) break;
                loop_spawn_swing_index++;
            }
        }
        // {}
        // {}
        {
            loop_order_swing_running = true;
            int times = int(1);
            loop_order_swing_index = 0;
            while (loop_order_swing_index < times) {
                loop_order_swing_17();
                if (!loop_order_swing_running) break;
                loop_order_swing_index++;
            }
        }
        // {}
        // {}
    }
    event_1406_17_end: ;
}
void Frames::event_func_4276()
{
    // event 1412_17
    {
        if (!(group_main_engine_1)) goto event_1412_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1412_17_end: ;
}
void Frames::event_func_4277()
{
    // event 1435_17
    {
        if (!(group_main_engine_1)) goto event_1435_17_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
        switchmillablock_820_instances.clear_selection();
        spread_value(switchmillablock_820_instances, 0, 0);
    }
    event_1435_17_end: ;
}
void Frames::event_func_4278()
{
    // event 1566_17
    {
        if (!(group_main_engine_1)) goto event_1566_17_end;
        if (!((global_values->get(1)) == (1))) goto event_1566_17_end;
        jellyspring_756_instances.clear_selection();
        pick_objects_in_zone(jellyspring_756_instances, 5260, 379, 5468, 815);
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 5260, 379, 5468, 815);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(jellyspring_756_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1566_17_end: ;
}
void Frames::event_func_4279()
{
    // event 1567_17
    {
        if (!(group_main_engine_1)) goto event_1567_17_end;
        if (!((global_values->get(1)) != (1))) goto event_1567_17_end;
        objectpetal_319_instances.clear_selection();
        pick_objects_in_zone(objectpetal_319_instances, 5260, 379, 5468, 815);
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1567_17_end: ;
}
void Frames::event_func_4280()
{
    // event 1575_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1575_17_end;
        minibosschompertail_827_instances.clear_selection();
        spread_value(minibosschompertail_827_instances, 0, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(4, ((Active*)get_instance(minibosschomper_819_instances))->get_y());
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(10, ((Active*)get_instance(minibosschomper_819_instances))->get_x());
        ((Active*)get_instance(minibosschomper_819_instances))->set_x(((Active*)get_instance(minibosschomper_819_instances))->get_x()+500);
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1575_17_end: ;
}
void Frames::event_func_4281()
{
    // event 1801_17
    {
        if (!(group_main_engine_1)) goto event_1801_17_end;
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_box_index(1));
        }
        bubblepatch_823_instances.clear_selection();
        spread_value(bubblepatch_823_instances, 0, 0);
        spread_value(bubblepatch_823_instances, 1, 0);
    }
    event_1801_17_end: ;
}
void Frames::event_func_4282()
{
    // event 1811_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1811_17_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1811_17_end: ;
}
void Frames::event_func_4283()
{
    // event 1812_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1812_17_end;
        if (!((global_values->get(4)) > (0))) goto event_1812_17_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1812_17_end: ;
}
void Frames::event_func_4284()
{
    // event 1813_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1813_17_end;
        if (!((global_values->get(4)) <= (0))) goto event_1813_17_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1813_17_end: ;
}
void Frames::event_func_4285()
{
    // event 1814_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1814_17_end;
        if (!((global_values->get(4)) >= (10))) goto event_1814_17_end;
            group_main_engine_level_specific_methods_bosses_1 = false;
    
        ((Active*)get_instance(sign_368_instances))->set_visible(false);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1814_17_end: ;
}
void Frames::on_frame_18_start_events()
{
    event_func_4116();
    event_func_4271();
    event_func_4272();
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
    event_func_4273();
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
    event_func_4274();
    event_func_4275();
    event_func_4276();
    event_func_4277();
    event_func_4126();
    event_func_2817();
    event_func_2818();
    event_func_4278();
    event_func_4279();
    event_func_4280();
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
void Frames::on_frame_18_init()
{
    index = 17;
    width = 11584;
    height = 1864;
    virtual_width = 11584;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_18_images();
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
    static ObjectList* qualifier_26_instances[] = {&gimmickswingspawner1_834_instances, NULL};
    qualifier_26.set(1, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &gimmickswingplatform_785_instances, &aquabrickplatform_761_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickswingplatform_785_instances, &aquabrickplatform_761_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_758_instances, &enemyfirefly_759_instances, &minibosschomperball_828_instances, &enemygansekijr_833_instances, &minibosschomperhitbox_835_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_528_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece10_782_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &switchdoor_752_instances, &jellyspring_756_instances, &breakableaquabrick_760_instances, &collapsingplatform_762_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelcrusher1_789_instances, &gimmickrotatingpipe_818_instances, &gimmickrotatingpipebase_821_instances, &objectspinningbeam_824_instances, &levellayer1loop03_825_instances, &breakableaquabrick2_830_instances, NULL};
    qualifier_7.set(36, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemygansekijr_833_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_25_instances[] = {&gimmickswingplatform_785_instances, NULL};
    qualifier_25.set(1, &qualifier_25_instances[0]);
    static ObjectList* qualifier_24_instances[] = {&gimmickswingchain_784_instances, &gimmickswingplatform_785_instances, NULL};
    qualifier_24.set(2, &qualifier_24_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer1loop03_825_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcrusher1_789_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelcrusher1_789_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_665(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_666(88, 0), 0);
    add_background_object(create_levelparallaxpiece5_667(352, 0), 0);
    add_background_object(create_levelparallaxpiece8_779(192, 0), 0);
    add_background_object(create_levelparallaxpiece9_780(264, 0), 0);
    add_background_object(create_levelparallaxpiece7_781(312, 0), 0);
    add_background_object(create_levelparallaxpiece10_782(360, 0), 0);
    add_background_object(create_aquabrickback1_678(0, 768), 1);
    add_background_object(create_aquabrickback9_682(0, 896), 1);
    add_background_object(create_aquabrickback1_678(128, 768), 1);
    add_background_object(create_aquabrickback1_678(128, 640), 1);
    add_background_object(create_aquabrickback1_678(0, 640), 1);
    add_background_object(create_aquabrickback1_678(128, 896), 1);
    add_background_object(create_aquabrickback1_678(128, 1024), 1);
    add_background_object(create_aquabrickback1_678(0, 1024), 1);
    add_background_object(create_aquabrickback1_678(128, 1152), 1);
    add_background_object(create_aquabrickback1_678(0, 1152), 1);
    add_background_object(create_aquabrickback1_678(128, 1280), 1);
    add_background_object(create_aquabrickback1_678(0, 1280), 1);
    add_background_object(create_aquabrickback1_678(128, 1408), 1);
    add_background_object(create_aquabrickback1_678(0, 1408), 1);
    add_background_object(create_aquabrickback1_678(256, 768), 1);
    add_background_object(create_aquabrickback1_678(256, 640), 1);
    add_background_object(create_aquabrickback1_678(256, 896), 1);
    add_background_object(create_aquabrickback1_678(256, 1024), 1);
    add_background_object(create_aquabrickback1_678(256, 1152), 1);
    add_background_object(create_aquabrickback1_678(256, 1280), 1);
    add_background_object(create_aquabrickback1_678(256, 1408), 1);
    add_background_object(create_aquabrickback1_678(384, 768), 1);
    add_background_object(create_aquabrickback1_678(384, 640), 1);
    add_background_object(create_aquabrickback1_678(384, 896), 1);
    add_background_object(create_aquabrickback1_678(384, 1024), 1);
    add_background_object(create_aquabrickback1_678(384, 1152), 1);
    add_background_object(create_aquabrickback1_678(384, 1280), 1);
    add_background_object(create_aquabrickback1_678(384, 1408), 1);
    add_background_object(create_aquabrickback1_678(512, 768), 1);
    add_background_object(create_aquabrickback1_678(512, 640), 1);
    add_background_object(create_aquabrickback1_678(512, 896), 1);
    add_background_object(create_aquabrickback1_678(512, 1024), 1);
    add_background_object(create_aquabrickback1_678(512, 1152), 1);
    add_background_object(create_aquabrickback1_678(512, 1280), 1);
    add_background_object(create_aquabrickback1_678(512, 1408), 1);
    add_background_object(create_aquabrickback1_678(640, 768), 1);
    add_background_object(create_aquabrickback1_678(640, 640), 1);
    add_background_object(create_aquabrickback1_678(640, 896), 1);
    add_background_object(create_aquabrickback1_678(640, 1024), 1);
    add_background_object(create_aquabrickback1_678(640, 1152), 1);
    add_background_object(create_aquabrickback1_678(640, 1280), 1);
    add_background_object(create_aquabrickback1_678(640, 1408), 1);
    add_background_object(create_aquabrickback1_678(768, 768), 1);
    add_background_object(create_aquabrickback1_678(768, 640), 1);
    add_background_object(create_aquabrickback1_678(768, 896), 1);
    add_background_object(create_aquabrickback1_678(768, 1024), 1);
    add_background_object(create_aquabrickback1_678(768, 1152), 1);
    add_background_object(create_aquabrickback1_678(768, 1280), 1);
    add_background_object(create_aquabrickback1_678(768, 1408), 1);
    add_background_object(create_aquabrickback1_678(896, 768), 1);
    add_background_object(create_aquabrickback1_678(896, 640), 1);
    add_background_object(create_aquabrickback1_678(896, 896), 1);
    add_background_object(create_aquabrickback1_678(896, 1024), 1);
    add_background_object(create_aquabrickback1_678(896, 1152), 1);
    add_background_object(create_aquabrickback1_678(896, 1280), 1);
    add_background_object(create_aquabrickback1_678(896, 1408), 1);
    add_background_object(create_aquabrickback1_678(1024, 768), 1);
    add_background_object(create_aquabrickback1_678(1024, 640), 1);
    add_background_object(create_aquabrickback1_678(1024, 896), 1);
    add_background_object(create_aquabrickback1_678(1024, 1024), 1);
    add_background_object(create_aquabrickback1_678(1024, 1152), 1);
    add_background_object(create_aquabrickback1_678(1024, 1280), 1);
    add_background_object(create_aquabrickback1_678(1024, 1408), 1);
    add_background_object(create_aquabrickback1_678(1152, 896), 1);
    add_background_object(create_aquabrickback1_678(1152, 640), 1);
    add_background_object(create_aquabrickback1_678(1152, 1024), 1);
    add_background_object(create_aquabrickback1_678(1152, 1152), 1);
    add_background_object(create_aquabrickback1_678(1152, 1280), 1);
    add_background_object(create_aquabrickback1_678(1152, 1408), 1);
    add_background_object(create_aquabrickback1_678(1280, 640), 1);
    add_background_object(create_aquabrickback1_678(1280, 896), 1);
    add_background_object(create_aquabrickback1_678(1280, 1024), 1);
    add_background_object(create_aquabrickback1_678(1280, 1152), 1);
    add_background_object(create_aquabrickback1_678(1280, 1280), 1);
    add_background_object(create_aquabrickback1_678(1280, 1408), 1);
    add_background_object(create_aquabrickback1_678(1408, 896), 1);
    add_background_object(create_aquabrickback1_678(1408, 1024), 1);
    add_background_object(create_aquabrickback1_678(1408, 1152), 1);
    add_background_object(create_aquabrickback1_678(1408, 1280), 1);
    add_background_object(create_aquabrickback1_678(1408, 1408), 1);
    add_background_object(create_aquabrickback1_678(1536, 768), 1);
    add_background_object(create_aquabrickback1_678(1536, 640), 1);
    add_background_object(create_aquabrickback1_678(1536, 896), 1);
    add_background_object(create_aquabrickback1_678(1536, 1024), 1);
    add_background_object(create_aquabrickback1_678(1536, 1152), 1);
    add_background_object(create_aquabrickback1_678(1536, 1280), 1);
    add_background_object(create_aquabrickback1_678(1536, 1408), 1);
    add_background_object(create_aquabrickback1_678(1664, 896), 1);
    add_background_object(create_aquabrickback1_678(1664, 1024), 1);
    add_background_object(create_aquabrickback1_678(1664, 1152), 1);
    add_background_object(create_aquabrickback1_678(1664, 1280), 1);
    add_background_object(create_aquabrickback1_678(1664, 1408), 1);
    add_background_object(create_aquabrickback1_678(1792, 640), 1);
    add_background_object(create_aquabrickback1_678(1792, 896), 1);
    add_background_object(create_aquabrickback1_678(1792, 1024), 1);
    add_background_object(create_aquabrickback1_678(1792, 1152), 1);
    add_background_object(create_aquabrickback1_678(1792, 1280), 1);
    add_background_object(create_aquabrickback1_678(1792, 1408), 1);
    add_background_object(create_aquabrickback1_678(1920, 768), 1);
    add_background_object(create_aquabrickback1_678(1920, 640), 1);
    add_background_object(create_aquabrickback1_678(1920, 896), 1);
    add_background_object(create_aquabrickback1_678(1920, 1024), 1);
    add_background_object(create_aquabrickback1_678(1920, 1152), 1);
    add_background_object(create_aquabrickback1_678(1920, 1280), 1);
    add_background_object(create_aquabrickback1_678(1920, 1408), 1);
    add_background_object(create_aquabrickback1_678(128, 512), 1);
    add_background_object(create_aquabrickback1_678(0, 512), 1);
    add_background_object(create_aquabrickback1_678(256, 512), 1);
    add_background_object(create_aquabrickback1_678(384, 512), 1);
    add_background_object(create_aquabrickback1_678(512, 512), 1);
    add_background_object(create_aquabrickback1_678(640, 512), 1);
    add_background_object(create_aquabrickback1_678(768, 512), 1);
    add_background_object(create_aquabrickback1_678(896, 512), 1);
    add_background_object(create_aquabrickback1_678(1024, 512), 1);
    add_background_object(create_aquabrickback1_678(1152, 512), 1);
    add_background_object(create_aquabrickback1_678(1280, 512), 1);
    add_background_object(create_aquabrickback1_678(1408, 512), 1);
    add_background_object(create_aquabrickback1_678(1536, 512), 1);
    add_background_object(create_aquabrickback1_678(1664, 512), 1);
    add_background_object(create_aquabrickback1_678(1792, 512), 1);
    add_background_object(create_aquabrickback1_678(1920, 512), 1);
    add_background_object(create_aquabrickback10_681(1152, 768), 1);
    add_background_object(create_aquabrickback6_677(1408, 768), 1);
    add_background_object(create_aquabrickback7_679(1376, 768), 1);
    add_background_object(create_aquabrickback7_679(1184, 768), 1);
    add_background_object(create_aquabrickback8_680(1216, 880), 1);
    add_background_object(create_aquabrickback9_682(1408, 640), 1);
    add_background_object(create_aquabrickback9_682(1664, 640), 1);
    add_background_object(create_aquabrickback1_678(128, 384), 1);
    add_background_object(create_aquabrickback1_678(0, 384), 1);
    add_background_object(create_aquabrickback1_678(256, 384), 1);
    add_background_object(create_aquabrickback1_678(384, 384), 1);
    add_background_object(create_aquabrickback1_678(512, 384), 1);
    add_background_object(create_aquabrickback1_678(640, 384), 1);
    add_background_object(create_aquabrickback1_678(768, 384), 1);
    add_background_object(create_aquabrickback1_678(896, 384), 1);
    add_background_object(create_aquabrickback1_678(1024, 384), 1);
    add_background_object(create_aquabrickback1_678(1152, 384), 1);
    add_background_object(create_aquabrickback1_678(1280, 384), 1);
    add_background_object(create_aquabrickback1_678(1408, 384), 1);
    add_background_object(create_aquabrickback1_678(1536, 384), 1);
    add_background_object(create_aquabrickback1_678(1664, 384), 1);
    add_background_object(create_aquabrickback1_678(1792, 384), 1);
    add_background_object(create_aquabrickback1_678(1920, 384), 1);
    add_background_object(create_lightray1_676(1312, 768), 1);
    add_background_object(create_lightray1_676(1296, 800), 1);
    add_background_object(create_lightray2_683(1280, 832), 1);
    add_background_object(create_aquabrickback10_681(1664, 768), 1);
    add_background_object(create_aquabrickback6_677(1792, 768), 1);
    add_background_object(create_aquabrickback7_679(1696, 768), 1);
    add_background_object(create_aquabrickback8_680(1792, 880), 1);
    add_background_object(create_aquabrickback1_678(2048, 768), 1);
    add_background_object(create_aquabrickback1_678(2048, 640), 1);
    add_background_object(create_aquabrickback1_678(2048, 896), 1);
    add_background_object(create_aquabrickback1_678(2048, 1024), 1);
    add_background_object(create_aquabrickback1_678(2048, 1152), 1);
    add_background_object(create_aquabrickback1_678(2048, 1280), 1);
    add_background_object(create_aquabrickback1_678(2048, 1408), 1);
    add_background_object(create_aquabrickback1_678(2048, 512), 1);
    add_background_object(create_aquabrickback1_678(2048, 384), 1);
    add_background_object(create_aquabrickback1_678(2176, 768), 1);
    add_background_object(create_aquabrickback1_678(2176, 640), 1);
    add_background_object(create_aquabrickback1_678(2176, 896), 1);
    add_background_object(create_aquabrickback1_678(2176, 1024), 1);
    add_background_object(create_aquabrickback1_678(2176, 1152), 1);
    add_background_object(create_aquabrickback1_678(2176, 1280), 1);
    add_background_object(create_aquabrickback1_678(2176, 1408), 1);
    add_background_object(create_aquabrickback1_678(2176, 512), 1);
    add_background_object(create_aquabrickback1_678(2176, 384), 1);
    add_background_object(create_aquabrickback1_678(2304, 768), 1);
    add_background_object(create_aquabrickback1_678(2304, 640), 1);
    add_background_object(create_aquabrickback1_678(2304, 896), 1);
    add_background_object(create_aquabrickback1_678(2304, 1024), 1);
    add_background_object(create_aquabrickback1_678(2304, 1152), 1);
    add_background_object(create_aquabrickback1_678(2304, 1280), 1);
    add_background_object(create_aquabrickback1_678(2304, 1408), 1);
    add_background_object(create_aquabrickback1_678(2304, 512), 1);
    add_background_object(create_aquabrickback1_678(2304, 384), 1);
    add_background_object(create_aquabrickback1_678(2432, 768), 1);
    add_background_object(create_aquabrickback1_678(2432, 640), 1);
    add_background_object(create_aquabrickback1_678(2432, 896), 1);
    add_background_object(create_aquabrickback1_678(2432, 1024), 1);
    add_background_object(create_aquabrickback1_678(2432, 1152), 1);
    add_background_object(create_aquabrickback1_678(2432, 1280), 1);
    add_background_object(create_aquabrickback1_678(2432, 1408), 1);
    add_background_object(create_aquabrickback1_678(2432, 512), 1);
    add_background_object(create_aquabrickback1_678(2432, 384), 1);
    add_background_object(create_aquabrickback1_678(2560, 768), 1);
    add_background_object(create_aquabrickback1_678(2560, 640), 1);
    add_background_object(create_aquabrickback1_678(2560, 1024), 1);
    add_background_object(create_aquabrickback1_678(2560, 1152), 1);
    add_background_object(create_aquabrickback1_678(2560, 1280), 1);
    add_background_object(create_aquabrickback1_678(2560, 1408), 1);
    add_background_object(create_aquabrickback1_678(2560, 512), 1);
    add_background_object(create_aquabrickback1_678(2560, 384), 1);
    add_background_object(create_aquabrickback1_678(2688, 512), 1);
    add_background_object(create_aquabrickback1_678(2688, 384), 1);
    add_background_object(create_aquabrickback1_678(2816, 512), 1);
    add_background_object(create_aquabrickback1_678(2816, 384), 1);
    add_background_object(create_aquabrickback1_678(2944, 768), 1);
    add_background_object(create_aquabrickback1_678(2944, 640), 1);
    add_background_object(create_aquabrickback1_678(2944, 896), 1);
    add_background_object(create_aquabrickback1_678(2944, 1024), 1);
    add_background_object(create_aquabrickback1_678(2944, 1152), 1);
    add_background_object(create_aquabrickback1_678(2944, 1280), 1);
    add_background_object(create_aquabrickback1_678(2944, 1408), 1);
    add_background_object(create_aquabrickback1_678(2944, 512), 1);
    add_background_object(create_aquabrickback1_678(2944, 384), 1);
    add_background_object(create_aquabrickback1_678(3328, 768), 1);
    add_background_object(create_aquabrickback1_678(3328, 640), 1);
    add_background_object(create_aquabrickback1_678(3328, 1024), 1);
    add_background_object(create_aquabrickback1_678(3328, 1152), 1);
    add_background_object(create_aquabrickback1_678(3328, 1280), 1);
    add_background_object(create_aquabrickback1_678(3328, 1408), 1);
    add_background_object(create_aquabrickback1_678(3328, 512), 1);
    add_background_object(create_aquabrickback1_678(3328, 384), 1);
    add_background_object(create_aquabrickback1_678(3456, 640), 1);
    add_background_object(create_aquabrickback1_678(3456, 896), 1);
    add_background_object(create_aquabrickback1_678(3456, 1024), 1);
    add_background_object(create_aquabrickback1_678(3456, 1152), 1);
    add_background_object(create_aquabrickback1_678(3456, 1280), 1);
    add_background_object(create_aquabrickback1_678(3456, 1408), 1);
    add_background_object(create_aquabrickback1_678(3456, 512), 1);
    add_background_object(create_aquabrickback1_678(2688, 1280), 1);
    add_background_object(create_aquabrickback1_678(2688, 1408), 1);
    add_background_object(create_aquabrickback1_678(2816, 1280), 1);
    add_background_object(create_aquabrickback1_678(2816, 1408), 1);
    add_background_object(create_aquabrickback10_681(2688, 1152), 1);
    add_background_object(create_aquabrickback10_681(2688, 1024), 1);
    add_background_object(create_aquabrickback10_681(2560, 896), 1);
    add_background_object(create_aquabrickback10_681(2688, 768), 1);
    add_background_object(create_aquabrickback10_681(2688, 640), 1);
    add_background_object(create_aquabrickback6_677(2816, 640), 1);
    add_background_object(create_aquabrickback6_677(2816, 768), 1);
    add_background_object(create_aquabrickback6_677(2816, 896), 1);
    add_background_object(create_aquabrickback6_677(2816, 1024), 1);
    add_background_object(create_aquabrickback6_677(2816, 1152), 1);
    add_background_object(create_aquabrickback7_679(2720, 640), 1);
    add_background_object(create_aquabrickback7_679(2592, 896), 1);
    add_background_object(create_aquabrickback1_678(3584, 896), 1);
    add_background_object(create_aquabrickback1_678(3584, 1024), 1);
    add_background_object(create_aquabrickback1_678(3584, 1152), 1);
    add_background_object(create_aquabrickback1_678(3584, 1280), 1);
    add_background_object(create_aquabrickback1_678(3584, 1408), 1);
    add_background_object(create_aquabrickback1_678(3712, 896), 1);
    add_background_object(create_aquabrickback1_678(3712, 1024), 1);
    add_background_object(create_aquabrickback1_678(3712, 1152), 1);
    add_background_object(create_aquabrickback1_678(3712, 1280), 1);
    add_background_object(create_aquabrickback1_678(3712, 1408), 1);
    add_background_object(create_aquabrickback1_678(3584, 768), 1);
    add_background_object(create_aquabrickback1_678(3712, 768), 1);
    add_background_object(create_aquabrickback1_678(3072, 640), 1);
    add_background_object(create_aquabrickback1_678(3072, 896), 1);
    add_background_object(create_aquabrickback1_678(3072, 1024), 1);
    add_background_object(create_aquabrickback1_678(3072, 1152), 1);
    add_background_object(create_aquabrickback1_678(3072, 1280), 1);
    add_background_object(create_aquabrickback1_678(3072, 1408), 1);
    add_background_object(create_aquabrickback1_678(3072, 512), 1);
    add_background_object(create_aquabrickback1_678(3072, 384), 1);
    add_background_object(create_aquabrickback1_678(3200, 768), 1);
    add_background_object(create_aquabrickback1_678(3200, 640), 1);
    add_background_object(create_aquabrickback1_678(3200, 1024), 1);
    add_background_object(create_aquabrickback1_678(3200, 1152), 1);
    add_background_object(create_aquabrickback1_678(3200, 1280), 1);
    add_background_object(create_aquabrickback1_678(3200, 1408), 1);
    add_background_object(create_aquabrickback1_678(3200, 512), 1);
    add_background_object(create_aquabrickback1_678(3200, 384), 1);
    add_background_object(create_aquabrickback10_681(3712, 640), 1);
    add_background_object(create_aquabrickback10_681(3584, 512), 1);
    add_background_object(create_aquabrickback10_681(3456, 384), 1);
    add_background_object(create_aquabrickback1_678(3584, 640), 1);
    add_background_object(create_aquabrickback9_682(3072, 768), 1);
    add_background_object(create_aquabrickback9_682(3456, 768), 1);
    add_background_object(create_aquabrickback10_681(3200, 896), 1);
    add_background_object(create_aquabrickback6_677(3328, 896), 1);
    add_background_object(create_aquabrickback7_679(3232, 896), 1);
    add_background_object(create_aquabrickback6_677(3264, 960), 1);
    add_background_object(create_aquabrickback1_678(3392, 960), 1);
    add_background_object(create_lightray1_676(3344, 896), 1);
    add_background_object(create_lightray1_676(3328, 928), 1);
    add_background_object(create_lightray2_683(3312, 960), 1);
    add_background_object(create_aquabrickback1_678(3840, 1024), 1);
    add_background_object(create_aquabrickback1_678(3840, 1152), 1);
    add_background_object(create_aquabrickback1_678(3840, 1280), 1);
    add_background_object(create_aquabrickback1_678(3840, 1408), 1);
    add_background_object(create_aquabrickback1_678(3968, 1024), 1);
    add_background_object(create_aquabrickback1_678(3968, 1152), 1);
    add_background_object(create_aquabrickback1_678(3968, 1280), 1);
    add_background_object(create_aquabrickback1_678(3968, 1408), 1);
    add_background_object(create_aquabrickback1_678(4096, 1024), 1);
    add_background_object(create_aquabrickback1_678(4096, 1152), 1);
    add_background_object(create_aquabrickback1_678(4096, 1280), 1);
    add_background_object(create_aquabrickback1_678(4096, 1408), 1);
    add_background_object(create_aquabrickback1_678(4224, 1024), 1);
    add_background_object(create_aquabrickback1_678(4224, 1152), 1);
    add_background_object(create_aquabrickback1_678(4224, 1280), 1);
    add_background_object(create_aquabrickback1_678(4224, 1408), 1);
    add_background_object(create_aquabrickback1_678(4352, 1024), 1);
    add_background_object(create_aquabrickback1_678(4352, 1152), 1);
    add_background_object(create_aquabrickback1_678(4352, 1280), 1);
    add_background_object(create_aquabrickback1_678(4352, 1408), 1);
    add_background_object(create_aquabrickback1_678(4480, 1024), 1);
    add_background_object(create_aquabrickback1_678(4480, 1152), 1);
    add_background_object(create_aquabrickback1_678(4480, 1280), 1);
    add_background_object(create_aquabrickback1_678(4480, 1408), 1);
    add_background_object(create_aquabrickback1_678(4608, 1024), 1);
    add_background_object(create_aquabrickback1_678(4608, 1152), 1);
    add_background_object(create_aquabrickback1_678(4608, 1280), 1);
    add_background_object(create_aquabrickback1_678(4608, 1408), 1);
    add_background_object(create_aquabrickback1_678(4736, 1024), 1);
    add_background_object(create_aquabrickback1_678(4736, 1152), 1);
    add_background_object(create_aquabrickback1_678(4736, 1280), 1);
    add_background_object(create_aquabrickback1_678(4736, 1408), 1);
    add_background_object(create_aquabrickback1_678(4864, 1024), 1);
    add_background_object(create_aquabrickback1_678(4864, 1152), 1);
    add_background_object(create_aquabrickback1_678(4864, 1280), 1);
    add_background_object(create_aquabrickback1_678(4864, 1408), 1);
    add_background_object(create_aquabrickback1_678(4992, 1024), 1);
    add_background_object(create_aquabrickback1_678(4992, 1152), 1);
    add_background_object(create_aquabrickback1_678(4992, 1280), 1);
    add_background_object(create_aquabrickback1_678(4992, 1408), 1);
    add_background_object(create_aquabrickback1_678(5120, 1024), 1);
    add_background_object(create_aquabrickback1_678(5120, 1152), 1);
    add_background_object(create_aquabrickback1_678(5120, 1280), 1);
    add_background_object(create_aquabrickback1_678(5120, 1408), 1);
    add_background_object(create_aquabrickback1_678(5248, 1024), 1);
    add_background_object(create_aquabrickback1_678(5248, 1152), 1);
    add_background_object(create_aquabrickback1_678(5248, 1280), 1);
    add_background_object(create_aquabrickback1_678(5248, 1408), 1);
    add_background_object(create_aquabrickback1_678(5376, 1024), 1);
    add_background_object(create_aquabrickback1_678(5376, 1152), 1);
    add_background_object(create_aquabrickback1_678(5376, 1280), 1);
    add_background_object(create_aquabrickback1_678(5376, 1408), 1);
    add_background_object(create_aquabrickback1_678(4480, 896), 1);
    add_background_object(create_aquabrickback1_678(4608, 896), 1);
    add_background_object(create_aquabrickback1_678(4736, 896), 1);
    add_background_object(create_aquabrickback1_678(4864, 960), 1);
    add_background_object(create_aquabrickback1_678(4992, 960), 1);
    add_background_object(create_aquabrickback1_678(5120, 960), 1);
    add_background_object(create_aquabrickback1_678(5248, 960), 1);
    add_background_object(create_aquabrickback1_678(5376, 960), 1);
    add_background_object(create_aquabrickback1_678(4480, 768), 1);
    add_background_object(create_aquabrickback1_678(4608, 768), 1);
    add_background_object(create_aquabrickback1_678(4736, 768), 1);
    add_background_object(create_aquabrickback1_678(4992, 768), 1);
    add_background_object(create_aquabrickback1_678(4480, 640), 1);
    add_background_object(create_aquabrickback1_678(4608, 640), 1);
    add_background_object(create_aquabrickback1_678(4736, 640), 1);
    add_background_object(create_aquabrickback1_678(4864, 704), 1);
    add_background_object(create_aquabrickback1_678(4992, 704), 1);
    add_background_object(create_aquabrickback1_678(5120, 704), 1);
    add_background_object(create_aquabrickback1_678(5248, 704), 1);
    add_background_object(create_aquabrickback1_678(5376, 704), 1);
    add_background_object(create_aquabrickback1_678(5504, 960), 1);
    add_background_object(create_aquabrickback1_678(5632, 960), 1);
    add_background_object(create_aquabrickback1_678(5504, 832), 1);
    add_background_object(create_aquabrickback1_678(5632, 832), 1);
    add_background_object(create_aquabrickback1_678(5504, 704), 1);
    add_background_object(create_aquabrickback1_678(5632, 704), 1);
    add_background_object(create_aquabrickback1_678(5504, 1024), 1);
    add_background_object(create_aquabrickback1_678(5504, 1152), 1);
    add_background_object(create_aquabrickback1_678(5632, 1024), 1);
    add_background_object(create_aquabrickback1_678(5632, 1152), 1);
    add_background_object(create_aquabrickback1_678(5504, 1280), 1);
    add_background_object(create_aquabrickback1_678(5504, 1408), 1);
    add_background_object(create_aquabrickback1_678(5632, 1280), 1);
    add_background_object(create_aquabrickback1_678(5632, 1408), 1);
    add_background_object(create_aquabrickback10_681(5120, 768), 1);
    add_background_object(create_aquabrickback6_677(5248, 832), 1);
    add_background_object(create_aquabrickback7_679(5088, 832), 1);
    add_background_object(create_lightray1_676(5256, 832), 1);
    add_background_object(create_lightray1_676(5240, 864), 1);
    add_background_object(create_lightray2_683(5224, 896), 1);
    add_background_object(create_aquabrickback10_681(4992, 896), 1);
    add_background_object(create_aquabrickback7_679(5024, 896), 1);
    add_background_object(create_aquabrickback9_682(5376, 832), 1);
    add_background_object(create_aquabrickback9_682(4864, 832), 1);
    add_background_object(create_aquabrickback1_678(4864, 448), 1);
    add_background_object(create_aquabrickback1_678(4992, 448), 1);
    add_background_object(create_aquabrickback1_678(5120, 448), 1);
    add_background_object(create_aquabrickback1_678(4736, 512), 1);
    add_background_object(create_aquabrickback1_678(4608, 512), 1);
    add_background_object(create_aquabrickback8_680(4672, 496), 1);
    add_background_object(create_aquabrickback8_680(4928, 432), 1);
    add_background_object(create_aquabrickback1_678(4864, 576), 1);
    add_background_object(create_aquabrickback1_678(4992, 576), 1);
    add_background_object(create_aquabrickback1_678(5120, 576), 1);
    add_background_object(create_aquabrickback6_677(4736, 448), 1);
    add_background_object(create_aquabrickback1_678(4480, 512), 1);
    add_background_object(create_aquabrickback1_678(5248, 576), 1);
    add_background_object(create_aquabrickback1_678(5376, 576), 1);
    add_background_object(create_aquabrickback1_678(5504, 576), 1);
    add_background_object(create_aquabrickback1_678(5632, 576), 1);
    add_background_object(create_aquabrickback1_678(5248, 448), 1);
    add_background_object(create_aquabrickback1_678(5376, 448), 1);
    add_background_object(create_aquabrickback1_678(5504, 448), 1);
    add_background_object(create_aquabrickback1_678(5632, 448), 1);
    add_background_object(create_aquabrickback2_787(7568, 1008), 2);
    add_background_object(create_aquabrickback2_787(7696, 1008), 2);
    add_background_object(create_aquabrickback2_787(7824, 1008), 2);
    add_background_object(create_aquabrickback2_787(7952, 1008), 2);
    add_background_object(create_aquabrickback2_787(7568, 880), 2);
    add_background_object(create_aquabrickback2_787(7696, 880), 2);
    add_background_object(create_aquabrickback2_787(7824, 880), 2);
    add_background_object(create_aquabrickback2_787(7952, 880), 2);
    add_background_object(create_atsewerpipe6_689(8080, 1040), 2);
    add_background_object(create_atsewerpipe6_689(8080, 1072), 2);
    add_background_object(create_atsewerpipe6_689(8080, 1104), 2);
    add_background_object(create_atsewerpipe6_689(8080, 1008), 2);
    add_background_object(create_atsewerpipe6_689(8080, 976), 2);
    add_background_object(create_atsewerpipe6_689(8080, 944), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_788(6144, 1117), 2);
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
    add_object(create_waterjetright_690(0, 1136), 2);
    add_object(create_waterjetright_690(0, 1168), 2);
    add_object(create_waterjetright_690(128, 1136), 2);
    add_object(create_waterjetright_690(128, 1168), 2);
    add_object(create_waterjetright_690(-128, 1136), 2);
    add_object(create_waterjetright_690(-128, 1168), 2);
    add_object(create_waterjetright_690(1024, 464), 2);
    add_object(create_waterjetright_690(1024, 496), 2);
    add_object(create_waterjetright_690(1152, 464), 2);
    add_object(create_waterjetright_690(1152, 496), 2);
    add_object(create_waterjet_765(1424, 784), 2);
    add_object(create_waterjet_765(1456, 784), 2);
    add_object(create_waterjet_765(1424, 848), 2);
    add_object(create_waterjet_765(1456, 848), 2);
    add_object(create_waterjet_765(1424, 912), 2);
    add_object(create_waterjet_765(1456, 912), 2);
    add_object(create_waterjet_765(1424, 976), 2);
    add_object(create_waterjet_765(1456, 976), 2);
    add_object(create_waterjet_765(1424, 1040), 2);
    add_object(create_waterjet_765(1456, 1040), 2);
    add_object(create_waterjet_765(1424, 1104), 2);
    add_object(create_waterjet_765(1456, 1104), 2);
    add_object(create_waterjetright_690(896, 464), 2);
    add_object(create_waterjetright_690(896, 496), 2);
    add_object(create_levelcrusher1_789(2960, 1568), 2);
    add_object(create_levelcrusher1_789(3152, 1248), 2);
    add_object(create_levelcrusher1_789(3344, 1616), 2);
    add_object(create_levelcrusher1_789(3696, 1424), 2);
    add_object(create_waterjetmaker_790(5936, 1152), 2);
    add_object(create_waterjetright_690(7456, 656), 2);
    add_object(create_waterjetright_690(7456, 624), 2);
    add_object(create_waterjetright_690(7328, 656), 2);
    add_object(create_waterjetright_690(7328, 624), 2);
    add_object(create_waterjetright_690(7584, 656), 2);
    add_object(create_waterjetright_690(7584, 624), 2);
    add_object(create_waterjetright_690(7168, 1096), 2);
    add_object(create_waterjetright_690(7192, 1000), 2);
    add_object(create_waterjetright_690(7200, 888), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_atsewerpipe9_685(9584, 1296), 3);
    add_background_object(create_atsewerpipe10_718(9424, 1296), 3);
    add_background_object(create_atsewerpipe9_685(9712, 1296), 3);
    add_background_object(create_aquasign1_791(9608, 1056), 3);
    add_background_object(create_aquasign2_792(9200, 1360), 3);
    add_background_object(create_aquatree1_719(3824, 256), 3);
    add_background_object(create_aquadirt2_709(3888, 392), 3);
    add_background_object(create_aquadirt2_709(3976, 392), 3);
    add_background_object(create_atwaterfaucet3_698(10288, 784), 3);
    add_background_object(create_atwaterfaucet3_698(10288, 848), 3);
    add_background_object(create_atwaterfaucet3_698(10288, 912), 3);
    add_background_object(create_aquabrick11_705(10496, 736), 3);
    add_background_object(create_aquabrick11_705(10496, 832), 3);
    add_background_object(create_aquabrick11_705(10496, 928), 3);
    add_background_object(create_aquabrick1_693(10560, 928), 3);
    add_background_object(create_aquabrick1_693(10496, 960), 3);
    add_background_object(create_aquabrick1_693(10496, 896), 3);
    add_background_object(create_aquabrick1_693(10496, 864), 3);
    add_background_object(create_aquabrick1_693(10496, 800), 3);
    add_background_object(create_aquabrick1_693(10496, 768), 3);
    add_background_object(create_aqualargepipe4_793(9416, 720), 3);
    add_background_object(create_aqualargepipe15_794(9560, 560), 3);
    add_background_object(create_aqualargepipe14_795(9704, 512), 3);
    add_background_object(create_aquaplant1_687(8240, 808), 3);
    add_background_object(create_aquadirt2_709(8272, 840), 3);
    add_background_object(create_aquadirt2_709(8136, 824), 3);
    add_background_object(create_aquadirt6_695(8064, 848), 3);
    add_background_object(create_aquadirt_706(8128, 832), 3);
    add_background_object(create_aquadirt5_712(8192, 832), 3);
    add_background_object(create_aquabrickarch2_707(10384, 576), 3);
    add_background_object(create_aquabrickarch1_686(10384, 704), 3);
    add_background_object(create_aquabrickarch1_686(10384, 768), 3);
    add_background_object(create_aquabrickarch1_686(10384, 832), 3);
    add_background_object(create_aquabrickarch1_686(10384, 896), 3);
    add_background_object(create_aquabrickarch1_686(10384, 960), 3);
    add_background_object(create_aquabrickarch3_722(10048, 576), 3);
    add_background_object(create_aquabrickarch1_686(10176, 704), 3);
    add_background_object(create_aquabrickarch1_686(10176, 768), 3);
    add_background_object(create_aquabrickarch1_686(10176, 832), 3);
    add_background_object(create_aquabrickarch1_686(10176, 896), 3);
    add_background_object(create_aquabrickarch1_686(10176, 960), 3);
    add_background_object(create_aquabrick21_700(9216, 1472), 3);
    add_background_object(create_atsewerpipe1_688(8576, 1456), 3);
    add_background_object(create_atsewerpipe1_688(8448, 1456), 3);
    add_background_object(create_aqualargepipe4_793(9696, 1136), 3);
    add_background_object(create_aqualargepipe4_793(9760, 1136), 3);
    add_background_object(create_atsewerpipe8_697(8880, 1360), 3);
    add_background_object(create_atsewerpipe8_697(8880, 1232), 3);
    add_background_object(create_atsewerpipe8_697(8880, 1104), 3);
    add_background_object(create_atsewerpipe8_697(8880, 976), 3);
    add_background_object(create_atsewerpipe8_697(8880, 848), 3);
    add_background_object(create_atsewerpipe1_688(8160, 944), 3);
    add_background_object(create_atsewerpipe1_688(8336, 560), 3);
    add_background_object(create_atsewerpipe1_688(8464, 560), 3);
    add_background_object(create_aqualargepipe4_793(9152, 1104), 3);
    add_background_object(create_aqualargepipe4_793(8896, 1104), 3);
    add_background_object(create_aqualargepipe4_793(8960, 1104), 3);
    add_background_object(create_aquabrick1_693(8832, 800), 3);
    add_background_object(create_aquabrick1_693(8832, 832), 3);
    add_background_object(create_aquabrick5_699(8192, 1120), 3);
    add_background_object(create_aquabrick21_700(8128, 1120), 3);
    add_background_object(create_aqualargepipe2_796(7280, 1024), 3);
    add_background_object(create_aqualargepipe2_796(7280, 960), 3);
    add_background_object(create_aqualargepipe2_796(7280, 896), 3);
    add_background_object(create_aqualargepipe2_796(7280, 832), 3);
    add_background_object(create_aqualargepipe2_796(7280, 784), 3);
    add_background_object(create_aqualargepipe2_796(7632, 896), 3);
    add_background_object(create_aqualargepipe2_796(7632, 784), 3);
    add_background_object(create_aqualargepipe2_796(7632, 848), 3);
    add_background_object(create_aqualargepipe4_793(7408, 656), 3);
    add_background_object(create_aqualargepipe4_793(7472, 656), 3);
    add_background_object(create_aquabrick23_744(7568, 656), 3);
    add_background_object(create_aqualargepipe4_793(7504, 656), 3);
    add_background_object(create_aquabrick22_743(7280, 656), 3);
    add_background_object(create_aquabrick5_699(7104, 880), 3);
    add_background_object(create_aquabrick21_700(7168, 1200), 3);
    add_background_object(create_aquabrick1_693(7008, 1104), 3);
    add_background_object(create_aquabrick1_693(6832, 1104), 3);
    add_background_object(create_aquabrick1_693(6000, 1120), 3);
    add_background_object(create_aquabrick1_693(6848, 1088), 3);
    add_background_object(create_atsewerpipe1_688(6352, 592), 3);
    add_background_object(create_atsewerpipe1_688(6480, 592), 3);
    add_background_object(create_atsewerpipe1_688(6608, 592), 3);
    add_background_object(create_aquabrick1_693(6080, 960), 3);
    add_background_object(create_aquabrick1_693(6336, 320), 3);
    add_background_object(create_atsewerpipe1_688(6000, 528), 3);
    add_background_object(create_atsewerpipe1_688(5872, 528), 3);
    add_background_object(create_atsewerpipe1_688(5488, 464), 3);
    add_background_object(create_atsewerpipe1_688(5616, 496), 3);
    add_background_object(create_atsewerpipe1_688(5744, 528), 3);
    add_background_object(create_atwaterfaucet_739(5456, 312), 3);
    add_background_object(create_aquabrick21_700(5376, 832), 3);
    add_background_object(create_aquabrick1_693(5376, 832), 3);
    add_background_object(create_aquabrick21_700(5504, 320), 3);
    add_background_object(create_aquabrick1_693(5504, 608), 3);
    add_background_object(create_aquabrick1_693(5760, 480), 3);
    add_background_object(create_atsewerpipe6_689(5592, 1064), 3);
    add_background_object(create_atsewerpipe6_689(5432, 1072), 3);
    add_background_object(create_atsewerpipe3_735(5608, 1360), 3);
    add_background_object(create_atsewerpipe3_735(5608, 1224), 3);
    add_background_object(create_atsewerpipe8_697(4064, 1440), 3);
    add_background_object(create_atsewerpipe8_697(4352, 1440), 3);
    add_background_object(create_atsewerpipe8_697(4064, 1568), 3);
    add_background_object(create_atsewerpipe8_697(4352, 1568), 3);
    add_background_object(create_atsewerpipe8_697(4064, 1696), 3);
    add_background_object(create_atsewerpipe8_697(4352, 1696), 3);
    add_background_object(create_atsewerpipe10_718(4064, 1280), 3);
    add_background_object(create_atsewerpipe11_696(4352, 1280), 3);
    add_background_object(create_atsewerpipe9_685(4224, 1280), 3);
    add_background_object(create_aquatree1_719(5560, 136), 3);
    add_background_object(create_aquadirt2_709(5824, 280), 3);
    add_background_object(create_aquadirt2_709(5656, 280), 3);
    add_background_object(create_aquadirt2_709(5720, 280), 3);
    add_background_object(create_aquabrick14_710(5488, 288), 3);
    add_background_object(create_aquadirt6_695(5760, 288), 3);
    add_background_object(create_aquadirt6_695(5632, 288), 3);
    add_background_object(create_aquadirt6_695(5504, 288), 3);
    add_background_object(create_aquadirt_706(5504, 272), 3);
    add_background_object(create_aquabrickarch1_686(5264, 1104), 3);
    add_background_object(create_aquabrickarch1_686(5264, 1168), 3);
    add_background_object(create_aquabrick21_700(5376, 1472), 3);
    add_background_object(create_aquabrick4_724(4984, 1184), 3);
    add_background_object(create_aquabrick4_724(4984, 1120), 3);
    add_background_object(create_aquabrick27_797(4992, 1056), 3);
    add_background_object(create_aquabrick3_708(4992, 1504), 3);
    add_background_object(create_aquabrick3_708(4736, 1504), 3);
    add_background_object(create_aquabrick3_708(4608, 1536), 3);
    add_background_object(create_aquabrickslope3_727(4672, 1264), 3);
    add_background_object(create_aquabrickslope4_728(4800, 1232), 3);
    add_background_object(create_aquabrick21_700(3136, 1696), 3);
    add_background_object(create_aquabrick5_699(2816, 1696), 3);
    add_background_object(create_aquabrick5_699(3200, 1664), 3);
    add_background_object(create_aquabrick21_700(3520, 1664), 3);
    add_background_object(create_aquabrick5_699(2432, 1600), 3);
    add_background_object(create_atsewerpipe6_689(1656, 1360), 3);
    add_background_object(create_aquabrick21_700(3200, 1216), 3);
    add_background_object(create_atsewerpipe3_735(2752, 1056), 3);
    add_background_object(create_atsewerpipe3_735(2720, 1056), 3);
    add_background_object(create_atsewerpipe6_689(2736, 1048), 3);
    add_background_object(create_atsewerpipe6_689(2736, 1080), 3);
    add_background_object(create_atsewerpipe6_689(2736, 1016), 3);
    add_background_object(create_atsewerpipe6_689(2672, 1104), 3);
    add_background_object(create_atsewerpipe3_735(2768, 1008), 3);
    add_background_object(create_atsewerpipe6_689(3840, 1184), 3);
    add_background_object(create_aquabrickarch1_686(3896, 1208), 3);
    add_background_object(create_aquabrickarch1_686(3896, 1144), 3);
    add_background_object(create_aquabrickarch1_686(4072, 1208), 3);
    add_background_object(create_aquabrickarch1_686(4072, 1144), 3);
    add_background_object(create_aquabrickarch1_686(4232, 1176), 3);
    add_background_object(create_aquabrickarch1_686(4344, 1176), 3);
    add_background_object(create_aquabrickarch1_686(4464, 1216), 3);
    add_background_object(create_aquabrickarch2_707(4464, 832), 3);
    add_background_object(create_atwaterfaucet3_698(4688, 880), 3);
    add_background_object(create_atwaterfaucet3_698(4688, 944), 3);
    add_background_object(create_atwaterfaucet3_698(4688, 1008), 3);
    add_background_object(create_atwaterfaucet3_698(4688, 1072), 3);
    add_background_object(create_atwaterfaucet3_698(4688, 1136), 3);
    add_background_object(create_aquabrickarch2_707(5264, 784), 3);
    add_background_object(create_aquabrick1_693(5376, 800), 3);
    add_background_object(create_aquadirt_706(5184, 752), 3);
    add_background_object(create_aquabrick5_699(5120, 768), 3);
    add_background_object(create_aquadirt2_709(5160, 744), 3);
    add_background_object(create_aquatree1_719(4672, 600), 3);
    add_background_object(create_aquadirt2_709(4792, 744), 3);
    add_background_object(create_aquabrick21_700(2112, 480), 3);
    add_background_object(create_aquabrick14_710(4720, 960), 3);
    add_background_object(create_aquabrick14_710(4720, 896), 3);
    add_background_object(create_aquabrick21_700(4736, 896), 3);
    add_background_object(create_aquabrick3_708(3072, 896), 3);
    add_background_object(create_aquabrick3_708(2944, 864), 3);
    add_background_object(create_aquadirt_706(1856, 720), 3);
    add_background_object(create_aquadirt_706(1792, 720), 3);
    add_background_object(create_aquabrick2_723(1952, 912), 3);
    add_background_object(create_aquabrick10_694(1696, 1664), 3);
    add_background_object(create_aquabrick3_708(1792, 1632), 3);
    add_background_object(create_aqualargepipe10_798(1024, 960), 3);
    add_background_object(create_aqualargepipe11_799(1024, 768), 3);
    add_background_object(create_aqualargepipe2_796(1360, 624), 3);
    add_background_object(create_aqualargepipe2_796(1360, 688), 3);
    add_background_object(create_aqualargepipe2_796(1360, 704), 3);
    add_background_object(create_aqualargepipe4_793(1008, 496), 3);
    add_background_object(create_aqualargepipe4_793(1072, 496), 3);
    add_background_object(create_aqualargepipe4_793(1136, 496), 3);
    add_background_object(create_aqualargepipe4_793(1200, 496), 3);
    add_background_object(create_aquabrick23_744(1296, 496), 3);
    add_background_object(create_aqualargepipe4_793(1232, 496), 3);
    add_background_object(create_aqualargepipe7_800(880, 624), 3);
    add_background_object(create_aquabrick22_743(880, 496), 3);
    add_background_object(create_aqualargepipe4_793(1008, 720), 3);
    add_background_object(create_aquabrick30_801(880, 656), 3);
    add_background_object(create_aqualargepipe2_796(1200, 944), 3);
    add_background_object(create_aqualargepipe2_796(1200, 912), 3);
    add_background_object(create_aqualargepipe4_793(1008, 1136), 3);
    add_background_object(create_aqualargepipe2_796(880, 1264), 3);
    add_background_object(create_aquabrick22_743(880, 1136), 3);
    add_background_object(create_aqualargepipe2_796(880, 1424), 3);
    add_background_object(create_aqualargepipe2_796(880, 1360), 3);
    add_background_object(create_aqualargepipe2_796(880, 1296), 3);
    add_background_object(create_aqualargepipe4_793(656, 1616), 3);
    add_background_object(create_aqualargepipe4_793(528, 1616), 3);
    add_background_object(create_aqualargepipe4_793(592, 1616), 3);
    add_background_object(create_aqualargepipe4_793(688, 1616), 3);
    add_background_object(create_aqualargepipe2_796(336, 1296), 3);
    add_background_object(create_aqualargepipe2_796(336, 1360), 3);
    add_background_object(create_aqualargepipe9_802(384, 1440), 3);
    add_background_object(create_aqualargepipe10_798(704, 1440), 3);
    add_background_object(create_aqualargepipe2_796(336, 1424), 3);
    add_background_object(create_aqualargepipe4_793(-48, 1168), 3);
    add_background_object(create_aqualargepipe4_793(208, 1168), 3);
    add_background_object(create_aqualargepipe4_793(16, 1168), 3);
    add_background_object(create_aqualargepipe4_793(80, 1168), 3);
    add_background_object(create_aqualargepipe4_793(144, 1168), 3);
    add_background_object(create_aquabrick23_744(272, 1168), 3);
    add_background_object(create_aquabrick3_708(1024, 672), 3);
    add_background_object(create_aquabrick26_803(256, 1120), 3);
    add_background_object(create_aquabrick27_797(832, 1088), 3);
    add_background_object(create_aquabrick28_804(384, 1440), 3);
    add_background_object(create_aquabrick29_805(704, 1440), 3);
    add_background_object(create_aquabrick3_708(128, 1024), 3);
    add_background_object(create_aquabrick3_708(0, 1024), 3);
    add_background_object(create_aquabrick3_708(0, 1216), 3);
    add_background_object(create_aquabrick3_708(0, 1280), 3);
    add_background_object(create_aquabrick3_708(0, 1344), 3);
    add_background_object(create_aquabrick3_708(128, 1216), 3);
    add_background_object(create_aquabrick3_708(128, 1280), 3);
    add_background_object(create_aquabrick3_708(128, 1344), 3);
    add_background_object(create_aquabrick1_693(0, 1088), 3);
    add_background_object(create_aquabrick1_693(64, 1088), 3);
    add_background_object(create_aquabrick1_693(128, 1088), 3);
    add_background_object(create_aquabrick1_693(192, 1088), 3);
    add_background_object(create_aquabrick1_693(0, 1184), 3);
    add_background_object(create_aquabrick1_693(64, 1184), 3);
    add_background_object(create_aquabrick1_693(128, 1184), 3);
    add_background_object(create_aquabrick1_693(192, 1184), 3);
    add_background_object(create_aquabrick3_708(128, 960), 3);
    add_background_object(create_aquabrick3_708(0, 960), 3);
    add_background_object(create_aquabrick3_708(128, 896), 3);
    add_background_object(create_aquabrick3_708(0, 896), 3);
    add_background_object(create_aquabrick23_744(256, 1184), 3);
    add_background_object(create_aquabrick30_801(448, 1440), 3);
    add_background_object(create_aquabrick31_806(704, 1440), 3);
    add_background_object(create_aquabrick3_708(128, 1408), 3);
    add_background_object(create_aquabrick3_708(128, 1472), 3);
    add_background_object(create_aquabrick3_708(128, 1536), 3);
    add_background_object(create_aquabrick3_708(128, 1600), 3);
    add_background_object(create_aquabrick3_708(256, 1696), 3);
    add_background_object(create_aquabrick3_708(256, 1760), 3);
    add_background_object(create_aquabrick3_708(128, 1664), 3);
    add_background_object(create_aquabrick3_708(128, 1728), 3);
    add_background_object(create_aquabrick3_708(256, 1824), 3);
    add_background_object(create_aquabrick3_708(128, 1792), 3);
    add_background_object(create_aquabrick3_708(384, 1632), 3);
    add_background_object(create_aquabrick3_708(384, 1696), 3);
    add_background_object(create_aquabrick3_708(384, 1760), 3);
    add_background_object(create_aquabrick3_708(384, 1824), 3);
    add_background_object(create_aquabrick3_708(512, 1632), 3);
    add_background_object(create_aquabrick3_708(512, 1696), 3);
    add_background_object(create_aquabrick3_708(512, 1760), 3);
    add_background_object(create_aquabrick3_708(512, 1824), 3);
    add_background_object(create_aquabrick3_708(128, 1824), 3);
    add_background_object(create_aquabrick3_708(640, 1632), 3);
    add_background_object(create_aquabrick3_708(640, 1696), 3);
    add_background_object(create_aquabrick3_708(640, 1760), 3);
    add_background_object(create_aquabrick3_708(640, 1824), 3);
    add_background_object(create_aquabrick3_708(768, 1632), 3);
    add_background_object(create_aquabrick3_708(768, 1696), 3);
    add_background_object(create_aquabrick3_708(768, 1760), 3);
    add_background_object(create_aquabrick3_708(768, 1824), 3);
    add_background_object(create_aquabrick1_693(256, 1088), 3);
    add_background_object(create_aquabrick3_708(384, 1024), 3);
    add_background_object(create_aquabrick3_708(256, 1024), 3);
    add_background_object(create_aquabrick3_708(384, 960), 3);
    add_background_object(create_aquabrick3_708(256, 960), 3);
    add_background_object(create_aquabrick3_708(384, 896), 3);
    add_background_object(create_aquabrick3_708(256, 896), 3);
    add_background_object(create_aquabrick1_693(320, 1088), 3);
    add_background_object(create_aquabrick1_693(384, 1088), 3);
    add_background_object(create_aquabrick3_708(512, 1024), 3);
    add_background_object(create_aquabrick3_708(512, 960), 3);
    add_background_object(create_aquabrick3_708(512, 896), 3);
    add_background_object(create_aquabrick3_708(576, 1216), 3);
    add_background_object(create_aquabrick3_708(576, 1152), 3);
    add_background_object(create_aquabrick3_708(576, 1088), 3);
    add_background_object(create_aquabrick3_708(576, 1344), 3);
    add_background_object(create_aquabrick3_708(576, 1280), 3);
    add_background_object(create_aquabrick3_708(640, 1024), 3);
    add_background_object(create_aquabrick3_708(640, 960), 3);
    add_background_object(create_aquabrick3_708(640, 896), 3);
    add_background_object(create_aquabrick3_708(768, 1024), 3);
    add_background_object(create_aquabrick3_708(768, 960), 3);
    add_background_object(create_aquabrick3_708(768, 896), 3);
    add_background_object(create_aquabrick3_708(896, 1024), 3);
    add_background_object(create_aquabrick3_708(896, 960), 3);
    add_background_object(create_aquabrick3_708(896, 896), 3);
    add_background_object(create_aquabrick3_708(576, 1376), 3);
    add_background_object(create_aquabrick3_708(576, 1440), 3);
    add_background_object(create_aquabrick3_708(576, 1504), 3);
    add_background_object(create_aquabrick3_708(896, 1664), 3);
    add_background_object(create_aquabrick3_708(896, 1728), 3);
    add_background_object(create_aquabrick3_708(896, 1792), 3);
    add_background_object(create_aquabrick22_743(896, 1152), 3);
    add_background_object(create_aquabrick29_805(1024, 960), 3);
    add_background_object(create_aquabrick31_806(1024, 960), 3);
    add_background_object(create_aquabrick23_744(1024, 832), 3);
    add_background_object(create_aquabrick21_700(448, 1312), 3);
    add_background_object(create_aquabrick21_700(448, 1184), 3);
    add_background_object(create_aquabrick21_700(448, 1088), 3);
    add_background_object(create_aquabrick5_699(256, 1312), 3);
    add_background_object(create_aquabrick5_699(256, 1440), 3);
    add_background_object(create_aquabrick5_699(256, 1536), 3);
    add_background_object(create_aquabrick3_708(256, 1664), 3);
    add_background_object(create_aquabrick5_699(704, 1056), 3);
    add_background_object(create_aquabrick5_699(704, 1184), 3);
    add_background_object(create_aquabrick5_699(704, 1312), 3);
    add_background_object(create_aquabrick1_693(384, 1632), 3);
    add_background_object(create_aquabrick1_693(448, 1632), 3);
    add_background_object(create_aquabrick1_693(512, 1632), 3);
    add_background_object(create_aquabrick1_693(576, 1632), 3);
    add_background_object(create_aquabrick1_693(640, 1632), 3);
    add_background_object(create_aquabrick1_693(704, 1632), 3);
    add_background_object(create_aquabrick1_693(768, 1632), 3);
    add_background_object(create_aquabrick1_693(832, 1632), 3);
    add_background_object(create_aquabrick21_700(896, 1408), 3);
    add_background_object(create_aquabrick21_700(896, 1280), 3);
    add_background_object(create_aquabrick21_700(896, 1536), 3);
    add_background_object(create_aquabrick3_708(896, 1824), 3);
    add_background_object(create_aquabrick1_693(576, 1536), 3);
    add_background_object(create_aquabrick1_693(640, 1536), 3);
    add_background_object(create_aquabrick1_693(960, 1056), 3);
    add_background_object(create_aquabrick1_693(896, 1056), 3);
    add_background_object(create_aquabrick1_693(832, 1056), 3);
    add_background_object(create_aquabrick26_803(1024, 768), 3);
    add_background_object(create_aquabrick28_804(832, 640), 3);
    add_background_object(create_aquabrick30_801(896, 640), 3);
    add_background_object(create_aquabrick22_743(896, 512), 3);
    add_background_object(create_aquabrick23_744(1280, 512), 3);
    add_background_object(create_aquabrick3_708(896, 832), 3);
    add_background_object(create_aquabrick3_708(768, 832), 3);
    add_background_object(create_aquabrick3_708(1024, 544), 3);
    add_background_object(create_aquabrick27_797(832, 448), 3);
    add_background_object(create_aquabrick26_803(1280, 448), 3);
    add_background_object(create_aquabrick3_708(1024, 384), 3);
    add_background_object(create_aquabrick3_708(1024, 320), 3);
    add_background_object(create_aquabrick3_708(896, 384), 3);
    add_background_object(create_aquabrick3_708(896, 320), 3);
    add_background_object(create_aquabrick3_708(768, 384), 3);
    add_background_object(create_aquabrick3_708(768, 320), 3);
    add_background_object(create_aquabrick3_708(1408, 384), 3);
    add_background_object(create_aquabrick3_708(1408, 320), 3);
    add_background_object(create_aquabrick3_708(1280, 384), 3);
    add_background_object(create_aquabrick3_708(1280, 320), 3);
    add_background_object(create_aquabrick5_699(704, 704), 3);
    add_background_object(create_aquabrick5_699(704, 576), 3);
    add_background_object(create_aquabrick5_699(704, 448), 3);
    add_background_object(create_aquabrick5_699(704, 416), 3);
    add_background_object(create_aquabrick1_693(832, 416), 3);
    add_background_object(create_aquabrick1_693(896, 416), 3);
    add_background_object(create_aquabrick1_693(960, 416), 3);
    add_background_object(create_aquabrick1_693(1024, 416), 3);
    add_background_object(create_aquabrick1_693(1088, 416), 3);
    add_background_object(create_aquabrick1_693(1280, 416), 3);
    add_background_object(create_aquabrick1_693(1344, 416), 3);
    add_background_object(create_aquabrick1_693(1408, 416), 3);
    add_background_object(create_aquabrick21_700(1472, 544), 3);
    add_background_object(create_aquabrick21_700(1472, 416), 3);
    add_background_object(create_aquabrick5_699(1280, 640), 3);
    add_background_object(create_aquabrick1_693(1344, 736), 3);
    add_background_object(create_aquabrick1_693(1280, 736), 3);
    add_background_object(create_aquabrick1_693(1088, 736), 3);
    add_background_object(create_aquabrick1_693(1024, 736), 3);
    add_background_object(create_aquabrick3_708(1024, 608), 3);
    add_background_object(create_aquabrick21_700(1472, 608), 3);
    add_background_object(create_aquabrick1_693(1472, 736), 3);
    add_background_object(create_aquabrick1_693(1536, 736), 3);
    add_background_object(create_aquabrick3_708(1152, 672), 3);
    add_background_object(create_aquabrick3_708(1152, 544), 3);
    add_background_object(create_aquabrick1_693(1216, 736), 3);
    add_background_object(create_aquabrick1_693(1152, 736), 3);
    add_background_object(create_aquabrick3_708(1152, 608), 3);
    add_background_object(create_aquabrick3_708(1152, 384), 3);
    add_background_object(create_aquabrick3_708(1152, 320), 3);
    add_background_object(create_aquabrick1_693(1152, 416), 3);
    add_background_object(create_aquabrick1_693(1216, 416), 3);
    add_background_object(create_aquabrick1_693(1088, 512), 3);
    add_background_object(create_aquabrick1_693(1024, 512), 3);
    add_background_object(create_aquabrick1_693(1216, 512), 3);
    add_background_object(create_aquabrick1_693(1152, 512), 3);
    add_background_object(create_aquabrick1_693(1216, 768), 3);
    add_background_object(create_aquabrick1_693(1216, 800), 3);
    add_background_object(create_aquabrick1_693(1216, 832), 3);
    add_background_object(create_aquabrick1_693(1216, 864), 3);
    add_background_object(create_aquabrick1_693(1216, 896), 3);
    add_background_object(create_aquabrick1_693(1216, 928), 3);
    add_background_object(create_aquabrick1_693(1216, 960), 3);
    add_background_object(create_aquabrick1_693(1216, 992), 3);
    add_background_object(create_aquabrick1_693(1216, 1024), 3);
    add_background_object(create_aquabrick1_693(1216, 1056), 3);
    add_background_object(create_aquabrick1_693(1216, 1088), 3);
    add_background_object(create_aquabrick1_693(1216, 1120), 3);
    add_background_object(create_aquabrick1_693(1216, 1152), 3);
    add_background_object(create_aquabrick1_693(1152, 1152), 3);
    add_background_object(create_aquabrick1_693(1088, 1152), 3);
    add_background_object(create_aquabrick1_693(1024, 1152), 3);
    add_background_object(create_aquabrick4_724(1272, 768), 3);
    add_background_object(create_aquabrick4_724(1272, 832), 3);
    add_background_object(create_aquabrick4_724(1272, 896), 3);
    add_background_object(create_aquabrick4_724(1272, 960), 3);
    add_background_object(create_aquabrick4_724(1272, 1024), 3);
    add_background_object(create_aquabrick4_724(1272, 1088), 3);
    add_background_object(create_aquabrick1_693(1280, 1152), 3);
    add_background_object(create_aquabrick1_693(1344, 1152), 3);
    add_background_object(create_aquabrick3_708(1024, 1184), 3);
    add_background_object(create_aquabrick3_708(1024, 1248), 3);
    add_background_object(create_aquabrick3_708(1152, 1184), 3);
    add_background_object(create_aquabrick2_723(1344, 1136), 3);
    add_background_object(create_aquabrick2_723(1280, 1136), 3);
    add_background_object(create_aquabrick5_699(1280, 1184), 3);
    add_background_object(create_aquabrick21_700(1472, 1184), 3);
    add_background_object(create_aquabrick1_693(1472, 1152), 3);
    add_background_object(create_aquabrick1_693(1536, 1152), 3);
    add_background_object(create_aquabrick2_723(1536, 1136), 3);
    add_background_object(create_aquabrick2_723(1472, 1136), 3);
    add_background_object(create_aquabrick3_708(1152, 1248), 3);
    add_background_object(create_aquabrick3_708(1024, 1312), 3);
    add_background_object(create_aquabrick3_708(1024, 1376), 3);
    add_background_object(create_aquabrick3_708(1024, 1440), 3);
    add_background_object(create_aquabrick3_708(1024, 1504), 3);
    add_background_object(create_aquabrick3_708(1024, 1568), 3);
    add_background_object(create_aquabrick3_708(1024, 1632), 3);
    add_background_object(create_aquabrick3_708(1024, 1696), 3);
    add_background_object(create_aquabrick3_708(1152, 1696), 3);
    add_background_object(create_aquabrick3_708(1152, 1760), 3);
    add_background_object(create_aquabrick3_708(1024, 1760), 3);
    add_background_object(create_aquabrick3_708(1024, 1824), 3);
    add_background_object(create_aquabrick3_708(1152, 1824), 3);
    add_background_object(create_aquabrick13_729(1472, 1136), 3);
    add_background_object(create_aquabrick15_702(1472, 1152), 3);
    add_background_object(create_aquabrick16_701(1384, 1152), 3);
    add_background_object(create_aquabrick6_726(1392, 1136), 3);
    add_background_object(create_aquabrick3_708(640, 832), 3);
    add_background_object(create_aquabrick3_708(640, 320), 3);
    add_background_object(create_aquabrick3_708(640, 384), 3);
    add_background_object(create_aquabrick1_693(1280, 1312), 3);
    add_background_object(create_aquabrick5_699(1152, 1312), 3);
    add_background_object(create_aquabrick5_699(1152, 1440), 3);
    add_background_object(create_aquabrick1_693(1344, 1312), 3);
    add_background_object(create_aquabrick1_693(1472, 1312), 3);
    add_background_object(create_aquabrick1_693(1536, 1312), 3);
    add_background_object(create_aquabrick3_708(1280, 1696), 3);
    add_background_object(create_aquabrick3_708(1280, 1760), 3);
    add_background_object(create_aquabrick3_708(1280, 1824), 3);
    add_background_object(create_aquabrick3_708(1408, 1696), 3);
    add_background_object(create_aquabrick3_708(1408, 1760), 3);
    add_background_object(create_aquabrick3_708(1408, 1824), 3);
    add_background_object(create_aquabrick3_708(1536, 1696), 3);
    add_background_object(create_aquabrick3_708(1536, 1760), 3);
    add_background_object(create_aquabrick3_708(1536, 1824), 3);
    add_background_object(create_aquabrick5_699(1152, 1568), 3);
    add_background_object(create_aquabrick1_693(1280, 1664), 3);
    add_background_object(create_aquabrick1_693(1344, 1664), 3);
    add_background_object(create_aquabrick1_693(1408, 1664), 3);
    add_background_object(create_aquabrick1_693(1472, 1664), 3);
    add_background_object(create_aquabrick1_693(1536, 1664), 3);
    add_background_object(create_aquabrick1_693(1600, 1664), 3);
    add_background_object(create_aquabrick2_723(1344, 1648), 3);
    add_background_object(create_aquabrick2_723(1408, 1648), 3);
    add_background_object(create_aquabrick2_723(1472, 1648), 3);
    add_background_object(create_aquabrick2_723(1536, 1648), 3);
    add_background_object(create_aquabrick2_723(1600, 1648), 3);
    add_background_object(create_aquabrick4_724(1272, 1344), 3);
    add_background_object(create_aquabrick4_724(1272, 1408), 3);
    add_background_object(create_aquabrick4_724(1272, 1536), 3);
    add_background_object(create_aquabrick4_724(1272, 1600), 3);
    add_background_object(create_aquabrick2_723(1280, 1648), 3);
    add_background_object(create_aquabrick1_693(1600, 1152), 3);
    add_background_object(create_aquabrick2_723(1600, 1136), 3);
    add_background_object(create_aquabrick1_693(1664, 1152), 3);
    add_background_object(create_aquabrick2_723(1664, 1136), 3);
    add_background_object(create_aquabrick1_693(1600, 1312), 3);
    add_background_object(create_aquabrick1_693(1664, 1312), 3);
    add_background_object(create_aquabrick1_693(1600, 960), 3);
    add_background_object(create_aquabrick2_723(1600, 944), 3);
    add_background_object(create_aquabrick13_729(1584, 944), 3);
    add_background_object(create_aquabrick15_702(1584, 960), 3);
    add_background_object(create_atladder_725(1544, 944), 3);
    add_background_object(create_atladder_725(1544, 976), 3);
    add_background_object(create_atladder_725(1544, 1008), 3);
    add_background_object(create_atladder_725(1544, 1040), 3);
    add_background_object(create_aquabrick4_724(1272, 1472), 3);
    add_background_object(create_aquabrick1_693(1600, 736), 3);
    add_background_object(create_aquabrick1_693(1664, 736), 3);
    add_background_object(create_aquabrick3_708(1600, 416), 3);
    add_background_object(create_aquabrick3_708(1600, 352), 3);
    add_background_object(create_aquabrick3_708(1472, 352), 3);
    add_background_object(create_lightray1_676(1592, 768), 3);
    add_background_object(create_lightray1_676(1576, 800), 3);
    add_background_object(create_lightray2_683(1560, 832), 3);
    add_background_object(create_aquabrick3_708(128, 832), 3);
    add_background_object(create_aquabrick3_708(0, 832), 3);
    add_background_object(create_aquabrick3_708(192, 768), 3);
    add_background_object(create_aquabrick3_708(64, 768), 3);
    add_background_object(create_aquabrick3_708(384, 832), 3);
    add_background_object(create_aquabrick3_708(256, 832), 3);
    add_background_object(create_aquabrick3_708(448, 768), 3);
    add_background_object(create_aquabrick3_708(320, 768), 3);
    add_background_object(create_aquabrick3_708(512, 832), 3);
    add_background_object(create_aquabrick3_708(576, 768), 3);
    add_background_object(create_aquabrick3_708(192, 704), 3);
    add_background_object(create_aquabrick3_708(64, 704), 3);
    add_background_object(create_aquabrick3_708(448, 704), 3);
    add_background_object(create_aquabrick3_708(320, 704), 3);
    add_background_object(create_aquabrick3_708(576, 704), 3);
    add_background_object(create_aquabrick3_708(192, 640), 3);
    add_background_object(create_aquabrick3_708(64, 640), 3);
    add_background_object(create_aquabrick3_708(448, 640), 3);
    add_background_object(create_aquabrick3_708(320, 640), 3);
    add_background_object(create_aquabrick3_708(576, 640), 3);
    add_background_object(create_aquabrick3_708(192, 576), 3);
    add_background_object(create_aquabrick3_708(64, 576), 3);
    add_background_object(create_aquabrick3_708(448, 576), 3);
    add_background_object(create_aquabrick3_708(320, 576), 3);
    add_background_object(create_aquabrick3_708(576, 576), 3);
    add_background_object(create_aquabrick3_708(192, 512), 3);
    add_background_object(create_aquabrick3_708(64, 512), 3);
    add_background_object(create_aquabrick3_708(448, 512), 3);
    add_background_object(create_aquabrick3_708(320, 512), 3);
    add_background_object(create_aquabrick3_708(576, 512), 3);
    add_background_object(create_aquabrick3_708(192, 448), 3);
    add_background_object(create_aquabrick3_708(64, 448), 3);
    add_background_object(create_aquabrick3_708(448, 448), 3);
    add_background_object(create_aquabrick3_708(320, 448), 3);
    add_background_object(create_aquabrick3_708(576, 448), 3);
    add_background_object(create_aquabrick3_708(512, 320), 3);
    add_background_object(create_aquabrick3_708(512, 384), 3);
    add_background_object(create_aquabrick3_708(384, 320), 3);
    add_background_object(create_aquabrick3_708(384, 384), 3);
    add_background_object(create_aquabrick3_708(1024, 256), 3);
    add_background_object(create_aquabrick3_708(896, 256), 3);
    add_background_object(create_aquabrick3_708(768, 256), 3);
    add_background_object(create_aquabrick3_708(1408, 256), 3);
    add_background_object(create_aquabrick3_708(1280, 256), 3);
    add_background_object(create_aquabrick3_708(1152, 256), 3);
    add_background_object(create_aquabrick3_708(640, 256), 3);
    add_background_object(create_aquabrick3_708(1600, 288), 3);
    add_background_object(create_aquabrick3_708(1472, 288), 3);
    add_background_object(create_aquabrick3_708(512, 256), 3);
    add_background_object(create_aquabrick3_708(384, 256), 3);
    add_background_object(create_aquabrick3_708(1024, 192), 3);
    add_background_object(create_aquabrick3_708(896, 192), 3);
    add_background_object(create_aquabrick3_708(768, 192), 3);
    add_background_object(create_aquabrick3_708(1408, 192), 3);
    add_background_object(create_aquabrick3_708(1280, 192), 3);
    add_background_object(create_aquabrick3_708(1152, 192), 3);
    add_background_object(create_aquabrick3_708(640, 192), 3);
    add_background_object(create_aquabrick3_708(1600, 224), 3);
    add_background_object(create_aquabrick3_708(1472, 224), 3);
    add_background_object(create_aquabrick3_708(512, 192), 3);
    add_background_object(create_aquabrick3_708(256, 384), 3);
    add_background_object(create_atsewerpipe9_685(1296, 1488), 3);
    add_background_object(create_atsewerpipe9_685(1424, 1488), 3);
    add_background_object(create_atsewerpipe11_696(1552, 1488), 3);
    add_background_object(create_aquabrickslope3_727(1664, 1616), 3);
    add_background_object(create_aquabrickslope4_728(1792, 1584), 3);
    add_background_object(create_aquabrick3_708(1664, 1696), 3);
    add_background_object(create_aquabrick3_708(1664, 1760), 3);
    add_background_object(create_aquabrick3_708(1664, 1824), 3);
    add_background_object(create_aquabrick3_708(1792, 1696), 3);
    add_background_object(create_aquabrick3_708(1792, 1760), 3);
    add_background_object(create_aquabrick3_708(1792, 1824), 3);
    add_background_object(create_aquabrickslope3_727(1664, 912), 3);
    add_background_object(create_aquabrickslope4_728(1792, 880), 3);
    add_background_object(create_aquabrick1_693(1920, 896), 3);
    add_background_object(create_aquabrick2_723(1920, 880), 3);
    add_background_object(create_aquabrick6_726(1984, 880), 3);
    add_background_object(create_aquabrick16_701(1976, 896), 3);
    add_background_object(create_aquabrick5_699(1600, 608), 3);
    add_background_object(create_aquabrick1_693(1728, 736), 3);
    add_background_object(create_aquabrick1_693(1792, 736), 3);
    add_background_object(create_aquabrick5_699(1600, 480), 3);
    add_background_object(create_aquabrick4_724(1720, 640), 3);
    add_background_object(create_aquabrick4_724(1720, 576), 3);
    add_background_object(create_aquabrick4_724(1720, 512), 3);
    add_background_object(create_aquabrick1_693(1728, 480), 3);
    add_background_object(create_aquabrick1_693(1792, 480), 3);
    add_background_object(create_aquabrick3_708(1728, 416), 3);
    add_background_object(create_aquabrick16_701(1720, 704), 3);
    add_background_object(create_aquabrick2_723(1728, 720), 3);
    add_background_object(create_aquabrick3_708(1728, 352), 3);
    add_background_object(create_aquabrick3_708(1728, 288), 3);
    add_background_object(create_aquabrick1_693(1856, 480), 3);
    add_background_object(create_aquabrick1_693(1920, 480), 3);
    add_background_object(create_aquabrick3_708(1856, 416), 3);
    add_background_object(create_aquabrick3_708(1856, 352), 3);
    add_background_object(create_aquabrick3_708(1856, 288), 3);
    add_background_object(create_aquabrick3_708(1728, 224), 3);
    add_background_object(create_aquabrick3_708(1856, 224), 3);
    add_background_object(create_aquabrick1_693(1856, 736), 3);
    add_background_object(create_aquabrick6_726(1920, 720), 3);
    add_background_object(create_aquabrick16_701(1912, 736), 3);
    add_background_object(create_aquabrick5_699(1600, 1184), 3);
    add_background_object(create_aquabrick6_726(1728, 1136), 3);
    add_background_object(create_aquabrick4_724(1720, 1152), 3);
    add_background_object(create_aquabrick4_724(1720, 1216), 3);
    add_background_object(create_aquabrick1_693(1728, 1344), 3);
    add_background_object(create_aquabrick4_724(1720, 1280), 3);
    add_background_object(create_aquabrick16_701(1784, 1344), 3);
    add_background_object(create_aquabrick1_693(1600, 1344), 3);
    add_background_object(create_aquabrick15_702(1584, 1344), 3);
    add_background_object(create_aquabrick32_749(1296, 1584), 3);
    add_background_object(create_aquabrick1_693(1664, 1344), 3);
    add_background_object(create_aquabrick2_723(1728, 1328), 3);
    add_background_object(create_aquabrick6_726(1792, 1328), 3);
    add_background_object(create_aquabrick19_731(2624, 952), 3);
    add_background_object(create_aquabrick2_723(2496, 1136), 3);
    add_background_object(create_aquabrick13_729(2480, 1136), 3);
    add_background_object(create_aquabrick7_745(2800, 816), 3);
    add_background_object(create_aquabrickslope1_714(2944, 816), 3);
    add_background_object(create_aquabrickslope2_715(3072, 848), 3);
    add_background_object(create_aquabrick6_726(2016, 912), 3);
    add_background_object(create_aquabrick2_723(2560, 1136), 3);
    add_background_object(create_aquabrick2_723(2240, 1136), 3);
    add_background_object(create_aquabrick2_723(2048, 1136), 3);
    add_background_object(create_aquabrick13_729(2032, 1136), 3);
    add_background_object(create_aquabrick6_726(2304, 1136), 3);
    add_background_object(create_aquabrick2_723(2176, 1136), 3);
    add_background_object(create_aquabrick2_723(2112, 1136), 3);
    add_background_object(create_aquabrick17_730(3328, 1016), 3);
    add_background_object(create_aquabrickslope3_727(3520, 1168), 3);
    add_background_object(create_aquabrick2_723(3912, 1096), 3);
    add_background_object(create_aquabrick13_729(3896, 1096), 3);
    add_background_object(create_aquabrick2_723(3976, 1096), 3);
    add_background_object(create_aquabrick2_723(4040, 1096), 3);
    add_background_object(create_aquabrickslope1_714(3776, 1232), 3);
    add_background_object(create_aquabrickslope2_715(3904, 1264), 3);
    add_background_object(create_aquabrickslope3_727(4032, 1264), 3);
    add_background_object(create_aquabrickslope4_728(4160, 1232), 3);
    add_background_object(create_aquabrickslope1_714(4288, 1232), 3);
    add_background_object(create_aquabrickslope2_715(4416, 1264), 3);
    add_background_object(create_aquabrick19_731(4544, 1080), 3);
    add_background_object(create_aquabrick1_693(2176, 1152), 3);
    add_background_object(create_aquabrick1_693(2048, 1152), 3);
    add_background_object(create_aquabrick1_693(2112, 1184), 3);
    add_background_object(create_aquabrick11_705(2048, 1184), 3);
    add_background_object(create_aquabrick11_705(2112, 1152), 3);
    add_background_object(create_aquabrick11_705(2240, 1152), 3);
    add_background_object(create_aquabrick11_705(2176, 1184), 3);
    add_background_object(create_aquabrick1_693(2240, 1184), 3);
    add_background_object(create_aquabrick4_724(2296, 1152), 3);
    add_background_object(create_aquabrick14_710(2032, 1152), 3);
    add_background_object(create_aquabrick21_700(2496, 1152), 3);
    add_background_object(create_aquabrick6_726(1792, 720), 3);
    add_background_object(create_aquabrick13_729(1904, 720), 3);
    add_background_object(create_aquadirt2_709(1824, 712), 3);
    add_background_object(create_lightray1_676(1912, 512), 3);
    add_background_object(create_lightray1_676(1896, 544), 3);
    add_background_object(create_lightray1_676(1880, 576), 3);
    add_background_object(create_lightray2_683(1864, 608), 3);
    add_background_object(create_aquaplant1_687(1824, 688), 3);
    add_background_object(create_aquabrick2_723(3648, 1200), 3);
    add_background_object(create_aquabrick2_723(3712, 1200), 3);
    add_background_object(create_aquabrick14_710(2480, 1216), 3);
    add_background_object(create_aquabrick20_733(2624, 952), 3);
    add_background_object(create_aquabrick3_708(2624, 1152), 3);
    add_background_object(create_aquabrick3_708(2624, 1216), 3);
    add_background_object(create_aquabrick3_708(2752, 1152), 3);
    add_background_object(create_aquabrick3_708(2752, 1216), 3);
    add_background_object(create_aquabrick22_743(2816, 832), 3);
    add_background_object(create_aquabrick3_708(2944, 992), 3);
    add_background_object(create_aquabrick3_708(2944, 1056), 3);
    add_background_object(create_aquabrick3_708(2944, 928), 3);
    add_background_object(create_aquabrick3_708(3072, 1024), 3);
    add_background_object(create_aquabrick3_708(3072, 1088), 3);
    add_background_object(create_aquabrick3_708(3072, 960), 3);
    add_background_object(create_aquabrick23_744(3200, 896), 3);
    add_background_object(create_aquabrick8_746(3200, 880), 3);
    add_background_object(create_aquabrick18_732(3328, 1016), 3);
    add_background_object(create_aquabrick3_708(3072, 1152), 3);
    add_background_object(create_aquabrick3_708(2944, 1120), 3);
    add_background_object(create_aquabrick3_708(2944, 1184), 3);
    add_background_object(create_aquabrick3_708(2816, 1152), 3);
    add_background_object(create_aquabrick3_708(2816, 1216), 3);
    add_background_object(create_aquabrick3_708(3072, 1216), 3);
    add_background_object(create_aquabrick3_708(3200, 1216), 3);
    add_background_object(create_aquabrick5_699(3392, 1216), 3);
    add_background_object(create_aquabrick1_693(3456, 1216), 3);
    add_background_object(create_aquabrick1_693(3520, 1248), 3);
    add_background_object(create_aquabrick1_693(3520, 1216), 3);
    add_background_object(create_aquabrick1_693(3584, 1216), 3);
    add_background_object(create_aquabrick1_693(3584, 1248), 3);
    add_background_object(create_aquabrick1_693(3648, 1216), 3);
    add_background_object(create_aquabrick1_693(3648, 1248), 3);
    add_background_object(create_aquabrick1_693(3712, 1216), 3);
    add_background_object(create_aquabrick1_693(3712, 1248), 3);
    add_background_object(create_aquabrickslope1_714(3776, 1200), 3);
    add_background_object(create_aquabrickslope2_715(3904, 1232), 3);
    add_background_object(create_aquabrickslope3_727(4032, 1232), 3);
    add_background_object(create_aquabrickslope4_728(4160, 1200), 3);
    add_background_object(create_aquabrickslope1_714(4288, 1200), 3);
    add_background_object(create_aquabrickslope2_715(4416, 1232), 3);
    add_background_object(create_aquabrick1_693(4544, 1280), 3);
    add_background_object(create_aquabrick1_693(4544, 1312), 3);
    add_background_object(create_aquabrick1_693(4608, 1280), 3);
    add_background_object(create_aquabrick1_693(4608, 1312), 3);
    add_background_object(create_aquabrick1_693(4672, 1280), 3);
    add_background_object(create_aquabrick20_733(4544, 1080), 3);
    add_background_object(create_aquabrick21_700(4736, 1152), 3);
    add_background_object(create_aquabrick21_700(4736, 1024), 3);
    add_background_object(create_aquabrick26_803(4544, 832), 3);
    add_background_object(create_aquabrick14_710(4720, 1024), 3);
    add_background_object(create_aquabrick1_693(4672, 768), 3);
    add_background_object(create_aquabrick1_693(4672, 800), 3);
    add_background_object(create_aquabrick1_693(4480, 768), 3);
    add_background_object(create_aquabrick1_693(4480, 800), 3);
    add_background_object(create_aquabrick1_693(4544, 768), 3);
    add_background_object(create_aquabrick1_693(4544, 800), 3);
    add_background_object(create_aquabrick1_693(4608, 768), 3);
    add_background_object(create_aquabrick1_693(4608, 800), 3);
    add_background_object(create_aquabrick6_726(4104, 1096), 3);
    add_background_object(create_aquabrick1_693(3912, 1112), 3);
    add_background_object(create_aquabrick1_693(3976, 1112), 3);
    add_background_object(create_aquabrick1_693(4040, 1112), 3);
    add_background_object(create_aquabrick15_702(3896, 1112), 3);
    add_background_object(create_aquabrick16_701(4096, 1112), 3);
    add_background_object(create_aquabrick2_723(4480, 752), 3);
    add_background_object(create_aquabrick13_729(4464, 752), 3);
    add_background_object(create_aquabrick14_710(4464, 768), 3);
    add_background_object(create_aquabrick1_693(4312, 952), 3);
    add_background_object(create_aquabrick1_693(4248, 952), 3);
    add_background_object(create_aquabrick1_693(4248, 920), 3);
    add_background_object(create_aquabrick1_693(4248, 888), 3);
    add_background_object(create_aquabrick14_710(4232, 888), 3);
    add_background_object(create_aquabrick4_724(4304, 888), 3);
    add_background_object(create_aquabrick2_723(4312, 936), 3);
    add_background_object(create_aquabrick15_702(4232, 952), 3);
    add_background_object(create_aquabrick13_729(4232, 872), 3);
    add_background_object(create_aquabrick6_726(4312, 872), 3);
    add_background_object(create_aquabrick2_723(4248, 872), 3);
    add_background_object(create_aquabrick6_726(4376, 936), 3);
    add_background_object(create_aquabrick16_701(4368, 952), 3);
    add_background_object(create_aquabrick3_708(1920, 1632), 3);
    add_background_object(create_aquabrick3_708(1920, 1696), 3);
    add_background_object(create_aquabrick3_708(1920, 1760), 3);
    add_background_object(create_aquabrick3_708(1920, 1824), 3);
    add_background_object(create_aquabrick2_723(1984, 1552), 3);
    add_background_object(create_aquabrick1_693(1920, 1600), 3);
    add_background_object(create_aquabrick11_705(1984, 1600), 3);
    add_background_object(create_atladder_725(4192, 872), 3);
    add_background_object(create_atladder_725(4192, 904), 3);
    add_background_object(create_atladder_725(4192, 936), 3);
    add_background_object(create_atladder_725(4192, 968), 3);
    add_background_object(create_atladder_725(4192, 1000), 3);
    add_background_object(create_atladder_725(4192, 1032), 3);
    add_background_object(create_atladder_725(4192, 1064), 3);
    add_background_object(create_atladder_725(4192, 1096), 3);
    add_background_object(create_aquabrick1_693(1984, 480), 3);
    add_background_object(create_aquabrick1_693(2048, 480), 3);
    add_background_object(create_aquabrick3_708(1984, 416), 3);
    add_background_object(create_aquabrick3_708(1984, 352), 3);
    add_background_object(create_aquabrick3_708(1984, 288), 3);
    add_background_object(create_aquabrick3_708(1984, 224), 3);
    add_background_object(create_aquabrick1_693(2112, 608), 3);
    add_background_object(create_aquabrick1_693(2176, 608), 3);
    add_background_object(create_aquabrick3_708(2112, 416), 3);
    add_background_object(create_aquabrick3_708(2112, 352), 3);
    add_background_object(create_aquabrick3_708(2112, 288), 3);
    add_background_object(create_aquabrick3_708(2112, 224), 3);
    add_background_object(create_aquabrick14_710(2096, 576), 3);
    add_background_object(create_aquabrick3_708(2240, 352), 3);
    add_background_object(create_aquabrick3_708(2240, 288), 3);
    add_background_object(create_aquabrick3_708(2240, 224), 3);
    add_background_object(create_aquabrick3_708(2240, 480), 3);
    add_background_object(create_aquabrick3_708(2240, 544), 3);
    add_background_object(create_aquabrick1_693(2240, 608), 3);
    add_background_object(create_aquabrick1_693(2304, 608), 3);
    add_background_object(create_aquabrick3_708(2368, 352), 3);
    add_background_object(create_aquabrick3_708(2368, 288), 3);
    add_background_object(create_aquabrick3_708(2368, 224), 3);
    add_background_object(create_aquabrick3_708(2368, 480), 3);
    add_background_object(create_aquabrick3_708(2368, 544), 3);
    add_background_object(create_aquabrick1_693(2368, 608), 3);
    add_background_object(create_aquabrick1_693(2432, 608), 3);
    add_background_object(create_aquabrick3_708(2496, 352), 3);
    add_background_object(create_aquabrick3_708(2496, 288), 3);
    add_background_object(create_aquabrick3_708(2496, 224), 3);
    add_background_object(create_aquabrick3_708(2496, 480), 3);
    add_background_object(create_aquabrick3_708(2496, 544), 3);
    add_background_object(create_aquabrick1_693(2496, 608), 3);
    add_background_object(create_aquabrick1_693(2560, 608), 3);
    add_background_object(create_aquabrick3_708(2624, 352), 3);
    add_background_object(create_aquabrick3_708(2624, 288), 3);
    add_background_object(create_aquabrick3_708(2624, 224), 3);
    add_background_object(create_aquabrick3_708(2624, 480), 3);
    add_background_object(create_aquabrick3_708(2624, 544), 3);
    add_background_object(create_aquabrick1_693(2624, 608), 3);
    add_background_object(create_aquabrick1_693(2688, 608), 3);
    add_background_object(create_aquabrick3_708(2240, 416), 3);
    add_background_object(create_aquabrick3_708(2368, 416), 3);
    add_background_object(create_aquabrick3_708(2496, 416), 3);
    add_background_object(create_aquabrick3_708(2624, 416), 3);
    add_background_object(create_aquabrick14_710(2096, 512), 3);
    add_background_object(create_aquabrick6_726(4544, 752), 3);
    add_background_object(create_aquadirt4_716(4560, 736), 3);
    add_background_object(create_aquadirt5_712(4688, 736), 3);
    add_background_object(create_aquadirt_706(4816, 752), 3);
    add_background_object(create_aquadirt_706(4864, 752), 3);
    add_background_object(create_aquadirt_706(4928, 752), 3);
    add_background_object(create_aquadirt_706(4992, 752), 3);
    add_background_object(create_aquadirt2_709(4880, 744), 3);
    add_background_object(create_aquadirt2_709(4968, 744), 3);
    add_background_object(create_aquabrick21_700(4736, 768), 3);
    add_background_object(create_aquabrick3_708(4864, 768), 3);
    add_background_object(create_aquabrick3_708(4864, 832), 3);
    add_background_object(create_aquabrick3_708(4992, 768), 3);
    add_background_object(create_aquabrick3_708(4992, 832), 3);
    add_background_object(create_aquadirt_706(5056, 752), 3);
    add_background_object(create_aquadirt2_709(5032, 744), 3);
    add_background_object(create_aquabrick3_708(4864, 896), 3);
    add_background_object(create_aquabrick3_708(4864, 960), 3);
    add_background_object(create_aquabrick3_708(4992, 896), 3);
    add_background_object(create_aquabrick3_708(4992, 960), 3);
    add_background_object(create_aquabrick13_729(5232, 752), 3);
    add_background_object(create_aquabrick4_724(5240, 768), 3);
    add_background_object(create_aquabrick6_726(5248, 752), 3);
    add_background_object(create_aquabrick5_699(5120, 896), 3);
    add_background_object(create_aquabrick4_724(5240, 832), 3);
    add_background_object(create_aquadirt_706(5120, 752), 3);
    add_background_object(create_aquaplant2_711(5128, 688), 3);
    add_background_object(create_aquaplant1_687(5040, 720), 3);
    add_background_object(create_aquaplant2_711(5088, 688), 3);
    add_background_object(create_aquaplant2_711(4992, 688), 3);
    add_background_object(create_aquaplant1_687(4936, 720), 3);
    add_background_object(create_aquabrick4_724(5240, 896), 3);
    add_background_object(create_aquabrick4_724(5240, 960), 3);
    add_background_object(create_aquabrick21_700(5376, 960), 3);
    add_background_object(create_aquabrick2_723(5376, 784), 3);
    add_background_object(create_aquabrick13_729(5360, 784), 3);
    add_background_object(create_aquabrick14_710(5360, 800), 3);
    add_background_object(create_aquabrick14_710(5360, 864), 3);
    add_background_object(create_aquabrick14_710(5360, 928), 3);
    add_background_object(create_aquabrick14_710(5360, 992), 3);
    add_background_object(create_aquabrick21_700(5504, 736), 3);
    add_background_object(create_aquabrick21_700(5504, 640), 3);
    add_background_object(create_aquabrick1_693(5440, 832), 3);
    add_background_object(create_aquabrick14_710(5488, 608), 3);
    add_background_object(create_aquabrick14_710(5488, 672), 3);
    add_background_object(create_aquabrick14_710(5488, 736), 3);
    add_background_object(create_aquabrick3_708(5504, 864), 3);
    add_background_object(create_aquabrick3_708(5504, 928), 3);
    add_background_object(create_aquabrick3_708(5504, 992), 3);
    add_background_object(create_aquabrickarch1_686(5264, 912), 3);
    add_background_object(create_aquabrickarch1_686(5264, 976), 3);
    add_background_object(create_watervent_742(4672, 848), 3);
    add_background_object(create_aquabrick14_710(4720, 784), 3);
    add_background_object(create_aquabrick4_724(4664, 784), 3);
    add_background_object(create_aquabrickarch1_686(4464, 960), 3);
    add_background_object(create_aquabrickarch1_686(4464, 1024), 3);
    add_background_object(create_aquabrickarch1_686(4464, 1088), 3);
    add_background_object(create_aquabrickarch1_686(4464, 1152), 3);
    add_background_object(create_aquabrickarch1_686(4344, 1112), 3);
    add_background_object(create_aquabrickarch1_686(4344, 1048), 3);
    add_background_object(create_aquabrickarch1_686(4344, 984), 3);
    add_background_object(create_aquabrickarch1_686(4232, 1112), 3);
    add_background_object(create_aquabrickarch1_686(4232, 1048), 3);
    add_background_object(create_aquabrickarch1_686(4232, 984), 3);
    add_background_object(create_aquabrick21_700(2816, 960), 3);
    add_background_object(create_aquabrick21_700(2816, 1056), 3);
    add_background_object(create_aquabrick1_693(2752, 1152), 3);
    add_background_object(create_aquabrick1_693(2688, 1152), 3);
    add_background_object(create_aquabrick1_693(2624, 1152), 3);
    add_background_object(create_aquabrick1_693(2560, 1152), 3);
    add_background_object(create_aquabrick1_693(2496, 1152), 3);
    add_background_object(create_aquabrick14_710(2480, 1152), 3);
    add_background_object(create_aquabrick5_699(3200, 1024), 3);
    add_background_object(create_aquabrick5_699(3200, 1120), 3);
    add_background_object(create_aquabrick3_708(2944, 1248), 3);
    add_background_object(create_aquabrick1_693(3392, 1216), 3);
    add_background_object(create_aquabrick1_693(3328, 1216), 3);
    add_background_object(create_atsewerpipe6_689(3648, 1168), 3);
    add_background_object(create_atsewerpipe6_689(3648, 1136), 3);
    add_background_object(create_atsewerpipe5_737(3648, 1104), 3);
    add_background_object(create_atsewerpipe3_735(3680, 1104), 3);
    add_background_object(create_atsewerpipe7_736(3712, 1104), 3);
    add_background_object(create_atsewerpipe2_734(3728, 1136), 3);
    add_background_object(create_atsewerpipe3_735(3792, 1152), 3);
    add_background_object(create_atsewerpipe7_736(3824, 1152), 3);
    add_background_object(create_atsewerpipe3_735(3760, 1152), 3);
    add_background_object(create_atsewerpipe6_689(3768, 1168), 3);
    add_background_object(create_atsewerpipe5_737(3768, 1120), 3);
    add_background_object(create_atsewerpipe3_735(3832, 1120), 3);
    add_background_object(create_atsewerpipe3_735(3800, 1120), 3);
    add_background_object(create_atsewerpipe3_735(3864, 1120), 3);
    add_background_object(create_atsewerpipe8_697(2096, 1216), 3);
    add_background_object(create_atsewerpipe8_697(2096, 1344), 3);
    add_background_object(create_atsewerpipe8_697(2096, 1472), 3);
    add_background_object(create_aquabrick3_708(2048, 1632), 3);
    add_background_object(create_aquabrick3_708(2048, 1696), 3);
    add_background_object(create_aquabrick3_708(2048, 1760), 3);
    add_background_object(create_aquabrick3_708(2048, 1824), 3);
    add_background_object(create_aquabrick2_723(2112, 1584), 3);
    add_background_object(create_aquabrick1_693(2048, 1600), 3);
    add_background_object(create_aquabrick11_705(2112, 1600), 3);
    add_background_object(create_aquabrick3_708(2176, 1632), 3);
    add_background_object(create_aquabrick3_708(2176, 1696), 3);
    add_background_object(create_aquabrick3_708(2176, 1760), 3);
    add_background_object(create_aquabrick3_708(2176, 1824), 3);
    add_background_object(create_aquabrick2_723(2176, 1584), 3);
    add_background_object(create_aquabrick1_693(2176, 1600), 3);
    add_background_object(create_aquabrick11_705(2240, 1600), 3);
    add_background_object(create_atsewerpipe5_737(2544, 1104), 3);
    add_background_object(create_atsewerpipe3_735(2576, 1104), 3);
    add_background_object(create_atsewerpipe4_717(2608, 1088), 3);
    add_background_object(create_atsewerpipe5_737(2624, 1056), 3);
    add_background_object(create_atsewerpipe3_735(2688, 1056), 3);
    add_background_object(create_atsewerpipe3_735(2736, 1008), 3);
    add_background_object(create_atsewerpipe3_735(2704, 1008), 3);
    add_background_object(create_atsewerpipe5_737(2672, 1008), 3);
    add_background_object(create_atsewerpipe6_689(2672, 1040), 3);
    add_background_object(create_atsewerpipe6_689(2672, 1072), 3);
    add_background_object(create_atsewerpipe3_735(2656, 1056), 3);
    add_background_object(create_atsewerpipe6_689(2736, 976), 3);
    add_background_object(create_atsewerpipe5_737(2736, 944), 3);
    add_background_object(create_atsewerpipe3_735(2768, 944), 3);
    add_background_object(create_atsewerpipe2_734(2304, 640), 3);
    add_background_object(create_atsewerpipe3_735(2336, 656), 3);
    add_background_object(create_atsewerpipe7_736(2368, 656), 3);
    add_background_object(create_atsewerpipe6_689(2384, 688), 3);
    add_background_object(create_atsewerpipe2_734(2384, 720), 3);
    add_background_object(create_atsewerpipe3_735(2416, 736), 3);
    add_background_object(create_atsewerpipe3_735(2448, 736), 3);
    add_background_object(create_atsewerpipe4_717(2440, 672), 3);
    add_background_object(create_atsewerpipe2_734(2408, 672), 3);
    add_background_object(create_atsewerpipe6_689(2408, 640), 3);
    add_background_object(create_atsewerpipe6_689(2456, 640), 3);
    add_background_object(create_aquabrick3_708(2752, 352), 3);
    add_background_object(create_aquabrick3_708(2752, 288), 3);
    add_background_object(create_aquabrick3_708(2752, 224), 3);
    add_background_object(create_aquabrick3_708(2752, 480), 3);
    add_background_object(create_aquabrick3_708(2752, 544), 3);
    add_background_object(create_aquabrick1_693(2752, 608), 3);
    add_background_object(create_aquabrick1_693(2816, 608), 3);
    add_background_object(create_aquabrick3_708(2880, 352), 3);
    add_background_object(create_aquabrick3_708(2880, 288), 3);
    add_background_object(create_aquabrick3_708(2880, 224), 3);
    add_background_object(create_aquabrick3_708(2880, 480), 3);
    add_background_object(create_aquabrick3_708(2880, 544), 3);
    add_background_object(create_aquabrick1_693(2880, 608), 3);
    add_background_object(create_aquabrick1_693(2944, 608), 3);
    add_background_object(create_aquabrick3_708(3008, 352), 3);
    add_background_object(create_aquabrick3_708(3008, 288), 3);
    add_background_object(create_aquabrick3_708(3008, 224), 3);
    add_background_object(create_aquabrick3_708(3008, 480), 3);
    add_background_object(create_aquabrick3_708(3008, 544), 3);
    add_background_object(create_aquabrick1_693(3008, 608), 3);
    add_background_object(create_aquabrick1_693(3072, 608), 3);
    add_background_object(create_aquabrick3_708(2752, 416), 3);
    add_background_object(create_aquabrick3_708(2880, 416), 3);
    add_background_object(create_aquabrick3_708(3008, 416), 3);
    add_background_object(create_aquabrick3_708(3136, 352), 3);
    add_background_object(create_aquabrick3_708(3136, 288), 3);
    add_background_object(create_aquabrick3_708(3136, 224), 3);
    add_background_object(create_aquabrick3_708(3136, 480), 3);
    add_background_object(create_aquabrick3_708(3136, 544), 3);
    add_background_object(create_aquabrick1_693(3136, 608), 3);
    add_background_object(create_aquabrick1_693(3200, 608), 3);
    add_background_object(create_aquabrick3_708(3264, 352), 3);
    add_background_object(create_aquabrick3_708(3264, 288), 3);
    add_background_object(create_aquabrick3_708(3264, 224), 3);
    add_background_object(create_aquabrick3_708(3264, 480), 3);
    add_background_object(create_aquabrick3_708(3264, 544), 3);
    add_background_object(create_aquabrick1_693(3264, 608), 3);
    add_background_object(create_aquabrick1_693(3328, 608), 3);
    add_background_object(create_aquabrick3_708(3136, 416), 3);
    add_background_object(create_aquabrick3_708(3264, 416), 3);
    add_background_object(create_aquabrick3_708(3392, 352), 3);
    add_background_object(create_aquabrick3_708(3392, 288), 3);
    add_background_object(create_aquabrick3_708(3392, 224), 3);
    add_background_object(create_aquabrick3_708(3392, 480), 3);
    add_background_object(create_aquabrick3_708(3392, 544), 3);
    add_background_object(create_aquabrick1_693(3392, 608), 3);
    add_background_object(create_aquabrick1_693(3456, 608), 3);
    add_background_object(create_aquabrick3_708(3392, 416), 3);
    add_background_object(create_aquabrick3_708(3520, 480), 3);
    add_background_object(create_aquabrick3_708(3520, 544), 3);
    add_background_object(create_aquabrick1_693(3520, 608), 3);
    add_background_object(create_aquabrick1_693(3584, 608), 3);
    add_background_object(create_aquabrick3_708(3520, 352), 3);
    add_background_object(create_aquabrick3_708(3520, 288), 3);
    add_background_object(create_aquabrick3_708(3520, 224), 3);
    add_background_object(create_aquabrick3_708(3648, 480), 3);
    add_background_object(create_aquabrick3_708(3648, 544), 3);
    add_background_object(create_aquabrick1_693(3648, 608), 3);
    add_background_object(create_aquabrick1_693(3712, 608), 3);
    add_background_object(create_aquabrick3_708(3520, 416), 3);
    add_background_object(create_aquabrick3_708(3648, 416), 3);
    add_background_object(create_aquabrick3_708(3776, 480), 3);
    add_background_object(create_aquabrick3_708(3776, 544), 3);
    add_background_object(create_aquabrick1_693(3776, 608), 3);
    add_background_object(create_aquabrick1_693(3840, 608), 3);
    add_background_object(create_aquabrick3_708(3776, 416), 3);
    add_background_object(create_aquabrick3_708(3904, 480), 3);
    add_background_object(create_aquabrick3_708(3904, 544), 3);
    add_background_object(create_aquabrick1_693(3904, 608), 3);
    add_background_object(create_aquabrick1_693(3968, 608), 3);
    add_background_object(create_aquabrick3_708(4032, 480), 3);
    add_background_object(create_aquabrick3_708(4032, 544), 3);
    add_background_object(create_aquabrick1_693(4032, 608), 3);
    add_background_object(create_aquabrick1_693(4096, 608), 3);
    add_background_object(create_aquabrick3_708(3904, 416), 3);
    add_background_object(create_aquabrick3_708(4032, 416), 3);
    add_background_object(create_aquabrick3_708(4160, 480), 3);
    add_background_object(create_aquabrick3_708(4160, 544), 3);
    add_background_object(create_aquabrick1_693(4160, 608), 3);
    add_background_object(create_aquabrick1_693(4224, 608), 3);
    add_background_object(create_aquabrick3_708(4160, 416), 3);
    add_background_object(create_aquabrick3_708(4288, 480), 3);
    add_background_object(create_aquabrick3_708(4288, 544), 3);
    add_background_object(create_aquabrick1_693(4288, 608), 3);
    add_background_object(create_aquabrick1_693(4352, 608), 3);
    add_background_object(create_aquabrick3_708(4288, 416), 3);
    add_background_object(create_aquabrick1_693(4416, 608), 3);
    add_background_object(create_aquabrick1_693(4480, 608), 3);
    add_background_object(create_aquabrick5_699(4416, 480), 3);
    add_background_object(create_aquabrick5_699(4416, 352), 3);
    add_background_object(create_aquabrick5_699(4416, 224), 3);
    add_background_object(create_aquabrick4_724(4536, 224), 3);
    add_background_object(create_aquabrick4_724(4536, 288), 3);
    add_background_object(create_aquabrick4_724(4536, 352), 3);
    add_background_object(create_aquabrick4_724(4536, 416), 3);
    add_background_object(create_aquabrick4_724(4536, 480), 3);
    add_background_object(create_aquabrick4_724(4536, 544), 3);
    add_background_object(create_aquabrick16_701(4536, 608), 3);
    add_background_object(create_aquabrick1_693(5184, 1024), 3);
    add_background_object(create_aquabrick1_693(5120, 1024), 3);
    add_background_object(create_aquabrick16_701(5240, 1024), 3);
    add_background_object(create_aquabrick1_693(5056, 1024), 3);
    add_background_object(create_aquabrick1_693(4992, 1024), 3);
    add_background_object(create_aquabrick5_699(4864, 1024), 3);
    add_background_object(create_aquabrick5_699(4864, 1152), 3);
    add_background_object(create_aquabrick16_701(4984, 1248), 3);
    add_background_object(create_aquabrick1_693(5376, 1056), 3);
    add_background_object(create_aquabrick1_693(5440, 1056), 3);
    add_background_object(create_aquabrick1_693(5504, 1056), 3);
    add_background_object(create_aquabrick1_693(5568, 1056), 3);
    add_background_object(create_aquabrick15_702(5360, 1056), 3);
    add_background_object(create_aquabrick1_693(2752, 1280), 3);
    add_background_object(create_aquabrick1_693(2688, 1280), 3);
    add_background_object(create_aquabrick1_693(2624, 1280), 3);
    add_background_object(create_aquabrick1_693(2560, 1280), 3);
    add_background_object(create_aquabrick1_693(2496, 1280), 3);
    add_background_object(create_aquabrick1_693(3008, 1280), 3);
    add_background_object(create_aquabrick1_693(2944, 1280), 3);
    add_background_object(create_aquabrick1_693(2880, 1280), 3);
    add_background_object(create_aquabrick1_693(2816, 1280), 3);
    add_background_object(create_aquabrick1_693(3136, 1312), 3);
    add_background_object(create_aquabrick1_693(3136, 1344), 3);
    add_background_object(create_aquabrick1_693(3328, 1344), 3);
    add_background_object(create_aquabrick1_693(3264, 1344), 3);
    add_background_object(create_aquabrick1_693(3200, 1344), 3);
    add_background_object(create_aquabrick1_693(3456, 1344), 3);
    add_background_object(create_aquabrick1_693(3392, 1344), 3);
    add_background_object(create_aquabrick15_702(2480, 1280), 3);
    add_background_object(create_aquabrick14_710(3120, 1280), 3);
    add_background_object(create_aquabrick1_693(3072, 1280), 3);
    add_background_object(create_aquabrick1_693(3136, 1280), 3);
    add_background_object(create_aquabrick15_702(3120, 1344), 3);
    add_background_object(create_aquabrick1_693(1984, 1568), 3);
    add_background_object(create_aquabrick13_729(1968, 1552), 3);
    add_background_object(create_aquabrick6_726(2048, 1552), 3);
    add_background_object(create_aquabrick15_702(1968, 1568), 3);
    add_background_object(create_aquabrick16_701(2040, 1568), 3);
    add_background_object(create_aquabrick2_723(2048, 1584), 3);
    add_background_object(create_aquabrick2_723(1920, 1584), 3);
    add_background_object(create_aquabrick3_708(2304, 1632), 3);
    add_background_object(create_aquabrick3_708(2304, 1696), 3);
    add_background_object(create_aquabrick3_708(2304, 1760), 3);
    add_background_object(create_aquabrick3_708(2304, 1824), 3);
    add_background_object(create_aquabrick2_723(2304, 1552), 3);
    add_background_object(create_aquabrick1_693(2304, 1600), 3);
    add_background_object(create_aquabrick11_705(2368, 1600), 3);
    add_background_object(create_aquabrick11_705(2304, 1568), 3);
    add_background_object(create_aquabrick13_729(2288, 1552), 3);
    add_background_object(create_aquabrick6_726(2368, 1552), 3);
    add_background_object(create_aquabrick15_702(2288, 1568), 3);
    add_background_object(create_aquabrick16_701(2360, 1568), 3);
    add_background_object(create_aquabrick2_723(2368, 1584), 3);
    add_background_object(create_aquabrick2_723(2240, 1584), 3);
    add_background_object(create_aquabrick3_708(2432, 1696), 3);
    add_background_object(create_aquabrick3_708(2432, 1760), 3);
    add_background_object(create_aquabrick3_708(2432, 1824), 3);
    add_background_object(create_aquabrick1_693(2432, 1600), 3);
    add_background_object(create_aquabrick1_693(2496, 1600), 3);
    add_background_object(create_aquabrick2_723(2432, 1584), 3);
    add_background_object(create_aquabrick2_723(2496, 1584), 3);
    add_background_object(create_atsewerpipe2_734(1512, 1392), 3);
    add_background_object(create_atsewerpipe3_735(1608, 1408), 3);
    add_background_object(create_atsewerpipe4_717(1640, 1392), 3);
    add_background_object(create_atsewerpipe6_689(1568, 1344), 3);
    add_background_object(create_atsewerpipe6_689(1568, 1376), 3);
    add_background_object(create_atsewerpipe2_734(1568, 1424), 3);
    add_background_object(create_atsewerpipe3_735(1600, 1440), 3);
    add_background_object(create_atsewerpipe3_735(1632, 1440), 3);
    add_background_object(create_atsewerpipe3_735(1664, 1440), 3);
    add_background_object(create_atsewerpipe4_717(1696, 1424), 3);
    add_background_object(create_atsewerpipe6_689(1712, 1392), 3);
    add_background_object(create_atsewerpipe3_735(1576, 1408), 3);
    add_background_object(create_atsewerpipe3_735(1544, 1408), 3);
    add_background_object(create_atsewerpipe4_717(1376, 1344), 3);
    add_background_object(create_atsewerpipe5_737(1344, 1360), 3);
    add_background_object(create_atsewerpipe6_689(1344, 1392), 3);
    add_background_object(create_atsewerpipe4_717(1328, 1424), 3);
    add_background_object(create_atsewerpipe3_735(1296, 1440), 3);
    add_background_object(create_atsewerpipe7_736(1496, 1360), 3);
    add_background_object(create_atsewerpipe2_734(1464, 1344), 3);
    add_background_object(create_atsewerpipe6_689(1712, 1376), 3);
    add_background_object(create_atsewerpipe7_736(2000, 1520), 3);
    add_background_object(create_atsewerpipe3_735(1968, 1520), 3);
    add_background_object(create_atsewerpipe5_737(1936, 1520), 3);
    add_background_object(create_atsewerpipe6_689(1936, 1552), 3);
    add_background_object(create_aquabrick3_708(2560, 1696), 3);
    add_background_object(create_aquabrick3_708(2560, 1760), 3);
    add_background_object(create_aquabrick3_708(2560, 1824), 3);
    add_background_object(create_aquabrick1_693(2560, 1664), 3);
    add_background_object(create_aquabrick11_705(2624, 1664), 3);
    add_background_object(create_aquabrick2_723(2624, 1648), 3);
    add_background_object(create_aquabrick6_726(2560, 1584), 3);
    add_background_object(create_aquabrick4_724(2552, 1600), 3);
    add_background_object(create_aquabrick2_723(2560, 1648), 3);
    add_background_object(create_aquabrick3_708(2688, 1696), 3);
    add_background_object(create_aquabrick3_708(2688, 1760), 3);
    add_background_object(create_aquabrick3_708(2688, 1824), 3);
    add_background_object(create_aquabrick1_693(2688, 1664), 3);
    add_background_object(create_aquabrick11_705(2752, 1664), 3);
    add_background_object(create_aquabrick2_723(2752, 1648), 3);
    add_background_object(create_aquabrick2_723(2688, 1648), 3);
    add_background_object(create_aquabrick3_708(2816, 1760), 3);
    add_background_object(create_aquabrick3_708(2816, 1824), 3);
    add_background_object(create_aquabrick1_693(2816, 1664), 3);
    add_background_object(create_aquabrick1_693(2880, 1664), 3);
    add_background_object(create_aquabrick2_723(2880, 1648), 3);
    add_background_object(create_aquabrick2_723(2816, 1648), 3);
    add_background_object(create_aquabrick3_708(2944, 1760), 3);
    add_background_object(create_aquabrick3_708(2944, 1824), 3);
    add_background_object(create_aquabrick1_693(2944, 1728), 3);
    add_background_object(create_aquabrick11_705(3008, 1728), 3);
    add_background_object(create_aquabrick2_723(3008, 1712), 3);
    add_background_object(create_aquabrick3_708(3072, 1760), 3);
    add_background_object(create_aquabrick3_708(3072, 1824), 3);
    add_background_object(create_aquabrick1_693(3072, 1728), 3);
    add_background_object(create_aquabrick2_723(3136, 1648), 3);
    add_background_object(create_aquabrick3_708(3200, 1792), 3);
    add_background_object(create_aquabrick3_708(3200, 1824), 3);
    add_background_object(create_aquabrick1_693(3136, 1664), 3);
    add_background_object(create_aquabrick1_693(3200, 1664), 3);
    add_background_object(create_aquabrick1_693(3264, 1664), 3);
    add_background_object(create_aquabrick2_723(3264, 1648), 3);
    add_background_object(create_aquabrick2_723(3200, 1648), 3);
    add_background_object(create_aquabrick3_708(3328, 1792), 3);
    add_background_object(create_aquabrick3_708(3328, 1824), 3);
    add_background_object(create_aquabrick3_708(3456, 1792), 3);
    add_background_object(create_aquabrick3_708(3456, 1824), 3);
    add_background_object(create_aquabrick3_708(3584, 1696), 3);
    add_background_object(create_aquabrick3_708(3584, 1760), 3);
    add_background_object(create_aquabrick3_708(3584, 1824), 3);
    add_background_object(create_aquabrick1_693(3584, 1664), 3);
    add_background_object(create_aquabrick11_705(3648, 1664), 3);
    add_background_object(create_aquabrick2_723(3584, 1648), 3);
    add_background_object(create_aquabrick3_708(3712, 1760), 3);
    add_background_object(create_aquabrick3_708(3712, 1824), 3);
    add_background_object(create_aquabrick3_708(3712, 1696), 3);
    add_background_object(create_aquabrick1_693(3712, 1536), 3);
    add_background_object(create_aquabrick11_705(3776, 1536), 3);
    add_background_object(create_aquabrick2_723(3776, 1520), 3);
    add_background_object(create_aquabrick2_723(3712, 1520), 3);
    add_background_object(create_aquabrick21_700(3712, 1568), 3);
    add_background_object(create_aquabrick13_729(3696, 1520), 3);
    add_background_object(create_aquabrick14_710(3696, 1536), 3);
    add_background_object(create_aquabrick14_710(3696, 1600), 3);
    add_background_object(create_aquabrick2_723(3648, 1648), 3);
    add_background_object(create_aquabrick3_708(3840, 1760), 3);
    add_background_object(create_aquabrick3_708(3840, 1824), 3);
    add_background_object(create_aquabrick3_708(3840, 1696), 3);
    add_background_object(create_aquabrick1_693(3840, 1536), 3);
    add_background_object(create_aquabrick11_705(3904, 1536), 3);
    add_background_object(create_aquabrick2_723(3904, 1520), 3);
    add_background_object(create_aquabrick2_723(3840, 1520), 3);
    add_background_object(create_aquabrick27_797(3520, 1280), 3);
    add_background_object(create_aquabrick3_708(3328, 1248), 3);
    add_background_object(create_aquabrick3_708(3328, 1280), 3);
    add_background_object(create_aquabrick1_693(3456, 1376), 3);
    add_background_object(create_aquabrick1_693(3456, 1408), 3);
    add_background_object(create_aquabrick1_693(3456, 1440), 3);
    add_background_object(create_aquabrick15_702(3440, 1440), 3);
    add_background_object(create_aquabrick14_710(3440, 1376), 3);
    add_background_object(create_aquabrick1_693(3520, 1664), 3);
    add_background_object(create_aquabrick2_723(3520, 1648), 3);
    add_background_object(create_aquabrick6_726(3328, 1648), 3);
    add_background_object(create_aquabrick1_693(3456, 1760), 3);
    add_background_object(create_aquabrick1_693(3392, 1760), 3);
    add_background_object(create_aquabrick1_693(3328, 1760), 3);
    add_background_object(create_aquabrick4_724(3320, 1664), 3);
    add_background_object(create_aquabrick2_723(3392, 1744), 3);
    add_background_object(create_aquabrick16_701(3320, 1728), 3);
    add_background_object(create_aquabrick2_723(3328, 1744), 3);
    add_background_object(create_aquabrick13_729(3504, 1648), 3);
    add_background_object(create_aquabrick14_710(3504, 1664), 3);
    add_background_object(create_aquabrick15_702(3504, 1728), 3);
    add_background_object(create_aquabrick2_723(3456, 1744), 3);
    add_background_object(create_aquabrick6_726(2944, 1648), 3);
    add_background_object(create_aquabrick4_724(2936, 1664), 3);
    add_background_object(create_aquabrick2_723(2944, 1712), 3);
    add_background_object(create_aquabrick13_729(3120, 1648), 3);
    add_background_object(create_aquabrick14_710(3120, 1664), 3);
    add_background_object(create_aquabrick2_723(3072, 1712), 3);
    add_background_object(create_aquabrick5_699(3968, 1664), 3);
    add_background_object(create_aquabrick8_746(3968, 1520), 3);
    add_background_object(create_aquabrick23_744(3968, 1536), 3);
    add_background_object(create_aquabrick3_708(3840, 1632), 3);
    add_background_object(create_aquabrick3_708(3840, 1568), 3);
    add_background_object(create_aquabrick32_749(4112, 1680), 3);
    add_background_object(create_aquabrick34_807(4400, 1680), 3);
    add_background_object(create_aquabrick3_708(3968, 1792), 3);
    add_background_object(create_aquabrick3_708(3968, 1856), 3);
    add_background_object(create_aquabrick3_708(4096, 1792), 3);
    add_background_object(create_aquabrick3_708(4096, 1856), 3);
    add_background_object(create_aquabrick1_693(4096, 1760), 3);
    add_background_object(create_aquabrick1_693(4160, 1760), 3);
    add_background_object(create_aquabrick4_724(4088, 1664), 3);
    add_background_object(create_aquabrick16_701(4088, 1728), 3);
    add_background_object(create_aquabrick2_723(4096, 1744), 3);
    add_background_object(create_aquabrick2_723(4160, 1744), 3);
    add_background_object(create_aquabrick3_708(4224, 1792), 3);
    add_background_object(create_aquabrick3_708(4224, 1856), 3);
    add_background_object(create_aquabrick1_693(4224, 1760), 3);
    add_background_object(create_aquabrick1_693(4288, 1760), 3);
    add_background_object(create_aquabrick2_723(4224, 1744), 3);
    add_background_object(create_aquabrick2_723(4288, 1744), 3);
    add_background_object(create_aquabrick30_801(4160, 1504), 3);
    add_background_object(create_aquabrick22_743(4160, 1376), 3);
    add_background_object(create_aquabrick23_744(4288, 1376), 3);
    add_background_object(create_aquabrick31_806(4288, 1504), 3);
    add_background_object(create_aquabrick7_745(4144, 1360), 3);
    add_background_object(create_aquabrick12_808(4144, 1504), 3);
    add_background_object(create_aquabrick33_809(4288, 1504), 3);
    add_background_object(create_aquabrick8_746(4288, 1360), 3);
    add_background_object(create_aquabrick3_708(4352, 1792), 3);
    add_background_object(create_aquabrick3_708(4352, 1856), 3);
    add_background_object(create_aquabrick1_693(4352, 1760), 3);
    add_background_object(create_aquabrick1_693(4416, 1760), 3);
    add_background_object(create_aquabrick2_723(4352, 1744), 3);
    add_background_object(create_aquabrick3_708(4480, 1856), 3);
    add_background_object(create_aquabrick3_708(4480, 1792), 3);
    add_background_object(create_aquabrick21_700(4480, 1664), 3);
    add_background_object(create_aquabrick22_743(4480, 1536), 3);
    add_background_object(create_aquabrick14_710(4464, 1664), 3);
    add_background_object(create_aquabrick15_702(4464, 1728), 3);
    add_background_object(create_aquabrick2_723(4416, 1744), 3);
    add_background_object(create_aquabrick7_745(4464, 1520), 3);
    add_background_object(create_aquabrickslope3_727(4608, 1488), 3);
    add_background_object(create_aquabrickslope4_728(4736, 1456), 3);
    add_background_object(create_aquabrick1_693(4736, 1280), 3);
    add_background_object(create_aquabrick2_723(5344, 1168), 3);
    add_background_object(create_aquabrick2_723(5152, 1168), 3);
    add_background_object(create_aquabrick13_729(5136, 1168), 3);
    add_background_object(create_aquabrick6_726(5408, 1168), 3);
    add_background_object(create_aquabrick2_723(5216, 1168), 3);
    add_background_object(create_aquabrick1_693(5152, 1184), 3);
    add_background_object(create_aquabrick1_693(5216, 1216), 3);
    add_background_object(create_aquabrick11_705(5152, 1216), 3);
    add_background_object(create_aquabrick11_705(5216, 1184), 3);
    add_background_object(create_aquabrick11_705(5344, 1184), 3);
    add_background_object(create_aquabrick1_693(5344, 1216), 3);
    add_background_object(create_aquabrick4_724(5400, 1184), 3);
    add_background_object(create_aquabrick14_710(5136, 1184), 3);
    add_background_object(create_aquabrickarch1_686(5264, 1040), 3);
    add_background_object(create_aquabrick6_726(5280, 1168), 3);
    add_background_object(create_aquabrick13_729(5328, 1168), 3);
    add_background_object(create_aquabrick1_693(5152, 1248), 3);
    add_background_object(create_aquabrick1_693(5216, 1248), 3);
    add_background_object(create_aquabrick1_693(5280, 1248), 3);
    add_background_object(create_aquabrick1_693(5344, 1248), 3);
    add_background_object(create_aquabrick15_702(5136, 1248), 3);
    add_background_object(create_aquabrick16_701(5400, 1248), 3);
    add_background_object(create_aquabrick14_710(5328, 1184), 3);
    add_background_object(create_aquabrick4_724(5272, 1184), 3);
    add_background_object(create_aquabrick2_723(5280, 1232), 3);
    add_background_object(create_aquabrick3_708(4608, 1856), 3);
    add_background_object(create_aquabrick3_708(4608, 1792), 3);
    add_background_object(create_aquabrick3_708(4608, 1728), 3);
    add_background_object(create_aquabrick3_708(4608, 1664), 3);
    add_background_object(create_aquabrick3_708(4608, 1600), 3);
    add_background_object(create_aquabrick3_708(4736, 1760), 3);
    add_background_object(create_aquabrick3_708(4736, 1696), 3);
    add_background_object(create_aquabrick3_708(4736, 1632), 3);
    add_background_object(create_aquabrick3_708(4736, 1568), 3);
    add_background_object(create_aquabrick3_708(4736, 1824), 3);
    add_background_object(create_aquabrick3_708(4992, 1760), 3);
    add_background_object(create_aquabrick3_708(4992, 1696), 3);
    add_background_object(create_aquabrick3_708(4992, 1632), 3);
    add_background_object(create_aquabrick3_708(4992, 1568), 3);
    add_background_object(create_aquabrick3_708(4992, 1824), 3);
    add_background_object(create_aquabrick3_708(5120, 1760), 3);
    add_background_object(create_aquabrick3_708(5120, 1696), 3);
    add_background_object(create_aquabrick3_708(5120, 1632), 3);
    add_background_object(create_aquabrick3_708(5120, 1568), 3);
    add_background_object(create_aquabrick3_708(5120, 1824), 3);
    add_background_object(create_aquabrick3_708(5120, 1504), 3);
    add_background_object(create_aquabrick3_708(5248, 1760), 3);
    add_background_object(create_aquabrick3_708(5248, 1696), 3);
    add_background_object(create_aquabrick3_708(5248, 1632), 3);
    add_background_object(create_aquabrick3_708(5248, 1568), 3);
    add_background_object(create_aquabrick3_708(5248, 1824), 3);
    add_background_object(create_aquabrick3_708(5248, 1504), 3);
    add_background_object(create_aquabrick2_723(4992, 1456), 3);
    add_background_object(create_aquabrick1_693(4992, 1472), 3);
    add_background_object(create_aquabrick2_723(5056, 1456), 3);
    add_background_object(create_aquabrick11_705(5056, 1472), 3);
    add_background_object(create_aquabrick2_723(5120, 1456), 3);
    add_background_object(create_aquabrick1_693(5120, 1472), 3);
    add_background_object(create_aquabrick2_723(5184, 1456), 3);
    add_background_object(create_aquabrick11_705(5184, 1472), 3);
    add_background_object(create_aquabrick2_723(5248, 1456), 3);
    add_background_object(create_aquabrick1_693(5248, 1472), 3);
    add_background_object(create_aquabrick3_708(5376, 1760), 3);
    add_background_object(create_aquabrick3_708(5376, 1696), 3);
    add_background_object(create_aquabrick3_708(5376, 1632), 3);
    add_background_object(create_aquabrick3_708(5376, 1568), 3);
    add_background_object(create_aquabrick3_708(5376, 1824), 3);
    add_background_object(create_aquabrick3_708(5376, 1504), 3);
    add_background_object(create_aquabrick2_723(5376, 1424), 3);
    add_background_object(create_aquabrick1_693(5376, 1440), 3);
    add_background_object(create_aquabrick2_723(5440, 1424), 3);
    add_background_object(create_aquabrick1_693(5440, 1440), 3);
    add_background_object(create_aquabrick13_729(5360, 1424), 3);
    add_background_object(create_aquabrick15_702(5360, 1440), 3);
    add_background_object(create_aquabrick2_723(5312, 1456), 3);
    add_background_object(create_aquabrick3_708(4864, 1504), 3);
    add_background_object(create_aquabrick3_708(4864, 1760), 3);
    add_background_object(create_aquabrick3_708(4864, 1696), 3);
    add_background_object(create_aquabrick3_708(4864, 1632), 3);
    add_background_object(create_aquabrick3_708(4864, 1568), 3);
    add_background_object(create_aquabrick3_708(4864, 1824), 3);
    add_background_object(create_aquabrick2_723(4864, 1456), 3);
    add_background_object(create_aquabrick1_693(4864, 1472), 3);
    add_background_object(create_aquabrick2_723(4928, 1456), 3);
    add_background_object(create_aquabrick11_705(4928, 1472), 3);
    add_background_object(create_aquabrick11_705(5312, 1472), 3);
    add_background_object(create_aquabrick3_708(5504, 1728), 3);
    add_background_object(create_aquabrick3_708(5504, 1664), 3);
    add_background_object(create_aquabrick3_708(5504, 1600), 3);
    add_background_object(create_aquabrick3_708(5504, 1536), 3);
    add_background_object(create_aquabrick3_708(5504, 1792), 3);
    add_background_object(create_aquabrick3_708(5504, 1472), 3);
    add_background_object(create_aquabrick2_723(5504, 1424), 3);
    add_background_object(create_aquabrick1_693(5504, 1440), 3);
    add_background_object(create_aquabrick1_693(5568, 1440), 3);
    add_background_object(create_aquabrick3_708(5504, 1856), 3);
    add_background_object(create_aquabrick14_710(5488, 352), 3);
    add_background_object(create_aquabrick13_729(5160, 488), 3);
    add_background_object(create_aquabrick6_726(5240, 488), 3);
    add_background_object(create_aquabrick3_708(5632, 1664), 3);
    add_background_object(create_aquabrick3_708(5632, 1600), 3);
    add_background_object(create_aquabrick3_708(5632, 1536), 3);
    add_background_object(create_aquabrick3_708(5632, 1472), 3);
    add_background_object(create_aquabrick3_708(5632, 1728), 3);
    add_background_object(create_aquabrick3_708(5632, 1792), 3);
    add_background_object(create_aquabrick3_708(5632, 1856), 3);
    add_background_object(create_aquabrick21_700(5632, 1344), 3);
    add_background_object(create_aquabrick21_700(5632, 1216), 3);
    add_background_object(create_aquabrick21_700(5632, 1088), 3);
    add_background_object(create_aquabrick21_700(5632, 1056), 3);
    add_background_object(create_aquabrick14_710(5616, 1088), 3);
    add_background_object(create_aquabrick14_710(5616, 1152), 3);
    add_background_object(create_aquabrick14_710(5616, 1216), 3);
    add_background_object(create_aquabrick14_710(5616, 1280), 3);
    add_background_object(create_aquabrick14_710(5616, 1344), 3);
    add_background_object(create_aquabrick15_702(5616, 1408), 3);
    add_background_object(create_aquabrick2_723(5568, 1424), 3);
    add_background_object(create_aquabrick3_708(5632, 832), 3);
    add_background_object(create_aquabrick3_708(5632, 896), 3);
    add_background_object(create_aquabrick3_708(5632, 960), 3);
    add_background_object(create_aquabrick3_708(5632, 992), 3);
    add_background_object(create_aquabrick3_708(5632, 640), 3);
    add_background_object(create_aquabrick3_708(5632, 704), 3);
    add_background_object(create_aquabrick3_708(5632, 768), 3);
    add_background_object(create_aquabrick3_708(5632, 320), 3);
    add_background_object(create_aquabrick3_708(5632, 384), 3);
    add_background_object(create_aquabrick3_708(5760, 1536), 3);
    add_background_object(create_aquabrick3_708(5760, 1344), 3);
    add_background_object(create_aquabrick3_708(5760, 1600), 3);
    add_background_object(create_aquabrick3_708(5760, 1664), 3);
    add_background_object(create_aquabrick3_708(5760, 1728), 3);
    add_background_object(create_aquabrick3_708(5760, 1216), 3);
    add_background_object(create_aquabrick3_708(5760, 1152), 3);
    add_background_object(create_aquabrick3_708(5760, 1088), 3);
    add_background_object(create_aquabrick3_708(5760, 1024), 3);
    add_background_object(create_aquabrick3_708(5760, 1280), 3);
    add_background_object(create_aquabrick3_708(5760, 1408), 3);
    add_background_object(create_aquabrick3_708(5760, 1472), 3);
    add_background_object(create_aquabrick3_708(5760, 768), 3);
    add_background_object(create_aquabrick3_708(5760, 704), 3);
    add_background_object(create_aquabrick3_708(5888, 448), 3);
    add_background_object(create_aquabrick3_708(5760, 832), 3);
    add_background_object(create_aquabrick3_708(5760, 896), 3);
    add_background_object(create_aquabrick3_708(5760, 960), 3);
    add_background_object(create_aquabrick3_708(5760, 384), 3);
    add_background_object(create_aquabrick3_708(5760, 320), 3);
    add_background_object(create_aquabrick13_729(4760, 488), 3);
    add_background_object(create_aquabrick6_726(4840, 488), 3);
    add_background_object(create_aquabrick5_699(4416, 160), 3);
    add_background_object(create_aquabrick3_708(4032, 32), 3);
    add_background_object(create_aquabrick3_708(4032, -32), 3);
    add_background_object(create_aquabrick3_708(4160, 32), 3);
    add_background_object(create_aquabrick3_708(4160, -32), 3);
    add_background_object(create_aquabrick5_699(4416, -32), 3);
    add_background_object(create_aquabrick4_724(4536, -32), 3);
    add_background_object(create_aquabrick13_729(5488, 272), 3);
    add_background_object(create_aquabrick6_726(5504, 272), 3);
    add_background_object(create_aquadirt5_712(5568, 272), 3);
    add_background_object(create_aquadirt3_720(5760, 280), 3);
    add_background_object(create_aquadirt_706(5696, 288), 3);
    add_background_object(create_aquadirt2_709(5512, 264), 3);
    add_background_object(create_atsewerpipe6_689(5544, 1312), 3);
    add_background_object(create_atsewerpipe6_689(5544, 1280), 3);
    add_background_object(create_atsewerpipe6_689(5544, 1248), 3);
    add_background_object(create_atsewerpipe6_689(5544, 1216), 3);
    add_background_object(create_atsewerpipe6_689(5432, 1136), 3);
    add_background_object(create_atsewerpipe6_689(5432, 1104), 3);
    add_background_object(create_atsewerpipe6_689(5480, 1176), 3);
    add_background_object(create_atsewerpipe6_689(5592, 1096), 3);
    add_background_object(create_atsewerpipe3_735(5576, 1360), 3);
    add_background_object(create_atsewerpipe3_735(5496, 1184), 3);
    add_background_object(create_atsewerpipe3_735(5576, 1224), 3);
    add_background_object(create_atsewerpipe3_735(5544, 1224), 3);
    add_background_object(create_atsewerpipe3_735(5512, 1224), 3);
    add_background_object(create_atsewerpipe3_735(5464, 1184), 3);
    add_background_object(create_atsewerpipe3_735(5512, 1144), 3);
    add_background_object(create_atsewerpipe3_735(5544, 1144), 3);
    add_background_object(create_atsewerpipe2_734(5544, 1344), 3);
    add_background_object(create_atsewerpipe2_734(5432, 1168), 3);
    add_background_object(create_atsewerpipe2_734(5480, 1208), 3);
    add_background_object(create_atsewerpipe7_736(5528, 1184), 3);
    add_background_object(create_atsewerpipe5_737(5480, 1144), 3);
    add_background_object(create_atsewerpipe4_717(5576, 1128), 3);
    add_background_object(create_lightray1_676(5496, 1088), 3);
    add_background_object(create_lightray1_676(5480, 1120), 3);
    add_background_object(create_lightray2_683(5464, 1152), 3);
    add_background_object(create_atsewerpipe7_736(2640, 1616), 3);
    add_background_object(create_atsewerpipe3_735(2576, 1616), 3);
    add_background_object(create_atsewerpipe3_735(2608, 1616), 3);
    add_background_object(create_atsewerpipe2_734(2960, 1344), 3);
    add_background_object(create_atsewerpipe6_689(2960, 1312), 3);
    add_background_object(create_atsewerpipe3_735(2992, 1360), 3);
    add_background_object(create_atsewerpipe3_735(3024, 1360), 3);
    add_background_object(create_atsewerpipe3_735(3056, 1360), 3);
    add_background_object(create_atsewerpipe3_735(3088, 1360), 3);
    add_background_object(create_atsewerpipe6_689(3128, 1376), 3);
    add_background_object(create_atsewerpipe4_717(3112, 1408), 3);
    add_background_object(create_atsewerpipe2_734(3080, 1408), 3);
    add_background_object(create_atsewerpipe6_689(3080, 1376), 3);
    add_background_object(create_atsewerpipe6_689(3080, 1344), 3);
    add_background_object(create_atsewerpipe6_689(3080, 1312), 3);
    add_background_object(create_watervent_742(4960, 1120), 3);
    add_background_object(create_aquabrick14_710(5008, 1056), 3);
    add_background_object(create_aquabrick4_724(4952, 1056), 3);
    add_background_object(create_aquabrick14_710(5488, 928), 3);
    add_background_object(create_aquabrick4_724(5432, 928), 3);
    add_background_object(create_aquabrick14_710(5488, 992), 3);
    add_background_object(create_aquabrick4_724(5432, 992), 3);
    add_background_object(create_watervent_742(5440, 1056), 3);
    add_background_object(create_atsewerpipe4_717(2480, 720), 3);
    add_background_object(create_atsewerpipe6_689(2496, 688), 3);
    add_background_object(create_atsewerpipe6_689(2496, 656), 3);
    add_background_object(create_atsewerpipe6_689(2496, 640), 3);
    add_background_object(create_aquabrick1_693(5824, 480), 3);
    add_background_object(create_aquabrick15_702(5488, 800), 3);
    add_background_object(create_aquabrick15_702(5744, 480), 3);
    add_background_object(create_aquabrick1_693(5568, 608), 3);
    add_background_object(create_aquabrick6_726(5440, 784), 3);
    add_background_object(create_aquabrick16_701(5432, 800), 3);
    add_background_object(create_aquabrick2_723(5440, 816), 3);
    add_background_object(create_watervent_742(5440, 816), 3);
    add_background_object(create_aquabrick13_729(5488, 592), 3);
    add_background_object(create_aquadirt5_712(5888, 288), 3);
    add_background_object(create_aquabrick1_693(5632, 640), 3);
    add_background_object(create_aquabrick1_693(5696, 640), 3);
    add_background_object(create_aquabrick1_693(5760, 672), 3);
    add_background_object(create_aquabrick1_693(5824, 672), 3);
    add_background_object(create_aquabrick1_693(5632, 448), 3);
    add_background_object(create_aquabrick1_693(5696, 448), 3);
    add_background_object(create_aquabrick15_702(5616, 448), 3);
    add_background_object(create_aquabrick3_708(5760, 416), 3);
    add_background_object(create_aquabrick1_693(5504, 416), 3);
    add_background_object(create_aquabrick15_702(5488, 416), 3);
    add_background_object(create_aquabrick1_693(5568, 416), 3);
    add_background_object(create_aquabrick1_693(5888, 512), 3);
    add_background_object(create_aquabrick1_693(5952, 512), 3);
    add_background_object(create_aquabrick15_702(5872, 512), 3);
    add_background_object(create_aquabrick6_726(5632, 592), 3);
    add_background_object(create_aquabrick6_726(5760, 624), 3);
    add_background_object(create_aquabrick16_701(5624, 608), 3);
    add_background_object(create_aquabrick16_701(5752, 640), 3);
    add_background_object(create_aquabrick2_723(5504, 592), 3);
    add_background_object(create_aquabrick2_723(5568, 592), 3);
    add_background_object(create_aquabrick2_723(5632, 624), 3);
    add_background_object(create_aquabrick2_723(5696, 624), 3);
    add_background_object(create_aquabrick2_723(5760, 656), 3);
    add_background_object(create_aquabrick2_723(5824, 656), 3);
    add_background_object(create_atsewerpipe6_689(4776, 328), 3);
    add_background_object(create_atsewerpipe7_736(4808, 296), 3);
    add_background_object(create_atsewerpipe5_737(4776, 296), 3);
    add_background_object(create_atsewerpipe6_689(4824, 328), 3);
    add_background_object(create_atsewerpipe6_689(4824, 424), 3);
    add_background_object(create_atsewerpipe6_689(4776, 424), 3);
    add_background_object(create_atsewerpipe6_689(4824, 456), 3);
    add_background_object(create_atsewerpipe6_689(4776, 456), 3);
    add_background_object(create_atsewerpipe6_689(5176, 328), 3);
    add_background_object(create_atsewerpipe7_736(5208, 296), 3);
    add_background_object(create_atsewerpipe5_737(5176, 296), 3);
    add_background_object(create_atsewerpipe6_689(5224, 328), 3);
    add_background_object(create_atsewerpipe6_689(5224, 424), 3);
    add_background_object(create_atsewerpipe6_689(5176, 424), 3);
    add_background_object(create_atsewerpipe6_689(5224, 456), 3);
    add_background_object(create_atsewerpipe6_689(5176, 456), 3);
    add_background_object(create_atsewerpipe6_689(4824, 392), 3);
    add_background_object(create_atsewerpipe6_689(4776, 392), 3);
    add_background_object(create_atsewerpipe6_689(5224, 392), 3);
    add_background_object(create_atsewerpipe6_689(5176, 392), 3);
    add_background_object(create_atsewerpipe6_689(4824, 360), 3);
    add_background_object(create_atsewerpipe6_689(4776, 360), 3);
    add_background_object(create_atsewerpipe6_689(5224, 360), 3);
    add_background_object(create_atsewerpipe6_689(5176, 360), 3);
    add_background_object(create_atsewerpipe3_735(5488, 448), 3);
    add_background_object(create_atsewerpipe3_735(5520, 448), 3);
    add_background_object(create_atsewerpipe3_735(5552, 448), 3);
    add_background_object(create_atsewerpipe3_735(5584, 448), 3);
    add_background_object(create_atsewerpipe3_735(5712, 480), 3);
    add_background_object(create_atsewerpipe3_735(5680, 480), 3);
    add_background_object(create_atsewerpipe3_735(5648, 480), 3);
    add_background_object(create_atsewerpipe3_735(5616, 480), 3);
    add_background_object(create_atsewerpipe2_734(5584, 464), 3);
    add_background_object(create_atsewerpipe3_735(5840, 512), 3);
    add_background_object(create_atsewerpipe3_735(5808, 512), 3);
    add_background_object(create_atsewerpipe3_735(5776, 512), 3);
    add_background_object(create_atsewerpipe3_735(5744, 512), 3);
    add_background_object(create_atsewerpipe2_734(5712, 496), 3);
    add_background_object(create_aquabrick3_708(5888, 1344), 3);
    add_background_object(create_aquabrick3_708(5888, 1280), 3);
    add_background_object(create_aquabrick3_708(5888, 1408), 3);
    add_background_object(create_aquabrick3_708(5888, 1472), 3);
    add_background_object(create_aquabrick3_708(5888, 1216), 3);
    add_background_object(create_aquabrick3_708(5888, 768), 3);
    add_background_object(create_aquabrick3_708(5888, 704), 3);
    add_background_object(create_aquabrick3_708(5888, 832), 3);
    add_background_object(create_aquabrick3_708(5888, 896), 3);
    add_background_object(create_aquabrick1_693(5888, 672), 3);
    add_background_object(create_aquabrick1_693(5952, 672), 3);
    add_background_object(create_aquabrick2_723(5888, 656), 3);
    add_background_object(create_aquabrick2_723(5952, 656), 3);
    add_background_object(create_aquabrick5_699(5888, 320), 3);
    add_background_object(create_aquabrick5_699(6016, 384), 3);
    add_background_object(create_aquabrick1_693(6016, 512), 3);
    add_background_object(create_aquabrick1_693(6080, 512), 3);
    add_background_object(create_aquabrick1_693(6016, 672), 3);
    add_background_object(create_aquabrick1_693(6080, 672), 3);
    add_background_object(create_aquabrick2_723(6016, 656), 3);
    add_background_object(create_aquabrick2_723(6080, 656), 3);
    add_background_object(create_aquabrick13_729(6000, 304), 3);
    add_background_object(create_aquabrick2_723(6016, 304), 3);
    add_background_object(create_aquabrick3_708(5888, 384), 3);
    add_background_object(create_aquabrick1_693(6016, 320), 3);
    add_background_object(create_aquabrick1_693(6080, 320), 3);
    add_background_object(create_aquabrick1_693(6080, 352), 3);
    add_background_object(create_aquabrick11_705(6016, 352), 3);
    add_background_object(create_aquabrick2_723(6080, 304), 3);
    add_background_object(create_aquabrick6_726(6144, 304), 3);
    add_background_object(create_aquabrick4_724(6136, 320), 3);
    add_background_object(create_aquabrick4_724(6136, 384), 3);
    add_background_object(create_aquabrick4_724(6136, 448), 3);
    add_background_object(create_aquabrick16_701(6136, 512), 3);
    add_background_object(create_aquabrick6_726(6144, 656), 3);
    add_background_object(create_aquabrick5_699(6016, 704), 3);
    add_background_object(create_aquabrick4_724(6136, 672), 3);
    add_background_object(create_aquabrick4_724(6136, 736), 3);
    add_background_object(create_aquabrick5_699(6016, 832), 3);
    add_background_object(create_aquabrick4_724(6136, 800), 3);
    add_background_object(create_aquabrick4_724(6136, 864), 3);
    add_background_object(create_aquabrick21_700(6336, 352), 3);
    add_background_object(create_aquabrick13_729(6320, 304), 3);
    add_background_object(create_aquabrick2_723(6336, 304), 3);
    add_background_object(create_aquabrick2_723(6400, 304), 3);
    add_background_object(create_aquabrick14_710(6320, 320), 3);
    add_background_object(create_aquabrick14_710(6320, 384), 3);
    add_background_object(create_atsewerpipe6_689(6128, 544), 3);
    add_background_object(create_atsewerpipe6_689(6128, 576), 3);
    add_background_object(create_atsewerpipe6_689(6128, 600), 3);
    add_background_object(create_atsewerpipe6_689(6128, 624), 3);
    add_background_object(create_aquabrick21_700(6336, 480), 3);
    add_background_object(create_aquabrick14_710(6320, 448), 3);
    add_background_object(create_aquabrick14_710(6320, 512), 3);
    add_background_object(create_aquabrick21_700(6336, 736), 3);
    add_background_object(create_aquabrick14_710(6320, 736), 3);
    add_background_object(create_aquabrick1_693(6400, 320), 3);
    add_background_object(create_aquabrick1_693(6464, 320), 3);
    add_background_object(create_aquabrick2_723(6464, 304), 3);
    add_background_object(create_aquabrick1_693(6528, 320), 3);
    add_background_object(create_aquabrick3_708(6464, 352), 3);
    add_background_object(create_aquabrick3_708(6592, 352), 3);
    add_background_object(create_aquabrick21_700(6592, 224), 3);
    add_background_object(create_aquabrick21_700(6592, 96), 3);
    add_background_object(create_aquabrick21_700(6592, -32), 3);
    add_background_object(create_aquabrick14_710(6576, 256), 3);
    add_background_object(create_aquabrick14_710(6576, 192), 3);
    add_background_object(create_aquabrick14_710(6576, 128), 3);
    add_background_object(create_aquabrick14_710(6576, 64), 3);
    add_background_object(create_aquabrick14_710(6576, 0), 3);
    add_background_object(create_aquabrick2_723(6528, 304), 3);
    add_background_object(create_aquabrick14_710(6576, -64), 3);
    add_background_object(create_aquabrick3_708(6720, 352), 3);
    add_background_object(create_aquabrick3_708(6720, 288), 3);
    add_background_object(create_aquabrick3_708(6720, 224), 3);
    add_background_object(create_aquabrick3_708(6720, 160), 3);
    add_background_object(create_aquabrick3_708(6720, 96), 3);
    add_background_object(create_aquabrick3_708(6720, 32), 3);
    add_background_object(create_aquabrick3_708(6720, -32), 3);
    add_background_object(create_switchbase_810(6560, 248), 3);
    add_background_object(create_aquabrick3_708(6464, 416), 3);
    add_background_object(create_aquabrick3_708(6592, 416), 3);
    add_background_object(create_aquabrick3_708(6720, 416), 3);
    add_background_object(create_aquabrick3_708(6464, 480), 3);
    add_background_object(create_aquabrick3_708(6592, 480), 3);
    add_background_object(create_aquabrick3_708(6720, 480), 3);
    add_background_object(create_aquabrick3_708(6592, 544), 3);
    add_background_object(create_aquabrick3_708(6464, 768), 3);
    add_background_object(create_signmillablock_811(6376, 256), 3);
    add_background_object(create_aquabrick4_724(6136, 928), 3);
    add_background_object(create_aquabrick5_699(5888, 960), 3);
    add_background_object(create_aquabrick21_700(6336, 864), 3);
    add_background_object(create_aquabrick3_708(6464, 896), 3);
    add_background_object(create_aquabrick3_708(6464, 832), 3);
    add_background_object(create_aquabrick14_710(6320, 832), 3);
    add_background_object(create_aquabrick14_710(6320, 896), 3);
    add_background_object(create_aquabrick1_693(6336, 960), 3);
    add_background_object(create_aquabrick1_693(6400, 960), 3);
    add_background_object(create_aquabrick1_693(6464, 960), 3);
    add_background_object(create_aquabrick15_702(6320, 960), 3);
    add_background_object(create_aquabrick1_693(6528, 960), 3);
    add_background_object(create_aquabrick1_693(6016, 960), 3);
    add_background_object(create_aquabrick5_699(5888, 1088), 3);
    add_background_object(create_aquabrick5_699(5888, 1120), 3);
    add_background_object(create_atwaterfaucet4_740(6032, 1160), 3);
    add_background_object(create_aquabrick4_724(6008, 1120), 3);
    add_background_object(create_aquabrick16_701(6008, 1184), 3);
    add_background_object(create_atwaterfaucet4_740(6032, 1136), 3);
    add_background_object(create_aquabrick1_693(6000, 1088), 3);
    add_background_object(create_aquabrick1_693(6000, 1056), 3);
    add_background_object(create_aquabrick1_693(6000, 1024), 3);
    add_background_object(create_aquabrick1_693(6000, 992), 3);
    add_background_object(create_aquabrick4_724(6040, 1056), 3);
    add_background_object(create_aquabrick4_724(6040, 992), 3);
    add_background_object(create_aquabrick3_708(6720, 544), 3);
    add_background_object(create_aquabrick3_708(6592, 768), 3);
    add_background_object(create_aquabrick3_708(6592, 896), 3);
    add_background_object(create_aquabrick3_708(6592, 832), 3);
    add_background_object(create_aquabrick1_693(6592, 960), 3);
    add_background_object(create_aquabrick1_693(6656, 960), 3);
    add_background_object(create_aquabrick3_708(6720, 800), 3);
    add_background_object(create_aquabrick3_708(6720, 928), 3);
    add_background_object(create_aquabrick3_708(6720, 864), 3);
    add_background_object(create_aquabrick1_693(6720, 960), 3);
    add_background_object(create_aquabrick1_693(6784, 960), 3);
    add_background_object(create_aquabrick3_708(6848, 768), 3);
    add_background_object(create_aquabrick3_708(6720, 768), 3);
    add_background_object(create_aquabrick3_708(6848, 896), 3);
    add_background_object(create_aquabrick3_708(6848, 832), 3);
    add_background_object(create_aquabrick21_700(6848, 960), 3);
    add_background_object(create_aquabrick3_708(6912, 1312), 3);
    add_background_object(create_aquabrick3_708(6912, 1248), 3);
    add_background_object(create_aquabrick14_710(6832, 992), 3);
    add_background_object(create_aquabrick14_710(6832, 1056), 3);
    add_background_object(create_aquabrick1_693(6336, 736), 3);
    add_background_object(create_aquabrick1_693(6400, 736), 3);
    add_background_object(create_aquabrick1_693(6592, 736), 3);
    add_background_object(create_aquabrick1_693(6656, 736), 3);
    add_background_object(create_aquabrick21_700(6720, 640), 3);
    add_background_object(create_aquabrick21_700(6720, 576), 3);
    add_background_object(create_aquabrick1_693(6336, 576), 3);
    add_background_object(create_aquabrick1_693(6400, 576), 3);
    add_background_object(create_aquabrick1_693(6592, 576), 3);
    add_background_object(create_aquabrick1_693(6656, 576), 3);
    add_background_object(create_aquabrick15_702(6320, 576), 3);
    add_background_object(create_aquabrick2_723(6336, 720), 3);
    add_background_object(create_aquabrick2_723(6400, 720), 3);
    add_background_object(create_aquabrick2_723(6592, 720), 3);
    add_background_object(create_aquabrick14_710(6704, 608), 3);
    add_background_object(create_aquabrick14_710(6704, 672), 3);
    add_background_object(create_aquabrick2_723(6656, 720), 3);
    add_background_object(create_aquabrick13_729(6320, 720), 3);
    add_background_object(create_aquabrick14_710(6320, 800), 3);
    add_background_object(create_aquabrick3_708(6848, 384), 3);
    add_background_object(create_aquabrick3_708(6848, 448), 3);
    add_background_object(create_aquabrick3_708(6848, 512), 3);
    add_background_object(create_aquabrick3_708(6848, 576), 3);
    add_background_object(create_aquabrick3_708(6848, 640), 3);
    add_background_object(create_aquabrick3_708(6848, 704), 3);
    add_background_object(create_aquabrick3_708(6464, 544), 3);
    add_background_object(create_aquabrick1_693(6464, 576), 3);
    add_background_object(create_aquabrick1_693(6528, 576), 3);
    add_background_object(create_aquabrick1_693(6464, 736), 3);
    add_background_object(create_aquabrick1_693(6528, 736), 3);
    add_background_object(create_aquabrick2_723(6464, 720), 3);
    add_background_object(create_aquabrick2_723(6528, 720), 3);
    add_background_object(create_aquabrick3_708(6848, 128), 3);
    add_background_object(create_aquabrick3_708(6848, 192), 3);
    add_background_object(create_aquabrick3_708(6848, 256), 3);
    add_background_object(create_aquabrick3_708(6848, 320), 3);
    add_background_object(create_aquabrick3_708(6848, 0), 3);
    add_background_object(create_aquabrick3_708(6848, 64), 3);
    add_background_object(create_aquabrick3_708(6016, 1376), 3);
    add_background_object(create_aquabrick3_708(6016, 1440), 3);
    add_background_object(create_aquabrick3_708(6016, 1504), 3);
    add_background_object(create_aquabrick3_708(6144, 1376), 3);
    add_background_object(create_aquabrick3_708(6144, 1440), 3);
    add_background_object(create_aquabrick3_708(6144, 1504), 3);
    add_background_object(create_aquabrick3_708(6272, 1376), 3);
    add_background_object(create_aquabrick3_708(6272, 1440), 3);
    add_background_object(create_aquabrick3_708(6272, 1504), 3);
    add_background_object(create_aquabrick3_708(6400, 1376), 3);
    add_background_object(create_aquabrick3_708(6400, 1440), 3);
    add_background_object(create_aquabrick3_708(6400, 1504), 3);
    add_background_object(create_aquabrick3_708(6528, 1376), 3);
    add_background_object(create_aquabrick3_708(6528, 1440), 3);
    add_background_object(create_aquabrick3_708(6528, 1504), 3);
    add_background_object(create_aquabrick3_708(6656, 1376), 3);
    add_background_object(create_aquabrick3_708(6656, 1440), 3);
    add_background_object(create_aquabrick3_708(6656, 1504), 3);
    add_background_object(create_aquabrick3_708(6784, 1376), 3);
    add_background_object(create_aquabrick3_708(6784, 1440), 3);
    add_background_object(create_aquabrick3_708(6784, 1504), 3);
    add_background_object(create_aquabrick3_708(6912, 1376), 3);
    add_background_object(create_aquabrick3_708(6912, 1440), 3);
    add_background_object(create_aquabrick3_708(6912, 1504), 3);
    add_background_object(create_aquabrick3_708(5888, 1536), 3);
    add_background_object(create_aquabrick3_708(6016, 1568), 3);
    add_background_object(create_aquabrick3_708(6144, 1568), 3);
    add_background_object(create_aquabrick3_708(6272, 1568), 3);
    add_background_object(create_aquabrick3_708(6400, 1568), 3);
    add_background_object(create_aquabrick3_708(6528, 1568), 3);
    add_background_object(create_aquabrick3_708(6656, 1568), 3);
    add_background_object(create_aquabrick3_708(6784, 1568), 3);
    add_background_object(create_aquabrick3_708(6912, 1568), 3);
    add_background_object(create_atsewerpipe6_689(6336, 608), 3);
    add_background_object(create_atsewerpipe6_689(6336, 640), 3);
    add_background_object(create_atsewerpipe6_689(6336, 664), 3);
    add_background_object(create_atsewerpipe6_689(6336, 688), 3);
    add_background_object(create_aquabrick3_708(5888, 1600), 3);
    add_background_object(create_aquabrick3_708(6016, 1632), 3);
    add_background_object(create_aquabrick3_708(6144, 1632), 3);
    add_background_object(create_aquabrick3_708(6272, 1632), 3);
    add_background_object(create_aquabrick3_708(6400, 1632), 3);
    add_background_object(create_aquabrick3_708(6528, 1632), 3);
    add_background_object(create_aquabrick3_708(6656, 1632), 3);
    add_background_object(create_aquabrick3_708(6784, 1632), 3);
    add_background_object(create_aquabrick3_708(6912, 1632), 3);
    add_background_object(create_aquabrick3_708(5888, 1664), 3);
    add_background_object(create_aquabrick3_708(6016, 1696), 3);
    add_background_object(create_aquabrick3_708(6144, 1696), 3);
    add_background_object(create_aquabrick3_708(6272, 1696), 3);
    add_background_object(create_aquabrick3_708(6400, 1696), 3);
    add_background_object(create_aquabrick3_708(6528, 1696), 3);
    add_background_object(create_aquabrick3_708(6656, 1696), 3);
    add_background_object(create_aquabrick3_708(6784, 1696), 3);
    add_background_object(create_aquabrick3_708(6912, 1696), 3);
    add_background_object(create_aquabrick3_708(5888, 1728), 3);
    add_background_object(create_aquabrick3_708(6016, 1760), 3);
    add_background_object(create_aquabrick3_708(6144, 1760), 3);
    add_background_object(create_aquabrick3_708(6272, 1760), 3);
    add_background_object(create_aquabrick3_708(6400, 1760), 3);
    add_background_object(create_aquabrick3_708(6528, 1760), 3);
    add_background_object(create_aquabrick3_708(6656, 1760), 3);
    add_background_object(create_aquabrick3_708(6784, 1760), 3);
    add_background_object(create_aquabrick3_708(6912, 1760), 3);
    add_background_object(create_aquabrick1_693(6016, 1216), 3);
    add_background_object(create_aquabrick1_693(6208, 1216), 3);
    add_background_object(create_aquabrick2_723(6016, 1200), 3);
    add_background_object(create_aquabrick2_723(6208, 1200), 3);
    add_background_object(create_aquabrick1_693(6080, 1216), 3);
    add_background_object(create_aquabrick1_693(6144, 1216), 3);
    add_background_object(create_aquabrick2_723(6080, 1200), 3);
    add_background_object(create_aquabrick2_723(6144, 1200), 3);
    add_background_object(create_aquabrick1_693(6272, 1216), 3);
    add_background_object(create_aquabrick1_693(6464, 1216), 3);
    add_background_object(create_aquabrick2_723(6272, 1200), 3);
    add_background_object(create_aquabrick2_723(6464, 1200), 3);
    add_background_object(create_aquabrick1_693(6336, 1216), 3);
    add_background_object(create_aquabrick1_693(6400, 1216), 3);
    add_background_object(create_aquabrick2_723(6336, 1200), 3);
    add_background_object(create_aquabrick2_723(6400, 1200), 3);
    add_background_object(create_aquabrick1_693(6528, 1216), 3);
    add_background_object(create_aquabrick1_693(6720, 1216), 3);
    add_background_object(create_aquabrick2_723(6528, 1200), 3);
    add_background_object(create_aquabrick2_723(6720, 1200), 3);
    add_background_object(create_aquabrick1_693(6592, 1216), 3);
    add_background_object(create_aquabrick1_693(6656, 1216), 3);
    add_background_object(create_aquabrick2_723(6592, 1200), 3);
    add_background_object(create_aquabrick2_723(6656, 1200), 3);
    add_background_object(create_aquabrick1_693(6784, 1216), 3);
    add_background_object(create_aquabrick2_723(6784, 1200), 3);
    add_background_object(create_aquabrick3_708(6016, 1824), 3);
    add_background_object(create_aquabrick3_708(6144, 1824), 3);
    add_background_object(create_aquabrick3_708(6272, 1824), 3);
    add_background_object(create_aquabrick3_708(6400, 1824), 3);
    add_background_object(create_aquabrick3_708(6528, 1824), 3);
    add_background_object(create_aquabrick3_708(6656, 1824), 3);
    add_background_object(create_aquabrick3_708(6784, 1824), 3);
    add_background_object(create_aquabrick3_708(6912, 1824), 3);
    add_background_object(create_aquabrick3_708(5760, 1792), 3);
    add_background_object(create_aquabrick3_708(5760, 1856), 3);
    add_background_object(create_aquabrick3_708(5888, 1792), 3);
    add_background_object(create_aquabrick3_708(5888, 1856), 3);
    add_background_object(create_aquabrick2_723(6848, 1200), 3);
    add_background_object(create_aquabrick1_693(6848, 1216), 3);
    add_background_object(create_aquabrick2_723(6912, 1200), 3);
    add_background_object(create_aquabrick1_693(6912, 1216), 3);
    add_background_object(create_aquabrick1_693(6912, 1088), 3);
    add_background_object(create_aquabrick16_701(6040, 1104), 3);
    add_background_object(create_aquabrick15_702(6832, 1104), 3);
    add_background_object(create_aquabrick1_693(6944, 1104), 3);
    add_background_object(create_aquabrick1_693(6880, 1104), 3);
    add_background_object(create_aquabrick1_693(6976, 1216), 3);
    add_background_object(create_aquabrick2_723(6976, 1200), 3);
    add_background_object(create_aquabrick31_806(7104, 1008), 3);
    add_background_object(create_aquabrick3_708(6976, 896), 3);
    add_background_object(create_aquabrick3_708(6976, 960), 3);
    add_background_object(create_aquabrick3_708(6976, 832), 3);
    add_background_object(create_aquabrick3_708(6976, 768), 3);
    add_background_object(create_aquabrick27_797(7232, 608), 3);
    add_background_object(create_aquabrick1_693(7040, 1104), 3);
    add_background_object(create_aquabrick3_708(6976, 1024), 3);
    add_background_object(create_aquabrick1_693(6976, 1088), 3);
    add_background_object(create_aquabrick1_693(7040, 1088), 3);
    add_background_object(create_aquabrick3_708(7040, 1312), 3);
    add_background_object(create_aquabrick3_708(7040, 1248), 3);
    add_background_object(create_aquabrick3_708(7040, 1376), 3);
    add_background_object(create_aquabrick3_708(7040, 1440), 3);
    add_background_object(create_aquabrick3_708(7040, 1504), 3);
    add_background_object(create_aquabrick3_708(7040, 1568), 3);
    add_background_object(create_aquabrick3_708(7040, 1632), 3);
    add_background_object(create_aquabrick3_708(7040, 1696), 3);
    add_background_object(create_aquabrick3_708(7040, 1760), 3);
    add_background_object(create_aquabrick3_708(7040, 1824), 3);
    add_background_object(create_aquabrick2_723(7040, 1200), 3);
    add_background_object(create_aquabrick1_693(7040, 1216), 3);
    add_background_object(create_aquabrick1_693(7104, 1216), 3);
    add_background_object(create_aquabrick2_723(7104, 1200), 3);
    add_background_object(create_aquabrick29_805(7104, 1008), 3);
    add_background_object(create_aquabrick3_708(7168, 1312), 3);
    add_background_object(create_aquabrick3_708(7168, 1248), 3);
    add_background_object(create_aquabrick3_708(7168, 1376), 3);
    add_background_object(create_aquabrick3_708(7168, 1440), 3);
    add_background_object(create_aquabrick3_708(7168, 1504), 3);
    add_background_object(create_aquabrick3_708(7168, 1568), 3);
    add_background_object(create_aquabrick3_708(7168, 1632), 3);
    add_background_object(create_aquabrick3_708(7168, 1696), 3);
    add_background_object(create_aquabrick3_708(7168, 1760), 3);
    add_background_object(create_aquabrick3_708(7168, 1824), 3);
    add_background_object(create_aquabrick3_708(7296, 1312), 3);
    add_background_object(create_aquabrick3_708(7296, 1248), 3);
    add_background_object(create_aquabrick3_708(7296, 1376), 3);
    add_background_object(create_aquabrick3_708(7296, 1440), 3);
    add_background_object(create_aquabrick3_708(7296, 1504), 3);
    add_background_object(create_aquabrick3_708(7296, 1568), 3);
    add_background_object(create_aquabrick3_708(7296, 1632), 3);
    add_background_object(create_aquabrick3_708(7296, 1696), 3);
    add_background_object(create_aquabrick3_708(7296, 1760), 3);
    add_background_object(create_aquabrick3_708(7296, 1824), 3);
    add_background_object(create_aquabrick3_708(7296, 1184), 3);
    add_background_object(create_aquabrick21_700(7296, 1056), 3);
    add_background_object(create_aquabrick21_700(7296, 928), 3);
    add_background_object(create_aquabrick21_700(7296, 800), 3);
    add_background_object(create_aquabrick22_743(7296, 672), 3);
    add_background_object(create_aquabrick5_699(7104, 768), 3);
    add_background_object(create_aquabrick5_699(7104, 640), 3);
    add_background_object(create_aquabrick3_708(6976, 704), 3);
    add_background_object(create_aquabrick3_708(6976, 640), 3);
    add_background_object(create_aquabrick5_699(7104, 576), 3);
    add_background_object(create_aquabrick1_693(7232, 576), 3);
    add_background_object(create_aquabrick3_708(6976, 576), 3);
    add_background_object(create_aquabrick1_693(7296, 576), 3);
    add_background_object(create_aquabrick1_693(7360, 576), 3);
    add_background_object(create_aquabrick3_708(6976, 512), 3);
    add_background_object(create_aquabrick3_708(7104, 512), 3);
    add_background_object(create_aquabrick3_708(7232, 512), 3);
    add_background_object(create_aquabrick3_708(7360, 512), 3);
    add_background_object(create_aquabrick3_708(6976, 448), 3);
    add_background_object(create_aquabrick3_708(7104, 448), 3);
    add_background_object(create_aquabrick3_708(7232, 448), 3);
    add_background_object(create_aquabrick3_708(7360, 448), 3);
    add_background_object(create_aquabrick1_693(7424, 576), 3);
    add_background_object(create_aquabrick3_708(7424, 704), 3);
    add_background_object(create_aquabrick1_693(7424, 672), 3);
    add_background_object(create_aquabrick1_693(7488, 672), 3);
    add_background_object(create_aquabrick23_744(7552, 672), 3);
    add_background_object(create_aquabrick1_693(7488, 576), 3);
    add_background_object(create_aquabrick1_693(7552, 576), 3);
    add_background_object(create_aquabrick1_693(7616, 576), 3);
    add_background_object(create_aquabrick3_708(7488, 512), 3);
    add_background_object(create_aquabrick3_708(7616, 512), 3);
    add_background_object(create_aquabrick3_708(7488, 448), 3);
    add_background_object(create_aquabrick3_708(7616, 448), 3);
    add_background_object(create_aquabrick1_693(7680, 576), 3);
    add_background_object(create_aquabrick26_803(7552, 608), 3);
    add_background_object(create_aquabrick21_700(7744, 576), 3);
    add_background_object(create_aquabrick21_700(7744, 672), 3);
    add_background_object(create_aquabrick3_708(7744, 512), 3);
    add_background_object(create_aquabrick3_708(7744, 448), 3);
    add_background_object(create_aquabrick3_708(6976, 384), 3);
    add_background_object(create_aquabrick3_708(7104, 384), 3);
    add_background_object(create_aquabrick3_708(7232, 384), 3);
    add_background_object(create_aquabrick3_708(7360, 384), 3);
    add_background_object(create_aquabrick3_708(7488, 384), 3);
    add_background_object(create_aquabrick3_708(7616, 384), 3);
    add_background_object(create_aquabrick3_708(7744, 384), 3);
    add_background_object(create_aquabrick3_708(6976, 320), 3);
    add_background_object(create_aquabrick3_708(7104, 320), 3);
    add_background_object(create_aquabrick3_708(7232, 320), 3);
    add_background_object(create_aquabrick3_708(7360, 320), 3);
    add_background_object(create_aquabrick3_708(7488, 320), 3);
    add_background_object(create_aquabrick3_708(7616, 320), 3);
    add_background_object(create_aquabrick3_708(7744, 320), 3);
    add_background_object(create_aquabrick3_708(7424, 768), 3);
    add_background_object(create_aquabrick3_708(7424, 832), 3);
    add_background_object(create_aquabrick3_708(7424, 896), 3);
    add_background_object(create_aquabrick3_708(7424, 1152), 3);
    add_background_object(create_aquabrick3_708(7424, 1216), 3);
    add_background_object(create_aquabrick3_708(7424, 1280), 3);
    add_background_object(create_aquabrick3_708(7424, 1344), 3);
    add_background_object(create_aquabrick3_708(7424, 1408), 3);
    add_background_object(create_aquabrick3_708(7424, 1472), 3);
    add_background_object(create_aquabrick3_708(7424, 1536), 3);
    add_background_object(create_aquabrick3_708(7424, 1600), 3);
    add_background_object(create_aquabrick3_708(7424, 1664), 3);
    add_background_object(create_aquabrick3_708(7424, 1728), 3);
    add_background_object(create_aquabrick3_708(7424, 1792), 3);
    add_background_object(create_aquabrick3_708(7424, 1856), 3);
    add_background_object(create_aquabrick5_699(7552, 800), 3);
    add_background_object(create_aquabrick21_700(7744, 800), 3);
    add_background_object(create_aquabrick5_699(7424, 928), 3);
    add_background_object(create_aquabrick1_693(7552, 928), 3);
    add_background_object(create_aquabrick1_693(7616, 928), 3);
    add_background_object(create_aquabrick1_693(7744, 928), 3);
    add_background_object(create_aquabrick1_693(7808, 928), 3);
    add_background_object(create_watervent_742(6752, 704), 3);
    add_background_object(create_aquabrick14_710(6800, 640), 3);
    add_background_object(create_aquabrick4_724(6744, 640), 3);
    add_background_object(create_watervent_742(6368, 832), 3);
    add_background_object(create_aquabrick14_710(6416, 768), 3);
    add_background_object(create_aquabrick4_724(6360, 768), 3);
    add_background_object(create_watervent_742(6368, 960), 3);
    add_background_object(create_aquabrick14_710(6416, 896), 3);
    add_background_object(create_aquabrick4_724(6360, 896), 3);
    add_background_object(create_watervent_742(6048, 832), 3);
    add_background_object(create_aquabrick14_710(6096, 768), 3);
    add_background_object(create_aquabrick4_724(6040, 768), 3);
    add_background_object(create_watervent_742(6048, 960), 3);
    add_background_object(create_aquabrick14_710(6096, 896), 3);
    add_background_object(create_aquabrick4_724(6040, 896), 3);
    add_background_object(create_aquabrick5_699(7424, 1056), 3);
    add_background_object(create_aquabrick4_724(7544, 960), 3);
    add_background_object(create_aquabrick4_724(7544, 1024), 3);
    add_background_object(create_aquabrick4_724(7544, 1088), 3);
    add_background_object(create_aquabrick1_693(7552, 1152), 3);
    add_background_object(create_aquabrick1_693(7616, 1152), 3);
    add_background_object(create_aquabrick2_723(7552, 1136), 3);
    add_background_object(create_aquabrick1_693(7680, 1152), 3);
    add_background_object(create_aquabrick1_693(7744, 1152), 3);
    add_background_object(create_aquabrick1_693(7808, 1152), 3);
    add_background_object(create_aquabrick2_723(7616, 1136), 3);
    add_background_object(create_aquabrick2_723(7744, 1136), 3);
    add_background_object(create_aquabrick2_723(7808, 1136), 3);
    add_background_object(create_aquabrick2_723(7680, 1136), 3);
    add_background_object(create_watervent_742(7680, 1136), 3);
    add_background_object(create_aquabrick3_708(7552, 1184), 3);
    add_background_object(create_aquabrick3_708(7680, 1184), 3);
    add_background_object(create_aquabrick3_708(7552, 1248), 3);
    add_background_object(create_aquabrick3_708(7680, 1248), 3);
    add_background_object(create_aquabrick3_708(7552, 1312), 3);
    add_background_object(create_aquabrick3_708(7680, 1312), 3);
    add_background_object(create_aquabrick3_708(7552, 1376), 3);
    add_background_object(create_aquabrick3_708(7680, 1376), 3);
    add_background_object(create_atsewerpipe4_717(7648, 960), 3);
    add_background_object(create_atsewerpipe5_737(7616, 976), 3);
    add_background_object(create_atsewerpipe6_689(7616, 1008), 3);
    add_background_object(create_atsewerpipe4_717(7600, 1040), 3);
    add_background_object(create_atsewerpipe3_735(7568, 1056), 3);
    add_background_object(create_atsewerpipe2_734(7584, 992), 3);
    add_background_object(create_atsewerpipe6_689(7584, 960), 3);
    add_background_object(create_atsewerpipe3_735(7632, 1008), 3);
    add_background_object(create_atsewerpipe3_735(7664, 1008), 3);
    add_background_object(create_atsewerpipe3_735(7696, 1008), 3);
    add_background_object(create_atsewerpipe3_735(7728, 1008), 3);
    add_background_object(create_atsewerpipe4_717(7760, 992), 3);
    add_background_object(create_atsewerpipe6_689(7776, 960), 3);
    add_background_object(create_atsewerpipe2_734(7744, 960), 3);
    add_background_object(create_atsewerpipe3_735(7792, 976), 3);
    add_background_object(create_sewerpipe12_812(8144, 576), 3);
    add_background_object(create_sewerpipe13_813(8688, 576), 3);
    add_background_object(create_atsewerpipe4_717(7824, 960), 3);
    add_background_object(create_aquabrick1_693(7872, 1152), 3);
    add_background_object(create_aquabrick2_723(7872, 1136), 3);
    add_background_object(create_aquabrick3_708(7808, 1184), 3);
    add_background_object(create_aquabrick3_708(7808, 1248), 3);
    add_background_object(create_aquabrick3_708(7808, 1312), 3);
    add_background_object(create_aquabrick3_708(7808, 1376), 3);
    add_background_object(create_aquabrick1_693(7936, 1152), 3);
    add_background_object(create_aquabrick2_723(7936, 1136), 3);
    add_background_object(create_aquabrick1_693(8000, 1152), 3);
    add_background_object(create_aquabrick2_723(8000, 1136), 3);
    add_background_object(create_aquabrick3_708(7936, 1184), 3);
    add_background_object(create_aquabrick3_708(7936, 1248), 3);
    add_background_object(create_aquabrick3_708(7936, 1312), 3);
    add_background_object(create_aquabrick3_708(7936, 1376), 3);
    add_background_object(create_aquabrick1_693(8128, 1088), 3);
    add_background_object(create_aquabrick2_723(8128, 1072), 3);
    add_background_object(create_aquabrick3_708(8064, 1184), 3);
    add_background_object(create_aquabrick3_708(8064, 1248), 3);
    add_background_object(create_aquabrick3_708(8064, 1312), 3);
    add_background_object(create_aquabrick3_708(8064, 1376), 3);
    add_background_object(create_aquabrick1_693(8064, 1152), 3);
    add_background_object(create_aquabrick13_729(8112, 1072), 3);
    add_background_object(create_aquabrick14_710(8112, 1088), 3);
    add_background_object(create_aquabrick2_723(8064, 1136), 3);
    add_background_object(create_aquabrick3_708(8192, 1248), 3);
    add_background_object(create_aquabrick3_708(8192, 1312), 3);
    add_background_object(create_aquabrick3_708(8192, 1376), 3);
    add_background_object(create_aquabrick1_693(8256, 1088), 3);
    add_background_object(create_aquabrick2_723(8192, 1072), 3);
    add_background_object(create_aquabrick2_723(8256, 1072), 3);
    add_background_object(create_aquabrick1_693(7872, 928), 3);
    add_background_object(create_aquabrick1_693(7936, 928), 3);
    add_background_object(create_aquabrick3_708(7872, 864), 3);
    add_background_object(create_aquabrick3_708(7872, 800), 3);
    add_background_object(create_aquabrick3_708(7872, 736), 3);
    add_background_object(create_aquabrick3_708(7872, 672), 3);
    add_background_object(create_aquabrick3_708(7872, 608), 3);
    add_background_object(create_aquabrick3_708(7872, 544), 3);
    add_background_object(create_aquabrick3_708(7872, 480), 3);
    add_background_object(create_aquabrick3_708(7872, 416), 3);
    add_background_object(create_aquabrick3_708(7872, 352), 3);
    add_background_object(create_aquabrick3_708(7872, 288), 3);
    add_background_object(create_aquabrick3_708(6976, 256), 3);
    add_background_object(create_aquabrick3_708(7104, 256), 3);
    add_background_object(create_aquabrick3_708(7232, 256), 3);
    add_background_object(create_aquabrick3_708(7360, 256), 3);
    add_background_object(create_aquabrick3_708(7488, 256), 3);
    add_background_object(create_aquabrick3_708(7616, 256), 3);
    add_background_object(create_aquabrick3_708(7744, 256), 3);
    add_background_object(create_aqualargepipe17_814(8616, 1056), 3);
    add_background_object(create_aqualargepipe13_815(8424, 984), 3);
    add_background_object(create_aqualargepipe16_816(8456, 952), 3);
    add_background_object(create_aqualargepipe15_794(8608, 784), 3);
    add_background_object(create_aqualargepipe4_793(8752, 784), 3);
    add_background_object(create_aquabrick21_700(8832, 672), 3);
    add_background_object(create_aquabrick14_710(8816, 768), 3);
    add_background_object(create_aquabrick14_710(8816, 704), 3);
    add_background_object(create_aquabrick21_700(8832, 544), 3);
    add_background_object(create_aquabrick14_710(8816, 640), 3);
    add_background_object(create_aquabrick14_710(8816, 576), 3);
    add_background_object(create_switchbase_810(8800, 736), 3);
    add_background_object(create_aquabrick6_726(8320, 1072), 3);
    add_background_object(create_aquabrick4_724(8312, 1088), 3);
    add_background_object(create_aquabrick4_724(8312, 1152), 3);
    add_background_object(create_aquabrick1_693(8320, 1216), 3);
    add_background_object(create_aquabrick1_693(8384, 1216), 3);
    add_background_object(create_aquabrick2_723(8320, 1200), 3);
    add_background_object(create_aquabrick2_723(8384, 1200), 3);
    add_background_object(create_aquabrick2_723(8832, 1104), 3);
    add_background_object(create_aquabrick2_723(8768, 1104), 3);
    add_background_object(create_aquabrick13_729(8752, 1104), 3);
    add_background_object(create_aquabrick1_693(8768, 1120), 3);
    add_background_object(create_aquabrick1_693(8832, 1120), 3);
    add_background_object(create_aquabrick5_699(8320, 1248), 3);
    add_background_object(create_aquabrick1_693(8768, 1152), 3);
    add_background_object(create_aquabrick1_693(8832, 1152), 3);
    add_background_object(create_aquabrick14_710(8752, 1120), 3);
    add_background_object(create_aqualargepipe14_795(8336, 1024), 3);
    add_background_object(create_aquabrick6_726(8448, 1200), 3);
    add_background_object(create_aquabrick4_724(8440, 1216), 3);
    add_background_object(create_aquabrick4_724(8440, 1280), 3);
    add_background_object(create_aquabrick5_699(8320, 1376), 3);
    add_background_object(create_aquabrick4_724(8440, 1344), 3);
    add_background_object(create_aquabrick3_708(8192, 1440), 3);
    add_background_object(create_aquabrick4_724(8440, 1408), 3);
    add_background_object(create_aquabrick1_693(8448, 1472), 3);
    add_background_object(create_aquabrick1_693(8512, 1472), 3);
    add_background_object(create_aquabrick1_693(8576, 1472), 3);
    add_background_object(create_aquabrick2_723(8448, 1456), 3);
    add_background_object(create_aquabrick2_723(8512, 1456), 3);
    add_background_object(create_aquabrick2_723(8576, 1456), 3);
    add_background_object(create_aquabrick3_708(8192, 1504), 3);
    add_background_object(create_aquabrick1_693(8640, 1472), 3);
    add_background_object(create_aquabrick2_723(8640, 1456), 3);
    add_background_object(create_aquabrick3_708(8192, 1568), 3);
    add_background_object(create_aquabrick1_693(8832, 1504), 3);
    add_background_object(create_aquabrick2_723(8832, 1488), 3);
    add_background_object(create_aquabrick1_693(8896, 1504), 3);
    add_background_object(create_aquabrick2_723(8896, 1488), 3);
    add_background_object(create_aquabrick3_708(8704, 1600), 3);
    add_background_object(create_aquabrick1_693(8768, 1184), 3);
    add_background_object(create_aquabrick1_693(8832, 1184), 3);
    add_background_object(create_aquabrick15_702(8752, 1184), 3);
    add_background_object(create_aquabrick1_693(8896, 800), 3);
    add_background_object(create_aquabrick15_702(8816, 832), 3);
    add_background_object(create_aquabrick1_693(8704, 544), 3);
    add_background_object(create_aquabrick1_693(8768, 544), 3);
    add_background_object(create_aquabrick1_693(8896, 832), 3);
    add_background_object(create_aquabrick3_708(8832, 480), 3);
    add_background_object(create_aquabrick3_708(8704, 480), 3);
    add_background_object(create_aquabrick3_708(8832, 416), 3);
    add_background_object(create_aquabrick3_708(8704, 416), 3);
    add_background_object(create_aquabrick1_693(8576, 544), 3);
    add_background_object(create_aquabrick1_693(8640, 544), 3);
    add_background_object(create_aquabrick3_708(8576, 480), 3);
    add_background_object(create_aquabrick3_708(8576, 416), 3);
    add_background_object(create_aquabrick1_693(8448, 544), 3);
    add_background_object(create_aquabrick1_693(8512, 544), 3);
    add_background_object(create_aquabrick3_708(8448, 480), 3);
    add_background_object(create_aquabrick3_708(8448, 416), 3);
    add_background_object(create_aquabrick1_693(8320, 544), 3);
    add_background_object(create_aquabrick1_693(8384, 544), 3);
    add_background_object(create_aquabrick3_708(8320, 480), 3);
    add_background_object(create_aquabrick3_708(8320, 416), 3);
    add_background_object(create_aquabrick1_693(8192, 544), 3);
    add_background_object(create_aquabrick1_693(8256, 544), 3);
    add_background_object(create_aquabrick3_708(8192, 480), 3);
    add_background_object(create_aquabrick3_708(8192, 416), 3);
    add_background_object(create_aquabrick1_693(8000, 928), 3);
    add_background_object(create_aquabrick1_693(8064, 928), 3);
    add_background_object(create_aquabrick5_699(8000, 800), 3);
    add_background_object(create_aquabrick5_699(8000, 672), 3);
    add_background_object(create_aquabrick4_724(8120, 704), 3);
    add_background_object(create_aquabrick4_724(8120, 768), 3);
    add_background_object(create_aquabrick5_699(8000, 544), 3);
    add_background_object(create_aquabrick4_724(8120, 640), 3);
    add_background_object(create_aquabrick6_726(8896, 1104), 3);
    add_background_object(create_aquabrick4_724(8888, 1120), 3);
    add_background_object(create_aquabrick16_701(8888, 1184), 3);
    add_background_object(create_aquabrick2_723(9088, 1104), 3);
    add_background_object(create_aquabrick2_723(9024, 1104), 3);
    add_background_object(create_aquabrick13_729(9008, 1104), 3);
    add_background_object(create_aquabrick1_693(9024, 1120), 3);
    add_background_object(create_aquabrick1_693(9088, 1120), 3);
    add_background_object(create_aquabrick1_693(9024, 1152), 3);
    add_background_object(create_aquabrick1_693(9088, 1152), 3);
    add_background_object(create_aquabrick14_710(9008, 1120), 3);
    add_background_object(create_aquabrick1_693(9024, 1184), 3);
    add_background_object(create_aquabrick1_693(9088, 1184), 3);
    add_background_object(create_aquabrick15_702(9008, 1184), 3);
    add_background_object(create_aquabrick6_726(9152, 1104), 3);
    add_background_object(create_aquabrick4_724(9144, 1120), 3);
    add_background_object(create_aquabrick16_701(9144, 1184), 3);
    add_background_object(create_aquabrick1_693(8960, 800), 3);
    add_background_object(create_aquabrick1_693(8960, 832), 3);
    add_background_object(create_aquabrick1_693(9024, 800), 3);
    add_background_object(create_aquabrick1_693(9024, 832), 3);
    add_background_object(create_aquabrick3_708(8960, 480), 3);
    add_background_object(create_aquabrick3_708(8960, 416), 3);
    add_background_object(create_aquabrick3_708(8960, 608), 3);
    add_background_object(create_aquabrick3_708(8960, 544), 3);
    add_background_object(create_aquabrick3_708(8960, 736), 3);
    add_background_object(create_aquabrick3_708(8960, 672), 3);
    add_background_object(create_aquabrick5_699(9088, 544), 3);
    add_background_object(create_aquabrick5_699(9088, 672), 3);
    add_background_object(create_aquabrick1_693(9088, 800), 3);
    add_background_object(create_aquabrick1_693(9088, 832), 3);
    add_background_object(create_aquabrick1_693(9152, 800), 3);
    add_background_object(create_aquabrick1_693(9152, 832), 3);
    add_background_object(create_aquabrick1_693(9216, 544), 3);
    add_background_object(create_aquabrick1_693(9280, 544), 3);
    add_background_object(create_aquabrick3_708(9088, 480), 3);
    add_background_object(create_aquabrick3_708(9088, 416), 3);
    add_background_object(create_aquabrick3_708(9216, 480), 3);
    add_background_object(create_aquabrick3_708(9216, 416), 3);
    add_background_object(create_aquabrick16_701(9208, 832), 3);
    add_background_object(create_aquabrick4_724(9208, 768), 3);
    add_background_object(create_aquabrick4_724(9208, 704), 3);
    add_background_object(create_aquabrick4_724(9208, 640), 3);
    add_background_object(create_aquabrick4_724(9208, 576), 3);
    add_background_object(create_aqualargepipe4_793(9216, 1104), 3);
    add_background_object(create_aquabrick1_693(9344, 544), 3);
    add_background_object(create_aquabrick1_693(9408, 544), 3);
    add_background_object(create_aquabrick3_708(9344, 480), 3);
    add_background_object(create_aquabrick3_708(9344, 416), 3);
    add_background_object(create_aquabrick1_693(9472, 544), 3);
    add_background_object(create_aquabrick1_693(9536, 544), 3);
    add_background_object(create_aquabrick3_708(9472, 480), 3);
    add_background_object(create_aquabrick3_708(9472, 416), 3);
    add_background_object(create_aquabrick1_693(9600, 544), 3);
    add_background_object(create_aquabrick1_693(9664, 544), 3);
    add_background_object(create_aquabrick3_708(9600, 480), 3);
    add_background_object(create_aquabrick3_708(9600, 416), 3);
    add_background_object(create_aquabrick3_708(8064, 480), 3);
    add_background_object(create_aquabrick3_708(8064, 416), 3);
    add_background_object(create_aquabrick1_693(8128, 544), 3);
    add_background_object(create_aquabrick4_724(8120, 576), 3);
    add_background_object(create_aquabrick3_708(7936, 480), 3);
    add_background_object(create_aquabrick3_708(7936, 416), 3);
    add_background_object(create_lightray1_676(4408, 640), 3);
    add_background_object(create_lightray2_683(4392, 672), 3);
    add_background_object(create_lightray1_676(4280, 640), 3);
    add_background_object(create_lightray2_683(4248, 704), 3);
    add_background_object(create_lightray1_676(4264, 672), 3);
    add_background_object(create_aquabrick1_693(8128, 928), 3);
    add_background_object(create_aquabrick1_693(8192, 928), 3);
    add_background_object(create_aquabrick1_693(8192, 896), 3);
    add_background_object(create_aquabrick1_693(8256, 928), 3);
    add_background_object(create_aquabrick16_701(8312, 928), 3);
    add_background_object(create_aquabrick11_705(8128, 896), 3);
    add_background_object(create_aquabrick11_705(8256, 896), 3);
    add_background_object(create_aquabrick1_693(8128, 864), 3);
    add_background_object(create_aquabrick16_701(8120, 832), 3);
    add_background_object(create_aquabrick11_705(8192, 864), 3);
    add_background_object(create_aquabrick1_693(8256, 864), 3);
    add_background_object(create_aquabrick6_726(8320, 848), 3);
    add_background_object(create_aquabrick4_724(8312, 864), 3);
    add_background_object(create_aquabrick11_705(8800, 1136), 3);
    add_background_object(create_aquabrick11_705(9056, 1136), 3);
    add_background_object(create_aquabrick2_723(8528, 688), 3);
    add_background_object(create_aquabrick2_723(8336, 688), 3);
    add_background_object(create_aquabrick13_729(8320, 688), 3);
    add_background_object(create_aquabrick6_726(8592, 688), 3);
    add_background_object(create_aquabrick2_723(8400, 688), 3);
    add_background_object(create_aquabrick1_693(8336, 704), 3);
    add_background_object(create_aquabrick1_693(8400, 704), 3);
    add_background_object(create_aquabrick1_693(8528, 704), 3);
    add_background_object(create_aquabrick16_701(8584, 704), 3);
    add_background_object(create_aquabrick15_702(8320, 704), 3);
    add_background_object(create_aquabrick2_723(8464, 688), 3);
    add_background_object(create_aquabrick1_693(8464, 704), 3);
    add_background_object(create_atsewerpipe6_689(8144, 1040), 3);
    add_background_object(create_atsewerpipe6_689(8144, 1008), 3);
    add_background_object(create_atsewerpipe6_689(8144, 976), 3);
    add_background_object(create_atsewerpipe6_689(8144, 960), 3);
    add_background_object(create_atsewerpipe6_689(8288, 960), 3);
    add_background_object(create_atsewerpipe6_689(8288, 992), 3);
    add_background_object(create_atsewerpipe6_689(8288, 1024), 3);
    add_background_object(create_atsewerpipe6_689(8288, 1040), 3);
    add_background_object(create_atsewerpipe6_689(8320, 656), 3);
    add_background_object(create_atsewerpipe6_689(8320, 624), 3);
    add_background_object(create_atsewerpipe6_689(8320, 592), 3);
    add_background_object(create_atsewerpipe6_689(8320, 576), 3);
    add_background_object(create_atsewerpipe6_689(8592, 576), 3);
    add_background_object(create_atsewerpipe6_689(8592, 608), 3);
    add_background_object(create_atsewerpipe6_689(8592, 640), 3);
    add_background_object(create_atsewerpipe6_689(8592, 656), 3);
    add_background_object(create_aquabrick1_693(8960, 1504), 3);
    add_background_object(create_aquabrick2_723(8960, 1488), 3);
    add_background_object(create_aquabrick1_693(9024, 1504), 3);
    add_background_object(create_aquabrick2_723(9024, 1488), 3);
    add_background_object(create_aquabrick3_708(8960, 1536), 3);
    add_background_object(create_aquabrick3_708(8960, 1600), 3);
    add_background_object(create_aqualargepipe17_814(9560, 1088), 3);
    add_background_object(create_aqualargepipe13_815(9368, 1016), 3);
    add_background_object(create_aqualargepipe16_816(9400, 984), 3);
    add_background_object(create_aqualargepipe15_794(9552, 816), 3);
    add_background_object(create_aqualargepipe4_793(9696, 816), 3);
    add_background_object(create_aqualargepipe14_795(9280, 1056), 3);
    add_background_object(create_aquabrick2_723(9792, 1136), 3);
    add_background_object(create_aquabrick1_693(9792, 1152), 3);
    add_background_object(create_aquabrick1_693(9856, 1152), 3);
    add_background_object(create_aquabrick21_700(9792, 1184), 3);
    add_background_object(create_aquabrick13_729(9776, 1136), 3);
    add_background_object(create_aquabrick14_710(9776, 1152), 3);
    add_background_object(create_aquabrick14_710(9776, 1216), 3);
    add_background_object(create_aquabrick21_700(9920, 1056), 3);
    add_background_object(create_aquabrick21_700(9920, 928), 3);
    add_background_object(create_aquabrick21_700(9920, 800), 3);
    add_background_object(create_aquabrick21_700(9920, 736), 3);
    add_background_object(create_aquabrick3_708(9920, 1184), 3);
    add_background_object(create_aquabrick3_708(9920, 1248), 3);
    add_background_object(create_aquabrick15_702(9776, 1280), 3);
    add_background_object(create_aquabrick14_710(9904, 1088), 3);
    add_background_object(create_aquabrick2_723(9856, 1136), 3);
    add_background_object(create_aquabrick14_710(9904, 1024), 3);
    add_background_object(create_aquabrick14_710(9904, 960), 3);
    add_background_object(create_aquabrick14_710(9904, 896), 3);
    add_background_object(create_aquabrick14_710(9904, 832), 3);
    add_background_object(create_aquabrick14_710(9904, 768), 3);
    add_background_object(create_aquabrick1_693(9920, 704), 3);
    add_background_object(create_aquabrick1_693(9984, 704), 3);
    add_background_object(create_aquabrick14_710(9904, 704), 3);
    add_background_object(create_aquabrick2_723(9984, 688), 3);
    add_background_object(create_aquabrick2_723(9920, 688), 3);
    add_background_object(create_aquabrick13_729(9904, 688), 3);
    add_background_object(create_aquabrick3_708(8832, 352), 3);
    add_background_object(create_aquabrick3_708(8704, 352), 3);
    add_background_object(create_aquabrick3_708(8576, 352), 3);
    add_background_object(create_aquabrick3_708(8448, 352), 3);
    add_background_object(create_aquabrick3_708(8320, 352), 3);
    add_background_object(create_aquabrick3_708(8192, 352), 3);
    add_background_object(create_aquabrick3_708(8960, 352), 3);
    add_background_object(create_aquabrick3_708(9088, 352), 3);
    add_background_object(create_aquabrick3_708(9216, 352), 3);
    add_background_object(create_aquabrick3_708(9344, 352), 3);
    add_background_object(create_aquabrick3_708(9472, 352), 3);
    add_background_object(create_aquabrick3_708(9600, 352), 3);
    add_background_object(create_aquabrick3_708(8064, 352), 3);
    add_background_object(create_aquabrick3_708(7936, 352), 3);
    add_background_object(create_aquabrick3_708(8832, 288), 3);
    add_background_object(create_aquabrick3_708(8704, 288), 3);
    add_background_object(create_aquabrick3_708(8576, 288), 3);
    add_background_object(create_aquabrick3_708(8448, 288), 3);
    add_background_object(create_aquabrick3_708(8320, 288), 3);
    add_background_object(create_aquabrick3_708(8192, 288), 3);
    add_background_object(create_aquabrick3_708(8960, 288), 3);
    add_background_object(create_aquabrick3_708(9088, 288), 3);
    add_background_object(create_aquabrick3_708(9216, 288), 3);
    add_background_object(create_aquabrick3_708(9344, 288), 3);
    add_background_object(create_aquabrick3_708(9472, 288), 3);
    add_background_object(create_aquabrick3_708(9600, 288), 3);
    add_background_object(create_aquabrick3_708(8064, 288), 3);
    add_background_object(create_aquabrick3_708(7936, 288), 3);
    add_background_object(create_aquabrick1_693(9728, 544), 3);
    add_background_object(create_aquabrick1_693(9792, 544), 3);
    add_background_object(create_aquabrick3_708(9728, 480), 3);
    add_background_object(create_aquabrick3_708(9728, 416), 3);
    add_background_object(create_aquabrick1_693(9856, 544), 3);
    add_background_object(create_aquabrick1_693(9920, 544), 3);
    add_background_object(create_aquabrick3_708(9856, 480), 3);
    add_background_object(create_aquabrick3_708(9856, 416), 3);
    add_background_object(create_aquabrick3_708(9728, 352), 3);
    add_background_object(create_aquabrick3_708(9856, 352), 3);
    add_background_object(create_aquabrick3_708(9728, 288), 3);
    add_background_object(create_aquabrick3_708(9856, 288), 3);
    add_background_object(create_aquabrick1_693(9088, 1504), 3);
    add_background_object(create_aquabrick1_693(9152, 1504), 3);
    add_background_object(create_aquabrick1_693(9216, 1440), 3);
    add_background_object(create_aquabrick2_723(9088, 1488), 3);
    add_background_object(create_aquabrick2_723(9216, 1424), 3);
    add_background_object(create_aquabrick3_708(9088, 1536), 3);
    add_background_object(create_aquabrick1_693(9280, 1440), 3);
    add_background_object(create_aquabrick2_723(9280, 1424), 3);
    add_background_object(create_aquabrick3_708(9088, 1600), 3);
    add_background_object(create_aquabrick3_708(9216, 1536), 3);
    add_background_object(create_aquabrick1_693(9344, 1472), 3);
    add_background_object(create_aquabrick1_693(9408, 1472), 3);
    add_background_object(create_aquabrick2_723(9408, 1456), 3);
    add_background_object(create_aquabrick3_708(9344, 1504), 3);
    add_background_object(create_aquabrick3_708(9344, 1568), 3);
    add_background_object(create_aquabrick1_693(9792, 1312), 3);
    add_background_object(create_aquabrick15_702(9776, 1312), 3);
    add_background_object(create_aquabrick3_708(8064, 1440), 3);
    add_background_object(create_aquabrick3_708(8064, 1504), 3);
    add_background_object(create_aquabrick3_708(8064, 1568), 3);
    add_background_object(create_aquabrick3_708(8192, 1632), 3);
    add_background_object(create_aquabrick3_708(8320, 1632), 3);
    add_background_object(create_aquabrick3_708(8448, 1632), 3);
    add_background_object(create_aquabrick3_708(8576, 1632), 3);
    add_background_object(create_aquabrick3_708(8192, 1696), 3);
    add_background_object(create_aquabrick3_708(8320, 1696), 3);
    add_background_object(create_aquabrick3_708(8448, 1696), 3);
    add_background_object(create_aquabrick3_708(8576, 1696), 3);
    add_background_object(create_aquabrick3_708(8704, 1664), 3);
    add_background_object(create_aquabrick3_708(8704, 1728), 3);
    add_background_object(create_aquabrick3_708(8960, 1664), 3);
    add_background_object(create_aquabrick3_708(8960, 1728), 3);
    add_background_object(create_aquabrick3_708(9088, 1664), 3);
    add_background_object(create_aquabrick3_708(9216, 1600), 3);
    add_background_object(create_aquabrick3_708(9088, 1728), 3);
    add_background_object(create_aquabrick3_708(9216, 1664), 3);
    add_background_object(create_aquabrick3_708(9344, 1632), 3);
    add_background_object(create_aquabrick3_708(9344, 1696), 3);
    add_background_object(create_aquabrick3_708(8064, 1632), 3);
    add_background_object(create_aquabrick3_708(8064, 1696), 3);
    add_background_object(create_aquabrick1_693(9472, 1472), 3);
    add_background_object(create_aquabrick2_723(9472, 1456), 3);
    add_background_object(create_aquabrick1_693(9536, 1472), 3);
    add_background_object(create_aquabrick2_723(9536, 1456), 3);
    add_background_object(create_aquabrick3_708(9472, 1504), 3);
    add_background_object(create_aquabrick3_708(9472, 1568), 3);
    add_background_object(create_aquabrick1_693(9600, 1472), 3);
    add_background_object(create_aquabrick2_723(9600, 1456), 3);
    add_background_object(create_aquabrick1_693(9664, 1472), 3);
    add_background_object(create_aquabrick2_723(9664, 1456), 3);
    add_background_object(create_aquabrick3_708(9600, 1504), 3);
    add_background_object(create_aquabrick3_708(9600, 1568), 3);
    add_background_object(create_aquabrick3_708(9472, 1632), 3);
    add_background_object(create_aquabrick3_708(9472, 1696), 3);
    add_background_object(create_aquabrick3_708(9600, 1632), 3);
    add_background_object(create_aquabrick3_708(9600, 1696), 3);
    add_background_object(create_aquabrick1_693(9728, 1472), 3);
    add_background_object(create_aquabrick2_723(9728, 1456), 3);
    add_background_object(create_aquabrick1_693(9792, 1472), 3);
    add_background_object(create_aquabrick3_708(9728, 1504), 3);
    add_background_object(create_aquabrick3_708(9728, 1568), 3);
    add_background_object(create_aquabrick3_708(9856, 1504), 3);
    add_background_object(create_aquabrick3_708(9856, 1568), 3);
    add_background_object(create_aquabrick3_708(9728, 1632), 3);
    add_background_object(create_aquabrick3_708(9728, 1696), 3);
    add_background_object(create_aquabrick3_708(9856, 1632), 3);
    add_background_object(create_aquabrick3_708(9856, 1696), 3);
    add_background_object(create_switchbase_810(9888, 1088), 3);
    add_background_object(create_aqualargepipe4_793(9760, 816), 3);
    add_background_object(create_aqualargepipe4_793(9824, 816), 3);
    add_background_object(create_aqualargepipe4_793(9840, 816), 3);
    add_background_object(create_aquabrick3_708(8192, 1760), 3);
    add_background_object(create_aquabrick3_708(8320, 1760), 3);
    add_background_object(create_aquabrick3_708(8448, 1760), 3);
    add_background_object(create_aquabrick3_708(8576, 1760), 3);
    add_background_object(create_aquabrick3_708(8192, 1824), 3);
    add_background_object(create_aquabrick3_708(8320, 1824), 3);
    add_background_object(create_aquabrick3_708(8448, 1824), 3);
    add_background_object(create_aquabrick3_708(8576, 1824), 3);
    add_background_object(create_aquabrick3_708(8064, 1760), 3);
    add_background_object(create_aquabrick3_708(8064, 1824), 3);
    add_background_object(create_aquabrick3_708(8704, 1792), 3);
    add_background_object(create_aquabrick3_708(8704, 1856), 3);
    add_background_object(create_aquabrick3_708(8960, 1792), 3);
    add_background_object(create_aquabrick3_708(8960, 1856), 3);
    add_background_object(create_aquabrick3_708(9088, 1792), 3);
    add_background_object(create_aquabrick3_708(9088, 1856), 3);
    add_background_object(create_aquabrick1_693(8576, 1600), 3);
    add_background_object(create_aquabrick2_723(8576, 1584), 3);
    add_background_object(create_aquabrick1_693(8640, 1600), 3);
    add_background_object(create_aquabrick2_723(8640, 1584), 3);
    add_background_object(create_aquabrick1_693(8704, 1600), 3);
    add_background_object(create_aquabrick2_723(8704, 1584), 3);
    add_background_object(create_aquabrick1_693(8768, 1600), 3);
    add_background_object(create_aquabrick1_693(8448, 1600), 3);
    add_background_object(create_aquabrick1_693(8512, 1600), 3);
    add_background_object(create_aquabrick2_723(8512, 1584), 3);
    add_background_object(create_aquabrick5_699(8320, 1504), 3);
    add_background_object(create_aquabrick4_724(8440, 1504), 3);
    add_background_object(create_aquabrick16_701(8440, 1568), 3);
    add_background_object(create_aquabrick2_723(8448, 1584), 3);
    add_background_object(create_aquabrick6_726(8704, 1456), 3);
    add_background_object(create_aquabrick16_701(8696, 1472), 3);
    add_background_object(create_atsewerpipe6_689(8704, 1504), 3);
    add_background_object(create_atsewerpipe6_689(8704, 1552), 3);
    add_background_object(create_atsewerpipe6_689(8704, 1528), 3);
    add_background_object(create_aquabrick21_700(8832, 1536), 3);
    add_background_object(create_aquabrick3_708(8832, 1824), 3);
    add_background_object(create_aquabrick3_708(8832, 1760), 3);
    add_background_object(create_aquabrick3_708(8832, 1696), 3);
    add_background_object(create_aquabrick3_708(8832, 1632), 3);
    add_background_object(create_aquabrick13_729(8816, 1488), 3);
    add_background_object(create_aquabrick14_710(8816, 1504), 3);
    add_background_object(create_aquabrick15_702(8816, 1568), 3);
    add_background_object(create_aquabrick2_723(8768, 1584), 3);
    add_background_object(create_aquabrick3_708(9216, 1728), 3);
    add_background_object(create_aquabrick13_729(9200, 1424), 3);
    add_background_object(create_aquabrick1_693(9280, 1472), 3);
    add_background_object(create_aquabrick1_693(9216, 1472), 3);
    add_background_object(create_aquabrick14_710(9200, 1440), 3);
    add_background_object(create_aquabrick2_723(9152, 1488), 3);
    add_background_object(create_aquabrick6_726(9344, 1424), 3);
    add_background_object(create_aquabrick2_723(9344, 1456), 3);
    add_background_object(create_aquabrick3_708(10048, 1248), 3);
    add_background_object(create_aquabrick3_708(10176, 1248), 3);
    add_background_object(create_aquabrick3_708(10304, 1248), 3);
    add_background_object(create_aquabrick3_708(10048, 1184), 3);
    add_background_object(create_aquabrick3_708(10176, 1184), 3);
    add_background_object(create_aquabrick3_708(10304, 1184), 3);
    add_background_object(create_aquabrick5_699(9984, 736), 3);
    add_background_object(create_aquabrick5_699(9984, 864), 3);
    add_background_object(create_aquabrick1_693(10048, 704), 3);
    add_background_object(create_aquabrick2_723(10048, 688), 3);
    add_background_object(create_aquabrick3_708(10048, 1120), 3);
    add_background_object(create_aquabrick3_708(10176, 1120), 3);
    add_background_object(create_aquabrick3_708(10304, 1120), 3);
    add_background_object(create_aquabrick3_708(10048, 1056), 3);
    add_background_object(create_aquabrick3_708(10176, 1056), 3);
    add_background_object(create_aquabrick3_708(10304, 1056), 3);
    add_background_object(create_aquabrick3_708(10048, 992), 3);
    add_background_object(create_aquabrick6_726(10112, 688), 3);
    add_background_object(create_aquabrick4_724(10104, 704), 3);
    add_background_object(create_aquabrick4_724(10104, 768), 3);
    add_background_object(create_aquabrick4_724(10104, 832), 3);
    add_background_object(create_aquabrick4_724(10104, 896), 3);
    add_background_object(create_aquabrick3_708(10176, 992), 3);
    add_background_object(create_aquabrick3_708(10304, 992), 3);
    add_background_object(create_aquabrick3_708(10432, 992), 3);
    add_background_object(create_aquabrick3_708(10560, 992), 3);
    add_background_object(create_aquabrick1_693(10304, 960), 3);
    add_background_object(create_aquabrick2_723(10304, 944), 3);
    add_background_object(create_aquabrick6_726(10368, 944), 3);
    add_background_object(create_aquabrick16_701(10360, 960), 3);
    add_background_object(create_aquabrick2_723(10368, 976), 3);
    add_background_object(create_aquabrick1_693(9984, 544), 3);
    add_background_object(create_aquabrick1_693(10048, 544), 3);
    add_background_object(create_aquabrick3_708(9984, 480), 3);
    add_background_object(create_aquabrick3_708(9984, 416), 3);
    add_background_object(create_aquabrick3_708(9984, 352), 3);
    add_background_object(create_aquabrick3_708(9984, 288), 3);
    add_background_object(create_aquabrick1_693(10112, 544), 3);
    add_background_object(create_aquabrick1_693(10176, 544), 3);
    add_background_object(create_aquabrick3_708(10112, 480), 3);
    add_background_object(create_aquabrick3_708(10112, 416), 3);
    add_background_object(create_aquabrick3_708(10112, 352), 3);
    add_background_object(create_aquabrick3_708(10112, 288), 3);
    add_background_object(create_aquabrick1_693(10240, 544), 3);
    add_background_object(create_aquabrick1_693(10304, 544), 3);
    add_background_object(create_aquabrick3_708(10240, 480), 3);
    add_background_object(create_aquabrick3_708(10240, 416), 3);
    add_background_object(create_aquabrick3_708(10240, 352), 3);
    add_background_object(create_aquabrick3_708(10240, 288), 3);
    add_background_object(create_aquabrick1_693(10240, 608), 3);
    add_background_object(create_aquabrick1_693(10304, 640), 3);
    add_background_object(create_aquabrick11_705(10304, 608), 3);
    add_background_object(create_aquabrick11_705(10240, 640), 3);
    add_background_object(create_aquabrick1_693(10240, 672), 3);
    add_background_object(create_aquabrick11_705(10304, 672), 3);
    add_background_object(create_aquabrick1_693(10304, 704), 3);
    add_background_object(create_aquabrick11_705(10240, 704), 3);
    add_background_object(create_aquabrick1_693(10240, 736), 3);
    add_background_object(create_aquabrick1_693(10304, 768), 3);
    add_background_object(create_aquabrick1_693(10240, 768), 3);
    add_background_object(create_aquabrick11_705(10304, 736), 3);
    add_background_object(create_aquabrick3_708(10432, 1056), 3);
    add_background_object(create_aquabrick3_708(10432, 1120), 3);
    add_background_object(create_aquabrick3_708(10432, 1184), 3);
    add_background_object(create_aquabrick3_708(10432, 1248), 3);
    add_background_object(create_aquabrick1_693(10240, 960), 3);
    add_background_object(create_aquabrick2_723(10240, 944), 3);
    add_background_object(create_aquabrick16_701(10360, 768), 3);
    add_background_object(create_aquabrick15_702(10224, 768), 3);
    add_background_object(create_aquabrick14_710(10224, 704), 3);
    add_background_object(create_aquabrick14_710(10224, 640), 3);
    add_background_object(create_aquabrick1_693(10304, 576), 3);
    add_background_object(create_aquabrick11_705(10240, 576), 3);
    add_background_object(create_aquabrick14_710(10224, 576), 3);
    add_background_object(create_aquabrick1_693(10368, 544), 3);
    add_background_object(create_aquabrick1_693(10432, 544), 3);
    add_background_object(create_aquabrick3_708(10368, 480), 3);
    add_background_object(create_aquabrick3_708(10368, 416), 3);
    add_background_object(create_aquabrick3_708(10368, 352), 3);
    add_background_object(create_aquabrick3_708(10368, 288), 3);
    add_background_object(create_aquabrick1_693(10496, 544), 3);
    add_background_object(create_aquabrick1_693(10560, 544), 3);
    add_background_object(create_aquabrick3_708(10496, 480), 3);
    add_background_object(create_aquabrick3_708(10496, 416), 3);
    add_background_object(create_aquabrick3_708(10496, 352), 3);
    add_background_object(create_aquabrick3_708(10496, 288), 3);
    add_background_object(create_aquabrick4_724(10360, 704), 3);
    add_background_object(create_aquabrick4_724(10360, 640), 3);
    add_background_object(create_aquabrick4_724(10360, 576), 3);
    add_background_object(create_aquabrick14_710(10480, 768), 3);
    add_background_object(create_aquabrick14_710(10480, 832), 3);
    add_background_object(create_aquabrick14_710(10480, 896), 3);
    add_background_object(create_aquabrick1_693(10496, 704), 3);
    add_background_object(create_aquabrick1_693(10560, 704), 3);
    add_background_object(create_aquabrick14_710(10480, 704), 3);
    add_background_object(create_aquabrick2_723(10496, 688), 3);
    add_background_object(create_aquabrick2_723(10560, 688), 3);
    add_background_object(create_aquabrick13_729(10480, 688), 3);
    add_background_object(create_aquabrick3_708(10560, 1056), 3);
    add_background_object(create_aquabrick3_708(10560, 1120), 3);
    add_background_object(create_aquabrick3_708(10560, 1184), 3);
    add_background_object(create_aquabrick3_708(10560, 1248), 3);
    add_background_object(create_aquabrick15_702(10480, 960), 3);
    add_background_object(create_aquabrick2_723(10432, 976), 3);
    add_background_object(create_aquabrick16_701(10104, 960), 3);
    add_background_object(create_aquabrick2_723(10112, 976), 3);
    add_background_object(create_aquabrick13_729(10224, 944), 3);
    add_background_object(create_aquabrick15_702(10224, 960), 3);
    add_background_object(create_aquabrick2_723(10176, 976), 3);
    add_background_object(create_aquabrick1_693(10624, 544), 3);
    add_background_object(create_aquabrick1_693(10688, 544), 3);
    add_background_object(create_aquabrick3_708(10624, 480), 3);
    add_background_object(create_aquabrick3_708(10624, 416), 3);
    add_background_object(create_aquabrick3_708(10624, 352), 3);
    add_background_object(create_aquabrick3_708(10624, 288), 3);
    add_background_object(create_aquabrick3_708(10688, 1056), 3);
    add_background_object(create_aquabrick3_708(10688, 1120), 3);
    add_background_object(create_aquabrick3_708(10688, 1184), 3);
    add_background_object(create_aquabrick3_708(10688, 1248), 3);
    add_background_object(create_aquabrick3_708(10688, 1312), 3);
    add_background_object(create_aquabrick3_708(10688, 992), 3);
    add_background_object(create_sewerpipe12_812(9232, 576), 3);
    add_background_object(create_aquabrick3_708(10816, 992), 3);
    add_background_object(create_aquabrick3_708(10944, 992), 3);
    add_background_object(create_aquabrick1_693(11072, 960), 3);
    add_background_object(create_aquabrick11_705(11008, 960), 3);
    add_background_object(create_aquabrick2_723(11008, 944), 3);
    add_background_object(create_aquabrick2_723(11072, 944), 3);
    add_background_object(create_aquabrick11_705(11136, 960), 3);
    add_background_object(create_aquabrick2_723(11136, 944), 3);
    add_background_object(create_aquabrick3_708(10816, 1056), 3);
    add_background_object(create_aquabrick3_708(10944, 1056), 3);
    add_background_object(create_aquabrick3_708(10816, 1120), 3);
    add_background_object(create_aquabrick3_708(10944, 1120), 3);
    add_background_object(create_aquabrick3_708(10816, 1184), 3);
    add_background_object(create_aquabrick3_708(10944, 1184), 3);
    add_background_object(create_aquabrick3_708(10816, 1248), 3);
    add_background_object(create_aquabrick3_708(10944, 1248), 3);
    add_background_object(create_aquabrick3_708(10816, 1312), 3);
    add_background_object(create_aquabrick3_708(10944, 1312), 3);
    add_background_object(create_aquabrick1_693(11584, 960), 3);
    add_background_object(create_aquabrick2_723(11264, 944), 3);
    add_background_object(create_aquabrick11_705(11264, 960), 3);
    add_background_object(create_aquabrick2_723(11328, 944), 3);
    add_background_object(create_aquabrick1_693(11328, 960), 3);
    add_background_object(create_aquabrick2_723(11392, 944), 3);
    add_background_object(create_aquabrick11_705(11392, 960), 3);
    add_background_object(create_aquabrick2_723(11456, 944), 3);
    add_background_object(create_aquabrick3_708(11072, 1184), 3);
    add_background_object(create_aquabrick3_708(11328, 1248), 3);
    add_background_object(create_aquabrick3_708(11328, 1312), 3);
    add_background_object(create_aquabrick11_705(8192, 1088), 3);
    add_background_object(create_aquabrick2_723(9744, 1056), 3);
    add_background_object(create_aquabrick13_729(9728, 1056), 3);
    add_background_object(create_aquabrick6_726(9808, 1056), 3);
    add_background_object(create_atsewerpipe6_689(9728, 1072), 3);
    add_background_object(create_atsewerpipe6_689(9728, 1104), 3);
    add_background_object(create_atsewerpipe6_689(9808, 1072), 3);
    add_background_object(create_atsewerpipe6_689(9808, 1104), 3);
    add_background_object(create_aquabrick13_729(8304, 848), 3);
    add_background_object(create_aqualargepipe4_793(9352, 720), 3);
    add_background_object(create_aqualargepipe4_793(9288, 720), 3);
    add_background_object(create_aqualargepipe4_793(9232, 720), 3);
    add_background_object(create_aquabrick3_708(10944, 1376), 3);
    add_background_object(create_aquabrick3_708(10944, 1440), 3);
    add_background_object(create_aquabrick3_708(11072, 1376), 3);
    add_background_object(create_aquabrick3_708(11072, 1440), 3);
    add_background_object(create_aquabrick3_708(11072, 1248), 3);
    add_background_object(create_aquabrick3_708(11072, 1312), 3);
    add_background_object(create_aquabrick3_708(11200, 1248), 3);
    add_background_object(create_aquabrick3_708(11200, 1312), 3);
    add_background_object(create_aquabrick3_708(11200, 1376), 3);
    add_background_object(create_aquabrick3_708(11200, 1440), 3);
    add_background_object(create_aquabrick3_708(10816, 1376), 3);
    add_background_object(create_aquabrick3_708(10816, 1440), 3);
    add_background_object(create_aquabrick2_723(11200, 944), 3);
    add_background_object(create_aquabrick1_693(10752, 544), 3);
    add_background_object(create_aquabrick1_693(10816, 544), 3);
    add_background_object(create_aquabrick3_708(10752, 480), 3);
    add_background_object(create_aquabrick3_708(10752, 416), 3);
    add_background_object(create_aquabrick3_708(10752, 352), 3);
    add_background_object(create_aquabrick3_708(10752, 288), 3);
    add_background_object(create_aquabrick1_693(10880, 544), 3);
    add_background_object(create_aquabrick1_693(10944, 544), 3);
    add_background_object(create_aquabrick3_708(10880, 480), 3);
    add_background_object(create_aquabrick3_708(10880, 416), 3);
    add_background_object(create_aquabrick3_708(10880, 352), 3);
    add_background_object(create_aquabrick3_708(10880, 288), 3);
    add_background_object(create_aquabrick1_693(11008, 544), 3);
    add_background_object(create_aquabrick1_693(11072, 544), 3);
    add_background_object(create_aquabrick3_708(11008, 480), 3);
    add_background_object(create_aquabrick3_708(11008, 416), 3);
    add_background_object(create_aquabrick3_708(11008, 352), 3);
    add_background_object(create_aquabrick3_708(11008, 288), 3);
    add_background_object(create_aquabrick3_708(11136, 480), 3);
    add_background_object(create_aquabrick3_708(11136, 416), 3);
    add_background_object(create_aquabrick3_708(11136, 352), 3);
    add_background_object(create_aquabrick3_708(11136, 288), 3);
    add_background_object(create_aquabrick9_738(10624, 696), 3);
    add_background_object(create_aquabrick9_738(10648, 704), 3);
    add_background_object(create_aquabrick1_693(10944, 960), 3);
    add_background_object(create_aquabrick11_705(10880, 960), 3);
    add_background_object(create_aquabrick2_723(10880, 944), 3);
    add_background_object(create_aquabrick2_723(10944, 944), 3);
    add_background_object(create_aquabrick1_693(10816, 960), 3);
    add_background_object(create_aquabrick11_705(10752, 960), 3);
    add_background_object(create_aquabrick2_723(10752, 944), 3);
    add_background_object(create_aquabrick2_723(10816, 944), 3);
    add_background_object(create_aquabrick1_693(10688, 960), 3);
    add_background_object(create_aquabrick2_723(10688, 944), 3);
    add_background_object(create_aquabrick1_693(10560, 960), 3);
    add_background_object(create_aquabrick1_693(10560, 896), 3);
    add_background_object(create_aquabrick1_693(10560, 832), 3);
    add_background_object(create_aquabrick1_693(10560, 800), 3);
    add_background_object(create_aquabrick1_693(10560, 736), 3);
    add_background_object(create_aquabrick11_705(10560, 768), 3);
    add_background_object(create_aquabrick11_705(10560, 864), 3);
    add_background_object(create_aquabrick4_724(10616, 896), 3);
    add_background_object(create_aquabrick4_724(10616, 832), 3);
    add_background_object(create_aquabrick4_724(10616, 768), 3);
    add_background_object(create_aquabrick11_705(10624, 960), 3);
    add_background_object(create_aquabrick2_723(10624, 944), 3);
    add_background_object(create_aquabrick3_708(11328, 1376), 3);
    add_background_object(create_aquabrick3_708(11328, 1440), 3);
    add_background_object(create_aquabrick21_700(11136, 544), 3);
    add_background_object(create_aquabrick14_710(11120, 576), 3);
    add_background_object(create_aquabrick1_693(11200, 768), 3);
    add_background_object(create_aquabrick1_693(11136, 768), 3);
    add_background_object(create_aquabrick15_702(11056, 768), 3);
    add_background_object(create_aquabrick3_708(11264, 480), 3);
    add_background_object(create_aquabrick3_708(11264, 416), 3);
    add_background_object(create_aquabrick3_708(11264, 352), 3);
    add_background_object(create_aquabrick3_708(11264, 288), 3);
    add_background_object(create_aquabrick3_708(11264, 736), 3);
    add_background_object(create_aquabrick3_708(11264, 672), 3);
    add_background_object(create_aquabrick3_708(11264, 608), 3);
    add_background_object(create_aquabrick3_708(11264, 544), 3);
    add_background_object(create_aquabrick1_693(11328, 768), 3);
    add_background_object(create_aquabrick1_693(11264, 768), 3);
    add_background_object(create_aquabrick3_708(11392, 480), 3);
    add_background_object(create_aquabrick3_708(11392, 416), 3);
    add_background_object(create_aquabrick3_708(11392, 352), 3);
    add_background_object(create_aquabrick3_708(11392, 288), 3);
    add_background_object(create_aquabrick3_708(11392, 736), 3);
    add_background_object(create_aquabrick3_708(11392, 672), 3);
    add_background_object(create_aquabrick3_708(11392, 608), 3);
    add_background_object(create_aquabrick3_708(11392, 544), 3);
    add_background_object(create_aquabrick1_693(11456, 768), 3);
    add_background_object(create_aquabrick1_693(11392, 768), 3);
    add_background_object(create_aquabrick3_708(11456, 1248), 3);
    add_background_object(create_aquabrick3_708(11456, 1312), 3);
    add_background_object(create_aquabrick3_708(11456, 1376), 3);
    add_background_object(create_aquabrick3_708(11456, 1440), 3);
    add_background_object(create_aquabrick1_693(11456, 960), 3);
    add_background_object(create_aquabrick2_723(11520, 944), 3);
    add_background_object(create_aquabrick11_705(11520, 960), 3);
    add_background_object(create_aquabrick2_723(11584, 944), 3);
    add_background_object(create_aquabrick3_708(11200, 1184), 3);
    add_background_object(create_aquabrick3_708(11520, 480), 3);
    add_background_object(create_aquabrick3_708(11520, 416), 3);
    add_background_object(create_aquabrick3_708(11520, 352), 3);
    add_background_object(create_aquabrick3_708(11520, 288), 3);
    add_background_object(create_aquabrick3_708(11520, 736), 3);
    add_background_object(create_aquabrick3_708(11520, 672), 3);
    add_background_object(create_aquabrick3_708(11520, 608), 3);
    add_background_object(create_aquabrick3_708(11520, 544), 3);
    add_background_object(create_aquabrick1_693(11584, 768), 3);
    add_background_object(create_aquabrick1_693(11520, 768), 3);
    add_background_object(create_aquabrick21_700(9856, 1312), 3);
    add_background_object(create_aquabrick21_700(9856, 1376), 3);
    add_background_object(create_aquabrick14_710(9840, 1344), 3);
    add_background_object(create_aquabrick14_710(9840, 1408), 3);
    add_background_object(create_aquabrick2_723(9792, 1456), 3);
    add_background_object(create_aquabrick3_708(9984, 1440), 3);
    add_background_object(create_aquabrick3_708(9984, 1376), 3);
    add_background_object(create_aquabrick3_708(9984, 1312), 3);
    add_background_object(create_aquabrick3_708(9984, 1632), 3);
    add_background_object(create_aquabrick3_708(9984, 1568), 3);
    add_background_object(create_aquabrick3_708(9984, 1504), 3);
    add_background_object(create_aquabrick3_708(9984, 1696), 3);
    add_background_object(create_aquabrick3_708(10112, 1440), 3);
    add_background_object(create_aquabrick3_708(10112, 1376), 3);
    add_background_object(create_aquabrick3_708(10112, 1312), 3);
    add_background_object(create_aquabrick3_708(10112, 1632), 3);
    add_background_object(create_aquabrick3_708(10112, 1568), 3);
    add_background_object(create_aquabrick3_708(10112, 1504), 3);
    add_background_object(create_aquabrick3_708(10112, 1696), 3);
    add_background_object(create_aquabrick3_708(10240, 1440), 3);
    add_background_object(create_aquabrick3_708(10240, 1376), 3);
    add_background_object(create_aquabrick3_708(10240, 1312), 3);
    add_background_object(create_aquabrick3_708(10240, 1632), 3);
    add_background_object(create_aquabrick3_708(10240, 1568), 3);
    add_background_object(create_aquabrick3_708(10240, 1504), 3);
    add_background_object(create_aquabrick3_708(10240, 1696), 3);
    add_background_object(create_aquabrick3_708(9344, 1760), 3);
    add_background_object(create_aquabrick3_708(9472, 1760), 3);
    add_background_object(create_aquabrick3_708(9600, 1760), 3);
    add_background_object(create_aquabrick3_708(9728, 1760), 3);
    add_background_object(create_aquabrick3_708(9856, 1760), 3);
    add_background_object(create_aquabrick3_708(9984, 1760), 3);
    add_background_object(create_aquabrick3_708(10112, 1760), 3);
    add_background_object(create_aquabrick3_708(10240, 1760), 3);
    add_background_object(create_aquabrick3_708(9344, 1824), 3);
    add_background_object(create_aquabrick3_708(9472, 1824), 3);
    add_background_object(create_aquabrick3_708(9600, 1824), 3);
    add_background_object(create_aquabrick3_708(9728, 1824), 3);
    add_background_object(create_aquabrick3_708(9856, 1824), 3);
    add_background_object(create_aquabrick3_708(9984, 1824), 3);
    add_background_object(create_aquabrick3_708(10112, 1824), 3);
    add_background_object(create_aquabrick3_708(10240, 1824), 3);
    add_background_object(create_aquabrick3_708(9216, 1792), 3);
    add_background_object(create_aquabrick3_708(9216, 1856), 3);
    add_background_object(create_aquabrick3_708(7552, 1440), 3);
    add_background_object(create_aquabrick3_708(7680, 1440), 3);
    add_background_object(create_aquabrick3_708(7808, 1440), 3);
    add_background_object(create_aquabrick3_708(7936, 1440), 3);
    add_background_object(create_sewerpipe13_813(10992, 576), 3);
    add_background_object(create_sewerpipe13_813(11456, 800), 3);
    add_background_object(create_sewerpipe13_813(9776, 880), 3);
    add_background_object(create_atsewerpipe6_689(9840, 784), 3);
    add_background_object(create_atsewerpipe5_737(9840, 720), 3);
    add_background_object(create_atsewerpipe3_735(9872, 720), 3);
    add_background_object(create_atsewerpipe6_689(9840, 752), 3);
    add_background_object(create_atsewerpipe5_737(9776, 784), 3);
    add_background_object(create_atsewerpipe3_735(9808, 784), 3);
    add_background_object(create_atsewerpipe3_735(9856, 784), 3);
    add_background_object(create_atsewerpipe3_735(9872, 784), 3);
    add_background_object(create_aquabrick3_708(11072, 1120), 3);
    add_background_object(create_aquabrick3_708(11200, 1120), 3);
    add_background_object(create_aquabrick3_708(11072, 1056), 3);
    add_background_object(create_aquabrick3_708(11200, 1056), 3);
    add_background_object(create_aquabrick3_708(11072, 992), 3);
    add_background_object(create_aquabrick3_708(11200, 992), 3);
    add_background_object(create_aquabrick1_693(11200, 960), 3);
    add_background_object(create_aquabrick3_708(11328, 1120), 3);
    add_background_object(create_aquabrick3_708(11328, 1184), 3);
    add_background_object(create_aquabrick3_708(11456, 1120), 3);
    add_background_object(create_aquabrick3_708(11456, 1184), 3);
    add_background_object(create_aquabrick3_708(11328, 992), 3);
    add_background_object(create_aquabrick3_708(11328, 1056), 3);
    add_background_object(create_aquabrick3_708(11456, 992), 3);
    add_background_object(create_aquabrick3_708(11456, 1056), 3);
    add_background_object(create_watervent_742(8864, 800), 3);
    add_background_object(create_aquabrick14_710(8912, 736), 3);
    add_background_object(create_aquabrick4_724(8856, 736), 3);
    add_background_object(create_watervent_742(8864, 672), 3);
    add_background_object(create_aquabrick14_710(8912, 608), 3);
    add_background_object(create_aquabrick4_724(8856, 608), 3);
    add_background_object(create_watervent_742(8192, 944), 3);
    add_background_object(create_aquabrick14_710(8240, 880), 3);
    add_background_object(create_aquabrick4_724(8184, 880), 3);
    add_background_object(create_watervent_742(8192, 1168), 3);
    add_background_object(create_aquabrick14_710(8240, 1104), 3);
    add_background_object(create_aquabrick4_724(8184, 1104), 3);
    add_background_object(create_watervent_742(10272, 768), 3);
    add_background_object(create_aquabrick14_710(10320, 704), 3);
    add_background_object(create_aquabrick4_724(10264, 704), 3);
    add_background_object(create_aquabrick14_710(10320, 640), 3);
    add_background_object(create_aquabrick4_724(10264, 640), 3);
    add_background_object(create_aquabrick14_710(10320, 576), 3);
    add_background_object(create_aquabrick4_724(10264, 576), 3);
    add_background_object(create_lightray1_676(6456, 992), 3);
    add_background_object(create_lightray1_676(6440, 1024), 3);
    add_background_object(create_lightray1_676(6584, 992), 3);
    add_background_object(create_lightray2_683(6424, 1056), 3);
    add_background_object(create_lightray2_683(6568, 1024), 3);
    add_background_object(create_lightray1_676(6712, 992), 3);
    add_background_object(create_lightray1_676(6696, 1024), 3);
    add_background_object(create_lightray2_683(6680, 1056), 3);
    add_background_object(create_lightray2_683(6328, 992), 3);
    add_background_object(create_lightray2_683(5176, 1056), 3);
    add_background_object(create_lightray1_676(7928, 960), 3);
    add_background_object(create_lightray1_676(7912, 992), 3);
    add_background_object(create_lightray2_683(7896, 1024), 3);
    add_background_object(create_lightray1_676(8632, 576), 3);
    add_background_object(create_lightray2_683(8616, 608), 3);
    add_background_object(create_lightray1_676(9080, 864), 3);
    add_background_object(create_lightray1_676(9064, 896), 3);
    add_background_object(create_lightray2_683(9048, 928), 3);
    add_background_object(create_lightray1_676(9912, 576), 3);
    add_background_object(create_lightray2_683(9896, 608), 3);
    add_background_object(create_lightray1_676(10808, 576), 3);
    add_background_object(create_lightray2_683(10792, 608), 3);
    add_background_object(create_lightray1_676(11192, 800), 3);
    add_background_object(create_lightray2_683(11176, 832), 3);
    add_background_object(create_lightray1_676(11320, 800), 3);
    add_background_object(create_lightray2_683(11304, 832), 3);
    add_background_object(create_lightray1_676(11448, 800), 3);
    add_background_object(create_lightray2_683(11432, 832), 3);
    add_background_object(create_aquaplant1_687(8832, 1072), 3);
    add_background_object(create_aquaplant2_711(9064, 1040), 3);
    add_background_object(create_aquabrick3_708(6976, 128), 3);
    add_background_object(create_aquabrick3_708(6976, 192), 3);
    add_background_object(create_aquabrick3_708(6976, 0), 3);
    add_background_object(create_aquabrick3_708(6976, 64), 3);
    add_background_object(create_aquabrick34_807(9840, 752), 3);
    add_background_object(create_aquabrick1_693(11072, 768), 3);
    add_background_object(create_watervent_742(11056, 760), 3);
    add_background_object(create_atwaterfaucet_739(11072, 640), 3);
    add_background_object(create_aquabrick1_693(4544, 192), 3);
    add_background_object(create_aquabrick1_693(4608, 192), 3);
    add_background_object(create_aquabrick2_723(4608, 176), 3);
    add_background_object(create_aquabrick16_701(4664, 192), 3);
    add_background_object(create_aquabrick6_726(4672, 176), 3);
    add_background_object(create_aquaplant1_687(4640, 144), 3);
    add_background_object(create_aquabrick3_708(3776, 32), 3);
    add_background_object(create_aquabrick3_708(3776, -32), 3);
    add_background_object(create_aquabrick3_708(3648, 160), 3);
    add_background_object(create_aquabrick3_708(3648, 96), 3);
    add_background_object(create_aquabrick3_708(3648, 32), 3);
    add_background_object(create_aquabrick3_708(3648, -32), 3);
    add_background_object(create_aquabrick21_700(4160, 160), 3);
    add_background_object(create_aquabrick21_700(4160, 288), 3);
    add_background_object(create_aquabrick3_708(4288, 32), 3);
    add_background_object(create_aquabrick3_708(4288, -32), 3);
    add_background_object(create_aquabrick3_708(4288, 224), 3);
    add_background_object(create_aquabrick3_708(4288, 160), 3);
    add_background_object(create_aquabrick3_708(4288, 352), 3);
    add_background_object(create_aquabrick3_708(4288, 288), 3);
    add_background_object(create_aquabrick3_708(3520, 160), 3);
    add_background_object(create_aquabrick3_708(3520, 96), 3);
    add_background_object(create_aquabrick3_708(3520, 32), 3);
    add_background_object(create_aquabrick3_708(3520, -32), 3);
    add_background_object(create_aquabrick5_699(3648, 288), 3);
    add_background_object(create_aquabrick5_699(3648, 224), 3);
    add_background_object(create_aquabrick5_699(3904, 96), 3);
    add_background_object(create_aquabrick1_693(3776, 224), 3);
    add_background_object(create_aquabrick1_693(3840, 224), 3);
    add_background_object(create_aquadirt5_712(3792, 384), 3);
    add_background_object(create_aquadirt4_716(4016, 384), 3);
    add_background_object(create_aquabrick4_724(3768, 256), 3);
    add_background_object(create_aquabrick4_724(3768, 320), 3);
    add_background_object(create_aquabrick16_701(3768, 384), 3);
    add_background_object(create_aquabrick14_710(4144, 224), 3);
    add_background_object(create_aquabrick14_710(4144, 288), 3);
    add_background_object(create_aquabrick14_710(4144, 352), 3);
    add_background_object(create_aquabrick3_708(3904, 32), 3);
    add_background_object(create_aquabrick3_708(3904, -32), 3);
    add_background_object(create_aquabrick3_708(3776, 160), 3);
    add_background_object(create_aquabrick3_708(3776, 96), 3);
    add_background_object(create_aquabrick1_693(3904, 224), 3);
    add_background_object(create_aquabrick1_693(3968, 224), 3);
    add_background_object(create_aquadirt_706(3952, 400), 3);
    add_background_object(create_aquadirt_706(3920, 400), 3);
    add_background_object(create_aquabrick16_701(4024, 224), 3);
    add_background_object(create_aquabrick5_699(3904, 64), 3);
    add_background_object(create_aquabrick4_724(4024, 96), 3);
    add_background_object(create_aquabrick4_724(4024, 160), 3);
    add_background_object(create_aquabrick1_693(4032, 64), 3);
    add_background_object(create_aquabrick1_693(4096, 64), 3);
    add_background_object(create_aquabrick1_693(4160, 64), 3);
    add_background_object(create_aquabrick1_693(4224, 64), 3);
    add_background_object(create_aquabrick1_693(4288, 64), 3);
    add_background_object(create_aquabrick1_693(4352, 64), 3);
    add_background_object(create_aquabrick1_693(4416, 64), 3);
    add_background_object(create_aquabrick1_693(4480, 64), 3);
    add_background_object(create_aquabrick4_724(4536, 32), 3);
    add_background_object(create_aquabrick1_693(4160, 160), 3);
    add_background_object(create_aquabrick1_693(4224, 160), 3);
    add_background_object(create_aquabrick1_693(4288, 160), 3);
    add_background_object(create_aquabrick1_693(4352, 160), 3);
    add_background_object(create_aquabrick1_693(4416, 160), 3);
    add_background_object(create_aquabrick14_710(4144, 160), 3);
    add_background_object(create_aquabrick1_693(4480, 160), 3);
    add_background_object(create_aquabrick16_701(4536, 160), 3);
    add_background_object(create_aquabrick2_723(4544, 176), 3);
    add_background_object(create_aquabrick6_726(4544, 144), 3);
    add_background_object(create_aquabrick13_729(4144, 144), 3);
    add_background_object(create_aquabrick2_723(4224, 144), 3);
    add_background_object(create_aquabrick2_723(4160, 144), 3);
    add_background_object(create_aquabrick2_723(4480, 144), 3);
    add_background_object(create_aquabrick2_723(4416, 144), 3);
    add_background_object(create_aquabrick2_723(4352, 144), 3);
    add_background_object(create_aquabrick2_723(4288, 144), 3);
    add_background_object(create_atladder_725(4104, 144), 3);
    add_background_object(create_atladder_725(4104, 176), 3);
    add_background_object(create_atladder_725(4104, 208), 3);
    add_background_object(create_atladder_725(4104, 240), 3);
    add_background_object(create_atladder_725(4104, 272), 3);
    add_background_object(create_aquabrick2_723(3760, 768), 3);
    add_background_object(create_aquabrick13_729(3744, 768), 3);
    add_background_object(create_aquabrick2_723(3824, 768), 3);
    add_background_object(create_aquabrick2_723(3888, 768), 3);
    add_background_object(create_aquabrick6_726(3952, 768), 3);
    add_background_object(create_aquabrick1_693(3760, 784), 3);
    add_background_object(create_aquabrick1_693(3824, 784), 3);
    add_background_object(create_aquabrick1_693(3888, 784), 3);
    add_background_object(create_aquabrick15_702(3744, 784), 3);
    add_background_object(create_aquabrick16_701(3944, 784), 3);
    add_background_object(create_atwaterfaucet3_698(3752, 704), 3);
    add_background_object(create_atwaterfaucet3_698(3752, 640), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 704), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 640), 3);
    add_background_object(create_aquasign2_792(9736, 1392), 3);
    add_background_object(create_aquabrickslope1_714(9344, 1424), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 816), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 880), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 944), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 992), 3);
    add_background_object(create_atwaterfaucet3_698(3928, 1032), 3);
    add_background_object(create_aquabrick15_702(11120, 640), 3);
    add_background_object(create_watervent_742(11120, 760), 3);
    add_background_object(create_watervent_742(11184, 760), 3);
    add_background_object(create_watervent_742(11248, 760), 3);
    add_background_object(create_edgeoverlay_817(8656, 856), 3);
    add_background_object(create_edgeoverlay_817(9600, 888), 3);
    add_background_object(create_edgeoverlay_817(9608, 632), 3);
    add_object(create_gimmickrotatingpipe_818(9479, 752), 3);
    add_object(create_gimmickrotatingpipe_818(8527, 976), 3);
    add_object(create_gimmickrotatingpipe_818(9471, 1008), 3);
    add_object(create_minibosschomper_819(6520, 1175), 3);
    add_object(create_switchmillablock_820(6560, 248), 3);
    add_object(create_objectcrystal_296(3373, 1650), 3);
    add_object(create_objectcrystal_296(3469, 1650), 3);
    add_object(create_objectcrystal_296(3405, 1650), 3);
    add_object(create_objectcrystal_296(3437, 1650), 3);
    add_object(create_objectcrystal_296(3373, 1682), 3);
    add_object(create_objectcrystal_296(3469, 1682), 3);
    add_object(create_objectcrystal_296(3405, 1682), 3);
    add_object(create_objectcrystal_296(3437, 1682), 3);
    add_object(create_objectcrystal_296(3373, 1714), 3);
    add_object(create_objectcrystal_296(3469, 1714), 3);
    add_object(create_objectcrystal_296(3405, 1714), 3);
    add_object(create_objectcrystal_296(3437, 1714), 3);
    add_object(create_objectcrystal_296(2989, 1602), 3);
    add_object(create_objectcrystal_296(3085, 1602), 3);
    add_object(create_objectcrystal_296(3021, 1602), 3);
    add_object(create_objectcrystal_296(3053, 1602), 3);
    add_object(create_objectcrystal_296(2989, 1634), 3);
    add_object(create_objectcrystal_296(3085, 1634), 3);
    add_object(create_objectcrystal_296(3021, 1634), 3);
    add_object(create_objectcrystal_296(3053, 1634), 3);
    add_object(create_objectcrystal_296(2989, 1666), 3);
    add_object(create_objectcrystal_296(3085, 1666), 3);
    add_object(create_objectcrystal_296(3021, 1666), 3);
    add_object(create_objectcrystal_296(3053, 1666), 3);
    add_object(create_objectcrystal_296(3181, 1394), 3);
    add_object(create_objectcrystal_296(3277, 1394), 3);
    add_object(create_gimmickrotatingpipebase_821(9472, 1008), 3);
    add_object(create_objectcrystal_296(3213, 1394), 3);
    add_object(create_objectcrystal_296(3245, 1394), 3);
    add_object(create_gimmickrotatingpipebase_821(9480, 752), 3);
    add_object(create_objectcrystal_296(3181, 1426), 3);
    add_object(create_objectcrystal_296(3277, 1426), 3);
    add_object(create_objectcrystal_296(3213, 1426), 3);
    add_object(create_objectcrystal_296(3245, 1426), 3);
    add_object(create_gimmickrotatingpipebase_821(8528, 976), 3);
    add_object(create_objectcrystal_296(3181, 1458), 3);
    add_object(create_objectcrystal_296(3277, 1458), 3);
    add_object(create_objectcrystal_296(3213, 1458), 3);
    add_object(create_objectcrystal_296(3245, 1458), 3);
    add_object(create_objectpetal_319(2753, 1417), 3);
    add_object(create_objectpetal_319(2697, 1473), 3);
    add_object(create_objectpetal_319(2809, 1473), 3);
    add_object(create_objectpetal_319(2753, 1521), 3);
    add_object(create_playerstartingpoint_375(1533, 1149), 3);
    add_object(create_enemyfirefly_759(4279, 802), 3);
    add_object(create_objectwhispmaker_768(136, 2024), 3);
    add_object(create_cameratriggerboss_441(6376, 1000), 3);
    add_object(create_breakableaquabrick_760(1216, 448), 3);
    add_object(create_breakableaquabrick_760(1056, 448), 3);
    add_object(create_laddertop_374(1564, 967), 3);
    add_object(create_redspringupright_455(1744, 1296), 3);
    add_object(create_redspringright_458(1744, 688), 3);
    add_object(create_yellowspringup_451(4328, 920), 3);
    add_object(create_yellowspringup_451(4360, 920), 3);
    add_object(create_objectpetal_319(1577, 873), 3);
    add_object(create_objectpetal_319(1593, 841), 3);
    add_object(create_objectpetal_319(1609, 809), 3);
    add_object(create_laddertop_374(4212, 895), 3);
    add_object(create_objectcrystal_296(3965, 1074), 3);
    add_object(create_objectcrystal_296(3997, 1074), 3);
    add_object(create_objectcrystal_296(4029, 1074), 3);
    add_object(create_objectcrystal_296(4061, 1074), 3);
    add_object(create_objectcrystal_296(4549, 850), 3);
    add_object(create_objectcrystal_296(4589, 858), 3);
    add_object(create_objectcrystal_296(4629, 874), 3);
    add_object(create_objectcrystal_296(4661, 898), 3);
    add_object(create_objectcrystal_296(4685, 930), 3);
    add_object(create_objectcrystal_296(4701, 970), 3);
    add_object(create_redspringupright_455(2000, 880), 3);
    add_object(create_redspringdown_460(2176, 640), 3);
    add_object(create_redspringdown_460(2208, 640), 3);
    add_object(create_redspringdown_460(2272, 640), 3);
    add_object(create_redspringdown_460(2240, 640), 3);
    add_object(create_aquabrickplatform_822(5248, 784), 3);
    add_object(create_aquabrickplatform_822(5312, 784), 3);
    add_object(create_waterjetback_766(4704, 784), 3);
    add_object(create_enemyslime_758(2207, 1125), 3);
    add_object(create_enemylimiter_367(2053, 1122), 3);
    add_object(create_enemylimiter_367(2085, 1122), 3);
    add_object(create_enemylimiter_367(2293, 1122), 3);
    add_object(create_enemylimiter_367(2325, 1122), 3);
    add_object(create_enemyslime_758(4927, 741), 3);
    add_object(create_enemylimiter_367(4821, 738), 3);
    add_object(create_enemylimiter_367(4853, 738), 3);
    add_object(create_enemylimiter_367(5237, 738), 3);
    add_object(create_enemylimiter_367(5269, 738), 3);
    add_object(create_enemyslime_758(5183, 741), 3);
    add_object(create_hazardspikesup_772(2064, 1552), 3);
    add_object(create_hazardspikesup_772(2096, 1552), 3);
    add_object(create_hazardspikesup_772(2128, 1552), 3);
    add_object(create_hazardspikesup_772(2160, 1552), 3);
    add_object(create_hazardspikesup_772(2192, 1552), 3);
    add_object(create_hazardspikesup_772(2224, 1552), 3);
    add_object(create_hazardspikesup_772(2256, 1552), 3);
    add_object(create_bubblepatch_823(1648, 1647), 3);
    add_object(create_bubblepatch_823(2528, 1583), 3);
    add_object(create_bubblepatch_823(2016, 1551), 3);
    add_object(create_objectspinningbeam_824(2752, 1472), 3);
    add_object(create_levelcrusher1_789(2960, 1568), 3);
    add_object(create_levelcrusher1_789(3152, 1264), 3);
    add_object(create_levelcrusher1_789(3344, 1616), 3);
    add_object(create_levelcrusher1_789(3696, 1424), 3);
    add_object(create_bubblepatch_823(3632, 1647), 3);
    add_object(create_yellowspringup_451(3504, 1632), 3);
    add_object(create_yellowspringup_451(3536, 1632), 3);
    add_object(create_objectcodec_371(3410, 1413), 3);
    add_object(create_objectspinningbeam_824(4288, 1504), 3);
    add_object(create_redspringup_457(5296, 1216), 3);
    add_object(create_redspringleft_459(5344, 1424), 3);
    add_object(create_levellayer1loop03_825(4992, 1272), 3);
    add_object(create_jellyspring_756(5392, 783), 3);
    add_object(create_layerchangeto1_423(5168, 1288), 3);
    add_object(create_layerchangeto0_422(4952, 1288), 3);
    add_object(create_layerchangeto0_422(4952, 1344), 3);
    add_object(create_layerchangeto0_422(4952, 1400), 3);
    add_object(create_layerchangeto1_423(5168, 1344), 3);
    add_object(create_layerchangeto1_423(5168, 1400), 3);
    add_object(create_jellyspring_756(5200, 487), 3);
    add_object(create_aquabrickplatform_822(5176, 488), 3);
    add_object(create_monitorwoodshield_342(1864, 688), 3);
    add_object(create_jellyspring_756(4800, 487), 3);
    add_object(create_aquabrickplatform_822(4776, 488), 3);
    add_object(create_objectcrystal_296(4869, 170), 3);
    add_object(create_objectcrystal_296(4909, 170), 3);
    add_object(create_objectcrystal_296(4909, 218), 3);
    add_object(create_objectcrystal_296(4869, 218), 3);
    add_object(create_objectcrystal_296(4949, 170), 3);
    add_object(create_objectcrystal_296(4989, 170), 3);
    add_object(create_objectcrystal_296(4989, 218), 3);
    add_object(create_objectcrystal_296(4949, 218), 3);
    add_object(create_objectcrystal_296(5029, 170), 3);
    add_object(create_objectcrystal_296(5069, 170), 3);
    add_object(create_objectcrystal_296(5069, 218), 3);
    add_object(create_objectcrystal_296(5029, 218), 3);
    add_object(create_objectcrystal_296(5109, 170), 3);
    add_object(create_objectcrystal_296(5149, 170), 3);
    add_object(create_objectcrystal_296(5149, 218), 3);
    add_object(create_objectcrystal_296(5109, 218), 3);
    add_object(create_objectcrystal_296(4869, 122), 3);
    add_object(create_objectcrystal_296(4909, 122), 3);
    add_object(create_objectcrystal_296(4949, 122), 3);
    add_object(create_objectcrystal_296(4989, 122), 3);
    add_object(create_objectcrystal_296(5029, 122), 3);
    add_object(create_objectcrystal_296(5069, 122), 3);
    add_object(create_objectcrystal_296(5109, 122), 3);
    add_object(create_objectcrystal_296(5149, 122), 3);
    add_object(create_objectcrystal_296(4709, 642), 3);
    add_object(create_objectcrystal_296(4741, 658), 3);
    add_object(create_objectcrystal_296(4781, 634), 3);
    add_object(create_objectcrystal_296(4829, 650), 3);
    add_object(create_objectpetal_319(5609, 185), 3);
    add_object(create_objectpetal_319(5665, 169), 3);
    add_object(create_objectpetal_319(5713, 185), 3);
    add_object(create_bubblepatch_823(5520, 1423), 3);
    add_object(create_waterjetback_766(4992, 1056), 3);
    add_object(create_waterjet_765(5472, 928), 3);
    add_object(create_waterjet_765(5472, 992), 3);
    add_object(create_waterjet_765(5472, 368), 3);
    add_object(create_waterjet_765(5472, 432), 3);
    add_object(create_waterjet_765(5472, 560), 3);
    add_object(create_waterjet_765(5472, 624), 3);
    add_object(create_waterjet_765(5472, 688), 3);
    add_object(create_waterjet_765(5472, 752), 3);
    add_object(create_waterjet_765(5472, 496), 3);
    add_object(create_objectcrystal_296(5389, 586), 3);
    add_object(create_objectcrystal_296(5397, 634), 3);
    add_object(create_objectcrystal_296(5397, 682), 3);
    add_object(create_objectcrystal_296(5381, 538), 3);
    add_object(create_objectcrystal_296(5365, 490), 3);
    add_object(create_objectcrystal_296(5341, 450), 3);
    add_object(create_objectpetal_319(5385, 593), 3);
    add_object(create_objectpetal_319(5425, 569), 3);
    add_object(create_objectpetal_319(5345, 617), 3);
    add_object(create_objectwhispmaker_768(5000, 656), 3);
    add_object(create_switchdoor_752(6160, 304), 3);
    add_object(create_switchdoor_752(6192, 304), 3);
    add_object(create_fishstatuefront_826(6520, 208), 3);
    add_object(create_monitorcrystals_341(6560, 688), 3);
    add_object(create_minibosschompertail_827(6408, 1568), 3);
    add_object(create_minibosschompertail_827(6424, 1568), 3);
    add_object(create_minibosschompertail_827(6440, 1568), 3);
    add_object(create_minibosschompertail_827(6456, 1568), 3);
    add_object(create_minibosschompertail_827(6472, 1568), 3);
    add_object(create_minibosschompertail_827(6488, 1568), 3);
    add_object(create_minibosschompertail_827(6504, 1568), 3);
    add_object(create_minibosschompertail_827(6520, 1568), 3);
    add_object(create_minibosschompertail_827(6536, 1568), 3);
    add_object(create_minibosschompertail_827(6552, 1568), 3);
    add_object(create_minibosschompertail_827(6568, 1568), 3);
    add_object(create_minibosschompertail_827(6584, 1568), 3);
    add_object(create_minibosschompertail_827(6600, 1568), 3);
    add_object(create_minibosschomperball_828(6448, 1536), 3);
    add_object(create_minibosschompermouth_829(6552, 1552), 3);
    add_object(create_monitorrings_424(6528, 688), 3);
    add_object(create_monitorcrystals_341(6496, 688), 3);
    add_object(create_breakableaquabrick2_830(6832, 1136), 3);
    add_object(create_breakableaquabrick2_830(6864, 1136), 3);
    add_object(create_breakableaquabrick2_830(6896, 1136), 3);
    add_object(create_breakableaquabrick2_830(6928, 1136), 3);
    add_object(create_enemyfirefly_759(5879, 218), 3);
    add_object(create_enemyfirefly_759(5951, 602), 3);
    add_object(create_waterjetback_766(6784, 640), 3);
    add_object(create_waterjetback_766(6400, 768), 3);
    add_object(create_waterjetback_766(6400, 896), 3);
    add_object(create_waterjetback_766(6080, 768), 3);
    add_object(create_waterjetback_766(6080, 896), 3);
    add_object(create_switchwallplate_831(8800, 736), 3);
    add_object(create_objectcodec_371(8362, 1165), 3);
    add_object(create_objectspinningbeam_824(8960, 1344), 3);
    add_object(create_switchwallplate_831(9888, 1088), 3);
    add_object(create_gimmickrotatingpipebase2_832(8528, 976), 3);
    add_object(create_gimmickrotatingpipebase2_832(9472, 1008), 3);
    add_object(create_jellyspring_756(10424, 975), 3);
    add_object(create_jellyspring_756(10168, 975), 3);
    add_object(create_enemygansekijr_833(8151, 1060), 3);
    add_object(create_enemygansekijr_833(9775, 1044), 3);
    add_object(create_enemyfirefly_759(10303, 874), 3);
    add_object(create_enemyslime_758(8463, 677), 3);
    add_object(create_enemylimiter_367(8341, 674), 3);
    add_object(create_enemylimiter_367(8373, 674), 3);
    add_object(create_enemylimiter_367(8613, 674), 3);
    add_object(create_enemylimiter_367(8581, 674), 3);
    add_object(create_objectpetal_319(8465, 601), 3);
    add_object(create_objectpetal_319(8393, 601), 3);
    add_object(create_objectpetal_319(8537, 601), 3);
    add_object(create_objectcrystal_296(8509, 914), 3);
    add_object(create_objectcrystal_296(8541, 882), 3);
    add_object(create_objectcrystal_296(8573, 850), 3);
    add_object(create_objectcrystal_296(8477, 946), 3);
    add_object(create_objectcrystal_296(8445, 978), 3);
    add_object(create_objectcrystal_296(8677, 1042), 3);
    add_object(create_objectcrystal_296(8645, 1010), 3);
    add_object(create_objectcrystal_296(8613, 978), 3);
    add_object(create_objectcrystal_296(9805, 1034), 3);
    add_object(create_objectcrystal_296(9749, 1034), 3);
    add_object(create_objectcrystal_296(9725, 1034), 3);
    add_object(create_objectcrystal_296(9829, 1034), 3);
    add_object(create_objectcrystal_296(10157, 698), 3);
    add_object(create_objectcrystal_296(10197, 698), 3);
    add_object(create_objectcrystal_296(10157, 738), 3);
    add_object(create_objectcrystal_296(10197, 738), 3);
    add_object(create_objectcrystal_296(10157, 778), 3);
    add_object(create_objectcrystal_296(10197, 778), 3);
    add_object(create_objectcrystal_296(10413, 698), 3);
    add_object(create_objectcrystal_296(10453, 698), 3);
    add_object(create_objectcrystal_296(10413, 738), 3);
    add_object(create_objectcrystal_296(10453, 738), 3);
    add_object(create_objectcrystal_296(10413, 778), 3);
    add_object(create_objectcrystal_296(10453, 778), 3);
    add_object(create_monitorwoodshield_342(8144, 800), 3);
    add_object(create_gimmickrotatingpipebase2_832(9480, 752), 3);
    add_object(create_collapsingplatform_762(10624, 767), 3);
    add_object(create_gimmickswingspawner1_834(9024, 920), 3);
    add_object(create_monitorbomb_580(8576, 1552), 3);
    add_object(create_monitorbomb_580(8512, 1424), 3);
    add_object(create_monitorbomb_580(8640, 1424), 3);
    add_object(create_monitorbomb_580(9136, 1456), 3);
    add_object(create_monitorbomb_580(9168, 1456), 3);
    add_object(create_monitorrings_424(8544, 1552), 3);
    add_object(create_waterjetback_766(8896, 736), 3);
    add_object(create_waterjetback_766(8896, 608), 3);
    add_object(create_waterjetback_766(8224, 880), 3);
    add_object(create_waterjetback_766(8224, 1104), 3);
    add_object(create_waterjetback_766(10304, 704), 3);
    add_object(create_waterjetback_766(10304, 640), 3);
    add_object(create_waterjetback_766(10304, 576), 3);
    add_object(create_objectcrystal_296(11237, 890), 3);
    add_object(create_objectcrystal_296(11277, 866), 3);
    add_object(create_objectcrystal_296(11325, 850), 3);
    add_object(create_objectcrystal_296(11381, 850), 3);
    add_object(create_objectcrystal_296(11429, 866), 3);
    add_object(create_objectcrystal_296(11469, 890), 3);
    add_object(create_enemygansekijr_833(10031, 676), 3);
    add_object(create_waterjet_765(11088, 696), 3);
    add_object(create_monitorearthshield_343(3952, 368), 3);
    add_object(create_objectcrystal_296(4869, 74), 3);
    add_object(create_objectcrystal_296(4909, 74), 3);
    add_object(create_objectcrystal_296(4949, 74), 3);
    add_object(create_objectcrystal_296(4989, 74), 3);
    add_object(create_objectcrystal_296(5029, 74), 3);
    add_object(create_objectcrystal_296(5069, 74), 3);
    add_object(create_objectcrystal_296(5109, 74), 3);
    add_object(create_objectcrystal_296(5149, 74), 3);
    add_object(create_monitorkeystone_579(4576, 144), 3);
    add_object(create_laddertop_374(4124, 167), 3);
    add_object(create_objectwhispmaker_768(3968, 328), 3);
    add_object(create_objectcodec_371(3858, 741), 3);
    add_object(create_redspringleft_459(9824, 1344), 3);
    add_object(create_redspringleft_459(9824, 1384), 3);
    add_object(create_redspringleft_459(9824, 1424), 3);
    add_object(create_monitorbomb_580(9104, 1456), 3);
    add_object(create_monitorbomb_580(8544, 1424), 3);
    add_object(create_monitorbomb_580(8608, 1424), 3);
    add_object(create_monitorbomb_580(8576, 1424), 3);
    add_object(create_objectcrystal_296(8861, 882), 3);
    add_object(create_objectcrystal_296(8925, 882), 3);
    add_object(create_objectcrystal_296(8989, 882), 3);
    add_object(create_objectcrystal_296(9053, 882), 3);
    add_object(create_objectcrystal_296(9117, 882), 3);
    add_object(create_objectcrystal_296(9181, 882), 3);
    add_object(create_objectcrystal_296(8893, 882), 3);
    add_object(create_objectcrystal_296(9149, 882), 3);
    add_object(create_objectcrystal_296(8957, 882), 3);
    add_object(create_objectcrystal_296(9021, 882), 3);
    add_object(create_objectcrystal_296(9085, 882), 3);
    add_object(create_minibosschomperhitbox_835(6496, 1520), 3);
    add_object(create_objectcrystal_296(11245, 690), 3);
    add_object(create_objectcrystal_296(11245, 738), 3);
    add_object(create_objectcrystal_296(11229, 714), 3);
    add_object(create_objectcrystal_296(11213, 690), 3);
    add_object(create_objectcrystal_296(11213, 738), 3);
    add_object(create_objectcrystal_296(11197, 714), 3);
    add_object(create_objectcrystal_296(11181, 690), 3);
    add_object(create_objectcrystal_296(11181, 738), 3);
    add_object(create_breakableaquabrick_760(192, 1120), 3);
    add_object(create_monitorkeystone_579(2352, 1520), 3);
    add_object(create_monitorkeystone_579(2576, 1616), 3);
    add_object(create_monitorkeystone_579(5200, 1136), 3);
    add_background_object(create_aquabrick1_693(4480, 96), 4);
    add_background_object(create_aquabrick1_693(4480, 128), 4);
    add_background_object(create_aquabrick1_693(4480, 160), 4);
    add_background_object(create_aquabrick1_693(4480, 64), 4);
    add_background_object(create_aquabrick1_693(6832, 1104), 4);
    add_background_object(create_aquabrick1_693(6880, 1104), 4);
    add_background_object(create_aqualargepipe1_836(256, 1120), 4);
    add_background_object(create_aqualargepipe6_837(832, 1088), 4);
    add_background_object(create_aqualargepipe3_838(384, 1440), 4);
    add_background_object(create_aqualargepipe5_839(704, 1440), 4);
    add_background_object(create_aqualargepipe2_796(384, 1312), 4);
    add_background_object(create_aqualargepipe2_796(384, 1376), 4);
    add_background_object(create_aqualargepipe4_793(608, 1568), 4);
    add_background_object(create_aqualargepipe8_840(224, 1120), 4);
    add_background_object(create_aqualargepipe2_796(832, 1344), 4);
    add_background_object(create_aqualargepipe7_800(832, 1408), 4);
    add_background_object(create_aqualargepipe2_796(832, 1280), 4);
    add_background_object(create_aqualargepipe5_839(1024, 960), 4);
    add_background_object(create_aqualargepipe1_836(1024, 768), 4);
    add_background_object(create_aqualargepipe3_838(832, 640), 4);
    add_background_object(create_aqualargepipe6_837(832, 448), 4);
    add_background_object(create_aqualargepipe1_836(1280, 448), 4);
    add_background_object(create_aqualargepipe7_800(832, 1280), 4);
    add_background_object(create_aqualargepipe8_840(576, 1568), 4);
    add_background_object(create_aqualargepipe8_840(672, 1568), 4);
    add_background_object(create_aqualargepipe8_840(1024, 448), 4);
    add_background_object(create_aqualargepipe8_840(1248, 448), 4);
    add_background_object(create_aqualargepipe7_800(1408, 640), 4);
    add_background_object(create_aqualargepipe2_796(1408, 672), 4);
    add_background_object(create_aqualargepipe2_796(1408, 688), 4);
    add_background_object(create_aqualargepipe7_800(1408, 752), 4);
    add_background_object(create_aquabrick2_723(1408, 1168), 4);
    add_background_object(create_aquabrick1_693(1408, 1184), 4);
    add_background_object(create_aquabrick1_693(1408, 1216), 4);
    add_background_object(create_aquabrick1_693(1408, 1248), 4);
    add_background_object(create_aquabrick1_693(1408, 1280), 4);
    add_background_object(create_aquabrick1_693(1408, 1312), 4);
    add_background_object(create_watervent_742(1408, 1168), 4);
    add_background_object(create_teetertotteraxle_841(2736, 1456), 4);
    add_background_object(create_teetertotteraxle_841(4272, 1488), 4);
    add_background_object(create_aquabrick21_700(6592, 224), 4);
    add_background_object(create_aquabrick21_700(6592, 96), 4);
    add_background_object(create_aquabrick21_700(6592, -32), 4);
    add_background_object(create_aquabrick14_710(6576, 256), 4);
    add_background_object(create_aquabrick14_710(6576, 192), 4);
    add_background_object(create_aquabrick14_710(6576, 128), 4);
    add_background_object(create_aquabrick14_710(6576, 64), 4);
    add_background_object(create_aquabrick14_710(6576, 0), 4);
    add_background_object(create_aquabrick14_710(6576, -64), 4);
    add_background_object(create_aquabrick1_693(6144, 1216), 4);
    add_background_object(create_aquabrick1_693(6208, 1216), 4);
    add_background_object(create_aquabrick1_693(6272, 1216), 4);
    add_background_object(create_aquabrick1_693(6336, 1216), 4);
    add_background_object(create_aquabrick1_693(6400, 1216), 4);
    add_background_object(create_aquabrick1_693(6464, 1216), 4);
    add_background_object(create_aquabrick2_723(6208, 1200), 4);
    add_background_object(create_aquabrick2_723(6272, 1200), 4);
    add_background_object(create_aquabrick2_723(6336, 1200), 4);
    add_background_object(create_aquabrick2_723(6400, 1200), 4);
    add_background_object(create_aquabrick2_723(6464, 1200), 4);
    add_background_object(create_aquabrick1_693(6528, 1216), 4);
    add_background_object(create_aquabrick1_693(6592, 1216), 4);
    add_background_object(create_aquabrick2_723(6528, 1200), 4);
    add_background_object(create_aquabrick2_723(6592, 1200), 4);
    add_background_object(create_aquabrick2_723(6144, 1200), 4);
    add_background_object(create_aquabrick1_693(6016, 1216), 4);
    add_background_object(create_aquabrick1_693(6080, 1216), 4);
    add_background_object(create_aquabrick2_723(6080, 1200), 4);
    add_background_object(create_aquabrick2_723(6016, 1200), 4);
    add_background_object(create_aquabrick1_693(6656, 1216), 4);
    add_background_object(create_aquabrick1_693(6720, 1216), 4);
    add_background_object(create_aquabrick2_723(6656, 1200), 4);
    add_background_object(create_aquabrick2_723(6720, 1200), 4);
    add_background_object(create_aquabrick1_693(6784, 1216), 4);
    add_background_object(create_aquabrick3_708(6016, 1248), 4);
    add_background_object(create_aquabrick3_708(6144, 1312), 4);
    add_background_object(create_aquabrick3_708(6144, 1248), 4);
    add_background_object(create_aquabrick3_708(6272, 1312), 4);
    add_background_object(create_aquabrick3_708(6272, 1248), 4);
    add_background_object(create_aquabrick3_708(6400, 1312), 4);
    add_background_object(create_aquabrick3_708(6400, 1248), 4);
    add_background_object(create_aquabrick3_708(6528, 1312), 4);
    add_background_object(create_aquabrick3_708(6528, 1248), 4);
    add_background_object(create_aquabrick3_708(6656, 1312), 4);
    add_background_object(create_aquabrick3_708(6656, 1248), 4);
    add_background_object(create_aquabrick3_708(6016, 1312), 4);
    add_background_object(create_aquabrick3_708(6784, 1312), 4);
    add_background_object(create_aquabrick3_708(6784, 1248), 4);
    add_background_object(create_aquabrick2_723(6784, 1200), 4);
    add_background_object(create_aquabrick2_723(6848, 1200), 4);
    add_background_object(create_aquabrick1_693(6848, 1216), 4);
    add_background_object(create_aquabrick21_700(6848, 960), 4);
    add_background_object(create_aquabrick14_710(6832, 1056), 4);
    add_background_object(create_aquabrick14_710(6832, 992), 4);
    add_background_object(create_aquabrick1_693(6944, 1104), 4);
    add_background_object(create_aquabrick15_702(6832, 1104), 4);
    add_background_object(create_aqualargepipe5_839(7104, 1008), 4);
    add_background_object(create_aqualargepipe2_796(7232, 880), 4);
    add_background_object(create_aqualargepipe2_796(7232, 800), 4);
    add_background_object(create_aqualargepipe6_837(7232, 608), 4);
    add_background_object(create_aqualargepipe2_796(7232, 944), 4);
    add_background_object(create_aqualargepipe2_796(7232, 816), 4);
    add_background_object(create_aqualargepipe8_840(7072, 1136), 4);
    add_background_object(create_aqualargepipe8_840(7424, 608), 4);
    add_background_object(create_aqualargepipe1_836(7552, 608), 4);
    add_background_object(create_aqualargepipe8_840(7520, 608), 4);
    add_background_object(create_aqualargepipe2_796(7680, 800), 4);
    add_background_object(create_aqualargepipe2_796(7680, 864), 4);
    add_background_object(create_aqualargepipe7_800(7680, 928), 4);
    add_background_object(create_teetertotteraxle_841(8944, 1328), 4);
    add_background_object(create_aquabrick11_705(11008, 960), 4);
    add_background_object(create_aquabrick2_723(11008, 944), 4);
    add_background_object(create_aquabrick1_693(10944, 960), 4);
    add_background_object(create_aquabrick11_705(10880, 960), 4);
    add_background_object(create_aquabrick2_723(10880, 944), 4);
    add_background_object(create_aquabrick2_723(10944, 944), 4);
    add_background_object(create_aquabrick1_693(10816, 960), 4);
    add_background_object(create_aquabrick11_705(10752, 960), 4);
    add_background_object(create_aquabrick2_723(10752, 944), 4);
    add_background_object(create_aquabrick2_723(10816, 944), 4);
    add_background_object(create_aquabrick1_693(10688, 960), 4);
    add_background_object(create_aquabrick2_723(10688, 944), 4);
    add_background_object(create_aquabrick11_705(10624, 960), 4);
    add_background_object(create_aquabrick2_723(10624, 944), 4);
    add_background_object(create_aquabrick3_708(10688, 992), 4);
    add_background_object(create_aquabrick3_708(10816, 992), 4);
    add_background_object(create_aquabrick3_708(10944, 992), 4);
    add_background_object(create_aquabrick4_724(4536, 96), 4);
    add_background_object(create_aquabrick16_701(4536, 160), 4);
    add_background_object(create_aquabrick4_724(4536, 32), 4);
    add_background_object(create_aquabrick1_693(4160, 64), 4);
    add_background_object(create_aquabrick1_693(4224, 64), 4);
    add_background_object(create_aquabrick1_693(4288, 64), 4);
    add_background_object(create_aquabrick1_693(4352, 64), 4);
    add_background_object(create_aquabrick1_693(4416, 64), 4);
    add_background_object(create_aquabrick1_693(4288, 160), 4);
    add_background_object(create_aquabrick1_693(4352, 160), 4);
    add_background_object(create_aquabrick1_693(4416, 160), 4);
    add_background_object(create_aquabrick1_693(4032, 64), 4);
    add_background_object(create_aquabrick1_693(4096, 64), 4);
    add_background_object(create_aquabrick1_693(4416, 96), 4);
    add_background_object(create_aquabrick1_693(4416, 128), 4);
    add_background_object(create_aquabrick1_693(4352, 96), 4);
    add_background_object(create_aquabrick1_693(4352, 128), 4);
    add_background_object(create_aquabrick1_693(4288, 96), 4);
    add_background_object(create_aquabrick1_693(4288, 128), 4);
    add_background_object(create_aquabrick14_710(4272, 96), 4);
    add_background_object(create_aquabrick21_700(11136, 640), 4);
    add_background_object(create_aquabrick14_710(11120, 704), 4);
    add_background_object(create_aquabrick14_710(11120, 640), 4);
    add_background_object(create_aquabrick3_708(11264, 704), 4);
    add_background_object(create_aquabrick3_708(11264, 640), 4);
    add_background_object(create_aquabrick21_700(1472, 1184), 4);
    add_background_object(create_aquabrick5_699(1280, 1184), 4);
    add_background_object(create_aquabrick1_693(1344, 1312), 4);
    add_background_object(create_aquabrick1_693(1472, 1312), 4);
    add_background_object(create_aquabrick1_693(1536, 1312), 4);
    add_background_object(create_aquabrick1_693(1280, 1312), 4);
    add_object(create_mapdata2_32(-432, 240), 4);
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
    add_object(create_cameralimitbossbottom_437(6280, 1231), 5);
    add_object(create_cameralimitbossleft_438(6032, 1104), 5);
    add_object(create_cameralimitbossright_439(6863, 1096), 5);
    add_object(create_cameralimitbosstop_440(6288, 976), 5);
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
    loop_spawn_swing_base_running = false;
    loop_spawn_swing_base_index = 0;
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
    loop_spawn_swing_link_running = false;
    loop_spawn_swing_link_index = 0;
    loop_spawn_swing_platform_running = false;
    loop_spawn_swing_platform_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_order_swing_running = false;
    loop_order_swing_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_spawn_swing_running = false;
    loop_spawn_swing_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_17, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_17, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_17, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_17, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_17, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_17, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_17, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_17, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_17, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_17, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_17, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_17, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_17, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_17, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_17, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_17, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_17, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_17, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_17, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_17, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_17, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_17, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_17, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_17, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_17, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_17, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_17, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_17, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_17, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_17, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_17, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_17, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_17, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_17, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_17, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_17, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_17, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_17, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_17, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_17, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_17, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_17, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_17, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_17, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_17, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1604_17 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1556_17 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    not_always_1598_17 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_17 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    once_condition_1576_17 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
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
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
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
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1 = true;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1497_16 = loop_count;
    once_condition_1438_17 = false;
    once_condition_1563_17 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1442_17 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    not_always_1605_17 = loop_count;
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
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    group_main_engine_level_specific_methods_starting_tunnel_1 = true;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1599_17 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = true;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1 = true;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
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
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_818_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_4286()
{
    // event 1688_18
    {
        if (!(group_main_engine_1)) goto event_1688_18_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0b_ogg_125, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1688_18_end: ;
}
void Frames::loop_play_music_5_18()
{
    event_func_4286();
}
void Frames::loop_wrapper_sound_kick1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_18(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_18(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_18(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_play_music_6_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_sound_go0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_18(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_18();
}
void Frames::loop_wrapper_process_call_unqueue_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_18(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_18(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_18()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_760_instances, 1, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 1, 1, (EventFunction)&Frames::col_13_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_760_instances, 1, 2, (EventFunction)&Frames::col_16_16);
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
void Frames::event_func_4287()
{
    // event 1417_18
    {
        if (!(group_main_engine_1)) goto event_1417_18_end;
        playersensorbottombig_414_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1417_18_end;
        ((Active*)get_instance(jellyspring_756_instances))->alterables->values.set(0, get_min(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)+1, 40));
        ((Active*)get_instance(jellyspring_756_instances))->set_x_scale(1+(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)*0.01));
        ((Active*)get_instance(jellyspring_756_instances))->set_y_scale(1-(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)*0.02));
        ((Active*)get_instance(jellyspring_756_instances))->alterables->flags.enable(1);
    }
    event_1417_18_end: ;
}
void Frames::event_func_4288()
{
    // event 1418_18
    {
        if (!(group_main_engine_1)) goto event_1418_18_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1418_18_end;
        if (!((((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)) > (20))) goto event_1418_18_end;
        if (!(((Active*)get_instance(jellyspring_756_instances))->alterables->flags.is_on(1))) goto event_1418_18_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -9-(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)*0.1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(jellyspring_756_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        media.stop_sample(SOUND_COMMON_JUMP_8);
    }
    event_1418_18_end: ;
}
void Frames::event_func_4289()
{
    // event 1419_18
    {
        if (!(group_main_engine_1)) goto event_1419_18_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_756_instances)) goto event_1419_18_end;
        if (!((((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)) > (0))) goto event_1419_18_end;
        ((Active*)get_instance(jellyspring_756_instances))->alterables->values.set(0, get_max(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)-2, 0));
        ((Active*)get_instance(jellyspring_756_instances))->set_x_scale(1+(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)*0.01));
        ((Active*)get_instance(jellyspring_756_instances))->set_y_scale(1-(((Active*)get_instance(jellyspring_756_instances))->alterables->values.get(0)*0.02));
    }
    event_1419_18_end: ;
}
void Frames::event_func_4290()
{
    // event 1429_18
    {
        if (!(group_main_engine_1)) goto event_1429_18_end;
        ((Active*)get_instance(switchwallplate_831_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.disable(0);
    }
    event_1429_18_end: ;
}
void Frames::event_func_4291()
{
    // event 1431_18
    {
        if (!(group_main_engine_1)) goto event_1431_18_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1431_18_end;
        if (not_always_1431_18 > loop_count) {
            not_always_1431_18 = loop_count + 2;
            goto event_1431_18_end;
        }
        not_always_1431_18 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.set(3, 0);
    }
    event_1431_18_end: ;
}
void Frames::event_func_4292()
{
    // event 1432_18
    bool or_result_1432_18 = false;
    bool or_temp_result_1432_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1432_18_0_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1432_18_0_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto or_event_1432_18_0_end;
        or_result_1432_18 = true;
        or_temp_result_1432_18_0 = true;
    }
    or_event_1432_18_0_end: ;
    switchwallplate_831_instances.clear_saved_selection();
    gimmickrotatingpipe_818_instances.clear_saved_selection();
    if (or_temp_result_1432_18_0) {
        switchwallplate_831_instances.save_selection();
        gimmickrotatingpipe_818_instances.save_selection();
    }
    // event 1432_18
    bool or_temp_result_1432_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1432_18_1_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto or_event_1432_18_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (2900))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1432_18_1_end;
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto or_event_1432_18_1_end;
        or_result_1432_18 = true;
        or_temp_result_1432_18_1 = true;
        or_event_1432_18_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_1432_18_1) {
            playermovementvalues_257_instances.save_selection();
            gimmickrotatingpipe_818_instances.save_selection();
        }
        if (!or_result_1432_18) goto or_final_or_event_1432_18_1_end;
        switchwallplate_831_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        gimmickrotatingpipe_818_instances.empty_selection();
        if (or_temp_result_1432_18_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1432_18_0) {
            switchwallplate_831_instances.restore_selection();
        }
        if (or_temp_result_1432_18_0 || or_temp_result_1432_18_1) {
            gimmickrotatingpipe_818_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    or_final_or_event_1432_18_1_end: ;
}
void Frames::event_func_4293()
{
    // event 1433_18
    {
        if (!(group_main_engine_1)) goto event_1433_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(2)) == (1))) goto event_1433_18_end;
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(1)+0.03, 5));
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(1)*((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_832_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->get_angle(), 0);
    }
    event_1433_18_end: ;
}
void Frames::event_func_4294()
{
    // event 1434_18
    {
        if (!(group_main_engine_1)) goto event_1434_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(2)) == (1))) goto event_1434_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(3)) == (-1))) goto event_1434_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0)) <= (-90))) goto event_1434_18_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(0, -90);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_832_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->get_angle(), 0);
    }
    event_1434_18_end: ;
}
void Frames::event_func_4295()
{
    // event 1435_18
    {
        if (!(group_main_engine_1)) goto event_1435_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(2)) == (1))) goto event_1435_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(3)) == (1))) goto event_1435_18_end;
        if (!((((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0)) >= (0))) goto event_1435_18_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickrotatingpipe_818_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(gimmickrotatingpipebase2_832_instances))->set_angle(((Active*)get_instance(gimmickrotatingpipe_818_instances))->get_angle(), 0);
    }
    event_1435_18_end: ;
}
void Frames::event_func_4296()
{
    // event 1437_18
    {
        if (!(group_main_engine_1)) goto event_1437_18_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto event_1437_18_end;
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1437_18_end: ;
}
void Frames::event_func_4297()
{
    // event 1438_18
    {
        if (!(group_main_engine_1)) goto event_1438_18_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto event_1438_18_end;
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1438_18_end: ;
}
void Frames::event_func_4298()
{
    // event 1439_18
    bool or_result_1439_18 = false;
    bool or_temp_result_1439_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_18_0_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_0_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelcrusher1_849_instances)) goto or_event_1439_18_0_end;
        or_result_1439_18 = true;
        or_temp_result_1439_18_0 = true;
    }
    or_event_1439_18_0_end: ;
    levelcrusher1_849_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1439_18_0) {
        levelcrusher1_849_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1439_18
    bool or_temp_result_1439_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_18_1_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, levelcrusher1_849_instances)) goto or_event_1439_18_1_end;
        or_result_1439_18 = true;
        or_temp_result_1439_18_1 = true;
    }
    or_event_1439_18_1_end: ;
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1439_18_1) {
        levelcrusher1_849_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1439_18
    bool or_temp_result_1439_18_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_18_2_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_2_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher1_849_instances)) goto or_event_1439_18_2_end;
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_2_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1439_18_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_18_2_end;
        or_result_1439_18 = true;
        or_temp_result_1439_18_2 = true;
    }
    or_event_1439_18_2_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1439_18_2) {
        levelcrusher1_849_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1439_18
    bool or_temp_result_1439_18_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_18_3_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_3_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher1_849_instances)) goto or_event_1439_18_3_end;
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1439_18_3_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1439_18_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_18_3_end;
        or_result_1439_18 = true;
        or_temp_result_1439_18_3 = true;
        or_event_1439_18_3_end: ;
        if (or_temp_result_1439_18_3) {
            levelcrusher1_849_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1439_18) goto or_final_or_event_1439_18_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        levelcrusher1_849_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1439_18_0 || or_temp_result_1439_18_1 || or_temp_result_1439_18_2 || or_temp_result_1439_18_3) {
            levelcrusher1_849_instances.restore_selection();
        }
        if (or_temp_result_1439_18_2 || or_temp_result_1439_18_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1439_18_2 || or_temp_result_1439_18_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1439_18_1 || or_temp_result_1439_18_3) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1439_18_0 || or_temp_result_1439_18_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 3*((Active*)get_single(levelcrusher1_849_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(849, 2): 'levelcrusher1_849_instances', (257, 2): 'playermovementvalues_257_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1439_18_3_end: ;
}
void Frames::event_func_4299()
{
    // event 1440_18
    bool or_result_1440_18 = false;
    bool or_temp_result_1440_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1440_18_0_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(levelcrusher1_849_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1440_18_0_end;
        or_result_1440_18 = true;
        or_temp_result_1440_18_0 = true;
    }
    or_event_1440_18_0_end: ;
    levelcrusher1_849_instances.clear_saved_selection();
    if (or_temp_result_1440_18_0) {
        levelcrusher1_849_instances.save_selection();
    }
    // event 1440_18
    bool or_temp_result_1440_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1440_18_1_end;
        levelcrusher1_849_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0-((Active*)get_single(levelcrusher1_849_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_849_instances.has_selection()) goto or_event_1440_18_1_end;
        or_result_1440_18 = true;
        or_temp_result_1440_18_1 = true;
        or_event_1440_18_1_end: ;
        if (or_temp_result_1440_18_1) {
            levelcrusher1_849_instances.save_selection();
        }
        if (!or_result_1440_18) goto or_final_or_event_1440_18_1_end;
        levelcrusher1_849_instances.empty_selection();
        if (or_temp_result_1440_18_0 || or_temp_result_1440_18_1) {
            levelcrusher1_849_instances.restore_selection();
        }
        for (ObjectIterator it(levelcrusher1_849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1440_18_1_end: ;
}
void Frames::event_func_4300()
{
    // event 1441_18
    {
        if (!(group_main_engine_1)) goto event_1441_18_end;
        if (!((((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.get(3)) < (40))) goto event_1441_18_end;
        ((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.add(3, 1);
    }
    event_1441_18_end: ;
}
void Frames::event_func_4301()
{
    // event 1442_18
    {
        if (!(group_main_engine_1)) goto event_1442_18_end;
        if (!((((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.get(3)) == (40))) goto event_1442_18_end;
        ((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.add(1, 3*((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.get(4));
        ((Active*)get_instance(levelcrusher2_850_instances))->set_x(((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.get(0)+((Active*)get_instance(levelcrusher2_850_instances))->alterables->values.get(1));
    }
    event_1442_18_end: ;
}
void Frames::event_func_4302()
{
    // event 1443_18
    bool or_result_1443_18 = false;
    bool or_temp_result_1443_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_18_0_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_0_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelcrusher2_850_instances)) goto or_event_1443_18_0_end;
        or_result_1443_18 = true;
        or_temp_result_1443_18_0 = true;
    }
    or_event_1443_18_0_end: ;
    levelcrusher2_850_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1443_18_0) {
        playersensorrightbig_410_instances.save_selection();
        levelcrusher2_850_instances.save_selection();
    }
    // event 1443_18
    bool or_temp_result_1443_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_18_1_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, levelcrusher2_850_instances)) goto or_event_1443_18_1_end;
        or_result_1443_18 = true;
        or_temp_result_1443_18_1 = true;
    }
    or_event_1443_18_1_end: ;
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1443_18_1) {
        playersensorleftbig_408_instances.save_selection();
        levelcrusher2_850_instances.save_selection();
    }
    // event 1443_18
    bool or_temp_result_1443_18_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_18_2_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_2_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher2_850_instances)) goto or_event_1443_18_2_end;
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_2_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1443_18_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1443_18_2_end;
        or_result_1443_18 = true;
        or_temp_result_1443_18_2 = true;
    }
    or_event_1443_18_2_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1443_18_2) {
        playersensorrightbig_410_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        levelcrusher2_850_instances.save_selection();
    }
    // event 1443_18
    bool or_temp_result_1443_18_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_18_3_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_3_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelcrusher2_850_instances)) goto or_event_1443_18_3_end;
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1443_18_3_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_1443_18_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1443_18_3_end;
        or_result_1443_18 = true;
        or_temp_result_1443_18_3 = true;
        or_event_1443_18_3_end: ;
        if (or_temp_result_1443_18_3) {
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            levelcrusher2_850_instances.save_selection();
        }
        if (!or_result_1443_18) goto or_final_or_event_1443_18_3_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        levelcrusher2_850_instances.empty_selection();
        if (or_temp_result_1443_18_2 || or_temp_result_1443_18_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1443_18_0 || or_temp_result_1443_18_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1443_18_2 || or_temp_result_1443_18_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1443_18_1 || or_temp_result_1443_18_3) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1443_18_0 || or_temp_result_1443_18_1 || or_temp_result_1443_18_2 || or_temp_result_1443_18_3) {
            levelcrusher2_850_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 3*((Active*)get_single(levelcrusher2_850_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(257, 2): 'playermovementvalues_257_instances', (414, 2): 'playersensorbottombig_414_instances', (850, 2): 'levelcrusher2_850_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1443_18_3_end: ;
}
void Frames::event_func_4303()
{
    // event 1444_18
    bool or_result_1444_18 = false;
    bool or_temp_result_1444_18_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1444_18_0_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(levelcrusher2_850_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1444_18_0_end;
        or_result_1444_18 = true;
        or_temp_result_1444_18_0 = true;
    }
    or_event_1444_18_0_end: ;
    levelcrusher2_850_instances.clear_saved_selection();
    if (or_temp_result_1444_18_0) {
        levelcrusher2_850_instances.save_selection();
    }
    // event 1444_18
    bool or_temp_result_1444_18_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1444_18_1_end;
        levelcrusher2_850_instances.clear_selection();
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0-((Active*)get_single(levelcrusher2_850_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!levelcrusher2_850_instances.has_selection()) goto or_event_1444_18_1_end;
        or_result_1444_18 = true;
        or_temp_result_1444_18_1 = true;
        or_event_1444_18_1_end: ;
        if (or_temp_result_1444_18_1) {
            levelcrusher2_850_instances.save_selection();
        }
        if (!or_result_1444_18) goto or_final_or_event_1444_18_1_end;
        levelcrusher2_850_instances.empty_selection();
        if (or_temp_result_1444_18_0 || or_temp_result_1444_18_1) {
            levelcrusher2_850_instances.restore_selection();
        }
        for (ObjectIterator it(levelcrusher2_850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    or_final_or_event_1444_18_1_end: ;
}
void Frames::event_func_4304()
{
    // event 1445_18
    {
        if (!(group_main_engine_1)) goto event_1445_18_end;
        levelaxelplatform1_670_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(levelaxelplatform2_671_instances))->alterables->flags.disable(0);
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
        }
        ((Active*)get_instance(levelaxelplatform2_671_instances))->force_speed(get_abs(sin_deg(((Active*)get_instance(levelaxelplatform2_671_instances))->alterables->values.get(0))*15)+10);
        ((Active*)get_instance(levelaxelplatform2_671_instances))->alterables->flags.disable(6);
        for (ObjectIterator it(levelaxelplatform1_670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1445_18_end: ;
}
void Frames::event_func_4305()
{
    // event 1447_18
    {
        if (!(group_main_engine_1)) goto event_1447_18_end;
        if (!((((Active*)get_instance(levelaxelplatform2_671_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1447_18_end;
        ((Active*)get_instance(levelaxelplatform2_671_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(levelaxelplatform2_671_instances))->alterables->flags.enable(6);
    }
    event_1447_18_end: ;
}
void Frames::event_func_4306()
{
    // event 1507_18
    {
        if (!(group_main_engine_1)) goto event_1507_18_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1507_18_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (380))) goto event_1507_18_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1507_18_end;
        if (not_always_1507_18 > loop_count) {
            not_always_1507_18 = loop_count + 2;
            goto event_1507_18_end;
        }
        not_always_1507_18 = loop_count + 2;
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
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1507_18_end: ;
}
void Frames::event_func_4307()
{
    // event 1508_18
    {
        if (!(group_main_engine_1)) goto event_1508_18_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1508_18_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (380))) goto event_1508_18_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1508_18_end: ;
}
