#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15582()
{
    // event 1762_71
    {
        if (!(group_main_engine_1)) goto event_1762_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1762_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1762_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (256))) goto event_1762_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(2))) goto event_1762_71_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1762_71_end: ;
}
void Frames::event_func_15583()
{
    // event 1763_71
    {
        if (!(group_main_engine_1)) goto event_1763_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1763_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1763_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (256))) goto event_1763_71_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+40);
    }
    event_1763_71_end: ;
}
void Frames::event_func_15584()
{
    // event 1764_71
    {
        if (!(group_main_engine_1)) goto event_1764_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4300))) goto event_1764_71_end;
        if (once_condition_1764_71) goto event_1764_71_end;
        once_condition_1764_71 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1764_71_end: ;
}
void Frames::event_func_15585()
{
    // event 1765_71
    {
        if (!(group_main_engine_1)) goto event_1765_71_end;
        if (!((global_values->get(4)) < (2))) goto event_1765_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2300))) goto event_1765_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (2960))) goto event_1765_71_end;
        global_values->set(4, 2);
        global_values->set(5, 48);
        global_values->set(6, 2960);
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
    event_1765_71_end: ;
}
void Frames::event_func_15586()
{
    // event 1766_71
    {
        if (!(group_main_engine_1)) goto event_1766_71_end;
        if (!((global_values->get(4)) < (3))) goto event_1766_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2300))) goto event_1766_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1224))) goto event_1766_71_end;
        global_values->set(4, 3);
        global_values->set(5, 208);
        global_values->set(6, 1224);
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
    event_1766_71_end: ;
}
void Frames::event_func_15587()
{
    // event 1768_71
    {
        if (!(group_main_engine_1)) goto event_1768_71_end;
        if (!((global_values->get(4)) < (4))) goto event_1768_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2300))) goto event_1768_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4300))) goto event_1768_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (4112))) goto event_1768_71_end;
        global_values->set(4, 4);
        global_values->set(5, 2352);
        global_values->set(6, 6352);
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
    event_1768_71_end: ;
}
void Frames::event_func_15588()
{
    // event 1769_71
    {
        if (!(group_main_engine_1)) goto event_1769_71_end;
        if (!((global_values->get(4)) < (5))) goto event_1769_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2300))) goto event_1769_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4300))) goto event_1769_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (4112))) goto event_1769_71_end;
        global_values->set(4, 5);
        global_values->set(5, 2472);
        global_values->set(6, 4112);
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
    event_1769_71_end: ;
}
void Frames::event_func_15589()
{
    // event 1770_71
    {
        if (!(group_main_engine_1)) goto event_1770_71_end;
        if (!((global_values->get(4)) < (6))) goto event_1770_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2300))) goto event_1770_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4300))) goto event_1770_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (2032))) goto event_1770_71_end;
        global_values->set(4, 5);
        global_values->set(5, 2472);
        global_values->set(6, 2032);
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
    event_1770_71_end: ;
}
void Frames::event_func_15590()
{
    // event 1771_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1771_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1664))) goto event_1771_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2000))) goto event_1771_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2256))) goto event_1771_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1771_71_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1771_71_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1771_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(2))) goto event_1771_71_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2080-global_values->get(16)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(2);
    }
    event_1771_71_end: ;
}
void Frames::event_func_15591()
{
    // event 1773_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1773_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_1773_71_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2080-global_values->get(16)*0.5);
    }
    event_1773_71_end: ;
}
void Frames::event_func_15592()
{
    // event 1775_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1775_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_1775_71_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1775_71_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1775_71_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-48);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 6350);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+global_values->get(16)*0.5);
        if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1) {
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1 = true;
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1775_71_end: ;
}
void Frames::event_func_15593()
{
    // event 1979_71
    {
        if (!(group_main_engine_1)) goto event_1979_71_end;
        ((Active*)get_instance(hazardlasertunnelglass1_3873_instances))->set_y(frame_top()+((frame_top()*0.25)%MathHelper()%(global_values->get(17)+512)));
        ((Active*)get_instance(hazardlasertunnelglass2_3874_instances))->set_y(frame_top()+((frame_top()*0.25+256)%MathHelper()%(global_values->get(17)+512)));
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->set_y(frame_top());
        hazardlasertunnelglass3_3876_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(0));
            ((Active*)*it)->set_y_scale(get_max(1, ((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(0)*0.1));
        }
    }
    event_1979_71_end: ;
}
void Frames::event_func_15594()
{
    // event 1980_71
    {
        if (!(group_main_engine_1)) goto event_1980_71_end;
        hazardlasertunnelglass3_3876_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_bottom()+64))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnelglass3_3876_instances.has_selection()) goto event_1980_71_end;
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 256+64);
            ((Active*)*it)->set_x(((Active*)get_instance(hazardlasertunnelglass1_3873_instances))->get_x()-12+randrange_event(224));
        }
    }
    event_1980_71_end: ;
}
void Frames::event_func_15595()
{
    // event 1981_71
    {
        if (!(group_main_engine_1)) goto event_1981_71_end;
        hazardlasertunnelglass3_3876_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_top()))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnelglass3_3876_instances.has_selection()) goto event_1981_71_end;
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 256+64);
        }
    }
    event_1981_71_end: ;
}
void Frames::event_func_15596()
{
    // event 1982_71
    {
        if (!(group_pause_1)) goto event_1982_71_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1982_71_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1982_71_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1982_71_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1982_71_end;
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2361_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2361_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->stop_animation();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1982_71_end: ;
}
void Frames::event_func_15597()
{
    // event 1983_71
    bool or_result_1983_71 = false;
    bool or_temp_result_1983_71_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1983_71_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1983_71_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1983_71_0_end;
        or_result_1983_71 = true;
        or_temp_result_1983_71_0 = true;
    }
    or_event_1983_71_0_end: ;
    // event 1983_71
    bool or_temp_result_1983_71_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1983_71_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1983_71_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1983_71_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1983_71_1_end;
        or_result_1983_71 = true;
        or_temp_result_1983_71_1 = true;
        or_event_1983_71_1_end: ;
        if (!or_result_1983_71) goto or_final_or_event_1983_71_1_end;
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydnalaser_2361_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2361_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->start_animation();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1983_71_1_end: ;
}
void Frames::event_func_15598()
{
    // event 1997_71
    {
        // group: Frame Transition
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1997_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1997_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(3))) goto event_1997_71_end;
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
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2361_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2361_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3552_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3552_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3484_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3735_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3735_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->stop_animation();
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(redflash_3877_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3877_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3877_instances))->set_visible(true);
        media.stop_channel(32-1);
            group_pause_1 = false;
    
    }
    event_1997_71_end: ;
}
void Frames::event_func_15599()
{
    // event 1998_71
    {
        // group: Frame Transition
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1998_71_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.add(1, 1);
    }
    event_1998_71_end: ;
}
void Frames::event_func_15600()
{
    // event 1999_71
    {
        // group: Frame Transition
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(3))) goto event_1999_71_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) > (100))) goto event_1999_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1999_71_end;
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
    event_1999_71_end: ;
}
void Frames::event_func_15601()
{
    // event 2000_71
    {
        // group: Frame Transition
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_2000_71_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_2000_71_end: ;
}
void Frames::event_func_15602()
{
    // event 2001_71
    {
        // group: Frame Transition
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_2001_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_2001_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_2001_71_end: ;
}
void Frames::event_func_15603()
{
    // event 2002_71
    {
        // group: Frame Transition
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_2002_71_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2002_71_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_2002_71_end: ;
}
void Frames::handle_frame_72_events()
{
    test_collisions_71();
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
    event_func_14246();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_5670();
    event_func_5671();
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
    event_func_15547();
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
    event_func_15548();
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
    event_func_15549();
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
    event_func_14251();
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14257();
    event_func_14258();
    event_func_14630();
    event_func_14260();
    event_func_14261();
    event_func_14262();
    event_func_14263();
    event_func_14264();
    event_func_14265();
    event_func_12236();
    event_func_12237();
    event_func_12238();
    event_func_12239();
    event_func_12240();
    event_func_12241();
    event_func_12242();
    event_func_12243();
    event_func_13485();
    event_func_13486();
    event_func_13487();
    event_func_13488();
    event_func_13489();
    event_func_13490();
    event_func_13491();
    event_func_13492();
    event_func_13493();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1_end;
    event_func_15550();
    event_func_15551();
    event_func_15552();
    event_func_15553();
    event_func_15554();
    event_func_15555();
    event_func_15556();
    event_func_15557();
    event_func_15558();
    event_func_15559();
    event_func_15560();
    event_func_15561();
    event_func_15562();
    event_func_15563();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1_end: ;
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
    event_func_15564();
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
    event_func_14672();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_14308();
    event_func_13760();
    event_func_9398();
    event_func_9399();
    event_func_9400();
    event_func_9401();
    event_func_9402();
    event_func_9403();
    event_func_9404();
    event_func_9405();
    event_func_9406();
    event_func_9407();
    event_func_9408();
    event_func_15565();
    event_func_9410();
    event_func_9411();
    event_func_9412();
    event_func_9413();
    event_func_9414();
    event_func_9415();
    event_func_9416();
    event_func_9417();
    event_func_9418();
    event_func_9419();
    event_func_9420();
    event_func_9421();
    event_func_9422();
    event_func_9423();
    event_func_15059();
    event_func_15060();
    event_func_15061();
    event_func_15062();
    event_func_15063();
    event_func_15064();
    event_func_15065();
    event_func_15066();
    event_func_15067();
    event_func_15068();
    event_func_15069();
    event_func_15070();
    event_func_15071();
    event_func_15072();
    event_func_15073();
    event_func_15074();
    event_func_15075();
    event_func_15076();
    event_func_15077();
    event_func_15078();
    event_func_15079();
    event_func_15080();
    event_func_15081();
    event_func_15082();
    event_func_15083();
    event_func_15084();
    event_func_15085();
    event_func_15086();
    event_func_15087();
    event_func_15088();
    event_func_15089();
    event_func_15090();
    event_func_15091();
    event_func_15092();
    event_func_15093();
    event_func_15094();
    event_func_12119();
    event_func_12120();
    event_func_12121();
    event_func_12122();
    event_func_12123();
    event_func_12124();
    event_func_12125();
    event_func_12126();
    event_func_12127();
    event_func_12128();
    event_func_12129();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_12154();
    event_func_12155();
    event_func_12156();
    event_func_12157();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_13840();
    event_func_13841();
    event_func_13842();
    event_func_13843();
    event_func_13844();
    event_func_13845();
    event_func_13846();
    event_func_13847();
    event_func_13848();
    event_func_13849();
    event_func_13850();
    event_func_13851();
    event_func_13852();
    event_func_13853();
    event_func_13854();
    event_func_13855();
    event_func_13856();
    event_func_13857();
    event_func_13858();
    event_func_13859();
    event_func_13860();
    event_func_15566();
    event_func_15567();
    event_func_15568();
    event_func_15569();
    event_func_15570();
    event_func_15571();
    event_func_15572();
    event_func_15573();
    event_func_15574();
    event_func_15575();
    event_func_11056();
    event_func_11057();
    event_func_15576();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_6349();
    event_func_15577();
    event_func_6351();
    event_func_15578();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_15579();
    event_func_15580();
    event_func_15581();
    event_func_15582();
    event_func_15583();
    event_func_15584();
    event_func_15585();
    event_func_15586();
    event_func_15587();
    event_func_15588();
    event_func_15589();
    if (!group_main_engine_level_specific_methods_local_transitions_1) goto group_main_engine_level_specific_methods_local_transitions_1_end;
    event_func_15590();
    event_func_15396();
    event_func_15591();
    event_func_15398();
    event_func_15592();
    group_main_engine_level_specific_methods_local_transitions_1_end: ;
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
    event_func_4094();
    event_func_4095();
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
    event_func_15593();
    event_func_15594();
    event_func_15595();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_15596();
    event_func_15597();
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
    event_func_15598();
    event_func_15599();
    event_func_15600();
    event_func_15601();
    event_func_15602();
    event_func_15603();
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
void Frames::handle_frame_72_pre_events()
{
    event_func_2781();
}
void Frames::event_func_15604()
{
    // event 5_71
    {
        if (!(group_main_engine_1)) goto event_5_71_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 54);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_5_71_end: ;
}
void Frames::event_func_15605()
{
    // event 22_71
    {
        if (!(group_main_engine_1)) goto event_22_71_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.98);
    }
    event_22_71_end: ;
}
void Frames::event_func_15606()
{
    // event 1614_71
    {
        if (!(group_main_engine_1)) goto event_1614_71_end;
        enemygatlinggun_3790_instances.clear_selection();
        spread_value(enemygatlinggun_3790_instances, 3, 0);
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 90);
            ((Active*)*it)->alterables->values.set(3, -90);
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1614_71_end: ;
}
void Frames::event_func_15607()
{
    // event 1734_71
    {
        if (!(group_main_engine_1)) goto event_1734_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1734_71_end: ;
}
void Frames::event_func_15608()
{
    // event 1767_71
    {
        if (!(group_main_engine_1)) goto event_1767_71_end;
        if (!((global_values->get(4)) > (3))) goto event_1767_71_end;
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1) {
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1 = true;
        }
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.set(1, 160);
    }
    event_1767_71_end: ;
}
void Frames::event_func_15609()
{
    // event 1926_71
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1926_71_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(14);
        }
    }
    event_1926_71_end: ;
}
void Frames::event_func_15610()
{
    // event 1978_71
    {
        if (!(group_main_engine_1)) goto event_1978_71_end;
        ((Active*)get_instance(hazardlasertunnelglass1_3873_instances))->set_y_scale(2);
        ((Active*)get_instance(hazardlasertunnelglass2_3874_instances))->set_y_scale(2);
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->set_y_scale(height*0.5);
        hazardlasertunnelglass3_3876_instances.clear_selection();
        spread_value(hazardlasertunnelglass3_3876_instances, 0, 0);
        for (ObjectIterator it(hazardlasertunnelglass3_3876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+10)*0.1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0)*71);
        }
    }
    event_1978_71_end: ;
}
void Frames::on_frame_72_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_3400();
    event_func_14372();
    event_func_15604();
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
    event_func_15605();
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
    event_func_12348();
    event_func_10933();
    event_func_13819();
    event_func_9496();
    event_func_15606();
    event_func_12174();
    event_func_15607();
    event_func_2817();
    event_func_2818();
    event_func_15608();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_14230();
    event_func_15609();
    event_func_4136();
    event_func_2825();
    event_func_15610();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_72_init()
{
    index = 71;
    width = 5584;
    height = 6400;
    virtual_width = 5584;
    virtual_height = 6400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_72_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdlasertunnelplatform_3868_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesright_578_instances, &fdlasertunnelplatform_3868_instances, &hazardspikesleft_577_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2251_instances, &enemydnacannon_2389_instances, &enemyelitemask_2636_instances, &enemyterreonleftleg_3108_instances, &enemyterreonrightleg_3109_instances, &enemyterreon_3110_instances, &enemygatlinggun_3790_instances, &enemybeastiris_3493_instances, &enemyspiderbeamer_3869_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_483_instances, NULL};
    qualifier_0.set(2, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &objectvanishingblock_3159_instances, &objecttransporter_3484_instances, &hazardspikesright_578_instances, &hazardspikesleft_577_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3827(0, 0), 0);
    add_background_object(create_fdcorepipe3_3828(1112, 3032), 1);
    add_background_object(create_fdcorepipe4_3829(1352, 2712), 1);
    add_background_object(create_fdcorepipe3_3828(1496, 2344), 1);
    add_background_object(create_fdcorepipe4_3829(1224, 2200), 1);
    add_background_object(create_fdcorepipe6_3830(1160, 2096), 1);
    add_background_object(create_fdcorepipe5_3831(1208, 1152), 1);
    add_background_object(create_fdcorepipe3_3828(1152, 1256), 1);
    add_background_object(create_fdcorepipe7_3832(1688, 1168), 1);
    add_background_object(create_fdcorepipe1_3833(1752, 1072), 1);
    add_background_object(create_fdcorepipe8_3834(2016, 1240), 1);
    add_background_object(create_fdcorepipe2_3835(2120, 1304), 1);
    add_background_object(create_fdcorepipe3_3828(1232, 1328), 1);
    add_background_object(create_fdcorepipe5_3831(1128, 1384), 1);
    add_background_object(create_fdcorepipe6_3830(480, 2096), 1);
    add_background_object(create_fdcorepipe2_3835(1800, 656), 1);
    add_background_object(create_fdcorepipe8_3834(1856, 752), 1);
    add_background_object(create_fdcorepipe8_3834(1376, 272), 1);
    add_background_object(create_fdcorepipe5_3831(1376, 168), 1);
    add_background_object(create_fdcorepipe3_3828(1480, 112), 1);
    add_background_object(create_fdcorepipe5_3831(1536, 8), 1);
    add_background_object(create_fdcorepipe2_3835(1600, 272), 1);
    add_background_object(create_fdcorepipe5_3831(1720, 104), 1);
    add_background_object(create_fdcorepipe2_3835(1184, 992), 1);
    add_background_object(create_fdcorepipe7_3832(1016, 1088), 1);
    add_background_object(create_fdcorepipe2_3835(1824, 600), 1);
    add_background_object(create_fdcorepipe8_3834(1720, 536), 1);
    add_background_object(create_fdcorepipe5_3831(1608, 256), 1);
    add_background_object(create_fdcorepipe3_3828(1232, 144), 1);
    add_background_object(create_fdcorepipe5_3831(1128, 200), 1);
    add_background_object(create_fdcorepipe3_3828(912, 464), 1);
    add_background_object(create_fdcorepipe3_3828(1016, -40), 1);
    add_background_object(create_fdcorepipe5_3831(912, 16), 1);
    add_background_object(create_fdcorepipe8_3834(728, 120), 1);
    add_background_object(create_fdcorepipe2_3835(832, 184), 1);
    add_background_object(create_fdcorepipe8_3834(888, 280), 1);
    add_background_object(create_fdcorepipe1_3833(-240, 760), 1);
    add_background_object(create_fdcorepipe5_3831(-240, 984), 1);
    add_background_object(create_fdcorepipe6_3830(-136, 984), 1);
    add_background_object(create_fdcorepipe7_3832(-136, 1088), 1);
    add_background_object(create_fdcorepipe8_3834(-240, 1088), 1);
    add_background_object(create_fdcorepipe2_3835(-136, 760), 1);
    add_background_object(create_fdcorepipe3_3828(-136, 864), 1);
    add_background_object(create_fdcorepipe4_3829(-240, 864), 1);
    add_background_object(create_fdcorepipe2_3835(104, 3208), 1);
    add_background_object(create_fdcorepipe8_3834(0, 3144), 1);
    add_background_object(create_fdcorepipe5_3831(0, 3040), 1);
    add_background_object(create_fdcorepipe3_3828(104, 2984), 1);
    add_background_object(create_fdcorepipe5_3831(160, 2880), 1);
    add_background_object(create_fdcorepipe6_3830(264, 2880), 1);
    add_background_object(create_fdcorepipe4_3829(328, 2984), 1);
    add_background_object(create_fdcorepipe4_3829(328, 3192), 1);
    add_background_object(create_fdcorepipe6_3830(264, 3088), 1);
    add_background_object(create_fdcorepipe4_3829(168, 3032), 1);
    add_background_object(create_fdcorepipe6_3830(104, 2928), 1);
    add_background_object(create_fdcorepipe5_3831(0, 2928), 1);
    add_background_object(create_fdcorepipe3_3828(-56, 3032), 1);
    add_background_object(create_fdcorepipe6_3830(0, 2688), 1);
    add_background_object(create_fdcorepipe4_3829(64, 2792), 1);
    add_background_object(create_fdcorepipe3_3828(168, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(224, 2688), 1);
    add_background_object(create_fdcorepipe6_3830(328, 2688), 1);
    add_background_object(create_fdcorepipe4_3829(392, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(344, 2608), 1);
    add_background_object(create_fdcorepipe3_3828(288, 2712), 1);
    add_background_object(create_fdcorepipe4_3829(184, 2712), 1);
    add_background_object(create_fdcorepipe6_3830(120, 2608), 1);
    add_background_object(create_fdcorepipe5_3831(16, 2608), 1);
    add_background_object(create_fdcorepipe3_3828(-40, 2712), 1);
    add_background_object(create_fdcorepipe3_3828(0, 2520), 1);
    add_background_object(create_fdcorepipe5_3831(56, 2416), 1);
    add_background_object(create_fdcorepipe3_3828(160, 2360), 1);
    add_background_object(create_fdcorepipe5_3831(216, 2256), 1);
    add_background_object(create_fdcorepipe3_3828(320, 2200), 1);
    add_background_object(create_fdcorepipe5_3831(376, 2096), 1);
    add_background_object(create_fdcorepipe4_3829(368, 2456), 1);
    add_background_object(create_fdcorepipe6_3830(304, 2352), 1);
    add_background_object(create_fdcorepipe4_3829(208, 2296), 1);
    add_background_object(create_fdcorepipe6_3830(144, 2192), 1);
    add_background_object(create_fdcorepipe5_3831(40, 2192), 1);
    add_background_object(create_fdcorepipe3_3828(-16, 2296), 1);
    add_background_object(create_fdcorepipe6_3830(0, 2400), 1);
    add_background_object(create_fdcorepipe4_3829(64, 2504), 1);
    add_background_object(create_fdcorepipe3_3828(168, 2504), 1);
    add_background_object(create_fdcorepipe5_3831(224, 2400), 1);
    add_background_object(create_fdcorepipe3_3828(328, 2344), 1);
    add_background_object(create_fdcorepipe5_3831(384, 2240), 1);
    add_background_object(create_fdcorepipe2_3835(160, 2096), 1);
    add_background_object(create_fdcorepipe8_3834(56, 2032), 1);
    add_background_object(create_fdcorepipe5_3831(56, 1928), 1);
    add_background_object(create_fdcorepipe3_3828(160, 1872), 1);
    add_background_object(create_fdcorepipe5_3831(216, 1768), 1);
    add_background_object(create_fdcorepipe6_3830(320, 1768), 1);
    add_background_object(create_fdcorepipe4_3829(384, 1872), 1);
    add_background_object(create_fdcorepipe4_3829(384, 2080), 1);
    add_background_object(create_fdcorepipe6_3830(320, 1976), 1);
    add_background_object(create_fdcorepipe4_3829(224, 1920), 1);
    add_background_object(create_fdcorepipe6_3830(160, 1816), 1);
    add_background_object(create_fdcorepipe5_3831(56, 1816), 1);
    add_background_object(create_fdcorepipe3_3828(0, 1920), 1);
    add_background_object(create_fdcorepipe3_3828(160, 2200), 1);
    add_background_object(create_fdcorepipe4_3829(56, 2200), 1);
    add_background_object(create_fdcorepipe6_3830(-8, 2096), 1);
    add_background_object(create_fdcorepipe5_3831(224, 1600), 1);
    add_background_object(create_fdcorepipe3_3828(168, 1704), 1);
    add_background_object(create_fdcorepipe4_3829(64, 1704), 1);
    add_background_object(create_fdcorepipe6_3830(0, 1600), 1);
    add_background_object(create_fdcorepipe3_3828(328, 1544), 1);
    add_background_object(create_fdcorepipe5_3831(384, 1440), 1);
    add_background_object(create_fdcorepipe4_3829(360, 1616), 1);
    add_background_object(create_fdcorepipe6_3830(296, 1512), 1);
    add_background_object(create_fdcorepipe4_3829(200, 1456), 1);
    add_background_object(create_fdcorepipe6_3830(136, 1352), 1);
    add_background_object(create_fdcorepipe5_3831(32, 1352), 1);
    add_background_object(create_fdcorepipe8_3834(32, 1456), 1);
    add_background_object(create_fdcorepipe2_3835(136, 1520), 1);
    add_background_object(create_fdcorepipe3_3828(136, 1624), 1);
    add_background_object(create_fdcorepipe5_3831(32, 1680), 1);
    add_background_object(create_fdcorepipe3_3828(-24, 1784), 1);
    add_background_object(create_fdcorepipe2_3835(168, 1224), 1);
    add_background_object(create_fdcorepipe1_3833(64, 1224), 1);
    add_background_object(create_fdcorepipe7_3832(0, 1320), 1);
    add_background_object(create_fdcorepipe8_3834(224, 1320), 1);
    add_background_object(create_fdcorepipe7_3832(328, 1320), 1);
    add_background_object(create_fdcorepipe1_3833(392, 1224), 1);
    add_background_object(create_fdcorepipe2_3835(0, 976), 1);
    add_background_object(create_fdcorepipe8_3834(56, 1072), 1);
    add_background_object(create_fdcorepipe7_3832(160, 1072), 1);
    add_background_object(create_fdcorepipe1_3833(224, 976), 1);
    add_background_object(create_fdcorepipe2_3835(328, 976), 1);
    add_background_object(create_fdcorepipe8_3834(384, 1072), 1);
    add_background_object(create_fdcorepipe3_3828(0, 832), 1);
    add_background_object(create_fdcorepipe5_3831(56, 728), 1);
    add_background_object(create_fdcorepipe3_3828(160, 672), 1);
    add_background_object(create_fdcorepipe2_3835(160, 568), 1);
    add_background_object(create_fdcorepipe1_3833(56, 568), 1);
    add_background_object(create_fdcorepipe7_3832(-8, 664), 1);
    add_background_object(create_fdcorepipe1_3833(224, 392), 1);
    add_background_object(create_fdcorepipe4_3829(224, 496), 1);
    add_background_object(create_fdcorepipe6_3830(320, 552), 1);
    add_background_object(create_fdcorepipe2_3835(320, 392), 1);
    add_background_object(create_fdcorepipe8_3834(376, 488), 1);
    add_background_object(create_fdcorepipe4_3829(384, 656), 1);
    add_background_object(create_fdcorepipe6_3830(480, 712), 1);
    add_background_object(create_fdcorepipe7_3832(480, 488), 1);
    add_background_object(create_fdcorepipe1_3833(544, 392), 1);
    add_background_object(create_fdcorepipe7_3832(640, 328), 1);
    add_background_object(create_fdcorepipe6_3830(640, 224), 1);
    add_background_object(create_fdcorepipe4_3829(544, 168), 1);
    add_background_object(create_fdcorepipe1_3833(544, 64), 1);
    add_background_object(create_fdcorepipe7_3832(640, 0), 1);
    add_background_object(create_fdcorepipe3_3828(0, 160), 1);
    add_background_object(create_fdcorepipe5_3831(56, 56), 1);
    add_background_object(create_fdcorepipe3_3828(160, 0), 1);
    add_background_object(create_fdcorepipe4_3829(544, 816), 1);
    add_background_object(create_fdcorepipe3_3828(648, 816), 1);
    add_background_object(create_fdcorepipe5_3831(704, 712), 1);
    add_background_object(create_fdcorepipe3_3828(808, 656), 1);
    add_background_object(create_fdcorepipe2_3835(808, 552), 1);
    add_background_object(create_fdcorepipe8_3834(704, 488), 1);
    add_background_object(create_fdcorepipe5_3831(704, 384), 1);
    add_background_object(create_fdcorepipe3_3828(808, 328), 1);
    add_background_object(create_fdcorepipe5_3831(864, 224), 1);
    add_background_object(create_fdcorepipe3_3828(968, 168), 1);
    add_background_object(create_fdcorepipe2_3835(968, 64), 1);
    add_background_object(create_fdcorepipe8_3834(864, 0), 1);
    add_background_object(create_fdcorepipe3_3828(856, 120), 1);
    add_background_object(create_fdcorepipe5_3831(752, 176), 1);
    add_background_object(create_fdcorepipe8_3834(752, 280), 1);
    add_background_object(create_fdcorepipe2_3835(856, 344), 1);
    add_background_object(create_fdcorepipe8_3834(912, 440), 1);
    add_background_object(create_fdcorepipe2_3835(1016, 504), 1);
    add_background_object(create_fdcorepipe3_3828(1016, 608), 1);
    add_background_object(create_fdcorepipe5_3831(912, 664), 1);
    add_background_object(create_fdcorepipe2_3835(1144, 40), 1);
    add_background_object(create_fdcorepipe8_3834(1040, -24), 1);
    add_background_object(create_fdcorepipe8_3834(1200, 136), 1);
    add_background_object(create_fdcorepipe2_3835(1304, 200), 1);
    add_background_object(create_fdcorepipe3_3828(1304, 304), 1);
    add_background_object(create_fdcorepipe4_3829(1200, 304), 1);
    add_background_object(create_fdcorepipe6_3830(1136, 200), 1);
    add_background_object(create_fdcorepipe5_3831(1032, 200), 1);
    add_background_object(create_fdcorepipe8_3834(1032, 304), 1);
    add_background_object(create_fdcorepipe2_3835(1136, 368), 1);
    add_background_object(create_fdcorepipe3_3828(1136, 472), 1);
    add_background_object(create_fdcorepipe5_3831(1032, 528), 1);
    add_background_object(create_fdcorepipe8_3834(1032, 632), 1);
    add_background_object(create_fdcorepipe2_3835(1136, 696), 1);
    add_background_object(create_fdcorepipe3_3828(832, -40), 1);
    add_background_object(create_fdcorepipe5_3831(728, 16), 1);
    add_background_object(create_fdcorepipe2_3835(992, 344), 1);
    add_background_object(create_fdcorepipe8_3834(1048, 440), 1);
    add_background_object(create_fdcorepipe2_3835(1152, 504), 1);
    add_background_object(create_fdcorepipe3_3828(1152, 608), 1);
    add_background_object(create_fdcorepipe5_3831(1048, 664), 1);
    add_background_object(create_fdcorepipe5_3831(808, 520), 1);
    add_background_object(create_fdcorepipe5_3831(968, 360), 1);
    add_background_object(create_fdcorepipe3_3828(1072, 304), 1);
    add_background_object(create_fdcorepipe3_3828(752, 624), 1);
    add_background_object(create_fdcorepipe5_3831(648, 680), 1);
    add_background_object(create_fdcorepipe8_3834(648, 784), 1);
    add_background_object(create_fdcorepipe2_3835(752, 848), 1);
    add_background_object(create_fdcorepipe2_3835(1232, 40), 1);
    add_background_object(create_fdcorepipe1_3833(1128, 40), 1);
    add_background_object(create_fdcorepipe7_3832(1064, 136), 1);
    add_background_object(create_fdcorepipe8_3834(960, 136), 1);
    add_background_object(create_fdcorepipe5_3831(960, 32), 1);
    add_background_object(create_fdcorepipe3_3828(1064, -24), 1);
    add_background_object(create_fdcorepipe3_3828(1768, 544), 1);
    add_background_object(create_fdcorepipe5_3831(1664, 600), 1);
    add_background_object(create_fdcorepipe3_3828(1448, 864), 1);
    add_background_object(create_fdcorepipe3_3828(1552, 360), 1);
    add_background_object(create_fdcorepipe5_3831(1448, 416), 1);
    add_background_object(create_fdcorepipe8_3834(1264, 520), 1);
    add_background_object(create_fdcorepipe2_3835(1368, 584), 1);
    add_background_object(create_fdcorepipe8_3834(1424, 680), 1);
    add_background_object(create_fdcorepipe3_3828(1392, 520), 1);
    add_background_object(create_fdcorepipe5_3831(1288, 576), 1);
    add_background_object(create_fdcorepipe8_3834(1288, 680), 1);
    add_background_object(create_fdcorepipe2_3835(1392, 744), 1);
    add_background_object(create_fdcorepipe8_3834(1448, 840), 1);
    add_background_object(create_fdcorepipe2_3835(1552, 904), 1);
    add_background_object(create_fdcorepipe3_3828(1552, 1008), 1);
    add_background_object(create_fdcorepipe5_3831(1448, 1064), 1);
    add_background_object(create_fdcorepipe3_3828(1824, 704), 1);
    add_background_object(create_fdcorepipe4_3829(1720, 704), 1);
    add_background_object(create_fdcorepipe6_3830(1656, 600), 1);
    add_background_object(create_fdcorepipe5_3831(1552, 600), 1);
    add_background_object(create_fdcorepipe8_3834(1552, 704), 1);
    add_background_object(create_fdcorepipe2_3835(1656, 768), 1);
    add_background_object(create_fdcorepipe3_3828(1656, 872), 1);
    add_background_object(create_fdcorepipe5_3831(1552, 928), 1);
    add_background_object(create_fdcorepipe8_3834(1552, 1032), 1);
    add_background_object(create_fdcorepipe2_3835(1656, 1096), 1);
    add_background_object(create_fdcorepipe3_3828(1368, 360), 1);
    add_background_object(create_fdcorepipe5_3831(1264, 416), 1);
    add_background_object(create_fdcorepipe2_3835(1528, 744), 1);
    add_background_object(create_fdcorepipe8_3834(1584, 840), 1);
    add_background_object(create_fdcorepipe2_3835(1688, 904), 1);
    add_background_object(create_fdcorepipe3_3828(1688, 1008), 1);
    add_background_object(create_fdcorepipe5_3831(1584, 1064), 1);
    add_background_object(create_fdcorepipe5_3831(1344, 920), 1);
    add_background_object(create_fdcorepipe5_3831(1504, 760), 1);
    add_background_object(create_fdcorepipe3_3828(1608, 704), 1);
    add_background_object(create_fdcorepipe3_3828(1288, 1024), 1);
    add_background_object(create_fdcorepipe5_3831(1184, 1080), 1);
    add_background_object(create_fdcorepipe2_3835(1768, 440), 1);
    add_background_object(create_fdcorepipe1_3833(1664, 440), 1);
    add_background_object(create_fdcorepipe7_3832(1600, 536), 1);
    add_background_object(create_fdcorepipe8_3834(1496, 536), 1);
    add_background_object(create_fdcorepipe5_3831(1496, 432), 1);
    add_background_object(create_fdcorepipe3_3828(1600, 376), 1);
    add_background_object(create_fdcorepipe5_3831(1424, 256), 1);
    add_background_object(create_fdcorepipe5_3831(1720, 432), 1);
    add_background_object(create_fdcorepipe3_3828(1824, 376), 1);
    add_background_object(create_fdcorepipe3_3828(1528, 200), 1);
    add_background_object(create_fdcorepipe2_3835(1528, 96), 1);
    add_background_object(create_fdcorepipe8_3834(1424, 32), 1);
    add_background_object(create_fdcorepipe5_3831(1424, -72), 1);
    add_background_object(create_fdcorepipe8_3834(1496, 208), 1);
    add_background_object(create_fdcorepipe2_3835(1440, 112), 1);
    add_background_object(create_fdcorepipe8_3834(1336, 48), 1);
    add_background_object(create_fdcorepipe2_3835(1280, -48), 1);
    add_background_object(create_fdcorepipe3_3828(1712, 200), 1);
    add_background_object(create_fdcorepipe2_3835(1712, 96), 1);
    add_background_object(create_fdcorepipe8_3834(1608, 32), 1);
    add_background_object(create_fdcorepipe5_3831(1608, -72), 1);
    add_background_object(create_fdcorepipe3_3828(1136, 800), 1);
    add_background_object(create_fdcorepipe5_3831(1032, 856), 1);
    add_background_object(create_fdcorepipe8_3834(1048, 768), 1);
    add_background_object(create_fdcorepipe2_3835(1152, 832), 1);
    add_background_object(create_fdcorepipe8_3834(1208, 928), 1);
    add_background_object(create_fdcorepipe2_3835(1312, 992), 1);
    add_background_object(create_fdcorepipe3_3828(1312, 1096), 1);
    add_background_object(create_fdcorepipe8_3834(1184, 1184), 1);
    add_background_object(create_fdcorepipe3_3828(752, 952), 1);
    add_background_object(create_fdcorepipe3_3828(856, 768), 1);
    add_background_object(create_fdcorepipe5_3831(752, 824), 1);
    add_background_object(create_fdcorepipe8_3834(752, 928), 1);
    add_background_object(create_fdcorepipe3_3828(976, 1288), 1);
    add_background_object(create_fdcorepipe8_3834(912, 1088), 1);
    add_background_object(create_fdcorepipe2_3835(856, 992), 1);
    add_background_object(create_fdcorepipe5_3831(872, 1016), 1);
    add_background_object(create_fdcorepipe3_3828(976, 960), 1);
    add_background_object(create_fdcorepipe2_3835(976, 1184), 1);
    add_background_object(create_fdcorepipe8_3834(872, 1120), 1);
    add_background_object(create_fdcorepipe1_3833(1080, 992), 1);
    add_background_object(create_fdcorepipe2_3835(1824, 272), 1);
    add_background_object(create_fdcorepipe8_3834(1720, 208), 1);
    add_background_object(create_fdcorepipe3_3828(1824, 48), 1);
    add_background_object(create_fdcorepipe2_3835(1824, -56), 1);
    add_background_object(create_fdcorepipe2_3835(1640, 496), 1);
    add_background_object(create_fdcorepipe8_3834(1536, 432), 1);
    add_background_object(create_fdcorepipe2_3835(1480, 336), 1);
    add_background_object(create_fdcorepipe8_3834(1696, 592), 1);
    add_background_object(create_fdcorepipe2_3835(1960, 816), 1);
    add_background_object(create_fdcorepipe3_3828(1960, 920), 1);
    add_background_object(create_fdcorepipe5_3831(1856, 976), 1);
    add_background_object(create_fdcorepipe8_3834(1856, 1080), 1);
    add_background_object(create_fdcorepipe3_3828(432, 3192), 1);
    add_background_object(create_fdcorepipe5_3831(488, 3088), 1);
    add_background_object(create_fdcorepipe3_3828(432, 2984), 1);
    add_background_object(create_fdcorepipe5_3831(488, 2880), 1);
    add_background_object(create_fdcorepipe3_3828(496, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(552, 2688), 1);
    add_background_object(create_fdcorepipe6_3830(448, 2608), 1);
    add_background_object(create_fdcorepipe4_3829(512, 2712), 1);
    add_background_object(create_fdcorepipe6_3830(608, 2768), 1);
    add_background_object(create_fdcorepipe6_3830(464, 2512), 1);
    add_background_object(create_fdcorepipe4_3829(528, 2616), 1);
    add_background_object(create_fdcorepipe6_3830(488, 2240), 1);
    add_background_object(create_fdcorepipe7_3832(488, 2344), 1);
    add_background_object(create_fdcorepipe1_3833(392, 2408), 1);
    add_background_object(create_fdcorepipe4_3829(392, 2512), 1);
    add_background_object(create_fdcorepipe3_3828(496, 2512), 1);
    add_background_object(create_fdcorepipe5_3831(552, 2408), 1);
    add_background_object(create_fdcorepipe6_3830(656, 2408), 1);
    add_background_object(create_fdcorepipe3_3828(624, 2616), 1);
    add_background_object(create_fdcorepipe3_3828(488, 2080), 1);
    add_background_object(create_fdcorepipe5_3831(544, 1976), 1);
    add_background_object(create_fdcorepipe6_3830(480, 1928), 1);
    add_background_object(create_fdcorepipe4_3829(544, 2032), 1);
    add_background_object(create_fdcorepipe4_3829(544, 2200), 1);
    add_background_object(create_fdcorepipe4_3829(520, 1776), 1);
    add_background_object(create_fdcorepipe6_3830(456, 1672), 1);
    add_background_object(create_fdcorepipe4_3829(552, 1544), 1);
    add_background_object(create_fdcorepipe6_3830(488, 1440), 1);
    add_background_object(create_fdcorepipe6_3830(1648, 2096), 1);
    add_background_object(create_fdcorepipe2_3835(1272, 3208), 1);
    add_background_object(create_fdcorepipe8_3834(1168, 3144), 1);
    add_background_object(create_fdcorepipe5_3831(1168, 3040), 1);
    add_background_object(create_fdcorepipe3_3828(1272, 2984), 1);
    add_background_object(create_fdcorepipe5_3831(1328, 2880), 1);
    add_background_object(create_fdcorepipe6_3830(1432, 2880), 1);
    add_background_object(create_fdcorepipe4_3829(1496, 2984), 1);
    add_background_object(create_fdcorepipe4_3829(1496, 3192), 1);
    add_background_object(create_fdcorepipe6_3830(1432, 3088), 1);
    add_background_object(create_fdcorepipe4_3829(1336, 3032), 1);
    add_background_object(create_fdcorepipe6_3830(1272, 2928), 1);
    add_background_object(create_fdcorepipe5_3831(1168, 2928), 1);
    add_background_object(create_fdcorepipe6_3830(1168, 2688), 1);
    add_background_object(create_fdcorepipe4_3829(1232, 2792), 1);
    add_background_object(create_fdcorepipe3_3828(1336, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(1392, 2688), 1);
    add_background_object(create_fdcorepipe6_3830(1496, 2688), 1);
    add_background_object(create_fdcorepipe4_3829(1560, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(1512, 2608), 1);
    add_background_object(create_fdcorepipe3_3828(1456, 2712), 1);
    add_background_object(create_fdcorepipe6_3830(1288, 2608), 1);
    add_background_object(create_fdcorepipe5_3831(1184, 2608), 1);
    add_background_object(create_fdcorepipe3_3828(1128, 2712), 1);
    add_background_object(create_fdcorepipe3_3828(1168, 2520), 1);
    add_background_object(create_fdcorepipe5_3831(1224, 2416), 1);
    add_background_object(create_fdcorepipe3_3828(1328, 2360), 1);
    add_background_object(create_fdcorepipe5_3831(1384, 2256), 1);
    add_background_object(create_fdcorepipe3_3828(1488, 2200), 1);
    add_background_object(create_fdcorepipe5_3831(1544, 2096), 1);
    add_background_object(create_fdcorepipe4_3829(1536, 2456), 1);
    add_background_object(create_fdcorepipe6_3830(1472, 2352), 1);
    add_background_object(create_fdcorepipe4_3829(1376, 2296), 1);
    add_background_object(create_fdcorepipe6_3830(1312, 2192), 1);
    add_background_object(create_fdcorepipe5_3831(1208, 2192), 1);
    add_background_object(create_fdcorepipe3_3828(1152, 2296), 1);
    add_background_object(create_fdcorepipe6_3830(1168, 2400), 1);
    add_background_object(create_fdcorepipe4_3829(1232, 2504), 1);
    add_background_object(create_fdcorepipe3_3828(1336, 2504), 1);
    add_background_object(create_fdcorepipe5_3831(1392, 2400), 1);
    add_background_object(create_fdcorepipe5_3831(1552, 2240), 1);
    add_background_object(create_fdcorepipe2_3835(1328, 2096), 1);
    add_background_object(create_fdcorepipe8_3834(1224, 2032), 1);
    add_background_object(create_fdcorepipe5_3831(1224, 1928), 1);
    add_background_object(create_fdcorepipe3_3828(1328, 1872), 1);
    add_background_object(create_fdcorepipe5_3831(1384, 1768), 1);
    add_background_object(create_fdcorepipe6_3830(1488, 1768), 1);
    add_background_object(create_fdcorepipe4_3829(1552, 1872), 1);
    add_background_object(create_fdcorepipe4_3829(1552, 2080), 1);
    add_background_object(create_fdcorepipe6_3830(1488, 1976), 1);
    add_background_object(create_fdcorepipe4_3829(1392, 1920), 1);
    add_background_object(create_fdcorepipe6_3830(1328, 1816), 1);
    add_background_object(create_fdcorepipe5_3831(1224, 1816), 1);
    add_background_object(create_fdcorepipe3_3828(1168, 1920), 1);
    add_background_object(create_fdcorepipe3_3828(1328, 2200), 1);
    add_background_object(create_fdcorepipe5_3831(1392, 1600), 1);
    add_background_object(create_fdcorepipe3_3828(1336, 1704), 1);
    add_background_object(create_fdcorepipe4_3829(1232, 1704), 1);
    add_background_object(create_fdcorepipe6_3830(1168, 1600), 1);
    add_background_object(create_fdcorepipe3_3828(1496, 1544), 1);
    add_background_object(create_fdcorepipe5_3831(1552, 1440), 1);
    add_background_object(create_fdcorepipe4_3829(1528, 1616), 1);
    add_background_object(create_fdcorepipe6_3830(1464, 1512), 1);
    add_background_object(create_fdcorepipe4_3829(1368, 1456), 1);
    add_background_object(create_fdcorepipe6_3830(1304, 1352), 1);
    add_background_object(create_fdcorepipe5_3831(1200, 1352), 1);
    add_background_object(create_fdcorepipe8_3834(1200, 1456), 1);
    add_background_object(create_fdcorepipe2_3835(1304, 1520), 1);
    add_background_object(create_fdcorepipe3_3828(1304, 1624), 1);
    add_background_object(create_fdcorepipe5_3831(1200, 1680), 1);
    add_background_object(create_fdcorepipe3_3828(1144, 1784), 1);
    add_background_object(create_fdcorepipe3_3828(1600, 3192), 1);
    add_background_object(create_fdcorepipe5_3831(1656, 3088), 1);
    add_background_object(create_fdcorepipe3_3828(1600, 2984), 1);
    add_background_object(create_fdcorepipe5_3831(1656, 2880), 1);
    add_background_object(create_fdcorepipe3_3828(1664, 2792), 1);
    add_background_object(create_fdcorepipe5_3831(1720, 2688), 1);
    add_background_object(create_fdcorepipe6_3830(1616, 2608), 1);
    add_background_object(create_fdcorepipe4_3829(1680, 2712), 1);
    add_background_object(create_fdcorepipe6_3830(1776, 2768), 1);
    add_background_object(create_fdcorepipe6_3830(1632, 2512), 1);
    add_background_object(create_fdcorepipe4_3829(1696, 2616), 1);
    add_background_object(create_fdcorepipe6_3830(1656, 2240), 1);
    add_background_object(create_fdcorepipe7_3832(1656, 2344), 1);
    add_background_object(create_fdcorepipe1_3833(1560, 2408), 1);
    add_background_object(create_fdcorepipe4_3829(1560, 2512), 1);
    add_background_object(create_fdcorepipe3_3828(1664, 2512), 1);
    add_background_object(create_fdcorepipe5_3831(1720, 2408), 1);
    add_background_object(create_fdcorepipe3_3828(1792, 2616), 1);
    add_background_object(create_fdcorepipe3_3828(1656, 2080), 1);
    add_background_object(create_fdcorepipe5_3831(1712, 1976), 1);
    add_background_object(create_fdcorepipe6_3830(1648, 1928), 1);
    add_background_object(create_fdcorepipe4_3829(1712, 2032), 1);
    add_background_object(create_fdcorepipe4_3829(1712, 2200), 1);
    add_background_object(create_fdcorepipe4_3829(1688, 1776), 1);
    add_background_object(create_fdcorepipe6_3830(1624, 1672), 1);
    add_background_object(create_fdcorepipe4_3829(1720, 1544), 1);
    add_background_object(create_fdcorepipe6_3830(1656, 1440), 1);
    add_background_object(create_fdcorepipe5_3831(1008, 3088), 1);
    add_background_object(create_fdcorepipe5_3831(1024, 2768), 1);
    add_background_object(create_fdcorepipe5_3831(1064, 2576), 1);
    add_background_object(create_fdcorepipe5_3831(1064, 2400), 1);
    add_background_object(create_fdcorepipe4_3829(1048, 2296), 1);
    add_background_object(create_fdcorepipe5_3831(1056, 2096), 1);
    add_background_object(create_fdcorepipe4_3829(1064, 1920), 1);
    add_background_object(create_fdcorepipe5_3831(1064, 1600), 1);
    add_background_object(create_fdcorepipe5_3831(1048, 1312), 1);
    add_background_object(create_fdcorepipe3_3828(992, 1416), 1);
    add_background_object(create_fdcorepipe5_3831(872, 1344), 1);
    add_background_object(create_fdcorepipe3_3828(1008, 1704), 1);
    add_background_object(create_fdcorepipe6_3830(976, 1680), 1);
    add_background_object(create_fdcorepipe4_3829(1040, 1784), 1);
    add_background_object(create_fdcorepipe2_3835(1288, 1248), 1);
    add_background_object(create_fdcorepipe8_3834(1344, 1344), 1);
    add_background_object(create_fdcorepipe7_3832(1448, 1344), 1);
    add_background_object(create_fdcorepipe1_3833(1512, 1248), 1);
    add_background_object(create_fdcorepipe8_3834(1584, 1168), 1);
    add_background_object(create_fdcorepipe3_3828(1392, 1168), 1);
    add_background_object(create_fdcorepipe5_3831(1288, 1224), 1);
    add_background_object(create_fdcorepipe3_3828(1072, 1488), 1);
    add_background_object(create_fdcorepipe5_3831(968, 1544), 1);
    add_background_object(create_fdcorepipe2_3835(1616, 1248), 1);
    add_background_object(create_fdcorepipe8_3834(1672, 1344), 1);
    add_background_object(create_fdcorepipe7_3832(1776, 1344), 1);
    add_background_object(create_fdcorepipe1_3833(1840, 1248), 1);
    add_background_object(create_fdcorepipe2_3835(1944, 1248), 1);
    add_background_object(create_fdcorepipe8_3834(1712, 1192), 1);
    add_background_object(create_fdcorepipe2_3835(1960, 1144), 1);
    add_background_object(create_fdcorepipe2_3835(1856, 1072), 1);
    add_background_object(create_fdcorepipe8_3834(1912, 1168), 1);
    add_background_object(create_fdcorepipe7_3832(2016, 1168), 1);
    add_background_object(create_fdcorepipe1_3833(2080, 1072), 1);
    add_background_object(create_fdcorepipe3_3828(1944, 1352), 1);
    add_background_object(create_fdcorepipe5_3831(1840, 1408), 1);
    add_background_object(create_fdcorepipe8_3834(1840, 1512), 1);
    add_background_object(create_fdcorepipe7_3832(1816, 1192), 1);
    add_background_object(create_fdcorepipe1_3833(1880, 1096), 1);
    add_background_object(create_fdcorepipe7_3832(1976, 1032), 1);
    add_background_object(create_fdcorepipe1_3833(2040, 936), 1);
    add_background_object(create_fdcorepipe8_3834(2704, 272), 1);
    add_background_object(create_fdcorepipe5_3831(2704, 168), 1);
    add_background_object(create_fdcorepipe3_3828(2808, 112), 1);
    add_background_object(create_fdcorepipe5_3831(2864, 8), 1);
    add_background_object(create_fdcorepipe2_3835(2928, 272), 1);
    add_background_object(create_fdcorepipe5_3831(3048, 104), 1);
    add_background_object(create_fdcorepipe5_3831(2936, 256), 1);
    add_background_object(create_fdcorepipe3_3828(2560, 144), 1);
    add_background_object(create_fdcorepipe5_3831(2456, 200), 1);
    add_background_object(create_fdcorepipe3_3828(2344, -40), 1);
    add_background_object(create_fdcorepipe5_3831(2240, 16), 1);
    add_background_object(create_fdcorepipe8_3834(2056, 120), 1);
    add_background_object(create_fdcorepipe2_3835(2160, 184), 1);
    add_background_object(create_fdcorepipe8_3834(2216, 280), 1);
    add_background_object(create_fdcorepipe6_3830(1968, 224), 1);
    add_background_object(create_fdcorepipe4_3829(1872, 168), 1);
    add_background_object(create_fdcorepipe1_3833(1872, 64), 1);
    add_background_object(create_fdcorepipe7_3832(1968, 0), 1);
    add_background_object(create_fdcorepipe5_3831(2192, 224), 1);
    add_background_object(create_fdcorepipe3_3828(2296, 168), 1);
    add_background_object(create_fdcorepipe2_3835(2296, 64), 1);
    add_background_object(create_fdcorepipe8_3834(2192, 0), 1);
    add_background_object(create_fdcorepipe3_3828(2184, 120), 1);
    add_background_object(create_fdcorepipe5_3831(2080, 176), 1);
    add_background_object(create_fdcorepipe8_3834(2080, 280), 1);
    add_background_object(create_fdcorepipe2_3835(2472, 40), 1);
    add_background_object(create_fdcorepipe8_3834(2368, -24), 1);
    add_background_object(create_fdcorepipe8_3834(2528, 136), 1);
    add_background_object(create_fdcorepipe2_3835(2632, 200), 1);
    add_background_object(create_fdcorepipe6_3830(2464, 200), 1);
    add_background_object(create_fdcorepipe5_3831(2360, 200), 1);
    add_background_object(create_fdcorepipe3_3828(2160, -40), 1);
    add_background_object(create_fdcorepipe5_3831(2056, 16), 1);
    add_background_object(create_fdcorepipe2_3835(2560, 40), 1);
    add_background_object(create_fdcorepipe1_3833(2456, 40), 1);
    add_background_object(create_fdcorepipe7_3832(2392, 136), 1);
    add_background_object(create_fdcorepipe8_3834(2288, 136), 1);
    add_background_object(create_fdcorepipe5_3831(2288, 32), 1);
    add_background_object(create_fdcorepipe3_3828(2392, -24), 1);
    add_background_object(create_fdcorepipe5_3831(2752, 256), 1);
    add_background_object(create_fdcorepipe3_3828(2856, 200), 1);
    add_background_object(create_fdcorepipe2_3835(2856, 96), 1);
    add_background_object(create_fdcorepipe8_3834(2752, 32), 1);
    add_background_object(create_fdcorepipe5_3831(2752, -72), 1);
    add_background_object(create_fdcorepipe8_3834(2824, 208), 1);
    add_background_object(create_fdcorepipe2_3835(2768, 112), 1);
    add_background_object(create_fdcorepipe8_3834(2664, 48), 1);
    add_background_object(create_fdcorepipe2_3835(2608, -48), 1);
    add_background_object(create_fdcorepipe3_3828(3040, 200), 1);
    add_background_object(create_fdcorepipe2_3835(3040, 96), 1);
    add_background_object(create_fdcorepipe8_3834(2936, 32), 1);
    add_background_object(create_fdcorepipe5_3831(2936, -72), 1);
    add_background_object(create_fdcorepipe2_3835(3152, 272), 1);
    add_background_object(create_fdcorepipe8_3834(3048, 208), 1);
    add_background_object(create_fdcorepipe3_3828(3152, 48), 1);
    add_background_object(create_fdcorepipe2_3835(3152, -56), 1);
    add_background_object(create_levelparallaxpiece1_3836(0, 0), 1);
    add_background_object(create_fdbackpipe_3837(1872, 1312), 2);
    add_background_object(create_fdbackpipe_3837(1872, 1440), 2);
    add_background_object(create_fdbackpipe_3837(1552, 1312), 2);
    add_background_object(create_fdbackpipe_3837(1552, 1440), 2);
    add_background_object(create_fdbackpipe_3837(1872, 1600), 2);
    add_background_object(create_fdbackpipe_3837(1872, 1728), 2);
    add_background_object(create_fdbackpipe_3837(1552, 800), 2);
    add_background_object(create_fdbackpipe_3837(1552, 928), 2);
    add_background_object(create_fdbackpipe_3837(1712, 1056), 2);
    add_background_object(create_fdbackpipe_3837(1712, 1184), 2);
    add_background_object(create_fdbackpipe_3837(1552, 1312), 2);
    add_background_object(create_fdbackpipe_3837(1552, 1440), 2);
    add_background_object(create_fdbackpipe_3837(2352, 4192), 2);
    add_background_object(create_fdbackpipe_3837(2352, 4064), 2);
    add_background_object(create_fdbackpipe_3837(2352, 3936), 2);
    add_background_object(create_fdgadget1_3838(2336, 3456), 2);
    add_background_object(create_fdbackpipe_3837(2448, 2888), 2);
    add_background_object(create_fdbackpipe_3837(2448, 3016), 2);
    add_background_object(create_fdbackpipe_3837(2448, 2696), 2);
    add_background_object(create_fdbackpipe_3837(2768, 2696), 2);
    add_background_object(create_fdbackpipe_3837(2448, 2560), 2);
    add_background_object(create_fdbackpipe_3837(2768, 2112), 2);
    add_background_object(create_fdbackpipe_3837(2448, 1920), 2);
    add_background_object(create_fdbackpipe_3837(3216, 128), 2);
    add_background_object(create_fdbackpipe_3837(3216, 0), 2);
    add_background_object(create_fdbackpipe_3837(2960, 128), 2);
    add_background_object(create_fdbackpipe_3837(2960, 0), 2);
    add_background_object(create_fdbackpipe_3837(3088, 128), 2);
    add_background_object(create_fdbackpipe_3837(3088, 0), 2);
    add_background_object(create_fdbackpipe_3837(3600, 128), 2);
    add_background_object(create_fdbackpipe_3837(3600, 0), 2);
    add_background_object(create_fdbackpipe_3837(3344, 128), 2);
    add_background_object(create_fdbackpipe_3837(3344, 0), 2);
    add_background_object(create_fdbackpipe_3837(3472, 128), 2);
    add_background_object(create_fdbackpipe_3837(3472, 0), 2);
    add_background_object(create_fdbackpipe_3837(3984, 128), 2);
    add_background_object(create_fdbackpipe_3837(3984, 0), 2);
    add_background_object(create_fdbackpipe_3837(3728, 128), 2);
    add_background_object(create_fdbackpipe_3837(3728, 0), 2);
    add_background_object(create_fdbackpipe_3837(3856, 128), 2);
    add_background_object(create_fdbackpipe_3837(3856, 0), 2);
    add_background_object(create_fdbackpipe_3837(4240, 128), 2);
    add_background_object(create_fdbackpipe_3837(4240, 0), 2);
    add_background_object(create_fdbackpipe_3837(4112, 128), 2);
    add_background_object(create_fdbackpipe_3837(4112, 0), 2);
    add_background_object(create_fdbackpipe_3837(4624, 128), 2);
    add_background_object(create_fdbackpipe_3837(4624, 0), 2);
    add_background_object(create_fdbackpipe_3837(4368, 128), 2);
    add_background_object(create_fdbackpipe_3837(4368, 0), 2);
    add_background_object(create_fdbackpipe_3837(4496, 128), 2);
    add_background_object(create_fdbackpipe_3837(4496, 0), 2);
    add_background_object(create_fdbackpipe_3837(4752, 128), 2);
    add_background_object(create_fdbackpipe_3837(4752, 0), 2);
    add_background_object(create_fdbackpipe_3837(4880, 128), 2);
    add_background_object(create_fdbackpipe_3837(4880, 0), 2);
    add_background_object(create_fdbackpipe_3837(5264, 128), 2);
    add_background_object(create_fdbackpipe_3837(5264, 0), 2);
    add_background_object(create_fdbackpipe_3837(5008, 128), 2);
    add_background_object(create_fdbackpipe_3837(5008, 0), 2);
    add_background_object(create_fdbackpipe_3837(5136, 128), 2);
    add_background_object(create_fdbackpipe_3837(5136, 0), 2);
    add_background_object(create_fdbackpipe_3837(5392, 128), 2);
    add_background_object(create_fdbackpipe_3837(5392, 0), 2);
    add_background_object(create_fdbackpipe_3837(5520, 128), 2);
    add_background_object(create_fdbackpipe_3837(5520, 0), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(5712, -67), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-244, 727), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-232, 728), 2);
    add_object(create_objectfuel_545(-212, 716), 2);
    add_object(create_enemygatlingguntable_3744(1560, 960), 2);
    add_object(create_enemygatlingguntable_3744(1720, 1248), 2);
    add_object(create_enemygatlingguntable_3744(1584, 1536), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdbluepipe3_3839(2000, 800), 3);
    add_background_object(create_fddeepcore4_3840(3024, 320), 3);
    add_background_object(create_fddeepcore6_3841(3024, 256), 3);
    add_background_object(create_fdbluepipe2_3842(1424, 1728), 3);
    add_background_object(create_fdbluepipe2_3842(1424, 1088), 3);
    add_background_object(create_fdbluepipe3_3839(2000, 1376), 3);
    add_background_object(create_fdbackpipe_3837(1552, 1632), 3);
    add_background_object(create_fdbackpipe_3837(1552, 1760), 3);
    add_background_object(create_fdbackpipe_3837(1712, 96), 3);
    add_background_object(create_fdbackpipe_3837(1712, -32), 3);
    add_background_object(create_fdbackpipe_3837(1712, 480), 3);
    add_background_object(create_fdbackpipe_3837(1712, 608), 3);
    add_background_object(create_fdbackpipe_3837(1712, 224), 3);
    add_background_object(create_fdbackpipe_3837(1712, 352), 3);
    add_background_object(create_fdbackpipe_3837(1872, 96), 3);
    add_background_object(create_fdbackpipe_3837(1872, -32), 3);
    add_background_object(create_fdbackpipe_3837(1872, 480), 3);
    add_background_object(create_fdbackpipe_3837(1872, 608), 3);
    add_background_object(create_fdbackpipe_3837(1872, 224), 3);
    add_background_object(create_fdbackpipe_3837(1872, 352), 3);
    add_background_object(create_fdbackpipe_3837(1552, 96), 3);
    add_background_object(create_fdbackpipe_3837(1552, -32), 3);
    add_background_object(create_fdbackpipe_3837(1552, 480), 3);
    add_background_object(create_fdbackpipe_3837(1552, 608), 3);
    add_background_object(create_fdbackpipe_3837(1712, 1600), 3);
    add_background_object(create_fdbackpipe_3837(1712, 1728), 3);
    add_background_object(create_fdbackpipe_3837(1712, 1312), 3);
    add_background_object(create_fdbackpipe_3837(1712, 1440), 3);
    add_background_object(create_fdbackpipe_3837(1872, 800), 3);
    add_background_object(create_fdbackpipe_3837(1872, 928), 3);
    add_background_object(create_fdbackpipe_3837(1552, 1056), 3);
    add_background_object(create_fdbackpipe_3837(1552, 1184), 3);
    add_background_object(create_fdbackpipe_3837(1872, 1056), 3);
    add_background_object(create_fdbackpipe_3837(1872, 1184), 3);
    add_background_object(create_fdbackpipe_3837(1712, 800), 3);
    add_background_object(create_fdbackpipe_3837(1712, 928), 3);
    add_background_object(create_fdbluepipe2_3842(1552, 1216), 3);
    add_background_object(create_fdbluepipe2_3842(1488, 1152), 3);
    add_background_object(create_fdbluepipe3_3839(1872, 928), 3);
    add_background_object(create_fddeepcore8_3843(2000, 0), 3);
    add_background_object(create_fddeepcore4_3840(2832, 4672), 3);
    add_background_object(create_fddeepcore4_3840(2832, 4544), 3);
    add_background_object(create_fddeepcore4_3840(2320, 4544), 3);
    add_background_object(create_fddeepcore4_3840(2320, 4672), 3);
    add_background_object(create_fddeepcore4_3840(2832, 5184), 3);
    add_background_object(create_fddeepcore4_3840(2832, 4800), 3);
    add_background_object(create_fddeepcore4_3840(2832, 4416), 3);
    add_background_object(create_fddeepcore4_3840(2320, 5312), 3);
    add_background_object(create_fddeepcore4_3840(2832, 5312), 3);
    add_background_object(create_fddeepcore6_3841(2320, 5120), 3);
    add_background_object(create_fddeepcore6_3841(2832, 5120), 3);
    add_background_object(create_fddeepcore4_3840(2320, 5184), 3);
    add_background_object(create_fddeepcore5_3844(2320, 5440), 3);
    add_background_object(create_fddeepcore6_3841(848, 384), 3);
    add_background_object(create_fddeepcore4_3840(912, 384), 3);
    add_background_object(create_fddeepcore6_3841(1192, 2720), 3);
    add_background_object(create_fddeepcore6_3841(1320, 2720), 3);
    add_background_object(create_fddeepcore11_3845(400, 6272), 3);
    add_background_object(create_fddeepcore12_3846(-48, 6272), 3);
    add_background_object(create_fddeepcore9_3847(464, 6272), 3);
    add_background_object(create_fddeepcore7_3848(80, 6368), 3);
    add_background_object(create_fddeepcore7_3848(336, 6368), 3);
    add_background_object(create_fddeepcore4_3840(528, 6272), 3);
    add_background_object(create_fddeepcore7_3848(-48, 6368), 3);
    add_background_object(create_fddeepcore4_3840(528, 6144), 3);
    add_background_object(create_fddeepcore11_3845(400, 6144), 3);
    add_background_object(create_fddeepcore7_3848(208, 6368), 3);
    add_background_object(create_fddeepcore12_3846(-48, 6144), 3);
    add_background_object(create_fddeepcore9_3847(464, 6144), 3);
    add_background_object(create_fddeepcore1_3849(1072, 2392), 3);
    add_background_object(create_fddeepcore10_3850(1208, 2392), 3);
    add_background_object(create_fddeepcore11_3845(1288, 2392), 3);
    add_background_object(create_fddeepcore12_3846(1368, 2392), 3);
    add_background_object(create_fddeepcore13_3851(1440, 2392), 3);
    add_background_object(create_fddeepcore14_3852(1520, 2392), 3);
    add_background_object(create_fddeepcore2_3853(1072, 2536), 3);
    add_background_object(create_fddeepcore3_3854(1208, 2536), 3);
    add_background_object(create_fddeepcore5_3844(1360, 2536), 3);
    add_background_object(create_fddeepcore6_3841(1360, 2616), 3);
    add_background_object(create_fddeepcore7_3848(1448, 2488), 3);
    add_background_object(create_fddeepcore8_3843(1448, 2440), 3);
    add_background_object(create_fddeepcore9_3847(1512, 2536), 3);
    add_background_object(create_fddeepcore8_3843(1192, 2976), 3);
    add_background_object(create_fddeepcore5_3844(1192, 2912), 3);
    add_background_object(create_fddeepcore4_3840(1256, 2784), 3);
    add_background_object(create_fddeepcore8_3843(1320, 2976), 3);
    add_background_object(create_fddeepcore15_3855(1448, 2976), 3);
    add_background_object(create_fddeepcore5_3844(1320, 2912), 3);
    add_background_object(create_fddeepcore12_3846(1448, 2848), 3);
    add_background_object(create_fddeepcore10_3850(1384, 2848), 3);
    add_background_object(create_fddeepcore10_3850(1384, 2720), 3);
    add_background_object(create_fddeepcore12_3846(1448, 2720), 3);
    add_background_object(create_fddeepcore9_3847(1192, 2848), 3);
    add_background_object(create_fddeepcore9_3847(1192, 2720), 3);
    add_background_object(create_fddeepcore11_3845(1128, 2720), 3);
    add_background_object(create_fddeepcore11_3845(1128, 2848), 3);
    add_background_object(create_fddeepcore16_3856(1128, 2976), 3);
    add_background_object(create_fddeepcore13_3851(1128, 2688), 3);
    add_background_object(create_fddeepcore7_3848(1192, 2688), 3);
    add_background_object(create_fddeepcore7_3848(1320, 2688), 3);
    add_background_object(create_fddeepcore14_3852(1448, 2688), 3);
    add_background_object(create_fddeepcore12_3846(-48, 6016), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5888), 3);
    add_background_object(create_fddeepcore4_3840(528, 6016), 3);
    add_background_object(create_fddeepcore11_3845(400, 6016), 3);
    add_background_object(create_fddeepcore9_3847(464, 6016), 3);
    add_background_object(create_fddeepcore11_3845(400, 5888), 3);
    add_background_object(create_fddeepcore9_3847(464, 5888), 3);
    add_background_object(create_fddeepcore11_3845(400, 5760), 3);
    add_background_object(create_fddeepcore9_3847(464, 5760), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5760), 3);
    add_background_object(create_fddeepcore4_3840(528, 5888), 3);
    add_background_object(create_fddeepcore4_3840(528, 5760), 3);
    add_background_object(create_fddeepcore11_3845(400, 5632), 3);
    add_background_object(create_fddeepcore9_3847(464, 5632), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5632), 3);
    add_background_object(create_fddeepcore4_3840(528, 5632), 3);
    add_background_object(create_fddeepcore11_3845(400, 5504), 3);
    add_background_object(create_fddeepcore9_3847(464, 5504), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5504), 3);
    add_background_object(create_fddeepcore4_3840(528, 5504), 3);
    add_background_object(create_fddeepcore11_3845(400, 5376), 3);
    add_background_object(create_fddeepcore9_3847(464, 5376), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5376), 3);
    add_background_object(create_fddeepcore4_3840(528, 5376), 3);
    add_background_object(create_fddeepcore11_3845(400, 5248), 3);
    add_background_object(create_fddeepcore9_3847(464, 5248), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5248), 3);
    add_background_object(create_fddeepcore4_3840(528, 5248), 3);
    add_background_object(create_fddeepcore11_3845(400, 5120), 3);
    add_background_object(create_fddeepcore9_3847(464, 5120), 3);
    add_background_object(create_fddeepcore12_3846(-48, 5120), 3);
    add_background_object(create_fddeepcore4_3840(528, 5120), 3);
    add_background_object(create_fddeepcore11_3845(400, 4736), 3);
    add_background_object(create_fddeepcore9_3847(464, 4736), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4992), 3);
    add_background_object(create_fddeepcore4_3840(528, 4736), 3);
    add_background_object(create_fdgadget1_3838(152, 6272), 3);
    add_background_object(create_fddeepcore13_3851(16, 6008), 3);
    add_background_object(create_fddeepcore16_3856(16, 6040), 3);
    add_background_object(create_fddeepcore14_3852(80, 6008), 3);
    add_background_object(create_fddeepcore15_3855(80, 6040), 3);
    add_background_object(create_fddeepcore17_3857(144, 6008), 3);
    add_background_object(create_fddeepcorenosolid1_3858(16, 5944), 3);
    add_background_object(create_fddeepcore7_3848(144, 6184), 3);
    add_background_object(create_fddeepcore8_3843(144, 6216), 3);
    add_background_object(create_fddeepcore13_3851(80, 6184), 3);
    add_background_object(create_fddeepcore16_3856(80, 6216), 3);
    add_background_object(create_fddeepcore14_3852(272, 6184), 3);
    add_background_object(create_fddeepcore15_3855(272, 6216), 3);
    add_background_object(create_fddeepcore13_3851(272, 6008), 3);
    add_background_object(create_fddeepcore16_3856(272, 6040), 3);
    add_background_object(create_fddeepcore14_3852(336, 6008), 3);
    add_background_object(create_fddeepcore15_3855(336, 6040), 3);
    add_background_object(create_fdladder_3588(24, 6184), 3);
    add_background_object(create_fdladder_3588(24, 6216), 3);
    add_background_object(create_fdladder_3588(24, 6248), 3);
    add_background_object(create_fdladder_3588(24, 6280), 3);
    add_background_object(create_fdladder_3588(216, 6008), 3);
    add_background_object(create_fdladder_3588(216, 6040), 3);
    add_background_object(create_fdladder_3588(216, 6072), 3);
    add_background_object(create_fdladder_3588(216, 6104), 3);
    add_background_object(create_fddeepcore13_3851(272, 5792), 3);
    add_background_object(create_fddeepcore16_3856(272, 5824), 3);
    add_background_object(create_fddeepcore14_3852(336, 5792), 3);
    add_background_object(create_fddeepcore15_3855(336, 5824), 3);
    add_background_object(create_fddeepcore7_3848(80, 5664), 3);
    add_background_object(create_fddeepcore8_3843(80, 5696), 3);
    add_background_object(create_fddeepcore13_3851(16, 5664), 3);
    add_background_object(create_fddeepcore16_3856(16, 5696), 3);
    add_background_object(create_fddeepcore14_3852(208, 5664), 3);
    add_background_object(create_fddeepcore15_3855(208, 5696), 3);
    add_background_object(create_fddeepcore7_3848(80, 5288), 3);
    add_background_object(create_fddeepcore8_3843(80, 5320), 3);
    add_background_object(create_fddeepcore13_3851(16, 5288), 3);
    add_background_object(create_fddeepcore16_3856(16, 5320), 3);
    add_background_object(create_fddeepcore14_3852(208, 5288), 3);
    add_background_object(create_fddeepcore15_3855(208, 5320), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4864), 3);
    add_background_object(create_fddeepcore11_3845(400, 384), 3);
    add_background_object(create_fddeepcore9_3847(464, 384), 3);
    add_background_object(create_fddeepcore4_3840(528, 384), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4736), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4608), 3);
    add_background_object(create_fddeepcore11_3845(400, 256), 3);
    add_background_object(create_fddeepcore9_3847(464, 256), 3);
    add_background_object(create_fddeepcore4_3840(528, 256), 3);
    add_background_object(create_fddeepcore7_3848(464, 224), 3);
    add_background_object(create_fddeepcore13_3851(400, 224), 3);
    add_background_object(create_fddeepcore7_3848(592, 224), 3);
    add_background_object(create_fddeepcore6_3841(592, 256), 3);
    add_background_object(create_fddeepcore6_3841(464, 256), 3);
    add_background_object(create_fddeepcore13_3851(144, 4784), 3);
    add_background_object(create_fddeepcore16_3856(144, 4816), 3);
    add_background_object(create_fddeepcore14_3852(208, 4784), 3);
    add_background_object(create_fddeepcore15_3855(208, 4816), 3);
    add_background_object(create_fdgadget1_3838(104, 4688), 3);
    add_background_object(create_fddeepcore11_3845(400, 4992), 3);
    add_background_object(create_fddeepcore9_3847(464, 4992), 3);
    add_background_object(create_fddeepcore4_3840(528, 4992), 3);
    add_background_object(create_fddeepcore11_3845(400, 4864), 3);
    add_background_object(create_fddeepcore9_3847(464, 4864), 3);
    add_background_object(create_fddeepcore4_3840(528, 4864), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4480), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4352), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4224), 3);
    add_background_object(create_fddeepcore12_3846(-48, 4096), 3);
    add_background_object(create_fddeepcore11_3845(400, 3712), 3);
    add_background_object(create_fddeepcore9_3847(464, 3712), 3);
    add_background_object(create_fddeepcore4_3840(528, 3712), 3);
    add_background_object(create_fddeepcore13_3851(272, 4656), 3);
    add_background_object(create_fddeepcore16_3856(272, 4688), 3);
    add_background_object(create_fddeepcore14_3852(336, 4656), 3);
    add_background_object(create_fddeepcore15_3855(336, 4688), 3);
    add_background_object(create_fddeepcore13_3851(16, 4592), 3);
    add_background_object(create_fddeepcore16_3856(16, 4624), 3);
    add_background_object(create_fddeepcore14_3852(80, 4592), 3);
    add_background_object(create_fddeepcore15_3855(80, 4624), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3968), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3840), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3712), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3584), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3456), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3328), 3);
    add_background_object(create_fddeepcore8_3843(-48, 0), 3);
    add_background_object(create_fddeepcore12_3846(-48, 0), 3);
    add_background_object(create_fddeepcore8_3843(80, 0), 3);
    add_background_object(create_fddeepcore8_3843(208, 0), 3);
    add_background_object(create_fddeepcore8_3843(336, 0), 3);
    add_background_object(create_fddeepcore8_3843(464, 0), 3);
    add_background_object(create_fddeepcore8_3843(592, 0), 3);
    add_background_object(create_fddeepcore11_3845(400, 4352), 3);
    add_background_object(create_fddeepcore9_3847(464, 4352), 3);
    add_background_object(create_fddeepcore4_3840(528, 4352), 3);
    add_background_object(create_fddeepcore11_3845(400, 4608), 3);
    add_background_object(create_fddeepcore9_3847(464, 4608), 3);
    add_background_object(create_fddeepcore4_3840(528, 4608), 3);
    add_background_object(create_fddeepcore11_3845(400, 4480), 3);
    add_background_object(create_fddeepcore9_3847(464, 4480), 3);
    add_background_object(create_fddeepcore4_3840(528, 4480), 3);
    add_background_object(create_fddeepcore11_3845(400, 3968), 3);
    add_background_object(create_fddeepcore9_3847(464, 3968), 3);
    add_background_object(create_fddeepcore4_3840(528, 3968), 3);
    add_background_object(create_fddeepcore11_3845(400, 4224), 3);
    add_background_object(create_fddeepcore9_3847(464, 4224), 3);
    add_background_object(create_fddeepcore4_3840(528, 4224), 3);
    add_background_object(create_fddeepcore11_3845(400, 4096), 3);
    add_background_object(create_fddeepcore9_3847(464, 4096), 3);
    add_background_object(create_fddeepcore4_3840(528, 4096), 3);
    add_background_object(create_fddeepcore11_3845(400, 3840), 3);
    add_background_object(create_fddeepcore9_3847(464, 3840), 3);
    add_background_object(create_fddeepcore4_3840(528, 3840), 3);
    add_background_object(create_fddeepcore13_3851(16, 4288), 3);
    add_background_object(create_fddeepcore16_3856(16, 4320), 3);
    add_background_object(create_fddeepcore14_3852(80, 4288), 3);
    add_background_object(create_fddeepcore15_3855(80, 4320), 3);
    add_background_object(create_fdladder_3588(144, 4288), 3);
    add_background_object(create_fdladder_3588(144, 4320), 3);
    add_background_object(create_fdladder_3588(144, 4416), 3);
    add_background_object(create_fdladder_3588(144, 4448), 3);
    add_background_object(create_fdladder_3588(144, 4352), 3);
    add_background_object(create_fdladder_3588(144, 4384), 3);
    add_background_object(create_fdladder_3588(144, 4480), 3);
    add_background_object(create_fddeepcore7_3848(272, 3360), 3);
    add_background_object(create_fddeepcore8_3843(272, 3392), 3);
    add_background_object(create_fddeepcore13_3851(208, 3360), 3);
    add_background_object(create_fddeepcore16_3856(208, 3392), 3);
    add_background_object(create_fddeepcore11_3845(400, 3456), 3);
    add_background_object(create_fddeepcore9_3847(464, 3456), 3);
    add_background_object(create_fddeepcore4_3840(528, 3456), 3);
    add_background_object(create_fddeepcore11_3845(400, 3584), 3);
    add_background_object(create_fddeepcore9_3847(464, 3584), 3);
    add_background_object(create_fddeepcore4_3840(528, 3584), 3);
    add_background_object(create_fddeepcore11_3845(400, 3200), 3);
    add_background_object(create_fddeepcore9_3847(464, 3200), 3);
    add_background_object(create_fddeepcore4_3840(528, 3200), 3);
    add_background_object(create_fddeepcore11_3845(400, 3328), 3);
    add_background_object(create_fddeepcore9_3847(464, 3328), 3);
    add_background_object(create_fddeepcore4_3840(528, 3328), 3);
    add_background_object(create_fddeepcore11_3845(400, 3072), 3);
    add_background_object(create_fddeepcore9_3847(464, 3072), 3);
    add_background_object(create_fddeepcore4_3840(528, 3072), 3);
    add_background_object(create_fddeepcore11_3845(400, 2816), 3);
    add_background_object(create_fddeepcore9_3847(464, 2816), 3);
    add_background_object(create_fddeepcore4_3840(528, 2816), 3);
    add_background_object(create_fddeepcore11_3845(400, 2944), 3);
    add_background_object(create_fddeepcore9_3847(464, 2944), 3);
    add_background_object(create_fddeepcore4_3840(528, 2944), 3);
    add_background_object(create_fddeepcore11_3845(400, 2688), 3);
    add_background_object(create_fddeepcore9_3847(464, 2688), 3);
    add_background_object(create_fddeepcore4_3840(528, 2688), 3);
    add_background_object(create_fddeepcore11_3845(400, 2432), 3);
    add_background_object(create_fddeepcore9_3847(464, 2432), 3);
    add_background_object(create_fddeepcore4_3840(528, 2432), 3);
    add_background_object(create_fddeepcore11_3845(400, 2560), 3);
    add_background_object(create_fddeepcore9_3847(464, 2560), 3);
    add_background_object(create_fddeepcore4_3840(528, 2560), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3200), 3);
    add_background_object(create_fddeepcore12_3846(-48, 3072), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2944), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2816), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2688), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2560), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2432), 3);
    add_background_object(create_fddeepcore11_3845(400, 2304), 3);
    add_background_object(create_fddeepcore9_3847(464, 2304), 3);
    add_background_object(create_fddeepcore4_3840(528, 2304), 3);
    add_background_object(create_fddeepcore11_3845(400, 2048), 3);
    add_background_object(create_fddeepcore9_3847(464, 2048), 3);
    add_background_object(create_fddeepcore4_3840(528, 2048), 3);
    add_background_object(create_fddeepcore11_3845(400, 2176), 3);
    add_background_object(create_fddeepcore9_3847(464, 2176), 3);
    add_background_object(create_fddeepcore4_3840(528, 2176), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2304), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2176), 3);
    add_background_object(create_fddeepcore12_3846(-48, 2048), 3);
    add_background_object(create_fddeepcore11_3845(400, 1920), 3);
    add_background_object(create_fddeepcore9_3847(464, 1920), 3);
    add_background_object(create_fddeepcore4_3840(528, 1920), 3);
    add_background_object(create_fddeepcore11_3845(400, 1664), 3);
    add_background_object(create_fddeepcore9_3847(464, 1664), 3);
    add_background_object(create_fddeepcore4_3840(528, 1664), 3);
    add_background_object(create_fddeepcore11_3845(400, 1792), 3);
    add_background_object(create_fddeepcore9_3847(464, 1792), 3);
    add_background_object(create_fddeepcore4_3840(528, 1792), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1920), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1792), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1664), 3);
    add_background_object(create_fddeepcore11_3845(400, 1536), 3);
    add_background_object(create_fddeepcore9_3847(464, 1536), 3);
    add_background_object(create_fddeepcore4_3840(528, 1536), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1536), 3);
    add_background_object(create_fddeepcore11_3845(400, 1408), 3);
    add_background_object(create_fddeepcore9_3847(464, 1408), 3);
    add_background_object(create_fddeepcore4_3840(528, 1408), 3);
    add_background_object(create_fddeepcore11_3845(400, 1152), 3);
    add_background_object(create_fddeepcore9_3847(464, 1152), 3);
    add_background_object(create_fddeepcore4_3840(528, 1152), 3);
    add_background_object(create_fddeepcore11_3845(400, 1280), 3);
    add_background_object(create_fddeepcore9_3847(464, 1280), 3);
    add_background_object(create_fddeepcore4_3840(528, 1280), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1408), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1280), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1152), 3);
    add_background_object(create_fddeepcore11_3845(400, 896), 3);
    add_background_object(create_fddeepcore9_3847(464, 896), 3);
    add_background_object(create_fddeepcore4_3840(528, 896), 3);
    add_background_object(create_fddeepcore11_3845(400, 1024), 3);
    add_background_object(create_fddeepcore9_3847(464, 1024), 3);
    add_background_object(create_fddeepcore4_3840(528, 1024), 3);
    add_background_object(create_fddeepcore12_3846(-48, 1024), 3);
    add_background_object(create_fddeepcore12_3846(-48, 896), 3);
    add_background_object(create_fddeepcore11_3845(400, 640), 3);
    add_background_object(create_fddeepcore9_3847(464, 640), 3);
    add_background_object(create_fddeepcore4_3840(528, 640), 3);
    add_background_object(create_fddeepcore11_3845(400, 768), 3);
    add_background_object(create_fddeepcore9_3847(464, 768), 3);
    add_background_object(create_fddeepcore4_3840(528, 768), 3);
    add_background_object(create_fddeepcore12_3846(-48, 768), 3);
    add_background_object(create_fddeepcore12_3846(-48, 640), 3);
    add_background_object(create_fddeepcore11_3845(400, 512), 3);
    add_background_object(create_fddeepcore9_3847(464, 512), 3);
    add_background_object(create_fddeepcore4_3840(528, 512), 3);
    add_background_object(create_fddeepcore12_3846(-48, 512), 3);
    add_background_object(create_fddeepcore12_3846(-48, 384), 3);
    add_background_object(create_fddeepcore12_3846(-48, 256), 3);
    add_background_object(create_fddeepcore12_3846(-48, 128), 3);
    add_background_object(create_fddeepcore7_3848(144, 3008), 3);
    add_background_object(create_fddeepcore8_3843(144, 3040), 3);
    add_background_object(create_fddeepcore13_3851(80, 3008), 3);
    add_background_object(create_fddeepcore16_3856(80, 3040), 3);
    add_background_object(create_fddeepcore17_3857(16, 3008), 3);
    add_background_object(create_fddeepcorenosolid1_3858(336, 3008), 3);
    add_background_object(create_fddeepcore14_3852(272, 3008), 3);
    add_background_object(create_fddeepcore15_3855(272, 3040), 3);
    add_background_object(create_fddeepcore7_3848(16, 2976), 3);
    add_background_object(create_fddeepcore7_3848(144, 2976), 3);
    add_background_object(create_fddeepcore7_3848(272, 2976), 3);
    add_background_object(create_fdladder_3588(344, 2736), 3);
    add_background_object(create_fdladder_3588(344, 2768), 3);
    add_background_object(create_fdladder_3588(344, 2800), 3);
    add_background_object(create_fdladder_3588(344, 2832), 3);
    add_background_object(create_fddeepcore7_3848(80, 3192), 3);
    add_background_object(create_fddeepcore8_3843(80, 3224), 3);
    add_background_object(create_fddeepcore13_3851(16, 3192), 3);
    add_background_object(create_fddeepcore16_3856(16, 3224), 3);
    add_background_object(create_fddeepcore14_3852(208, 3192), 3);
    add_background_object(create_fddeepcore15_3855(208, 3224), 3);
    add_background_object(create_fdcurve4_3673(304, 3264), 3);
    add_background_object(create_fdcurve3_3671(304, 3072), 3);
    add_background_object(create_fdcurve4_3673(304, 6272), 3);
    add_background_object(create_fddeepcorenosolid1_3858(184, 2736), 3);
    add_background_object(create_fddeepcore13_3851(272, 2520), 3);
    add_background_object(create_fddeepcore16_3856(272, 2552), 3);
    add_background_object(create_fddeepcore14_3852(336, 2520), 3);
    add_background_object(create_fddeepcore15_3855(336, 2552), 3);
    add_background_object(create_fddeepcore7_3848(80, 2392), 3);
    add_background_object(create_fddeepcore8_3843(80, 2424), 3);
    add_background_object(create_fddeepcore13_3851(16, 2392), 3);
    add_background_object(create_fddeepcore16_3856(16, 2424), 3);
    add_background_object(create_fddeepcore14_3852(208, 2392), 3);
    add_background_object(create_fddeepcore15_3855(208, 2424), 3);
    add_background_object(create_fddeepcore13_3851(208, 2136), 3);
    add_background_object(create_fddeepcore16_3856(208, 2168), 3);
    add_background_object(create_fddeepcore14_3852(272, 2136), 3);
    add_background_object(create_fddeepcore15_3855(272, 2168), 3);
    add_background_object(create_fddeepcorenosolid1_3858(144, 2136), 3);
    add_background_object(create_fddeepcore13_3851(16, 1536), 3);
    add_background_object(create_fddeepcore16_3856(16, 1568), 3);
    add_background_object(create_fddeepcore14_3852(80, 1536), 3);
    add_background_object(create_fddeepcore15_3855(80, 1568), 3);
    add_background_object(create_fddeepcore13_3851(272, 3648), 3);
    add_background_object(create_fddeepcore16_3856(272, 3680), 3);
    add_background_object(create_fddeepcore14_3852(336, 3648), 3);
    add_background_object(create_fddeepcore15_3855(336, 3680), 3);
    add_background_object(create_fddeepcorenosolid1_3858(272, 1568), 3);
    add_background_object(create_fddeepcore7_3848(208, 1248), 3);
    add_background_object(create_fddeepcore8_3843(208, 1408), 3);
    add_background_object(create_fddeepcore13_3851(144, 1248), 3);
    add_background_object(create_fddeepcore16_3856(144, 1408), 3);
    add_background_object(create_fddeepcore14_3852(336, 1248), 3);
    add_background_object(create_fddeepcore15_3855(336, 1408), 3);
    add_background_object(create_fddeepcore11_3845(144, 1280), 3);
    add_background_object(create_fddeepcore12_3846(336, 1280), 3);
    add_background_object(create_fddeepcore2_3853(208, 1280), 3);
    add_background_object(create_fddeepcore8_3843(80, 1120), 3);
    add_background_object(create_fddeepcore13_3851(16, 1088), 3);
    add_background_object(create_fddeepcore16_3856(16, 1120), 3);
    add_background_object(create_fddeepcore14_3852(208, 960), 3);
    add_background_object(create_fddeepcore15_3855(208, 1120), 3);
    add_background_object(create_fddeepcore12_3846(208, 992), 3);
    add_background_object(create_fddeepcore13_3851(144, 960), 3);
    add_background_object(create_fddeepcore11_3845(144, 992), 3);
    add_background_object(create_fddeepcore7_3848(80, 1088), 3);
    add_background_object(create_fddeepcore8_3843(80, 864), 3);
    add_background_object(create_fddeepcore13_3851(16, 832), 3);
    add_background_object(create_fddeepcore16_3856(16, 864), 3);
    add_background_object(create_fddeepcore7_3848(80, 832), 3);
    add_background_object(create_fddeepcore8_3843(208, 864), 3);
    add_background_object(create_fddeepcore7_3848(208, 832), 3);
    add_background_object(create_fddeepcore14_3852(336, 832), 3);
    add_background_object(create_fddeepcore15_3855(336, 864), 3);
    add_background_object(create_fddeepcorenosolid1_3858(80, 960), 3);
    add_background_object(create_fddeepcore14_3852(16, 800), 3);
    add_background_object(create_fdbluepipe1_3859(80, 800), 3);
    add_background_object(create_fdbluepipe1_3859(144, 800), 3);
    add_background_object(create_fdbluepipe1_3859(208, 800), 3);
    add_background_object(create_fdbluepipe1_3859(272, 800), 3);
    add_background_object(create_fdbluepipe1_3859(336, 800), 3);
    add_background_object(create_fddeepcore4_3840(656, 320), 3);
    add_background_object(create_fddeepcore7_3848(720, 224), 3);
    add_background_object(create_fddeepcore6_3841(720, 256), 3);
    add_background_object(create_fddeepcore8_3843(720, 0), 3);
    add_background_object(create_fddeepcore8_3843(848, 0), 3);
    add_background_object(create_fdbluepipe2_3842(912, 224), 3);
    add_background_object(create_fddeepcore14_3852(848, 224), 3);
    add_background_object(create_fddeepcore12_3846(848, 256), 3);
    add_background_object(create_fddeepcore10_3850(784, 256), 3);
    add_background_object(create_fddeepcore19_3860(784, 384), 3);
    add_background_object(create_fddeepcore10_3850(912, 384), 3);
    add_background_object(create_fddeepcore4_3840(656, 448), 3);
    add_background_object(create_fdbluepipe2_3842(976, 288), 3);
    add_background_object(create_fdbluepipe2_3842(1040, 352), 3);
    add_background_object(create_fdbluepipe2_3842(1104, 416), 3);
    add_background_object(create_fddeepcore7_3848(848, 352), 3);
    add_background_object(create_fddeepcore14_3852(976, 352), 3);
    add_background_object(create_fddeepcore12_3846(976, 384), 3);
    add_background_object(create_fddeepcore17_3857(912, 288), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1040, 416), 3);
    add_background_object(create_fddeepcore7_3848(976, 480), 3);
    add_background_object(create_fddeepcore14_3852(1232, 480), 3);
    add_background_object(create_fddeepcore7_3848(1104, 480), 3);
    add_background_object(create_fddeepcore6_3841(1632, 2920), 3);
    add_background_object(create_fddeepcore20_3861(1760, 2920), 3);
    add_background_object(create_fddeepcore19_3860(1568, 2920), 3);
    add_background_object(create_fddeepcore9_3847(1760, 2792), 3);
    add_background_object(create_fddeepcore10_3850(1568, 2792), 3);
    add_background_object(create_fddeepcore21_3862(1568, 2728), 3);
    add_background_object(create_fddeepcore5_3844(1632, 2728), 3);
    add_background_object(create_fddeepcore22_3863(1760, 2728), 3);
    add_background_object(create_fddeepcore2_3853(1632, 2792), 3);
    add_background_object(create_fddeepcore19_3860(912, 512), 3);
    add_background_object(create_fddeepcore6_3841(976, 512), 3);
    add_background_object(create_fddeepcore15_3855(1232, 512), 3);
    add_background_object(create_fddeepcore8_3843(1104, 512), 3);
    add_background_object(create_fddeepcore10_3850(1040, 512), 3);
    add_background_object(create_fddeepcore12_3846(1104, 640), 3);
    add_background_object(create_fddeepcore10_3850(1040, 640), 3);
    add_background_object(create_fddeepcore4_3840(784, 448), 3);
    add_background_object(create_fddeepcore4_3840(784, 576), 3);
    add_background_object(create_fddeepcore4_3840(912, 576), 3);
    add_background_object(create_fddeepcore4_3840(912, 704), 3);
    add_background_object(create_fddeepcore4_3840(656, 576), 3);
    add_background_object(create_fddeepcore4_3840(784, 704), 3);
    add_background_object(create_fddeepcore4_3840(656, 704), 3);
    add_background_object(create_fddeepcore12_3846(1104, 512), 3);
    add_background_object(create_fddeepcore13_3851(1424, 480), 3);
    add_background_object(create_fddeepcore16_3856(1424, 512), 3);
    add_background_object(create_fddeepcore14_3852(1488, 480), 3);
    add_background_object(create_fddeepcore15_3855(1488, 512), 3);
    add_background_object(create_fddeepcore13_3851(1680, 480), 3);
    add_background_object(create_fddeepcore16_3856(1680, 512), 3);
    add_background_object(create_fddeepcore14_3852(1744, 480), 3);
    add_background_object(create_fddeepcore15_3855(1744, 512), 3);
    add_background_object(create_fddeepcore11_3845(2960, 6272), 3);
    add_background_object(create_fddeepcore9_3847(3024, 6272), 3);
    add_background_object(create_fddeepcore7_3848(2320, 6368), 3);
    add_background_object(create_fddeepcore4_3840(3088, 6272), 3);
    add_background_object(create_fddeepcore4_3840(3088, 6144), 3);
    add_background_object(create_fddeepcore11_3845(2960, 6144), 3);
    add_background_object(create_fddeepcore7_3848(2832, 6368), 3);
    add_background_object(create_fddeepcore12_3846(2256, 6144), 3);
    add_background_object(create_fddeepcore9_3847(3024, 6144), 3);
    add_background_object(create_fddeepcore11_3845(2960, 6016), 3);
    add_background_object(create_fddeepcore12_3846(2256, 6016), 3);
    add_background_object(create_fddeepcore9_3847(3024, 6016), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5888), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5888), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5888), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5760), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5760), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5760), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5632), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5632), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5632), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5504), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5504), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5504), 3);
    add_background_object(create_fddeepcore4_3840(3088, 6016), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5888), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5760), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5632), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5504), 3);
    add_background_object(create_fddeepcore11_3845(2768, 5248), 3);
    add_background_object(create_fddeepcore12_3846(2448, 5248), 3);
    add_background_object(create_fddeepcore9_3847(2832, 5248), 3);
    add_background_object(create_fddeepcore11_3845(2768, 5120), 3);
    add_background_object(create_fddeepcore12_3846(2448, 5120), 3);
    add_background_object(create_fddeepcore9_3847(2832, 5120), 3);
    add_background_object(create_fddeepcore14_3852(2448, 6368), 3);
    add_background_object(create_fddeepcore13_3851(2768, 6368), 3);
    add_background_object(create_fddeepcore13_3851(2768, 6032), 3);
    add_background_object(create_fddeepcore14_3852(2832, 6032), 3);
    add_background_object(create_fddeepcore15_3855(2832, 6192), 3);
    add_background_object(create_fddeepcore12_3846(2832, 6064), 3);
    add_background_object(create_fddeepcore11_3845(2768, 6064), 3);
    add_background_object(create_fddeepcore16_3856(2768, 6192), 3);
    add_background_object(create_fdladder_3588(2904, 6032), 3);
    add_background_object(create_fdladder_3588(2904, 6064), 3);
    add_background_object(create_fdladder_3588(2904, 6096), 3);
    add_background_object(create_fdladder_3588(2904, 6128), 3);
    add_background_object(create_fdladder_3588(2904, 6160), 3);
    add_background_object(create_fdladder_3588(2904, 6192), 3);
    add_background_object(create_fdladder_3588(2904, 6224), 3);
    add_background_object(create_fdladder_3588(2904, 6256), 3);
    add_background_object(create_fddeepcore14_3852(2448, 6032), 3);
    add_background_object(create_fddeepcore15_3855(2448, 6064), 3);
    add_background_object(create_fddeepcore16_3856(2384, 6064), 3);
    add_background_object(create_fddeepcore13_3851(2384, 6032), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2320, 6032), 3);
    add_background_object(create_fddeepcore14_3852(2384, 5968), 3);
    add_background_object(create_fddeepcore15_3855(2384, 6000), 3);
    add_background_object(create_fddeepcore16_3856(2320, 6000), 3);
    add_background_object(create_fddeepcore13_3851(2320, 5968), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2448, 5808), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2896, 5808), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2896, 5680), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2768, 5616), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2448, 5616), 3);
    add_background_object(create_fddeepcore14_3852(2832, 5808), 3);
    add_background_object(create_fddeepcore15_3855(2832, 5840), 3);
    add_background_object(create_fddeepcore16_3856(2768, 5840), 3);
    add_background_object(create_fddeepcore13_3851(2768, 5808), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2704, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2640, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2576, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2512, 5616), 3);
    add_background_object(create_fddeepcore10_3850(2384, 5376), 3);
    add_background_object(create_fddeepcore10_3850(2384, 5120), 3);
    add_background_object(create_fddeepcore8_3843(2320, 5504), 3);
    add_background_object(create_fddeepcore15_3855(2448, 5504), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5376), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5248), 3);
    add_background_object(create_fddeepcore14_3852(2384, 5616), 3);
    add_background_object(create_fddeepcore15_3855(2384, 5648), 3);
    add_background_object(create_fddeepcore16_3856(2320, 5648), 3);
    add_background_object(create_fddeepcore13_3851(2320, 5616), 3);
    add_background_object(create_fddeepcore16_3856(2768, 5504), 3);
    add_background_object(create_fddeepcore8_3843(2832, 5504), 3);
    add_background_object(create_fddeepcore5_3844(2832, 5440), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5376), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5376), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5248), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5248), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5376), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5248), 3);
    add_background_object(create_fddeepcore14_3852(2448, 5088), 3);
    add_background_object(create_fddeepcore13_3851(2768, 5088), 3);
    add_background_object(create_fddeepcore7_3848(2320, 5088), 3);
    add_background_object(create_fddeepcore7_3848(2832, 5088), 3);
    add_background_object(create_fddeepcore12_3846(2256, 5120), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4992), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4864), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4736), 3);
    add_background_object(create_fddeepcore11_3845(2960, 5120), 3);
    add_background_object(create_fddeepcore9_3847(3024, 5120), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4992), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4992), 3);
    add_background_object(create_fddeepcore4_3840(3088, 5120), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4992), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4864), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4864), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4736), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4736), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4864), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4736), 3);
    add_background_object(create_fddeepcore11_3845(2768, 5376), 3);
    add_background_object(create_fddeepcore12_3846(2448, 5376), 3);
    add_background_object(create_fddeepcore9_3847(2832, 5376), 3);
    add_background_object(create_fddeepcore10_3850(2384, 5248), 3);
    add_background_object(create_fddeepcore4_3840(2320, 4800), 3);
    add_background_object(create_fddeepcore6_3841(2320, 4352), 3);
    add_background_object(create_fddeepcore6_3841(2832, 4352), 3);
    add_background_object(create_fddeepcore4_3840(2320, 4416), 3);
    add_background_object(create_fddeepcore5_3844(2320, 4928), 3);
    add_background_object(create_fddeepcore11_3845(2768, 4480), 3);
    add_background_object(create_fddeepcore12_3846(2448, 4480), 3);
    add_background_object(create_fddeepcore9_3847(2832, 4736), 3);
    add_background_object(create_fddeepcore11_3845(2768, 4352), 3);
    add_background_object(create_fddeepcore12_3846(2448, 4352), 3);
    add_background_object(create_fddeepcore9_3847(2832, 4352), 3);
    add_background_object(create_fddeepcore10_3850(2384, 4864), 3);
    add_background_object(create_fddeepcore10_3850(2384, 4352), 3);
    add_background_object(create_fddeepcore8_3843(2320, 4992), 3);
    add_background_object(create_fddeepcore15_3855(2448, 4992), 3);
    add_background_object(create_fddeepcore16_3856(2768, 4992), 3);
    add_background_object(create_fddeepcore8_3843(2832, 4992), 3);
    add_background_object(create_fddeepcore5_3844(2832, 4928), 3);
    add_background_object(create_fddeepcore14_3852(2448, 4320), 3);
    add_background_object(create_fddeepcore13_3851(2768, 4320), 3);
    add_background_object(create_fddeepcore7_3848(2320, 4320), 3);
    add_background_object(create_fddeepcore7_3848(2832, 4320), 3);
    add_background_object(create_fddeepcore11_3845(2768, 4864), 3);
    add_background_object(create_fddeepcore12_3846(2448, 4864), 3);
    add_background_object(create_fddeepcore9_3847(2832, 4864), 3);
    add_background_object(create_fddeepcore10_3850(2384, 4736), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4608), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4608), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4608), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4480), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4480), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4480), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4352), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4352), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4352), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4224), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4224), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4224), 3);
    add_background_object(create_fddeepcore12_3846(2448, 4608), 3);
    add_background_object(create_fddeepcore12_3846(2448, 4736), 3);
    add_background_object(create_fddeepcore11_3845(2768, 4608), 3);
    add_background_object(create_fddeepcore11_3845(2768, 4736), 3);
    add_background_object(create_fddeepcore9_3847(2832, 4608), 3);
    add_background_object(create_fddeepcore9_3847(2832, 4480), 3);
    add_background_object(create_fddeepcore10_3850(2384, 4608), 3);
    add_background_object(create_fddeepcore10_3850(2384, 4480), 3);
    add_background_object(create_fddeepcore12_3846(2256, 4096), 3);
    add_background_object(create_fddeepcore11_3845(2960, 4096), 3);
    add_background_object(create_fddeepcore9_3847(3024, 4096), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3968), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3968), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3968), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4608), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4480), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4352), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4224), 3);
    add_background_object(create_fddeepcore4_3840(3088, 4096), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3968), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3840), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3840), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3840), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3840), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3712), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3712), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3712), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3712), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3584), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3584), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3584), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3584), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3456), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3456), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3456), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3456), 3);
    add_background_object(create_fdgadget1_3838(2784, 6272), 3);
    add_background_object(create_fdgadget1_3838(2792, 4224), 3);
    add_background_object(create_fddeepcore7_3848(2192, 6368), 3);
    add_background_object(create_fddeepcore15_3855(2256, 6272), 3);
    add_background_object(create_fddeepcore19_3860(1040, 768), 3);
    add_background_object(create_fddeepcore7_3848(1104, 736), 3);
    add_background_object(create_fddeepcore7_3848(1232, 736), 3);
    add_background_object(create_fddeepcore11_3845(2064, 128), 3);
    add_background_object(create_fddeepcore11_3845(2064, 0), 3);
    add_background_object(create_fddeepcore4_3840(2152, 0), 3);
    add_background_object(create_fddeepcore11_3845(2064, 384), 3);
    add_background_object(create_fddeepcore11_3845(2064, 256), 3);
    add_background_object(create_fddeepcore11_3845(2064, 640), 3);
    add_background_object(create_fddeepcore11_3845(2064, 512), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3328), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3200), 3);
    add_background_object(create_fddeepcore12_3846(2256, 3072), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2944), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2816), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2688), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2560), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2432), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2304), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2176), 3);
    add_background_object(create_fddeepcore12_3846(2256, 2048), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1920), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1792), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1664), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1536), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1408), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1280), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1152), 3);
    add_background_object(create_fddeepcore12_3846(2256, 1024), 3);
    add_background_object(create_fddeepcore12_3846(2256, 896), 3);
    add_background_object(create_fddeepcore12_3846(2256, 768), 3);
    add_background_object(create_fddeepcore2_3853(2128, 640), 3);
    add_background_object(create_fddeepcore12_3846(2256, 640), 3);
    add_background_object(create_fddeepcore2_3853(2128, 512), 3);
    add_background_object(create_fddeepcore12_3846(2256, 512), 3);
    add_background_object(create_fddeepcore2_3853(2128, 384), 3);
    add_background_object(create_fddeepcore12_3846(2256, 384), 3);
    add_background_object(create_fddeepcore2_3853(2128, 256), 3);
    add_background_object(create_fddeepcore12_3846(2256, 256), 3);
    add_background_object(create_fddeepcore2_3853(2128, 128), 3);
    add_background_object(create_fddeepcore12_3846(2256, 128), 3);
    add_background_object(create_fddeepcore2_3853(2128, 0), 3);
    add_background_object(create_fddeepcore12_3846(2256, 0), 3);
    add_background_object(create_fddeepcore11_3845(2064, 768), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1024), 3);
    add_background_object(create_fddeepcore11_3845(2064, 896), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1024), 3);
    add_background_object(create_fddeepcore2_3853(2128, 896), 3);
    add_background_object(create_fddeepcore2_3853(2128, 768), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1152), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1408), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1280), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1408), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1280), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1152), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1536), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1536), 3);
    add_background_object(create_fddeepcore11_3845(2064, 1920), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2176), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2048), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2176), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2048), 3);
    add_background_object(create_fddeepcore2_3853(2128, 1920), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2304), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2560), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2432), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2560), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2432), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2304), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2816), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2688), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2816), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2688), 3);
    add_background_object(create_fddeepcore11_3845(2064, 2944), 3);
    add_background_object(create_fddeepcore2_3853(2128, 2944), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3200), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3072), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3200), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3072), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3328), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3328), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3456), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3712), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3584), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3712), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3584), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3456), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3968), 3);
    add_background_object(create_fddeepcore11_3845(2064, 3840), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3968), 3);
    add_background_object(create_fddeepcore2_3853(2128, 3840), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4096), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4096), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4352), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4224), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4352), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4224), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4480), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4480), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4736), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4608), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4736), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4608), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4992), 3);
    add_background_object(create_fddeepcore11_3845(2064, 4864), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4992), 3);
    add_background_object(create_fddeepcore2_3853(2128, 4864), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5248), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5120), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5248), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5120), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5504), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5376), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5504), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5376), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5760), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5632), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5760), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5632), 3);
    add_background_object(create_fddeepcore11_3845(2064, 5888), 3);
    add_background_object(create_fddeepcore2_3853(2128, 5888), 3);
    add_background_object(create_fddeepcore11_3845(2064, 6144), 3);
    add_background_object(create_fddeepcore11_3845(2064, 6016), 3);
    add_background_object(create_fddeepcore2_3853(2128, 6144), 3);
    add_background_object(create_fddeepcore2_3853(2128, 6016), 3);
    add_background_object(create_fddeepcore7_3848(2064, 6368), 3);
    add_background_object(create_fddeepcore8_3843(2128, 6272), 3);
    add_background_object(create_fddeepcore16_3856(2064, 6272), 3);
    add_background_object(create_fddeepcore8_3843(976, 0), 3);
    add_background_object(create_fddeepcore8_3843(1104, 0), 3);
    add_background_object(create_fddeepcore8_3843(1232, 0), 3);
    add_background_object(create_fddeepcore8_3843(1360, 0), 3);
    add_background_object(create_fddeepcore8_3843(1488, 0), 3);
    add_background_object(create_fddeepcore8_3843(1616, 0), 3);
    add_background_object(create_fddeepcore8_3843(1744, 0), 3);
    add_background_object(create_fddeepcore8_3843(1872, 0), 3);
    add_background_object(create_fddeepcore12_3846(1360, 768), 3);
    add_background_object(create_fddeepcore6_3841(1232, 768), 3);
    add_background_object(create_fddeepcore10_3850(1296, 768), 3);
    add_background_object(create_fddeepcore6_3841(1104, 768), 3);
    add_background_object(create_fddeepcore4_3840(912, 832), 3);
    add_background_object(create_fddeepcore4_3840(784, 832), 3);
    add_background_object(create_fddeepcore4_3840(1168, 832), 3);
    add_background_object(create_fddeepcore4_3840(1040, 832), 3);
    add_background_object(create_fddeepcore12_3846(1360, 896), 3);
    add_background_object(create_fddeepcore10_3850(1296, 896), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1024), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1024), 3);
    add_background_object(create_fddeepcore4_3840(912, 960), 3);
    add_background_object(create_fddeepcore4_3840(784, 960), 3);
    add_background_object(create_fddeepcore4_3840(1168, 960), 3);
    add_background_object(create_fddeepcore4_3840(1040, 960), 3);
    add_background_object(create_fddeepcore4_3840(912, 1088), 3);
    add_background_object(create_fddeepcore4_3840(784, 1088), 3);
    add_background_object(create_fddeepcore4_3840(1168, 1088), 3);
    add_background_object(create_fddeepcore4_3840(1040, 1088), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1152), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1152), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1280), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1280), 3);
    add_background_object(create_fdbluepipe3_3839(1936, 864), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2000, 864), 3);
    add_background_object(create_fddeepcore13_3851(1936, 928), 3);
    add_background_object(create_fddeepcore16_3856(1936, 960), 3);
    add_background_object(create_fddeepcore14_3852(2000, 928), 3);
    add_background_object(create_fddeepcore15_3855(2000, 960), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1424, 1152), 3);
    add_background_object(create_fddeepcore13_3851(1424, 1216), 3);
    add_background_object(create_fddeepcore16_3856(1424, 1248), 3);
    add_background_object(create_fddeepcore14_3852(1488, 1216), 3);
    add_background_object(create_fddeepcore15_3855(1488, 1248), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1408), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1408), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1536), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1536), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1664), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1664), 3);
    add_background_object(create_fdbluepipe3_3839(1872, 1504), 3);
    add_background_object(create_fdbluepipe3_3839(1936, 1440), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2000, 1440), 3);
    add_background_object(create_fddeepcore13_3851(1936, 1504), 3);
    add_background_object(create_fddeepcore16_3856(1936, 1536), 3);
    add_background_object(create_fddeepcore14_3852(2000, 1504), 3);
    add_background_object(create_fddeepcore15_3855(2000, 1536), 3);
    add_background_object(create_fddeepcore13_3851(1424, 1792), 3);
    add_background_object(create_fddeepcore16_3856(1424, 1824), 3);
    add_background_object(create_fddeepcore14_3852(1488, 1792), 3);
    add_background_object(create_fddeepcore15_3855(1488, 1824), 3);
    add_background_object(create_fddeepcore7_3848(1488, 1856), 3);
    add_background_object(create_fddeepcore7_3848(1616, 1856), 3);
    add_background_object(create_fddeepcore7_3848(1744, 1856), 3);
    add_background_object(create_fddeepcore14_3852(2000, 1856), 3);
    add_background_object(create_fddeepcore13_3851(1424, 1856), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1792), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1792), 3);
    add_background_object(create_fddeepcore8_3843(2128, 1664), 3);
    add_background_object(create_fddeepcore16_3856(2064, 1664), 3);
    add_background_object(create_fddeepcore7_3848(2128, 1888), 3);
    add_background_object(create_fddeepcore13_3851(2064, 1888), 3);
    add_background_object(create_fddeepcore7_3848(1872, 1856), 3);
    add_background_object(create_fdbackpipe_3837(1552, 224), 3);
    add_background_object(create_fdbackpipe_3837(1552, 352), 3);
    add_background_object(create_fddeepcore13_3851(1488, 1344), 3);
    add_background_object(create_fddeepcore16_3856(1488, 1376), 3);
    add_background_object(create_fddeepcore14_3852(1552, 1344), 3);
    add_background_object(create_fddeepcore15_3855(1552, 1376), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1424, 1344), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1872, 1792), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1808, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1936, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2000, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2064, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2128, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2192, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1616, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1680, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1744, 1568), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1552, 1568), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1872, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1680, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1744, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1808, 1280), 3);
    add_background_object(create_fddeepcorenosolid1_3858(1552, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1616, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1680, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1744, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1488, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1552, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1616, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1424, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1808, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1872, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1936, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2000, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1808, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1872, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1936, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2000, 992), 3);
    add_background_object(create_fddeepcore14_3852(1360, 736), 3);
    add_background_object(create_fddeepcore17_3857(1872, 736), 3);
    add_background_object(create_fddeepcore13_3851(1808, 672), 3);
    add_background_object(create_fddeepcore16_3856(1808, 704), 3);
    add_background_object(create_fddeepcore14_3852(1872, 672), 3);
    add_background_object(create_fddeepcore15_3855(1872, 704), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1488, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1552, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1616, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1680, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1744, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1808, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1424, 736), 3);
    add_background_object(create_fddeepcore17_3857(1488, 672), 3);
    add_background_object(create_fddeepcore17_3857(1360, 672), 3);
    add_background_object(create_fdlasertunnelpipe_3864(1424, 672), 3);
    add_background_object(create_fddeepcore12_3846(2000, 1888), 3);
    add_background_object(create_fddeepcore12_3846(1360, 1920), 3);
    add_background_object(create_fddeepcore10_3850(1296, 1920), 3);
    add_background_object(create_fddeepcore11_3845(1424, 1888), 3);
    add_background_object(create_fddeepcore11_3845(1424, 2016), 3);
    add_background_object(create_fddeepcore12_3846(2000, 2016), 3);
    add_background_object(create_fddeepcore2_3853(1872, 1888), 3);
    add_background_object(create_fddeepcore12_3846(1360, 2048), 3);
    add_background_object(create_fddeepcore10_3850(1296, 2048), 3);
    add_background_object(create_fddeepcore2_3853(1744, 1888), 3);
    add_background_object(create_fddeepcore2_3853(1616, 1888), 3);
    add_background_object(create_fddeepcore2_3853(1488, 1888), 3);
    add_background_object(create_fddeepcore2_3853(1872, 2016), 3);
    add_background_object(create_fddeepcore2_3853(1744, 2016), 3);
    add_background_object(create_fddeepcore2_3853(1616, 2016), 3);
    add_background_object(create_fddeepcore2_3853(1488, 2016), 3);
    add_background_object(create_fddeepcore13_3851(1936, 1632), 3);
    add_background_object(create_fddeepcore16_3856(1936, 1664), 3);
    add_background_object(create_fddeepcore14_3852(2000, 1632), 3);
    add_background_object(create_fddeepcore15_3855(2000, 1664), 3);
    add_background_object(create_fddeepcorenosolid1_3858(336, 456), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2000, 6240), 3);
    add_background_object(create_fddeepcore7_3848(1936, 6368), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2000, 6304), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2768, 4128), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2448, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2704, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2640, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2576, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2512, 4128), 3);
    add_background_object(create_fddeepcore4_3840(2832, 3648), 3);
    add_background_object(create_fddeepcore4_3840(2320, 3776), 3);
    add_background_object(create_fddeepcore4_3840(2832, 3776), 3);
    add_background_object(create_fddeepcore6_3841(2320, 3584), 3);
    add_background_object(create_fddeepcore6_3841(2832, 3584), 3);
    add_background_object(create_fddeepcore4_3840(2320, 3648), 3);
    add_background_object(create_fddeepcore5_3844(2320, 3904), 3);
    add_background_object(create_fddeepcore11_3845(2768, 3712), 3);
    add_background_object(create_fddeepcore12_3846(2448, 3712), 3);
    add_background_object(create_fddeepcore9_3847(2832, 3712), 3);
    add_background_object(create_fddeepcore11_3845(2768, 3584), 3);
    add_background_object(create_fddeepcore12_3846(2448, 3584), 3);
    add_background_object(create_fddeepcore9_3847(2832, 3584), 3);
    add_background_object(create_fddeepcore10_3850(2384, 3840), 3);
    add_background_object(create_fddeepcore10_3850(2384, 3584), 3);
    add_background_object(create_fddeepcore8_3843(2320, 3968), 3);
    add_background_object(create_fddeepcore15_3855(2448, 3968), 3);
    add_background_object(create_fddeepcore16_3856(2768, 3968), 3);
    add_background_object(create_fddeepcore8_3843(2832, 3968), 3);
    add_background_object(create_fddeepcore5_3844(2832, 3904), 3);
    add_background_object(create_fddeepcore14_3852(2448, 3552), 3);
    add_background_object(create_fddeepcore13_3851(2768, 3552), 3);
    add_background_object(create_fddeepcore7_3848(2320, 3552), 3);
    add_background_object(create_fddeepcore7_3848(2832, 3552), 3);
    add_background_object(create_fddeepcore11_3845(2768, 3840), 3);
    add_background_object(create_fddeepcore12_3846(2448, 3840), 3);
    add_background_object(create_fddeepcore9_3847(2832, 3840), 3);
    add_background_object(create_fddeepcore10_3850(2384, 3712), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3328), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3328), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3328), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3200), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3200), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3200), 3);
    add_background_object(create_fddeepcore11_3845(2960, 3072), 3);
    add_background_object(create_fddeepcore9_3847(3024, 3072), 3);
    add_background_object(create_fddeepcore4_3840(3088, 3072), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2944), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2944), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2944), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2816), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2816), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2816), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2688), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2688), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2688), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2560), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2560), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2560), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2432), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2432), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2432), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2304), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2304), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2304), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2176), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2176), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2176), 3);
    add_background_object(create_fddeepcore11_3845(2960, 2048), 3);
    add_background_object(create_fddeepcore9_3847(3024, 2048), 3);
    add_background_object(create_fddeepcore4_3840(3088, 2048), 3);
    add_background_object(create_fddeepcore12_3846(2448, 3168), 3);
    add_background_object(create_fddeepcore14_3852(2448, 3136), 3);
    add_background_object(create_fddeepcore15_3855(2448, 3296), 3);
    add_background_object(create_fddeepcore12_3846(2896, 3168), 3);
    add_background_object(create_fddeepcore11_3845(2832, 3168), 3);
    add_background_object(create_fddeepcore14_3852(2896, 3136), 3);
    add_background_object(create_fddeepcore13_3851(2832, 3136), 3);
    add_background_object(create_fddeepcore15_3855(2896, 3296), 3);
    add_background_object(create_fddeepcore16_3856(2832, 3296), 3);
    add_background_object(create_fddeepcore7_3848(2320, 3136), 3);
    add_background_object(create_fddeepcore8_3843(2320, 3296), 3);
    add_background_object(create_fddeepcore2_3853(2320, 3168), 3);
    add_background_object(create_fddeepcore11_3845(2768, 2856), 3);
    add_background_object(create_fddeepcore13_3851(2768, 2824), 3);
    add_background_object(create_fddeepcore16_3856(2768, 2984), 3);
    add_background_object(create_fddeepcore7_3848(2832, 2824), 3);
    add_background_object(create_fddeepcore8_3843(2832, 2984), 3);
    add_background_object(create_fddeepcore2_3853(2832, 2856), 3);
    add_background_object(create_fddeepcore15_3855(2448, 2856), 3);
    add_background_object(create_fddeepcore8_3843(2320, 2856), 3);
    add_background_object(create_fddeepcore14_3852(2448, 2824), 3);
    add_background_object(create_fddeepcore7_3848(2320, 2824), 3);
    add_background_object(create_fddeepcore15_3855(2448, 2720), 3);
    add_background_object(create_fddeepcore8_3843(2320, 2720), 3);
    add_background_object(create_fddeepcore14_3852(2448, 2688), 3);
    add_background_object(create_fddeepcore7_3848(2320, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2512, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2576, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2640, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2704, 2688), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2624), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2768, 2688), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2560), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2496), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2432), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1920), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1920), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1792), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1792), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1664), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1664), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2368), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(2768, 2304), 3);
    add_background_object(create_fddeepcore17_3857(2768, 2240), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2512, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2576, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2640, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3864(2704, 2048), 3);
    add_background_object(create_fddeepcorenosolid1_3858(2448, 2048), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2112), 3);
    add_background_object(create_fddeepcore17_3857(2448, 2496), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2176), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2240), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2304), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2368), 3);
    add_background_object(create_fdlasertunnelpipe3_3866(2448, 2432), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1248), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1376), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1504), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1632), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1760), 3);
    add_background_object(create_fddeepcore4_3840(2320, 1696), 3);
    add_background_object(create_fddeepcore4_3840(2832, 1888), 3);
    add_background_object(create_fddeepcore6_3841(2320, 1120), 3);
    add_background_object(create_fddeepcore6_3841(2832, 1184), 3);
    add_background_object(create_fddeepcore4_3840(2320, 1184), 3);
    add_background_object(create_fddeepcore4_3840(2320, 1312), 3);
    add_background_object(create_fddeepcore4_3840(2320, 1440), 3);
    add_background_object(create_fddeepcore4_3840(2320, 1568), 3);
    add_background_object(create_fddeepcore5_3844(2320, 1824), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1824), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1248), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1376), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1504), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1632), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1824), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1184), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1312), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1440), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1568), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1696), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1120), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1184), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1312), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1440), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1568), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1696), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1760), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1120), 3);
    add_background_object(create_fddeepcore8_3843(2320, 1888), 3);
    add_background_object(create_fddeepcore15_3855(2448, 1888), 3);
    add_background_object(create_fddeepcore16_3856(2768, 2080), 3);
    add_background_object(create_fddeepcore8_3843(2832, 2080), 3);
    add_background_object(create_fddeepcore5_3844(2832, 2016), 3);
    add_background_object(create_fddeepcore14_3852(2448, 1088), 3);
    add_background_object(create_fddeepcore13_3851(2768, 1152), 3);
    add_background_object(create_fddeepcore7_3848(2320, 1088), 3);
    add_background_object(create_fddeepcore7_3848(2832, 1152), 3);
    add_background_object(create_fddeepcore11_3845(2768, 1952), 3);
    add_background_object(create_fddeepcore12_3846(2448, 1760), 3);
    add_background_object(create_fddeepcore9_3847(2832, 1952), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1248), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1376), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1504), 3);
    add_background_object(create_fddeepcore10_3850(2384, 1632), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1536), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1536), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1408), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1408), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1280), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1280), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1152), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1152), 3);
    add_background_object(create_fddeepcore11_3845(2960, 1024), 3);
    add_background_object(create_fddeepcore9_3847(3024, 1024), 3);
    add_background_object(create_fddeepcore11_3845(2960, 896), 3);
    add_background_object(create_fddeepcore9_3847(3024, 896), 3);
    add_background_object(create_fddeepcore11_3845(2960, 768), 3);
    add_background_object(create_fddeepcore9_3847(3024, 768), 3);
    add_background_object(create_fddeepcore11_3845(2960, 640), 3);
    add_background_object(create_fddeepcore9_3847(3024, 640), 3);
    add_background_object(create_fddeepcore11_3845(2960, 512), 3);
    add_background_object(create_fddeepcore9_3847(3024, 512), 3);
    add_background_object(create_fddeepcore11_3845(2960, 384), 3);
    add_background_object(create_fddeepcore9_3847(3024, 384), 3);
    add_background_object(create_fddeepcore11_3845(2960, 256), 3);
    add_background_object(create_fddeepcore9_3847(3024, 256), 3);
    add_background_object(create_fddeepcore13_3851(2960, 224), 3);
    add_background_object(create_fddeepcore7_3848(3024, 224), 3);
    add_background_object(create_fddeepcore16_3856(2768, 0), 3);
    add_background_object(create_fddeepcore8_3843(2960, 0), 3);
    add_background_object(create_fddeepcore8_3843(2832, 0), 3);
    add_background_object(create_fddeepcore8_3843(2320, 0), 3);
    add_background_object(create_fddeepcore15_3855(2448, 0), 3);
    add_background_object(create_fddeepcore6_3841(3152, 256), 3);
    add_background_object(create_fddeepcore7_3848(3152, 224), 3);
    add_background_object(create_fddeepcore6_3841(3280, 256), 3);
    add_background_object(create_fddeepcore7_3848(3280, 224), 3);
    add_background_object(create_fddeepcore6_3841(3408, 256), 3);
    add_background_object(create_fddeepcore7_3848(3408, 224), 3);
    add_background_object(create_fddeepcore8_3843(3216, 0), 3);
    add_background_object(create_fddeepcore8_3843(3088, 0), 3);
    add_background_object(create_fddeepcore8_3843(3344, 0), 3);
    add_background_object(create_fddeepcore4_3840(3152, 320), 3);
    add_background_object(create_fddeepcore4_3840(3280, 320), 3);
    add_background_object(create_fddeepcore4_3840(3408, 320), 3);
    add_background_object(create_fddeepcore6_3841(3536, 256), 3);
    add_background_object(create_fddeepcore7_3848(3536, 224), 3);
    add_background_object(create_fddeepcore6_3841(3664, 256), 3);
    add_background_object(create_fddeepcore7_3848(3664, 224), 3);
    add_background_object(create_fddeepcore4_3840(3536, 320), 3);
    add_background_object(create_fddeepcore4_3840(3664, 320), 3);
    add_background_object(create_fddeepcore8_3843(3600, 0), 3);
    add_background_object(create_fddeepcore8_3843(3472, 0), 3);
    add_background_object(create_fddeepcore8_3843(3728, 0), 3);
    add_background_object(create_fddeepcorenosolid1_3858(528, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3858(688, 32), 3);
    add_background_object(create_fddeepcorenosolid1_3858(848, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(3024, 160), 3);
    add_background_object(create_fddeepcore17_3857(2960, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3858(3152, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(3088, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(3216, 32), 3);
    add_background_object(create_fddeepcore17_3857(3152, 32), 3);
    add_background_object(create_fddeepcorenosolid1_3858(3344, 32), 3);
    add_background_object(create_fdlasertunnelpipe_3864(3280, 32), 3);
    add_background_object(create_fddeepcore17_3857(3408, 96), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(3408, 32), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(3600, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3858(3600, 96), 3);
    add_background_object(create_fddeepcore6_3841(3792, 256), 3);
    add_background_object(create_fddeepcore7_3848(3792, 224), 3);
    add_background_object(create_fddeepcore6_3841(3920, 256), 3);
    add_background_object(create_fddeepcore7_3848(3920, 224), 3);
    add_background_object(create_fddeepcore4_3840(3792, 320), 3);
    add_background_object(create_fddeepcore4_3840(3920, 320), 3);
    add_background_object(create_fddeepcore8_3843(3856, 0), 3);
    add_background_object(create_fdlasertunnelpipe2_3865(3856, 32), 3);
    add_background_object(create_fddeepcore17_3857(3856, 96), 3);
    add_background_object(create_fddeepcore6_3841(4048, 256), 3);
    add_background_object(create_fddeepcore7_3848(4048, 224), 3);
    add_background_object(create_fddeepcore4_3840(4048, 320), 3);
    add_background_object(create_fddeepcore6_3841(4176, 256), 3);
    add_background_object(create_fddeepcore7_3848(4176, 224), 3);
    add_background_object(create_fddeepcore6_3841(4304, 256), 3);
    add_background_object(create_fddeepcore7_3848(4304, 224), 3);
    add_background_object(create_fddeepcore4_3840(4176, 320), 3);
    add_background_object(create_fddeepcore4_3840(4304, 320), 3);
    add_background_object(create_fddeepcore8_3843(3984, 0), 3);
    add_background_object(create_fddeepcore8_3843(4112, 0), 3);
    add_background_object(create_fddeepcore8_3843(4240, 0), 3);
    add_background_object(create_fddeepcore8_3843(4368, 0), 3);
    add_background_object(create_fddeepcore8_3843(4496, 0), 3);
    add_background_object(create_fddeepcore6_3841(4432, 256), 3);
    add_background_object(create_fddeepcore7_3848(4432, 224), 3);
    add_background_object(create_fddeepcore6_3841(4560, 256), 3);
    add_background_object(create_fddeepcore7_3848(4560, 224), 3);
    add_background_object(create_fddeepcore4_3840(4432, 320), 3);
    add_background_object(create_fddeepcore4_3840(4560, 320), 3);
    add_background_object(create_fddeepcore6_3841(4688, 256), 3);
    add_background_object(create_fddeepcore7_3848(4688, 224), 3);
    add_background_object(create_fddeepcore4_3840(4688, 320), 3);
    add_background_object(create_fddeepcore8_3843(4624, 0), 3);
    add_background_object(create_fddeepcore8_3843(4752, 0), 3);
    add_background_object(create_fddeepcore7_3848(4816, 224), 3);
    add_background_object(create_fddeepcore6_3841(4816, 256), 3);
    add_background_object(create_fddeepcore4_3840(4816, 320), 3);
    add_background_object(create_fddeepcore8_3843(4880, 0), 3);
    add_background_object(create_fddeepcore8_3843(5008, 0), 3);
    add_background_object(create_fddeepcore6_3841(4944, 256), 3);
    add_background_object(create_fddeepcore7_3848(4944, 224), 3);
    add_background_object(create_fddeepcore6_3841(5072, 256), 3);
    add_background_object(create_fddeepcore7_3848(5072, 224), 3);
    add_background_object(create_fddeepcore4_3840(4944, 320), 3);
    add_background_object(create_fddeepcore4_3840(5072, 320), 3);
    add_background_object(create_fddeepcore6_3841(5200, 256), 3);
    add_background_object(create_fddeepcore7_3848(5200, 224), 3);
    add_background_object(create_fddeepcore4_3840(5200, 320), 3);
    add_background_object(create_fddeepcore8_3843(5136, 0), 3);
    add_background_object(create_fddeepcore8_3843(5264, 0), 3);
    add_background_object(create_fddeepcore7_3848(5328, 224), 3);
    add_background_object(create_fddeepcore6_3841(5328, 256), 3);
    add_background_object(create_fddeepcore4_3840(5328, 320), 3);
    add_background_object(create_fddeepcore8_3843(5392, 0), 3);
    add_background_object(create_fddeepcore8_3843(5520, 0), 3);
    add_background_object(create_fddeepcore6_3841(5456, 256), 3);
    add_background_object(create_fddeepcore7_3848(5456, 224), 3);
    add_background_object(create_fddeepcore6_3841(5584, 256), 3);
    add_background_object(create_fddeepcore7_3848(5584, 224), 3);
    add_background_object(create_fddeepcore4_3840(5456, 320), 3);
    add_background_object(create_fddeepcore4_3840(5584, 320), 3);
    add_background_object(create_fddeepcore8_3843(5648, 0), 3);
    add_background_object(create_fddeepcore6_3841(5712, 256), 3);
    add_background_object(create_fddeepcore7_3848(5712, 224), 3);
    add_background_object(create_fddeepcore4_3840(5712, 320), 3);
    add_background_object(create_fddeepcore4_3840(5712, 96), 3);
    add_background_object(create_fddeepcore4_3840(5712, 32), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4304, 160), 3);
    add_background_object(create_fddeepcore17_3857(4240, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4368, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4432, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4496, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4560, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4624, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4688, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4752, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4816, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4880, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(4944, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5008, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5072, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5136, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5200, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5264, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5328, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5392, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5456, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5520, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5584, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3864(5648, 160), 3);
    add_background_object(create_fdcurve2_3674(16, 5568), 3);
    add_background_object(create_fdcurve1_3672(16, 5352), 3);
    add_background_object(create_fdcurve4_3673(304, 5344), 3);
    add_background_object(create_fddeepcore13_3851(272, 5440), 3);
    add_background_object(create_fddeepcore16_3856(272, 5472), 3);
    add_background_object(create_fddeepcore14_3852(336, 5440), 3);
    add_background_object(create_fddeepcore15_3855(336, 5472), 3);
    add_background_object(create_fddeepcore13_3851(272, 4904), 3);
    add_background_object(create_fddeepcore16_3856(272, 4936), 3);
    add_background_object(create_fddeepcore14_3852(336, 4904), 3);
    add_background_object(create_fddeepcore15_3855(336, 4936), 3);
    add_background_object(create_fddeepcorenosolid1_3858(336, 3968), 3);
    add_background_object(create_fdcurve1_3672(16, 5728), 3);
    add_background_object(create_fddeepcore13_3851(16, 3840), 3);
    add_background_object(create_fddeepcore16_3856(16, 3872), 3);
    add_background_object(create_fddeepcore14_3852(80, 3840), 3);
    add_background_object(create_fddeepcore15_3855(80, 3872), 3);
    add_object(create_enemybeastiris_3867(3247, 197), 3);
    add_object(create_enemybeastiris_3867(3311, 197), 3);
    add_object(create_enemybeastiris_3867(3375, 197), 3);
    add_object(create_enemybeastiris_3867(3439, 197), 3);
    add_object(create_enemybeastiris_3867(3503, 197), 3);
    add_object(create_enemybeastiris_3867(3567, 197), 3);
    add_object(create_objecttransporternode180_3566(112, 640), 3);
    add_object(create_objecttransporternode270_3557(48, 640), 3);
    add_object(create_objecttransporterstart_3552(-352, 1312), 3);
    add_object(create_enemydronelaser_2252(-332, 974), 3);
    add_object(create_playerstartingpoint_375(77, 6349), 3);
    add_object(create_dialogdata_3777(-168, 464), 3);
    add_object(create_objecttransporternode90_3568(-352, 1248), 3);
    add_object(create_objecttransporternode180_3566(-416, 1312), 3);
    add_object(create_objecttransporternode270_3557(-352, 1376), 3);
    add_object(create_objecttransporternode0_3555(-288, 1312), 3);
    add_object(create_objecttransporterstart2_3556(-354, 1318), 3);
    add_object(create_objecttransporter_3484(-352, 1416), 3);
    add_object(create_enemyelitespawner_3485(-474, 1470), 3);
    add_object(create_objecttransporterwave_3554(-464, 1512), 3);
    add_object(create_enemydnalaser_2361(-512, 1680), 3);
    add_object(create_layerchangeswitch_421(-240, 2120), 3);
    add_object(create_layerchangeswitch2_1363(-256, 2048), 3);
    add_object(create_objectsiren_3462(-297, 911), 3);
    add_object(create_enemyterreonleftshoulder_3106(236, 772), 3);
    add_object(create_enemyterreonrightshoulder_3107(292, 772), 3);
    add_object(create_enemyterreonleftleg_3108(227, 766), 3);
    add_object(create_enemyterreonrightleg_3109(308, 766), 3);
    add_object(create_enemyterreon_3110(267, 766), 3);
    add_object(create_effectterreonwarning_3111(268, 712), 3);
    add_object(create_enemygatlinggunright_3774(1560, 1040), 3);
    add_object(create_enemygatlinggunleft_3775(1560, 1008), 3);
    add_object(create_enemygatlinggun_3790(1584, 1024), 3);
    add_object(create_enemygatlinggunbarrel_3791(1584, 1024), 3);
    add_object(create_enemygatlinggun2_3792(1584, 1024), 3);
    add_object(create_objectvanishingblock_3159(120, 5856), 3);
    add_object(create_objectvanishingblock_3159(368, 5696), 3);
    add_object(create_objectvanishingblock_3159(152, 5856), 3);
    add_object(create_objectvanishingblock_3159(336, 5696), 3);
    add_object(create_objectvanishingblock_3159(184, 5856), 3);
    add_object(create_objectvanishingblock_3159(304, 5696), 3);
    add_object(create_laddertop_374(52, 6207), 3);
    add_object(create_laddertop_374(244, 6031), 3);
    add_object(create_objectvanishingblock_3159(144, 5632), 3);
    add_object(create_objectvanishingblock_3159(272, 5696), 3);
    add_object(create_objectvanishingblock_3159(112, 5600), 3);
    add_object(create_objectvanishingblock_3159(80, 5568), 3);
    add_object(create_objectvanishingblock_3159(48, 5536), 3);
    add_object(create_objectvanishingblock_3159(16, 5504), 3);
    add_object(create_objectvanishingblock_3159(112, 5440), 3);
    add_object(create_objectvanishingblock_3159(144, 5440), 3);
    add_object(create_objectvanishingblock_3159(176, 5440), 3);
    add_object(create_objectvanishingblock_3159(208, 5440), 3);
    add_object(create_objectvanishingblock_3159(240, 5440), 3);
    add_object(create_objectvanishingblock_3159(48, 5200), 3);
    add_object(create_objectvanishingblock_3159(336, 5200), 3);
    add_object(create_objectvanishingblock_3159(80, 5168), 3);
    add_object(create_objectvanishingblock_3159(304, 5168), 3);
    add_object(create_objectvanishingblock_3159(112, 5136), 3);
    add_object(create_objectvanishingblock_3159(272, 5136), 3);
    add_object(create_objectvanishingblock_3159(144, 5104), 3);
    add_object(create_objectvanishingblock_3159(240, 5104), 3);
    add_object(create_objectvanishingblock_3159(176, 5072), 3);
    add_object(create_objectvanishingblock_3159(208, 5072), 3);
    add_object(create_objectvanishingblock_3159(112, 5008), 3);
    add_object(create_objectvanishingblock_3159(80, 5008), 3);
    add_object(create_objectvanishingblock_3159(80, 4976), 3);
    add_object(create_objectvanishingblock_3159(48, 4976), 3);
    add_object(create_objectvanishingblock_3159(48, 4944), 3);
    add_object(create_objectvanishingblock_3159(16, 4944), 3);
    add_object(create_objectvanishingblock_3159(176, 5200), 3);
    add_object(create_objectvanishingblock_3159(208, 5200), 3);
    add_object(create_objectvanishingblock_3159(240, 4688), 3);
    add_object(create_enemydnacannonbase_2387(78, 4555), 3);
    add_object(create_enemydnacannon_2389(79, 4556), 3);
    add_object(create_effectwarning_1637(132, 4560), 3);
    add_object(create_laddertop_374(172, 4311), 3);
    add_object(create_objectvanishingblock_3159(80, 4192), 3);
    add_object(create_objectvanishingblock_3159(112, 4192), 3);
    add_object(create_objectvanishingblock_3159(144, 4192), 3);
    add_object(create_objectvanishingblock_3159(176, 4192), 3);
    add_object(create_objectvanishingblock_3159(208, 4192), 3);
    add_object(create_objectvanishingblock_3159(240, 4192), 3);
    add_object(create_objectvanishingblock_3159(272, 4192), 3);
    add_object(create_objectvanishingblock_3159(304, 4192), 3);
    add_object(create_objectvanishingblock_3159(368, 4096), 3);
    add_object(create_objectvanishingblock_3159(336, 4096), 3);
    add_object(create_objectvanishingblock_3159(304, 4096), 3);
    add_object(create_objectvanishingblock_3159(272, 4096), 3);
    add_object(create_objectvanishingblock_3159(240, 4096), 3);
    add_object(create_objectvanishingblock_3159(208, 4096), 3);
    add_object(create_objectvanishingblock_3159(176, 4096), 3);
    add_object(create_objectvanishingblock_3159(144, 4096), 3);
    add_object(create_objectvanishingblock_3159(112, 4096), 3);
    add_object(create_objectvanishingblock_3159(80, 4096), 3);
    add_object(create_objectvanishingblock_3159(48, 4096), 3);
    add_object(create_objectvanishingblock_3159(16, 4096), 3);
    add_object(create_objectvanishingblock_3159(176, 4000), 3);
    add_object(create_objectvanishingblock_3159(208, 4000), 3);
    add_object(create_objectvanishingblock_3159(240, 4000), 3);
    add_object(create_objectvanishingblock_3159(272, 4000), 3);
    add_object(create_objectvanishingblock_3159(304, 4000), 3);
    add_object(create_objectvanishingblock_3159(272, 3840), 3);
    add_object(create_objectvanishingblock_3159(272, 3872), 3);
    add_object(create_objectvanishingblock_3159(240, 3872), 3);
    add_object(create_objectvanishingblock_3159(240, 3840), 3);
    add_object(create_objectvanishingblock_3159(208, 3840), 3);
    add_object(create_objectvanishingblock_3159(208, 3872), 3);
    add_object(create_objectvanishingblock_3159(176, 3872), 3);
    add_object(create_objectvanishingblock_3159(176, 3840), 3);
    add_object(create_objectvanishingblock_3159(144, 3840), 3);
    add_object(create_objectvanishingblock_3159(144, 3872), 3);
    add_object(create_objectvanishingblock_3159(80, 3744), 3);
    add_object(create_objectvanishingblock_3159(112, 3744), 3);
    add_object(create_objectvanishingblock_3159(144, 3744), 3);
    add_object(create_objectvanishingblock_3159(80, 3552), 3);
    add_object(create_objectvanishingblock_3159(112, 3552), 3);
    add_object(create_objectvanishingblock_3159(144, 3552), 3);
    add_object(create_objectvanishingblock_3159(176, 3552), 3);
    add_object(create_objectvanishingblock_3159(208, 3552), 3);
    add_object(create_objectvanishingblock_3159(240, 3552), 3);
    add_object(create_objectvanishingblock_3159(16, 3552), 3);
    add_object(create_objectvanishingblock_3159(48, 3552), 3);
    add_object(create_objectvanishingblock_3159(176, 3360), 3);
    add_object(create_objectvanishingblock_3159(144, 3360), 3);
    add_object(create_objectvanishingblock_3159(112, 3360), 3);
    add_object(create_objectvanishingblock_3159(80, 3360), 3);
    add_object(create_objectvanishingblock_3159(48, 3360), 3);
    add_object(create_objectvanishingblock_3159(16, 3360), 3);
    add_object(create_objectvanishingblock_3159(144, 3456), 3);
    add_object(create_objectvanishingblock_3159(112, 3456), 3);
    add_object(create_objectvanishingblock_3159(80, 3456), 3);
    add_object(create_objectvanishingblock_3159(48, 3456), 3);
    add_object(create_objectvanishingblock_3159(16, 4000), 3);
    add_object(create_objectvanishingblock_3159(48, 4000), 3);
    add_object(create_objectvanishingblock_3159(80, 4000), 3);
    add_object(create_objecttransporter_3484(304, 2976), 3);
    add_object(create_objecttransporter_3484(240, 2976), 3);
    add_object(create_objecttransporter_3484(176, 2976), 3);
    add_object(create_objecttransporter_3484(112, 2976), 3);
    add_object(create_objecttransporter_3484(48, 2976), 3);
    add_object(create_objecttransporter_3484(368, 2976), 3);
    add_object(create_objecttransporterstart_3552(48, 3104), 3);
    add_object(create_objecttransporterstart2_3556(46, 3102), 3);
    add_object(create_laddertop_374(372, 2759), 3);
    add_object(create_objecttransporterstart_3552(368, 2616), 3);
    add_object(create_objecttransporterstart2_3556(366, 2614), 3);
    add_object(create_objecttransporternode270_3557(48, 2616), 3);
    add_object(create_objecttransporternode180_3566(368, 2616), 3);
    add_object(create_objectvanishingblock_3159(120, 2640), 3);
    add_object(create_objectvanishingblock_3159(88, 2640), 3);
    add_object(create_objectvanishingblock_3159(88, 2672), 3);
    add_object(create_objectvanishingblock_3159(120, 2672), 3);
    add_object(create_objecttransporternode270_3557(48, 2488), 3);
    add_object(create_objectvanishingblock_3159(336, 2488), 3);
    add_object(create_objectvanishingblock_3159(368, 2488), 3);
    add_object(create_objectvanishingblock_3159(368, 2456), 3);
    add_object(create_objecttransporterstart_3552(112, 2360), 3);
    add_object(create_objecttransporterstart2_3556(110, 2358), 3);
    add_object(create_objecttransporternode270_3557(112, 2360), 3);
    add_object(create_objecttransporterstart_3552(48, 2304), 3);
    add_object(create_objecttransporterstart2_3556(46, 2302), 3);
    add_object(create_objecttransporternode270_3557(48, 2304), 3);
    add_object(create_objecttransporterstart_3552(304, 2232), 3);
    add_object(create_objecttransporterstart2_3556(302, 2230), 3);
    add_object(create_objecttransporternode270_3557(304, 2232), 3);
    add_object(create_objecttransporterstart_3552(240, 2232), 3);
    add_object(create_objecttransporterstart2_3556(238, 2230), 3);
    add_object(create_objecttransporternode270_3557(240, 2232), 3);
    add_object(create_objectvanishingblock_3159(272, 2048), 3);
    add_object(create_objectvanishingblock_3159(304, 2016), 3);
    add_object(create_objectvanishingblock_3159(336, 1984), 3);
    add_object(create_objectvanishingblock_3159(368, 1952), 3);
    add_object(create_objectvanishingblock_3159(272, 1920), 3);
    add_object(create_objectvanishingblock_3159(272, 1888), 3);
    add_object(create_objectvanishingblock_3159(240, 1888), 3);
    add_object(create_objectvanishingblock_3159(240, 1920), 3);
    add_object(create_objectvanishingblock_3159(208, 1920), 3);
    add_object(create_objectvanishingblock_3159(208, 1888), 3);
    add_object(create_objectvanishingblock_3159(176, 1888), 3);
    add_object(create_objectvanishingblock_3159(176, 1920), 3);
    add_object(create_objectvanishingblock_3159(144, 1920), 3);
    add_object(create_objectvanishingblock_3159(144, 1888), 3);
    add_object(create_objectvanishingblock_3159(112, 1888), 3);
    add_object(create_objectvanishingblock_3159(112, 1920), 3);
    add_object(create_objectvanishingblock_3159(80, 1920), 3);
    add_object(create_objectvanishingblock_3159(80, 1888), 3);
    add_object(create_objectvanishingblock_3159(48, 1888), 3);
    add_object(create_objectvanishingblock_3159(48, 1920), 3);
    add_object(create_objectvanishingblock_3159(16, 1920), 3);
    add_object(create_objectvanishingblock_3159(16, 1888), 3);
    add_object(create_objecttransporterstart_3552(304, 1664), 3);
    add_object(create_objecttransporterstart2_3556(302, 1662), 3);
    add_object(create_objecttransporternode270_3557(304, 1664), 3);
    add_object(create_objecttransporterstart_3552(176, 1792), 3);
    add_object(create_objecttransporterstart2_3556(174, 1790), 3);
    add_object(create_objecttransporternode270_3557(176, 1792), 3);
    add_object(create_objecttransporterstart_3552(240, 1728), 3);
    add_object(create_objecttransporterstart2_3556(238, 1726), 3);
    add_object(create_objecttransporternode270_3557(240, 1728), 3);
    add_object(create_objecttransporterstart_3552(48, 1664), 3);
    add_object(create_objecttransporterstart2_3556(46, 1662), 3);
    add_object(create_objecttransporternode270_3557(48, 1664), 3);
    add_object(create_objectcrystal_296(285, 2018), 3);
    add_object(create_objectcrystal_296(317, 1986), 3);
    add_object(create_objectcrystal_296(349, 1954), 3);
    add_object(create_objectcrystal_296(381, 3154), 3);
    add_object(create_objectcrystal_296(381, 3194), 3);
    add_object(create_objectcrystal_296(381, 3234), 3);
    add_object(create_objectcrystal_296(381, 3274), 3);
    add_object(create_objectcrystal_296(109, 3690), 3);
    add_object(create_objectcrystal_296(109, 3722), 3);
    add_object(create_objectcrystal_296(133, 3690), 3);
    add_object(create_objectcrystal_296(133, 3722), 3);
    add_object(create_objectcrystal_296(157, 3690), 3);
    add_object(create_objectcrystal_296(157, 3722), 3);
    add_object(create_objectcrystal_296(101, 4170), 3);
    add_object(create_objectcrystal_296(133, 4170), 3);
    add_object(create_objectcrystal_296(165, 4170), 3);
    add_object(create_objectcrystal_296(197, 4170), 3);
    add_object(create_objectcrystal_296(285, 4074), 3);
    add_object(create_objectcrystal_296(189, 4074), 3);
    add_object(create_objectcrystal_296(221, 4074), 3);
    add_object(create_objectcrystal_296(253, 4074), 3);
    add_object(create_objectcrystal_296(285, 1866), 3);
    add_object(create_objectcrystal_296(253, 1866), 3);
    add_object(create_objectcrystal_296(221, 1866), 3);
    add_object(create_objectcrystal_296(189, 1866), 3);
    add_object(create_objectcrystal_296(157, 1866), 3);
    add_object(create_objectcrystal_296(125, 1866), 3);
    add_object(create_objectcrystal_296(93, 1866), 3);
    add_object(create_objectcrystal_296(61, 1866), 3);
    add_object(create_enemybeastiris_3867(335, 3621), 3);
    add_object(create_enemylimiter_367(277, 3634), 3);
    add_object(create_enemylimiter_367(421, 3634), 3);
    add_object(create_enemybeastiris_3867(207, 2109), 3);
    add_object(create_enemylimiter_367(149, 2122), 3);
    add_object(create_enemylimiter_367(357, 2122), 3);
    add_object(create_enemybeastiris_3867(87, 5261), 3);
    add_object(create_enemylimiter_367(21, 5274), 3);
    add_object(create_enemylimiter_367(293, 5274), 3);
    add_object(create_enemybeastiris_3867(223, 5261), 3);
    add_object(create_objectcrystal_296(197, 5178), 3);
    add_object(create_objectcrystal_296(221, 5178), 3);
    add_object(create_objectcrystal_296(197, 5146), 3);
    add_object(create_objectcrystal_296(221, 5146), 3);
    add_object(create_enemylimiter_367(21, 4274), 3);
    add_object(create_enemylimiter_367(221, 4274), 3);
    add_object(create_enemybeastiris_3867(103, 4261), 3);
    add_object(create_enemybeastiris_3867(79, 3165), 3);
    add_object(create_enemylimiter_367(21, 3178), 3);
    add_object(create_enemylimiter_367(293, 3178), 3);
    add_object(create_enemybeastiris_3867(207, 3165), 3);
    add_object(create_gimmickantigravspawner_3445(48, 1528), 3);
    add_object(create_gimmickantigravspawner_3445(112, 1528), 3);
    add_object(create_gimmickantigravspawner_3445(368, 1240), 3);
    add_object(create_gimmickantigravspawner_3445(304, 1240), 3);
    add_object(create_objecttransporterstart_3552(112, 1056), 3);
    add_object(create_objecttransporterstart2_3556(110, 1054), 3);
    add_object(create_objecttransporter_3484(48, 800), 3);
    add_object(create_objectlowspring_3569(368, 688), 3);
    add_object(create_objectlowspring_3569(256, 608), 3);
    add_object(create_objectlowspring_3569(144, 528), 3);
    add_object(create_objectlowspring_3569(48, 448), 3);
    add_object(create_objectlowspring_3569(144, 368), 3);
    add_object(create_objectlowspring_3569(256, 272), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 6368), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 6368), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 6368), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 6368), 3);
    add_object(create_laddertop_374(2932, 6055), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 6032), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 6032), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 6032), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 6032), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5808), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5808), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5808), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5808), 3);
    add_object(create_enemydnacannonbase_2387(2366, 5931), 3);
    add_object(create_enemydnacannon_2389(2367, 5932), 3);
    add_object(create_effectwarning_1637(2420, 5936), 3);
    add_object(create_fdlasertunnelplatform_3868(2384, 5848), 3);
    add_object(create_fdlasertunnelplatform_3868(2320, 5848), 3);
    add_object(create_enemydnacannonbase_2387(2918, 5771), 3);
    add_object(create_enemydnacannon_2389(2919, 5772), 3);
    add_object(create_effectwarning_1637(2844, 5776), 3);
    add_object(create_monitorrings_424(2336, 5584), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5512), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5512), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5512), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5512), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5416), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5416), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5416), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5416), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5320), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5320), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5320), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5320), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5224), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5224), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5224), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5224), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 5128), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5128), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5128), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 5128), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 4888), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 4888), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 4320), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 4320), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 4320), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 4320), 3);
    add_object(create_yellowspringupright_450(2512, 4800), 3);
    add_object(create_yellowspringupleft_449(2736, 4800), 3);
    add_object(create_yellowspringupright_450(2512, 4672), 3);
    add_object(create_yellowspringupleft_449(2736, 4672), 3);
    add_object(create_yellowspringupright_450(2512, 4512), 3);
    add_object(create_yellowspringupleft_449(2736, 4512), 3);
    add_object(create_yellowspringupright_450(2512, 4768), 3);
    add_object(create_yellowspringupleft_449(2736, 4768), 3);
    add_object(create_yellowspringupleft_449(2736, 4736), 3);
    add_object(create_yellowspringupleft_449(2736, 4704), 3);
    add_object(create_yellowspringupright_450(2512, 4736), 3);
    add_object(create_yellowspringupright_450(2512, 4704), 3);
    add_object(create_yellowspringupright_450(2512, 4544), 3);
    add_object(create_yellowspringupright_450(2512, 4640), 3);
    add_object(create_yellowspringupright_450(2512, 4608), 3);
    add_object(create_yellowspringupright_450(2512, 4576), 3);
    add_object(create_yellowspringupleft_449(2736, 4544), 3);
    add_object(create_yellowspringupleft_449(2736, 4640), 3);
    add_object(create_yellowspringupleft_449(2736, 4608), 3);
    add_object(create_yellowspringupleft_449(2736, 4576), 3);
    add_object(create_yellowspringupright_450(2512, 4384), 3);
    add_object(create_yellowspringupright_450(2512, 4416), 3);
    add_object(create_yellowspringupright_450(2512, 4480), 3);
    add_object(create_yellowspringupright_450(2512, 4448), 3);
    add_object(create_yellowspringupleft_449(2736, 4384), 3);
    add_object(create_yellowspringupleft_449(2736, 4416), 3);
    add_object(create_yellowspringupleft_449(2736, 4480), 3);
    add_object(create_yellowspringupleft_449(2736, 4448), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 4968), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 4968), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 5048), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 5048), 3);
    add_object(create_objectcrystal_296(2789, 5042), 3);
    add_object(create_objectcrystal_296(2789, 5074), 3);
    add_object(create_objectcrystal_296(2805, 5058), 3);
    add_object(create_objectcrystal_296(2821, 5042), 3);
    add_object(create_objectcrystal_296(2821, 5074), 3);
    add_object(create_objectcrystal_296(2837, 5058), 3);
    add_object(create_objectcrystal_296(2853, 5042), 3);
    add_object(create_objectcrystal_296(2853, 5074), 3);
    add_object(create_objectcrystal_296(2869, 5058), 3);
    add_object(create_objectcrystal_296(2885, 5042), 3);
    add_object(create_objectcrystal_296(2885, 5074), 3);
    add_object(create_objectcrystal_296(2397, 5042), 3);
    add_object(create_objectcrystal_296(2397, 5074), 3);
    add_object(create_objectcrystal_296(2413, 5058), 3);
    add_object(create_objectcrystal_296(2429, 5042), 3);
    add_object(create_objectcrystal_296(2429, 5074), 3);
    add_object(create_objectcrystal_296(2445, 5058), 3);
    add_object(create_objectcrystal_296(2461, 5042), 3);
    add_object(create_objectcrystal_296(2461, 5074), 3);
    add_object(create_objectcrystal_296(2477, 5058), 3);
    add_object(create_objectcrystal_296(2493, 5042), 3);
    add_object(create_objectcrystal_296(2493, 5074), 3);
    add_object(create_enemygatlinggunright_3774(1720, 1328), 3);
    add_object(create_enemygatlinggunleft_3775(1720, 1296), 3);
    add_object(create_enemygatlinggun_3790(1744, 1312), 3);
    add_object(create_enemygatlinggunbarrel_3791(1744, 1312), 3);
    add_object(create_enemygatlinggun2_3792(1744, 1312), 3);
    add_object(create_enemygatlinggunright_3774(1560, 1616), 3);
    add_object(create_enemygatlinggunleft_3775(1560, 1584), 3);
    add_object(create_enemygatlinggun_3790(1584, 1600), 3);
    add_object(create_enemygatlinggunbarrel_3791(1584, 1600), 3);
    add_object(create_enemygatlinggun2_3792(1584, 1600), 3);
    add_object(create_enemyterreonleftshoulder_3106(1460, 452), 3);
    add_object(create_enemyterreonrightshoulder_3107(1516, 452), 3);
    add_object(create_enemyterreonleftleg_3108(1451, 446), 3);
    add_object(create_enemyterreonrightleg_3109(1532, 446), 3);
    add_object(create_enemyterreon_3110(1491, 446), 3);
    add_object(create_effectterreonwarning_3111(1492, 392), 3);
    add_object(create_enemybeastiris_3867(1607, 1829), 3);
    add_object(create_enemybeastiris_3867(1751, 1829), 3);
    add_object(create_enemylimiter_367(1557, 1842), 3);
    add_object(create_enemylimiter_367(1829, 1842), 3);
    add_object(create_enemyelitespawner_3485(1839, 1279), 3);
    add_object(create_enemyelitespawner_3485(1679, 1567), 3);
    add_object(create_monitorwatershield_344(336, 424), 3);
    add_object(create_enemybeastiris_3867(1679, 1829), 3);
    add_object(create_monitorcrystals_341(2360, 5056), 3);
    add_object(create_monitorcrystals_341(2896, 5056), 3);
    add_object(create_objectcrystal_296(2365, 5042), 3);
    add_object(create_objectcrystal_296(2333, 5042), 3);
    add_object(create_objectcrystal_296(2349, 5058), 3);
    add_object(create_objectcrystal_296(2333, 5074), 3);
    add_object(create_objectcrystal_296(2917, 5042), 3);
    add_object(create_objectcrystal_296(2949, 5042), 3);
    add_object(create_objectcrystal_296(2933, 5058), 3);
    add_object(create_objectcrystal_296(2949, 5074), 3);
    add_object(create_monitorcrystals_341(1328, 704), 3);
    add_object(create_monitorcrystals_341(1440, 640), 3);
    add_object(create_monitorcrystals_341(1856, 640), 3);
    add_object(create_objectcrystal_296(357, 666), 3);
    add_object(create_objectcrystal_296(381, 666), 3);
    add_object(create_objectcrystal_296(245, 586), 3);
    add_object(create_objectcrystal_296(269, 586), 3);
    add_object(create_objectcrystal_296(133, 506), 3);
    add_object(create_objectcrystal_296(157, 506), 3);
    add_object(create_objectcrystal_296(37, 426), 3);
    add_object(create_objectcrystal_296(61, 426), 3);
    add_object(create_objectcrystal_296(133, 346), 3);
    add_object(create_objectcrystal_296(157, 346), 3);
    add_object(create_objectcrystal_296(245, 250), 3);
    add_object(create_objectcrystal_296(269, 250), 3);
    add_object(create_objectcrystal_296(245, 938), 3);
    add_object(create_objectcrystal_296(221, 914), 3);
    add_object(create_objectcrystal_296(197, 938), 3);
    add_object(create_objectcrystal_296(173, 914), 3);
    add_object(create_objectcrystal_296(149, 938), 3);
    add_object(create_objectcrystal_296(125, 914), 3);
    add_object(create_objectcrystal_296(101, 938), 3);
    add_object(create_monitor1up_427(1888, 1760), 3);
    add_object(create_monitorcrystals_341(1168, 704), 3);
    add_object(create_monitorcrystals_341(1248, 704), 3);
    add_object(create_gimmickantigravspawner_3445(2608, 4120), 3);
    add_object(create_gimmickantigravspawner_3445(2672, 4120), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 3808), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 3808), 3);
    add_object(create_objectcrystal_296(2605, 3786), 3);
    add_object(create_objectcrystal_296(2677, 3786), 3);
    add_object(create_objectcrystal_296(2629, 3786), 3);
    add_object(create_objectcrystal_296(2653, 3786), 3);
    add_object(create_objectcrystal_296(2605, 3762), 3);
    add_object(create_objectcrystal_296(2653, 3762), 3);
    add_object(create_objectcrystal_296(2629, 3762), 3);
    add_object(create_objectcrystal_296(2677, 3762), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 3552), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 3552), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 3552), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 3552), 3);
    add_object(create_fdlasertunnelplatform_3868(2320, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2384, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2448, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2768, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2832, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2896, 3432), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 3304), 3);
    add_object(create_fdlasertunnelplatform_3868(2768, 3304), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 3176), 3);
    add_object(create_fdlasertunnelplatform_3868(2768, 3176), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 3176), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 3176), 3);
    add_object(create_fdlasertunnelplatform_3868(2320, 3032), 3);
    add_object(create_fdlasertunnelplatform_3868(2384, 3032), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2992), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 2992), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 2992), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2864), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 2864), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 2864), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 2864), 3);
    add_object(create_redspringup_457(2928, 2808), 3);
    add_object(create_redspringup_457(2896, 2808), 3);
    add_object(create_redspringup_457(2864, 2808), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 2536), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 2536), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 2240), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2240), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 2344), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 2344), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 2440), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2440), 3);
    add_object(create_redspringup_457(2384, 2672), 3);
    add_object(create_redspringup_457(2352, 2672), 3);
    add_object(create_redspringup_457(2320, 2672), 3);
    add_object(create_enemybeastiris_3867(2415, 3405), 3);
    add_object(create_enemybeastiris_3867(2863, 3405), 3);
    add_object(create_enemylimiter_367(2325, 3418), 3);
    add_object(create_enemylimiter_367(2533, 3418), 3);
    add_object(create_enemylimiter_367(2981, 3418), 3);
    add_object(create_enemylimiter_367(2773, 3418), 3);
    add_object(create_enemydnacannonbase_2387(2894, 3099), 3);
    add_object(create_enemydnacannon_2389(2895, 3100), 3);
    add_object(create_effectwarning_1637(2820, 3104), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2344), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 2536), 3);
    add_object(create_objectcrystal_296(2877, 2274), 3);
    add_object(create_objectcrystal_296(2909, 2306), 3);
    add_object(create_objectcrystal_296(2941, 2274), 3);
    add_object(create_objectcrystal_296(2877, 2338), 3);
    add_object(create_objectcrystal_296(2941, 2338), 3);
    add_object(create_objectcrystal_296(2909, 2370), 3);
    add_object(create_objectcrystal_296(2877, 2402), 3);
    add_object(create_objectcrystal_296(2941, 2402), 3);
    add_object(create_objectcrystal_296(2909, 2434), 3);
    add_object(create_objectcrystal_296(2877, 2466), 3);
    add_object(create_objectcrystal_296(2941, 2466), 3);
    add_object(create_objectcrystal_296(2909, 2498), 3);
    add_object(create_objectcrystal_296(2877, 2530), 3);
    add_object(create_objectcrystal_296(2941, 2530), 3);
    add_object(create_objectcrystal_296(2909, 2562), 3);
    add_object(create_objectcrystal_296(2877, 2594), 3);
    add_object(create_objectcrystal_296(2941, 2594), 3);
    add_object(create_objectcrystal_296(2909, 2626), 3);
    add_object(create_objectcrystal_296(2877, 2658), 3);
    add_object(create_objectcrystal_296(2941, 2658), 3);
    add_object(create_objectcrystal_296(2341, 2098), 3);
    add_object(create_objectcrystal_296(2373, 2130), 3);
    add_object(create_objectcrystal_296(2405, 2098), 3);
    add_object(create_objectcrystal_296(2341, 2162), 3);
    add_object(create_objectcrystal_296(2405, 2162), 3);
    add_object(create_objectcrystal_296(2373, 2194), 3);
    add_object(create_objectcrystal_296(2341, 2226), 3);
    add_object(create_objectcrystal_296(2405, 2226), 3);
    add_object(create_objectcrystal_296(2373, 2258), 3);
    add_object(create_objectcrystal_296(2341, 2290), 3);
    add_object(create_objectcrystal_296(2405, 2290), 3);
    add_object(create_objectcrystal_296(2373, 2322), 3);
    add_object(create_objectcrystal_296(2341, 2354), 3);
    add_object(create_objectcrystal_296(2405, 2354), 3);
    add_object(create_objectcrystal_296(2373, 2386), 3);
    add_object(create_objectcrystal_296(2341, 2418), 3);
    add_object(create_objectcrystal_296(2405, 2418), 3);
    add_object(create_objectcrystal_296(2373, 2450), 3);
    add_object(create_objectcrystal_296(2341, 2482), 3);
    add_object(create_objectcrystal_296(2405, 2482), 3);
    add_object(create_redspringup_457(2592, 2032), 3);
    add_object(create_redspringup_457(2624, 2032), 3);
    add_object(create_redspringup_457(2656, 2032), 3);
    add_object(create_gimmickantigravspawner_3445(2672, 1464), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 1152), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 1152), 3);
    add_object(create_gimmickantigravspawner_3445(2608, 1464), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 1472), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 1472), 3);
    add_object(create_gimmickantigravspawner_3445(2608, 1144), 3);
    add_object(create_gimmickantigravspawner_3445(2672, 1144), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 832), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 832), 3);
    add_object(create_gimmickantigravspawner_3445(2672, 824), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 512), 3);
    add_object(create_gimmickantigravspawner_3445(2608, 824), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 512), 3);
    add_object(create_gimmickantigravspawner_3445(2672, 504), 3);
    add_object(create_fdlasertunnelplatform_3868(2640, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2704, 224), 3);
    add_object(create_gimmickantigravspawner_3445(2608, 504), 3);
    add_object(create_fdlasertunnelplatform_3868(2512, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2576, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2768, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2832, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2896, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2320, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2384, 224), 3);
    add_object(create_fdlasertunnelplatform_3868(2448, 224), 3);
    add_object(create_enemyspiderbeamer_3869(2319, 4224), 3);
    add_object(create_enemyspiderbeamer_3869(2959, 4224), 3);
    add_object(create_enemyspiderbeamer_3869(2319, 2960), 3);
    add_object(create_enemyspiderbeamer_3869(527, 192), 3);
    add_object(create_enemyspiderbeamer_3869(687, 64), 3);
    add_object(create_enemyspiderbeamer_3869(847, 192), 3);
    add_object(create_enemyspiderbeamer_3869(399, 2928), 3);
    add_object(create_enemyspiderbeamer_3869(2959, 192), 3);
    add_object(create_enemyspiderbeamer_3869(3151, 64), 3);
    add_object(create_enemyspiderbeamer_3869(3407, 128), 3);
    add_object(create_enemyspiderbeamer_3869(3855, 96), 3);
    add_object(create_enemydnacannonbase_2387(3910, 187), 3);
    add_object(create_enemydnacannon_2389(3911, 188), 3);
    add_object(create_effectwarning_1637(3964, 192), 3);
    add_object(create_enemylimiter_367(3221, 210), 3);
    add_object(create_enemylimiter_367(3621, 210), 3);
    add_object(create_hazardspikesright_3571(2320, 248), 3);
    add_object(create_hazardspikesleft_3870(2928, 248), 3);
    add_object(create_hazardspikesright_3571(2320, 280), 3);
    add_object(create_hazardspikesleft_3870(2928, 280), 3);
    add_object(create_hazardspikesright_3571(2320, 312), 3);
    add_object(create_hazardspikesleft_3870(2928, 312), 3);
    add_object(create_hazardspikesright_3571(2320, 344), 3);
    add_object(create_hazardspikesleft_3870(2928, 344), 3);
    add_object(create_hazardspikesright_3571(2320, 376), 3);
    add_object(create_hazardspikesleft_3870(2928, 376), 3);
    add_object(create_hazardspikesright_3571(2320, 408), 3);
    add_object(create_hazardspikesleft_3870(2928, 408), 3);
    add_object(create_hazardspikesright_3571(2320, 440), 3);
    add_object(create_hazardspikesleft_3870(2928, 440), 3);
    add_object(create_hazardspikesright_3571(2320, 472), 3);
    add_object(create_hazardspikesleft_3870(2928, 472), 3);
    add_object(create_hazardspikesright_3571(2320, 504), 3);
    add_object(create_hazardspikesleft_3870(2928, 504), 3);
    add_object(create_hazardspikesright_3571(2320, 536), 3);
    add_object(create_hazardspikesleft_3870(2928, 536), 3);
    add_object(create_hazardspikesright_3571(2320, 568), 3);
    add_object(create_hazardspikesleft_3870(2928, 568), 3);
    add_object(create_hazardspikesright_3571(2320, 600), 3);
    add_object(create_hazardspikesleft_3870(2928, 600), 3);
    add_object(create_hazardspikesright_3571(2320, 632), 3);
    add_object(create_hazardspikesleft_3870(2928, 632), 3);
    add_object(create_hazardspikesright_3571(2320, 664), 3);
    add_object(create_hazardspikesleft_3870(2928, 664), 3);
    add_object(create_hazardspikesright_3571(2320, 696), 3);
    add_object(create_hazardspikesleft_3870(2928, 696), 3);
    add_object(create_hazardspikesright_3571(2320, 728), 3);
    add_object(create_hazardspikesleft_3870(2928, 728), 3);
    add_object(create_hazardspikesright_3571(2320, 760), 3);
    add_object(create_hazardspikesleft_3870(2928, 760), 3);
    add_object(create_hazardspikesright_3571(2320, 792), 3);
    add_object(create_hazardspikesleft_3870(2928, 792), 3);
    add_object(create_hazardspikesright_3571(2320, 824), 3);
    add_object(create_hazardspikesleft_3870(2928, 824), 3);
    add_object(create_hazardspikesright_3571(2320, 856), 3);
    add_object(create_hazardspikesleft_3870(2928, 856), 3);
    add_object(create_hazardspikesright_3571(2320, 888), 3);
    add_object(create_hazardspikesleft_3870(2928, 888), 3);
    add_object(create_monitormetalshield_346(2368, 4288), 3);
    add_object(create_monitorcrystals_341(2400, 4288), 3);
    add_object(create_monitorcrystals_341(2848, 4288), 3);
    add_object(create_monitorearthshield_343(2880, 4288), 3);
    add_object(create_fdlasertunnelplatform_3868(3664, 96), 3);
    add_object(create_fdlasertunnelplatform_3868(3728, 96), 3);
    add_object(create_objectlowspring_3569(240, 1672), 3);
    add_object(create_objectlowspring_3569(208, 5008), 3);
    add_object(create_objectlowspring_3569(368, 4872), 3);
    add_object(create_objectlowspring_3569(48, 4872), 3);
    add_object(create_enemybeastiris_3867(135, 5981), 3);
    add_object(create_enemylimiter_367(421, 5994), 3);
    add_object(create_enemylimiter_367(85, 5994), 3);
    add_object(create_enemybeastiris_3867(319, 5981), 3);
    add_object(create_enemybeastiris_3867(335, 5765), 3);
    add_object(create_enemylimiter_367(277, 5778), 3);
    add_object(create_enemylimiter_367(421, 5778), 3);
    add_object(create_yellowspringup_451(368, 3952), 3);
    add_object(create_yellowspringup_451(16, 5928), 3);
    add_object(create_objectcrystal_296(325, 5026), 3);
    add_object(create_objectcrystal_296(349, 5034), 3);
    add_object(create_objectcrystal_296(277, 5010), 3);
    add_object(create_objectcrystal_296(301, 5018), 3);
    add_object(create_objectcrystal_296(29, 5570), 3);
    add_object(create_objectcrystal_296(45, 5602), 3);
    add_object(create_objectcrystal_296(69, 5626), 3);
    add_object(create_objectcrystal_296(101, 5642), 3);
    add_object(create_objectcrystal_296(301, 5674), 3);
    add_object(create_objectcrystal_296(333, 5674), 3);
    add_object(create_objectcrystal_296(365, 5674), 3);
    add_object(create_objectcrystal_296(181, 5378), 3);
    add_object(create_objectcrystal_296(213, 5378), 3);
    add_object(create_objectcrystal_296(245, 5378), 3);
    add_object(create_objectcrystal_296(149, 5378), 3);
    add_object(create_monitorearthshield_343(16, 3808), 3);
    add_object(create_objectcrystal_296(-27, 3818), 3);
    add_object(create_objectcrystal_296(-27, 3850), 3);
    add_object(create_objectcrystal_296(-27, 3754), 3);
    add_object(create_objectcrystal_296(-27, 3786), 3);
    add_object(create_objectcrystal_296(-27, 3882), 3);
    add_object(create_objectcrystal_296(-51, 3770), 3);
    add_object(create_objectcrystal_296(-51, 3802), 3);
    add_object(create_objectcrystal_296(-51, 3834), 3);
    add_object(create_objectcrystal_296(-51, 3866), 3);
    add_object(create_objectcrystal_296(101, 3434), 3);
    add_object(create_objectcrystal_296(125, 3434), 3);
    add_object(create_objectcrystal_296(149, 3434), 3);
    add_object(create_objectcrystal_296(77, 3434), 3);
    add_object(create_objectcrystal_296(173, 1226), 3);
    add_object(create_objectcrystal_296(173, 1178), 3);
    add_object(create_objectcrystal_296(189, 1202), 3);
    add_object(create_objectcrystal_296(205, 1226), 3);
    add_object(create_objectcrystal_296(205, 1178), 3);
    add_object(create_objectcrystal_296(221, 1202), 3);
    add_object(create_objectcrystal_296(237, 1226), 3);
    add_object(create_objectcrystal_296(237, 1178), 3);
    add_object(create_monitorfireshield_345(2368, 3104), 3);
    add_object(create_yellowspringupright_450(2320, 1056), 3);
    add_object(create_yellowspringupleft_449(2928, 1120), 3);
    add_object(create_objectpetal_319(2481, 201), 3);
    add_object(create_objectpetal_319(2449, 201), 3);
    add_object(create_objectpetal_319(2417, 201), 3);
    add_object(create_objectpetal_319(2865, 201), 3);
    add_object(create_objectpetal_319(2833, 201), 3);
    add_object(create_objectpetal_319(2801, 201), 3);
    add_object(create_enemybeastiris_3867(335, 4629), 3);
    add_object(create_enemylimiter_367(277, 4642), 3);
    add_object(create_enemylimiter_367(421, 4642), 3);
    add_object(create_enemyspiderbeamer_3869(335, 488), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 6240), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 6240), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 6112), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 6112), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5984), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5984), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5856), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5856), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5728), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5728), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5600), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5600), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5472), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5472), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5344), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5344), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5216), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5216), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 5088), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 5088), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4960), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4960), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4832), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4832), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4704), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4704), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4576), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4576), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4448), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4448), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4320), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4320), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4192), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4192), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 4064), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 4064), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3936), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3936), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3808), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3808), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3680), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3680), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3552), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3552), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3424), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3424), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3296), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3296), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3168), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3168), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 3040), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 3040), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2912), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2912), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2784), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2784), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2656), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2656), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2528), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2528), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2400), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2400), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2272), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2272), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2144), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2144), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 2016), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 2016), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1888), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1888), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1760), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1760), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1632), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1632), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1504), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1504), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1376), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1376), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1248), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1248), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 1120), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 1120), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 992), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 992), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 864), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 864), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 736), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 736), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 608), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 608), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 480), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 480), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 352), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 352), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 224), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 224), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, 96), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, 96), 4);
    add_background_object(create_fdlasertunnelglass1_3871(2512, -32), 4);
    add_background_object(create_fdlasertunnelglass2_3872(2752, -32), 4);
    add_object(create_hazardlasertunnelglass1_3873(2540, 6224), 4);
    add_object(create_hazardlasertunnelglass2_3874(2740, 6352), 4);
    add_object(create_hazardlasertunnel_3875(2512, 6392), 4);
    add_object(create_hazardlasertunnelglass3_3876(2556, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2572, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2588, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2604, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2620, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2636, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2652, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2668, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2684, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2700, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2716, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2732, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2548, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2564, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2580, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2596, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2612, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2628, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2644, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2660, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2676, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2692, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2708, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3876(2724, 6186), 4);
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
    add_object(create_hazardspikesleft_3870(-128, 392), 5);
    add_object(create_hazardspikesright_3571(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1776, 4223), 5);
    add_object(create_cameralimitbossleft_438(2304, 6280), 5);
    add_object(create_cameralimitbossright_439(2975, 6280), 5);
    add_object(create_cameralimitbosstop_440(1776, 4160), 5);
    add_object(create_cameratriggerboss_441(1696, 4288), 5);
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
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-152, 70), 6);
    add_object(create_dialogarrow_585(136, 40), 6);
    add_object(create_dialogtext_586(-144, 8), 6);
    add_object(create_subtitletext_3573(-160, 176), 6);
    add_object(create_subtitledata_3795(-168, 512), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_redflash_3877(0, 0), 7);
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
    loop_gd_running = false;
    loop_gd_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_71, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_71, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_71, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_71, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_71, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_71, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_71, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_71, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_71, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_71, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_71, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_71, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_71, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_71, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_71, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_71, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_71, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_71, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_71, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_71, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_71, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_71, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_71, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_71, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_71, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_71, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_71, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_71, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_71, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_71, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_71, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_71, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_71, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_71, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_71, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_71, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_71, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_71, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_71, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_71, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_71, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_71, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_71, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_71, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_71, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_71, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_71, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_71, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_71, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_71, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_71, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_71, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_71, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1 = false;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    not_always_96_0 = loop_count;
    once_condition_1764_71 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_180_8 = loop_count;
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
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1489_53 = loop_count;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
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
    not_always_130_0 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1487_53 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_15611()
{
    // event 2167_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2167_72_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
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
    event_2167_72_end: ;
}
void Frames::event_func_15612()
{
    // event 2192_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2192_72_end;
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
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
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
    event_2192_72_end: ;
}
void Frames::loop_update_layer_72()
{
    event_func_15611();
    event_func_15612();
}
void Frames::loop_spawndebris_72()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_15546();
}
void Frames::event_func_15613()
{
    // event 2415_72
    {
        if (!(group_main_engine_1)) goto event_2415_72_end;
        if (!((global_values->get(4)) < (3))) goto event_2415_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss5_ogg_248, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2415_72_end: ;
}
void Frames::event_func_15614()
{
    // event 2416_72
    {
        if (!(group_main_engine_1)) goto event_2416_72_end;
        if (!((global_values->get(4)) >= (3))) goto event_2416_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_249, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2416_72_end: ;
}
void Frames::event_func_15615()
{
    // event 2417_72
    {
        if (!(group_main_engine_1)) goto event_2417_72_end;
        if (!((global_values->get(4)) >= (2))) goto event_2417_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2417_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2417_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_249, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2417_72_end: ;
}
void Frames::loop_play_music_4_72()
{
    event_func_15613();
    event_func_15614();
    event_func_15615();
}
void Frames::event_func_15616()
{
    // event 2418_72
    {
        if (!(group_main_engine_1)) goto event_2418_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10e_ogg_250, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2418_72_end: ;
}
void Frames::loop_play_music_5_72()
{
    event_func_15616();
}
void Frames::event_func_15617()
{
    // event 2419_72
    {
        if (!(group_main_engine_1)) goto event_2419_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_249, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2419_72_end: ;
}
void Frames::loop_play_music_6_72()
{
    event_func_15617();
}
void Frames::event_func_15618()
{
    // event 1814_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1814_72_end;
        FrameObject * single_instance_1814_72_0; single_instance_1814_72_0 = NULL;
        // select single: true false false
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontfoot_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1814_72_0 == NULL)
                    single_instance_1814_72_0 = new_obj;
            }
        }
        if (single_instance_1814_72_0 == NULL) {
            single_instance_1814_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1814_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1814_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1814_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1814_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1814_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1814_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1814_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1814_72_end: ;
}
void Frames::event_func_15619()
{
    // event 1815_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1815_72_end;
        FrameObject * single_instance_1815_72_0; single_instance_1815_72_0 = NULL;
        // select single: true false false
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechbackclaw_2640_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1815_72_0 == NULL)
                    single_instance_1815_72_0 = new_obj;
            }
        }
        if (single_instance_1815_72_0 == NULL) {
            single_instance_1815_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1815_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1815_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1815_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1815_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1815_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1815_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1815_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1815_72_end: ;
}
void Frames::event_func_15620()
{
    // event 1816_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1816_72_end;
        FrameObject * single_instance_1816_72_0; single_instance_1816_72_0 = NULL;
        // select single: true false false
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontclaw_2674_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1648(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1816_72_0 == NULL)
                    single_instance_1816_72_0 = new_obj;
            }
        }
        if (single_instance_1816_72_0 == NULL) {
            single_instance_1816_72_0 = add_object(create_hazardshockwave_1648(0, 0), 0);
            single_instance_1816_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1816_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1816_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1816_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1816_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1816_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1816_72_end: ;
}
void Frames::loop_shockwave_72()
{
    event_func_15618();
    event_func_15619();
    event_func_15620();
}
void Frames::event_func_15621()
{
    // event 1696_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1696_72_end;
        if (!((global_values->get(26)) == (0))) goto event_1696_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1696_72_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1696_72_end: ;
}
void Frames::event_func_15622()
{
    // event 1697_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1697_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1697_72_end: ;
}
void Frames::event_func_15623()
{
    // event 1698_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1698_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1698_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1698_72_end: ;
}
void Frames::event_func_15624()
{
    // event 1734_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1734_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1734_72_end: ;
}
void Frames::loop_voice_72()
{
    event_func_15621();
    event_func_15622();
    event_func_15623();
    event_func_15624();
}
void Frames::loop_wrapper_sound_hurt1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_72();
}
void Frames::loop_wrapper_play_music_5_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_72();
}
void Frames::loop_wrapper_play_music_6_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_72();
}
void Frames::loop_wrapper_sound_go0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
