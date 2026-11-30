#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11549()
{
    // event 1929_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1929_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        enemyelitemask_2636_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2854_instances, enemyelitemask_2636_instances)) goto event_1929_46_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(20, 99);
            ((Active*)*it)->alterables->values.set(23, 10);
        }
    }
    event_1929_46_end: ;
}
void Frames::event_func_11550()
{
    // event 1930_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1930_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1930_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1-1);
        }
    }
    event_1930_46_end: ;
}
void Frames::event_func_11551()
{
    // event 1931_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1931_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1931_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(11, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 4));
    }
    event_1931_46_end: ;
}
void Frames::event_func_11552()
{
    // event 1932_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1932_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1932_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1932_46_end;
        hazardlavafall_2845_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
    }
    event_1932_46_end: ;
}
void Frames::event_func_11553()
{
    // event 1933_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1933_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_1933_46_end;
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1933_46_end: ;
}
void Frames::event_func_11554()
{
    // event 1934_46
    {
        if (!(group_main_engine_1)) goto event_1934_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1934_46_end: ;
}
void Frames::event_func_11555()
{
    // event 1935_46
    {
        if (!(group_main_engine_1)) goto event_1935_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2849_instances.has_selection()) goto event_1935_46_end;
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_x(((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_y(((Active*)get_single(hazardlavafall2_2849_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosslavasplash1_2870_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1935_46_end: ;
}
void Frames::event_func_11556()
{
    // event 1936_46
    {
        if (!(group_main_engine_1)) goto event_1936_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2849_instances.has_selection()) goto event_1936_46_end;
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_x(((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_y(((Active*)get_single(hazardlavafall2_2849_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosslavasplash2_2871_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1936_46_end: ;
}
void Frames::event_func_11557()
{
    // event 1939_46
    {
        if (!(group_main_engine_1)) goto event_1939_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2849_instances.has_selection()) goto event_1939_46_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall2_2849_instances, playercharactersensor_400_instances)) goto event_1939_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1939_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 3);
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
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1939_46_end: ;
}
void Frames::event_func_11558()
{
    // event 1940_46
    {
        if (!(group_main_engine_1)) goto event_1940_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2849_instances.has_selection()) goto event_1940_46_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall2_2849_instances, playercharactersensor_400_instances)) goto event_1940_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1940_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(hazardlavafall2_2849_instances, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_1940_46_end: ;
}
void Frames::event_func_11559()
{
    // event 1941_46
    {
        if (!(group_main_engine_1)) goto event_1941_46_end;
        hazardlavafall2_2849_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2849_instances.has_selection()) goto event_1941_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) < (1))) goto event_1941_46_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(hazardlavafall2_2849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1941_46_end: ;
}
void Frames::event_func_11560()
{
    // event 1942_46
    {
        if (!(group_main_engine_1)) goto event_1942_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(1)) > (0))) goto event_1942_46_end;
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.sub(1, 1);
    }
    event_1942_46_end: ;
}
void Frames::event_func_11561()
{
    // event 1943_46
    {
        if (!(group_main_engine_1)) goto event_1943_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(1)) == (0))) goto event_1943_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2870_instances))->get_frame()) == (0))) goto event_1943_46_end;
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_visible(false);
    }
    event_1943_46_end: ;
}
void Frames::event_func_11562()
{
    // event 1944_46
    {
        if (!(group_main_engine_1)) goto event_1944_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(1)) > (0))) goto event_1944_46_end;
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.sub(1, 1);
    }
    event_1944_46_end: ;
}
void Frames::event_func_11563()
{
    // event 1945_46
    {
        if (!(group_main_engine_1)) goto event_1945_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(1)) == (0))) goto event_1945_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2871_instances))->get_frame()) == (0))) goto event_1945_46_end;
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_visible(false);
    }
    event_1945_46_end: ;
}
void Frames::event_func_11564()
{
    // event 1946_46
    {
        if (!(group_main_engine_1)) goto event_1946_46_end;
        bosssyntaxspiderweb_2872_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1946_46_end: ;
}
void Frames::event_func_11565()
{
    // event 1947_46
    {
        if (!(group_main_engine_1)) goto event_1947_46_end;
        bosssyntaxspiderweb_2872_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2872_instances.has_selection()) goto event_1947_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 10));
        }
    }
    event_1947_46_end: ;
}
void Frames::event_func_11566()
{
    // event 1948_46
    {
        if (!(group_main_engine_1)) goto event_1948_46_end;
        bosssyntaxspiderweb_2872_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2872_instances.has_selection()) goto event_1948_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_1948_46_end: ;
}
void Frames::event_func_11567()
{
    // event 1949_46
    {
        if (!(group_main_engine_1)) goto event_1949_46_end;
        bosssyntaxspiderweb_2872_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2872_instances.has_selection()) goto event_1949_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2872_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1949_46_end: ;
}
void Frames::event_func_11568()
{
    // event 1951_46
    {
        if (!(group_main_engine_1)) goto event_1951_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto event_1951_46_end;
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_1951_46_end: ;
}
void Frames::event_func_11569()
{
    // event 1952_46
    {
        if (!(group_main_engine_1)) goto event_1952_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto event_1952_46_end;
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_y()+16);
        }
    }
    event_1952_46_end: ;
}
void Frames::event_func_11570()
{
    // event 1953_46
    {
        if (!(group_main_engine_1)) goto event_1953_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2850_instances.has_selection()) goto event_1953_46_end;
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1953_46_end: ;
}
void Frames::event_func_11571()
{
    // event 1956_46
    {
        if (!(group_main_engine_1)) goto event_1956_46_end;
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1956_46_end: ;
}
void Frames::event_func_11572()
{
    // event 2051_46
    {
        if (!(group_main_engine_1)) goto event_2051_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) == (0))) goto event_2051_46_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2051_46_end;
        if (not_always_2051_46 > loop_count) {
            not_always_2051_46 = loop_count + 2;
            goto event_2051_46_end;
        }
        not_always_2051_46 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2051_46_end: ;
}
void Frames::event_func_11573()
{
    // event 2133_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2133_46_end;
        if (!((media.get_channel_volume(-1 +32)) < (global_values->get(25)))) goto event_2133_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2133_46_end;
        media.set_channel_volume(32-1, get_min(media.get_channel_volume(-1 +32)+((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(7), global_values->get(25)));
    }
    event_2133_46_end: ;
}
void Frames::event_func_11574()
{
    // event 2134_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2134_46_end;
        if (!((media.get_channel_volume(-1 +32)) > (global_values->get(25)))) goto event_2134_46_end;
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_2134_46_end: ;
}
void Frames::event_func_11575()
{
    // event 2135_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2135_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2135_46_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-((Active*)*it)->alterables->values.get(8), 0));
        }
        media.set_channel_volume(32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(9)*(global_values->get(25)*0.01));
    }
    event_2135_46_end: ;
}
void Frames::event_func_11576()
{
    // event 2136_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2136_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2136_46_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+number_to_string(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(3))+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2136_46_end: ;
}
void Frames::event_func_11577()
{
    // event 2138_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2138_46_end;
        if (!((((ArrayObject*)get_instance(functionmusic_243_instances))->data.x_pos) > (0))) goto event_2138_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_243_instances(functionmusic_243_instances);
        // Problem objs: set([(243, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_46();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(243, 32): 'extra_functionmusic_243_instances'}
        // {(243, 32): 'extra_functionmusic_243_instances', (220, 2): 'controllermusic_136_instances'}
        for (SavedIterator it(extra_functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_2138_46_end: ;
}
void Frames::event_func_11578()
{
    // event 2144_46
    bool or_result_2144_46 = false;
    bool or_temp_result_2144_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_2144_46_0_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_2144_46_0_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos) == (0))) goto or_event_2144_46_0_end;
        if (not_always_2144_46 > loop_count) {
            not_always_2144_46 = loop_count + 2;
            goto or_event_2144_46_0_end;
        }
        not_always_2144_46 = loop_count + 2;
        or_result_2144_46 = true;
        or_temp_result_2144_46_0 = true;
    }
    or_event_2144_46_0_end: ;
    // event 2144_46
    bool or_temp_result_2144_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_2144_46_1_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_2144_46_1_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto or_event_2144_46_1_end;
        if (not_always_2144_46 > loop_count) {
            not_always_2144_46 = loop_count + 2;
            goto or_event_2144_46_1_end;
        }
        not_always_2144_46 = loop_count + 2;
        or_result_2144_46 = true;
        or_temp_result_2144_46_1 = true;
    }
    or_event_2144_46_1_end: ;
    controllermusic_136_instances.clear_saved_selection();
    if (or_temp_result_2144_46_1) {
        controllermusic_136_instances.save_selection();
    }
    // event 2144_46
    bool or_temp_result_2144_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto or_event_2144_46_2_end;
        if (!(!media.is_channel_playing(32-1))) goto or_event_2144_46_2_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto or_event_2144_46_2_end;
        if (not_always_2144_46 > loop_count) {
            not_always_2144_46 = loop_count + 2;
            goto or_event_2144_46_2_end;
        }
        not_always_2144_46 = loop_count + 2;
        or_result_2144_46 = true;
        or_temp_result_2144_46_2 = true;
        or_event_2144_46_2_end: ;
        if (or_temp_result_2144_46_2) {
            controllermusic_136_instances.save_selection();
        }
        if (!or_result_2144_46) goto or_final_or_event_2144_46_2_end;
        controllermusic_136_instances.clear_selection();
        if (or_temp_result_2144_46_1 || or_temp_result_2144_46_2) {
            controllermusic_136_instances.restore_selection();
        }
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_2144_46_2_end: ;
}
void Frames::event_func_11579()
{
    // event 2145_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2145_46_end;
        if (!(!media.is_channel_playing(32-1))) goto event_2145_46_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos) > (0))) goto event_2145_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2145_46_end;
        if (not_always_2145_46 > loop_count) {
            not_always_2145_46 = loop_count + 2;
            goto event_2145_46_end;
        }
        not_always_2145_46 = loop_count + 2;
        {
            loop_process_call_resume_music_running = true;
            int times = int(1);
            loop_process_call_resume_music_index = 0;
            while (loop_process_call_resume_music_index < times) {
                loop_process_call_resume_music_46();
                if (!loop_process_call_resume_music_running) break;
                loop_process_call_resume_music_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_2145_46_end: ;
}
void Frames::event_func_11580()
{
    // event 2162_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2162_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (media.get_channel_position(-1 +32)))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2162_46_end;
        media.set_channel_position(32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(0));
    }
    event_2162_46_end: ;
}
void Frames::event_func_11581()
{
    // event 2166_46
    {
        if (!(group_main_engine_1)) goto event_2166_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_2166_46_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2166_46_end: ;
}
void Frames::event_func_11582()
{
    // event 2167_46
    {
        if (!(group_main_engine_1)) goto event_2167_46_end;
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (frame_left()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2854_instances.has_selection()) goto event_2167_46_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2167_46_end: ;
}
void Frames::event_func_11583()
{
    // event 2169_46
    {
        if (!(group_pause_1)) goto event_2169_46_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2169_46_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2169_46_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2169_46_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2169_46_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(enemypushup_2781_instances))->stop_animation();
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(levelfireplatformflame1_2769_instances))->stop_animation();
        ((Active*)get_instance(levelfireplatformflame2_2770_instances))->stop_animation();
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->stop_animation();
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->stop_animation();
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->stop_animation();
        ((Active*)get_instance(bosslavasplash2_2871_instances))->stop_animation();
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(hazardfireup_2351_instances))->stop_animation();
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->stop_animation();
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->stop_animation();
    }
    event_2169_46_end: ;
}
void Frames::event_func_11584()
{
    // event 2170_46
    bool or_result_2170_46 = false;
    bool or_temp_result_2170_46_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2170_46_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2170_46_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2170_46_0_end;
        or_result_2170_46 = true;
        or_temp_result_2170_46_0 = true;
    }
    or_event_2170_46_0_end: ;
    // event 2170_46
    bool or_temp_result_2170_46_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2170_46_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2170_46_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2170_46_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2170_46_1_end;
        or_result_2170_46 = true;
        or_temp_result_2170_46_1 = true;
        or_event_2170_46_1_end: ;
        if (!or_result_2170_46) goto or_final_or_event_2170_46_1_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(enemypushup_2781_instances))->start_animation();
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(levelfireplatformflame1_2769_instances))->start_animation();
        ((Active*)get_instance(levelfireplatformflame2_2770_instances))->start_animation();
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->start_animation();
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->start_animation();
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->start_animation();
        ((Active*)get_instance(bosslavasplash2_2871_instances))->start_animation();
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(hazardfireup_2351_instances))->start_animation();
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->start_animation();
        hazardlavafall3_2854_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2854_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspikelauncher_2850_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2850_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2801_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2801_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->start_animation();
    }
    or_final_or_event_2170_46_1_end: ;
}
void Frames::handle_frame_47_events()
{
    test_collisions_46();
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
    event_func_11355();
    event_func_11389();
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
    event_func_10979();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_11339();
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
    event_func_10981();
    event_func_1900();
    event_func_11340();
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
    event_func_11341();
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
    event_func_11181();
    event_func_11182();
    event_func_11183();
    event_func_11184();
    event_func_11185();
    event_func_11186();
    event_func_11187();
    event_func_11188();
    event_func_11189();
    event_func_11190();
    event_func_11191();
    event_func_11192();
    event_func_11193();
    event_func_11194();
    event_func_11195();
    event_func_11196();
    event_func_11197();
    event_func_11198();
    event_func_11199();
    event_func_11200();
    event_func_11342();
    event_func_11203();
    event_func_11343();
    event_func_11205();
    event_func_11206();
    event_func_11207();
    event_func_11208();
    event_func_11209();
    event_func_11210();
    event_func_11211();
    event_func_11212();
    event_func_11213();
    event_func_11214();
    event_func_11215();
    event_func_11216();
    event_func_11217();
    event_func_11218();
    event_func_11219();
    event_func_11220();
    event_func_11221();
    event_func_11222();
    event_func_11223();
    event_func_11224();
    event_func_11225();
    event_func_11226();
    event_func_11227();
    event_func_11344();
    event_func_11345();
    event_func_11346();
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
    event_func_11347();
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
    event_func_11036();
    event_func_11037();
    event_func_11038();
    event_func_11039();
    event_func_11040();
    event_func_11041();
    event_func_11042();
    event_func_11043();
    event_func_11044();
    event_func_11045();
    event_func_11046();
    event_func_11047();
    event_func_11048();
    event_func_11049();
    event_func_11050();
    event_func_11051();
    event_func_11052();
    event_func_11348();
    event_func_11349();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11350();
    event_func_11351();
    event_func_11352();
    event_func_11353();
    event_func_11354();
    event_func_11356();
    event_func_11357();
    event_func_11358();
    event_func_11359();
    event_func_11360();
    event_func_11361();
    event_func_11070();
    event_func_11071();
    event_func_11072();
    event_func_11073();
    event_func_11074();
    event_func_11075();
    event_func_11076();
    event_func_11231();
    event_func_11232();
    event_func_11233();
    event_func_11234();
    event_func_11235();
    event_func_11236();
    event_func_11237();
    event_func_11238();
    event_func_11239();
    event_func_11240();
    event_func_11241();
    event_func_11242();
    event_func_11243();
    event_func_11244();
    event_func_11245();
    event_func_11246();
    event_func_11247();
    event_func_11248();
    event_func_11362();
    event_func_11250();
    event_func_11251();
    event_func_11252();
    event_func_11253();
    event_func_11363();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_11364();
    event_func_2620();
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11080();
    event_func_11081();
    event_func_11082();
    event_func_11083();
    event_func_11084();
    event_func_11085();
    event_func_11086();
    event_func_11087();
    event_func_11088();
    event_func_11089();
    event_func_11274();
    event_func_11275();
    event_func_11090();
    event_func_11091();
    event_func_11092();
    event_func_11093();
    event_func_11094();
    event_func_11095();
    event_func_11095();
    event_func_11096();
    event_func_11096();
    event_func_11097();
    event_func_11097();
    event_func_11098();
    event_func_11099();
    event_func_11099();
    event_func_11100();
    event_func_11365();
    event_func_11102();
    event_func_11103();
    event_func_11104();
    event_func_11105();
    event_func_11106();
    event_func_11107();
    event_func_11108();
    event_func_11109();
    event_func_11110();
    event_func_11111();
    event_func_11112();
    event_func_11113();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_11114();
    event_func_11115();
    event_func_11366();
    event_func_11367();
    event_func_11117();
    event_func_11118();
    event_func_11368();
    event_func_11369();
    event_func_11370();
    event_func_11371();
    event_func_11372();
    event_func_11373();
    event_func_11374();
    event_func_11375();
    event_func_11376();
    event_func_11377();
    event_func_11378();
    event_func_11379();
    event_func_11380();
    event_func_11381();
    event_func_11382();
    event_func_11383();
    event_func_11384();
    event_func_11385();
    event_func_11386();
    event_func_11387();
    event_func_11388();
    event_func_11390();
    event_func_11391();
    event_func_11392();
    event_func_11393();
    event_func_11394();
    event_func_11394();
    event_func_11395();
    event_func_11396();
    event_func_11397();
    event_func_11398();
    event_func_11399();
    event_func_11400();
    event_func_11401();
    event_func_11402();
    event_func_11403();
    event_func_5271();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1_end;
    event_func_11404();
    event_func_11405();
    event_func_11406();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1_end;
    event_func_11407();
    event_func_11408();
    event_func_11409();
    event_func_11410();
    event_func_11411();
    event_func_11412();
    event_func_11413();
    event_func_11414();
    event_func_11415();
    event_func_11416();
    event_func_11417();
    event_func_11418();
    event_func_11419();
    event_func_11420();
    event_func_11421();
    event_func_11422();
    event_func_11423();
    event_func_11424();
    event_func_11425();
    event_func_11426();
    event_func_11427();
    event_func_11428();
    event_func_11429();
    event_func_11430();
    event_func_11431();
    event_func_11432();
    event_func_11433();
    event_func_11434();
    event_func_11435();
    event_func_11436();
    event_func_11437();
    event_func_11438();
    event_func_11439();
    event_func_11440();
    event_func_11441();
    event_func_11442();
    event_func_11443();
    event_func_11444();
    event_func_11445();
    event_func_11446();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1_end: ;
    event_func_11447();
    event_func_11448();
    event_func_11449();
    event_func_11450();
    event_func_11451();
    event_func_11452();
    event_func_11453();
    event_func_11454();
    event_func_11455();
    event_func_11456();
    event_func_11457();
    event_func_11458();
    event_func_11459();
    event_func_11460();
    event_func_11461();
    event_func_11462();
    event_func_11463();
    event_func_11464();
    event_func_11465();
    event_func_11466();
    event_func_11467();
    event_func_11468();
    event_func_11469();
    event_func_11470();
    event_func_11471();
    event_func_11472();
    event_func_11473();
    event_func_11474();
    event_func_11475();
    event_func_11476();
    event_func_11477();
    event_func_11478();
    event_func_11479();
    event_func_11480();
    event_func_11481();
    event_func_11482();
    event_func_11483();
    event_func_11484();
    event_func_11485();
    event_func_11486();
    event_func_11487();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1_end;
    event_func_11488();
    event_func_11489();
    event_func_11490();
    event_func_11491();
    event_func_11492();
    event_func_11493();
    event_func_11494();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1_end: ;
    event_func_11495();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1_end;
    event_func_11496();
    event_func_11497();
    event_func_11498();
    event_func_11499();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1_end;
    event_func_11500();
    event_func_11501();
    event_func_11502();
    event_func_11503();
    event_func_11504();
    event_func_11505();
    event_func_11506();
    event_func_11507();
    event_func_11508();
    event_func_11509();
    event_func_11510();
    event_func_11511();
    event_func_11512();
    event_func_11513();
    event_func_11514();
    event_func_11515();
    event_func_11516();
    event_func_11517();
    event_func_11518();
    event_func_11519();
    event_func_11520();
    event_func_11521();
    event_func_11522();
    event_func_11523();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1_end;
    event_func_11524();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_11542();
    event_func_11543();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_11547();
    event_func_11548();
    event_func_11549();
    event_func_11550();
    event_func_11551();
    event_func_11552();
    event_func_11553();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1_end: ;
    event_func_11554();
    event_func_11555();
    event_func_11556();
    event_func_11557();
    event_func_11558();
    event_func_11559();
    event_func_11560();
    event_func_11561();
    event_func_11562();
    event_func_11563();
    event_func_11564();
    event_func_11565();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_11569();
    event_func_11570();
    event_func_11571();
    event_func_11285();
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
    event_func_4049();
    event_func_11572();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_11286();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11579();
    event_func_11580();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_11581();
    event_func_11582();
    event_func_11157();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11583();
    event_func_11584();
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
void Frames::handle_frame_47_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11585()
{
    // event 2_46
    {
        if (!(group_main_engine_1)) goto event_2_46_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 63);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 28);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_2_46_end: ;
}
void Frames::event_func_11586()
{
    // event 1434_46
    {
        if (!(group_main_engine_1)) goto event_1434_46_end;
        levelpistonplatform1_2842_instances.clear_selection();
        spread_value(levelpistonplatform1_2842_instances, 4, 0);
        for (ObjectIterator it(levelpistonplatform1_2842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1434_46_end: ;
}
void Frames::event_func_11587()
{
    // event 1676_46
    {
        if (!(group_main_engine_1)) goto event_1676_46_end;
        if (!((global_values->get(4)) >= (0))) goto event_1676_46_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_201+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1676_46_end: ;
}
void Frames::event_func_11588()
{
    // event 1732_46
    {
        if (!(group_main_engine_1)) goto event_1732_46_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        media.stop_sample(SOUND_LAVAWALL_311);
    }
    event_1732_46_end: ;
}
void Frames::event_func_11589()
{
    // event 1739_46
    {
        if (!(group_main_engine_1)) goto event_1739_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        spread_value(bosssyntaxspiderlegfront_2869_instances, 0, 0);
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        spread_value(bosssyntaxspiderlegback_2863_instances, 0, 0);
        bosssyntaxspiderarm_2866_instances.clear_selection();
        spread_value(bosssyntaxspiderarm_2866_instances, 0, 0);
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        bosssyntaxspiderlavacannon_2867_instances.clear_selection();
        spread_value(bosssyntaxspiderlavacannon_2867_instances, 0, 0);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.set(0, ((Active*)get_instance(bosslavasplash1_2870_instances))->get_x());
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.set(0, ((Active*)get_instance(bosslavasplash2_2871_instances))->get_x());
        hazardlavafall_2845_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y()-80);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_visible(false);
        }
        playerblocker_2881_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1739_46_end: ;
}
void Frames::event_func_11590()
{
    // event 1740_46
    {
        if (!(group_main_engine_1)) goto event_1740_46_end;
        enemylavasquid_2846_instances.clear_selection();
        pick_objects_in_zone(enemylavasquid_2846_instances, 108, 1247, 1261, 2017);
        for (ObjectIterator it(enemylavasquid_2846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 30);
        }
    }
    event_1740_46_end: ;
}
void Frames::event_func_11591()
{
    // event 1744_46
    {
        if (!(group_main_engine_1)) goto event_1744_46_end;
        bossrobosquidleftarm_2874_instances.clear_selection();
        spread_value(bossrobosquidleftarm_2874_instances, 0, 1);
        bossrobosquidrightarm_2875_instances.clear_selection();
        spread_value(bossrobosquidrightarm_2875_instances, 0, 1);
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->alterables->values.set(3, ((Active*)get_instance(bossrobosquidglass_2876_instances))->get_x());
    }
    event_1744_46_end: ;
}
void Frames::event_func_11592()
{
    // event 2137_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2137_46_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->add_delimiter(str__85);
            ((StringParser*)*it)->add_delimiter(str__86);
            ((StringParser*)*it)->add_delimiter(str__76);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        media.lock(32-1);
    }
    event_2137_46_end: ;
}
void Frames::on_frame_47_start_events()
{
    event_func_4271();
    event_func_11585();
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
    event_func_11290();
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
    event_func_11291();
    event_func_11292();
    event_func_11586();
    event_func_11295();
    event_func_10933();
    event_func_11165();
    event_func_11166();
    event_func_2817();
    event_func_11587();
    event_func_11167();
    event_func_11588();
    event_func_11589();
    event_func_11590();
    event_func_11591();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_11299();
    event_func_11171();
    event_func_11300();
    event_func_4284();
    event_func_11592();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_47_init()
{
    index = 46;
    width = 8000;
    height = 4480;
    virtual_width = 8000;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_47_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2771_instances, &levelpistonplatform1_2842_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levelfireplatform1_2771_instances, &hazardspikesup_575_instances, &levelpistonplatform1_2842_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemypushuphitbox_2778_instances, &enemylavasquiddebris_2802_instances, &enemylavasquid_2846_instances, &bosssyntaxspider_2868_instances, &bossrobosquid_2877_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levellift_2772_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, &objectexplosiveblock_2833_instances, &minibosstrapdoor_2847_instances, &levelfireplatform2_2864_instances, &hazardfloortrap_2873_instances, &playerblocker_2881_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2771_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2771_instances, &levellift_2772_instances, &levelpistonplatform1_2842_instances, &levelfireplatform2_2864_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2688(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2689(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2690(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2691(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2692(0, 696), 0);
    add_background_object(create_levelparallaxpiece7_2800(0, 1112), 0);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_background_object(create_tbtunnelbottom1_2701(3968, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(4288, 2048), 2);
    add_background_object(create_tbtunneltop1_2702(32, 1216), 2);
    add_background_object(create_tbtunnelbottom1_2701(32, 1344), 2);
    add_background_object(create_tbtunnelbottom1_2701(3616, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(3288, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(3288, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(2904, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(2904, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(2904, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2904, 2304), 2);
    add_background_object(create_tbtunneltop1_2702(2008, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2701(2008, 1792), 2);
    add_background_object(create_tbtunneltop1_2702(2136, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2701(2136, 1792), 2);
    add_background_object(create_tbtunneltop1_2702(1648, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2701(1648, 2048), 2);
    add_background_object(create_tbtunnelwall_2703(1696, 1792), 2);
    add_background_object(create_tbtunnelwall_2703(1696, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(1696, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(1696, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(1520, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2701(1520, 2048), 2);
    add_background_object(create_tbtunneltop1_2702(1392, 1728), 2);
    add_background_object(create_tbwall3_2698(1792, 2016), 2);
    add_background_object(create_tbwalledge2_2719(1744, 1920), 2);
    add_background_object(create_tbwall1_2700(1792, 1920), 2);
    add_background_object(create_tbwall1_2700(1984, 1920), 2);
    add_background_object(create_tbwalledge1_2706(96, 1216), 2);
    add_background_object(create_tbwall1_2700(0, 1216), 2);
    add_background_object(create_tbwall3_2698(-96, 1312), 2);
    add_background_object(create_tbliftback_2722(2112, 2368), 2);
    add_background_object(create_tbtunnelwall_2703(1440, 1792), 2);
    add_background_object(create_tbtunnelwall_2703(1568, 1792), 2);
    add_background_object(create_tbliftback_2722(2112, 2560), 2);
    add_background_object(create_tbliftback_2722(2112, 2464), 2);
    add_background_object(create_tbtunnelwall_2703(1568, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(1568, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(1440, 1856), 2);
    add_background_object(create_tbwalledge4_2724(1744, 1728), 2);
    add_background_object(create_tbwall1_2700(1792, 1728), 2);
    add_background_object(create_tbwall1_2700(1888, 1728), 2);
    add_background_object(create_tbwall2_2705(1792, 1824), 2);
    add_background_object(create_tbtunnelwall_2703(1568, 1984), 2);
    add_background_object(create_tbwalledge3_2725(2080, 1728), 2);
    add_background_object(create_tbwall1_2700(1888, 1920), 2);
    add_background_object(create_tbwall1_2700(1984, 1728), 2);
    add_background_object(create_tbwall1_2700(1984, 1824), 2);
    add_background_object(create_tbwall3_2698(1984, 2016), 2);
    add_background_object(create_tbtunneltop1_2702(2264, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2701(2264, 1792), 2);
    add_background_object(create_tbtunnelbottom2_2713(2392, 1800), 2);
    add_background_object(create_tbtunnelbottom4_2709(2520, 1856), 2);
    add_background_object(create_tbtunneltop2_2712(2392, 1728), 2);
    add_background_object(create_tbtunneltop4_2708(2520, 1760), 2);
    add_background_object(create_tbtunneltop1_2702(2648, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2648, 1856), 2);
    add_background_object(create_tbliftback_2722(2112, 2720), 2);
    add_background_object(create_tbliftback_2722(2112, 2624), 2);
    add_background_object(create_tbliftback_2722(2112, 2816), 2);
    add_background_object(create_tbliftback_2722(2112, 3008), 2);
    add_background_object(create_tbliftback_2722(2112, 2912), 2);
    add_background_object(create_tbliftback_2722(2112, 3104), 2);
    add_background_object(create_tbliftback_2722(2112, 3296), 2);
    add_background_object(create_tbliftback_2722(2112, 3200), 2);
    add_background_object(create_tbliftback_2722(2112, 3392), 2);
    add_background_object(create_tbliftback_2722(2112, 3488), 2);
    add_background_object(create_tbwall1_2700(2016, 3264), 2);
    add_background_object(create_tbwall1_2700(1920, 3264), 2);
    add_background_object(create_tbwall1_2700(2016, 3360), 2);
    add_background_object(create_tbwall1_2700(1920, 3360), 2);
    add_background_object(create_tbwalledge3_2725(2208, 3264), 2);
    add_background_object(create_tbwall1_2700(2080, 1920), 2);
    add_background_object(create_tbwalledge1_2706(2176, 1920), 2);
    add_background_object(create_tbwalledge4_2724(2256, 1920), 2);
    add_background_object(create_tbwall3_2698(2208, 2400), 2);
    add_background_object(create_tbwall1_2700(2208, 2304), 2);
    add_background_object(create_tbwall1_2700(2304, 2304), 2);
    add_background_object(create_tbwalledge3_2725(2880, 2016), 2);
    add_background_object(create_tbwalledge3_2725(2880, 2208), 2);
    add_background_object(create_tbwall1_2700(2304, 2208), 2);
    add_background_object(create_tbwall1_2700(2304, 2112), 2);
    add_background_object(create_tbwall1_2700(2400, 2208), 2);
    add_background_object(create_tbwall1_2700(2400, 2112), 2);
    add_background_object(create_tbwall3_2698(2400, 2400), 2);
    add_background_object(create_tbwall3_2698(2592, 2400), 2);
    add_background_object(create_tbtunneltop1_2702(2776, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2776, 1856), 2);
    add_background_object(create_tbwalledge3_2725(2888, 1760), 2);
    add_background_object(create_tbwalledge4_2724(2840, 1760), 2);
    add_background_object(create_tbwall1_2700(2784, 2208), 2);
    add_background_object(create_tbwall1_2700(2784, 2112), 2);
    add_background_object(create_tbwall1_2700(2688, 2208), 2);
    add_background_object(create_tbwall1_2700(2688, 2112), 2);
    add_background_object(create_tbwall3_2698(2688, 2400), 2);
    add_background_object(create_tbwall2_2705(2592, 2304), 2);
    add_background_object(create_tbtunneltop1_2702(3032, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(3032, 2304), 2);
    add_background_object(create_tbtunneltop1_2702(3160, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(3160, 2304), 2);
    add_background_object(create_tbtunneltop1_2702(3288, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(3288, 2304), 2);
    add_background_object(create_tbwalledge2_2719(3408, 1792), 2);
    add_background_object(create_tbwall1_2700(3456, 1792), 2);
    add_background_object(create_tbwall3_2698(3456, 1888), 2);
    add_background_object(create_tbwall1_2700(3552, 1792), 2);
    add_background_object(create_tbtunnelwall_2703(2952, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(2952, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(2952, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(2952, 2240), 2);
    add_background_object(create_tbtunneltop1_2702(3032, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(3032, 1984), 2);
    add_background_object(create_tbtunneltop1_2702(3160, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(3160, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(2952, 2112), 2);
    add_background_object(create_tbtunnelwall_2703(3080, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(3080, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(3208, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(3208, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(3336, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(3336, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(3336, 2112), 2);
    add_background_object(create_tbtunnelwall_2703(3336, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(3336, 2240), 2);
    add_background_object(create_tbtunnelwall_2703(3080, 2112), 2);
    add_background_object(create_tbtunnelwall_2703(3080, 2176), 2);
    add_background_object(create_tbtunnelwall_2703(3080, 2240), 2);
    add_background_object(create_tbsyntaxpanel1_2727(1968, 3312), 2);
    add_background_object(create_tbwall18_2805(3352, 3744), 2);
    add_background_object(create_tbwall18_2805(3448, 3744), 2);
    add_background_object(create_tbwall18_2805(3352, 3648), 2);
    add_background_object(create_tbwall18_2805(3448, 3648), 2);
    add_background_object(create_tbwall18_2805(3352, 3552), 2);
    add_background_object(create_tbwall18_2805(3448, 3552), 2);
    add_background_object(create_tbwall18_2805(3352, 3456), 2);
    add_background_object(create_tbwall18_2805(3448, 3456), 2);
    add_background_object(create_tbwall1_2700(2400, 2304), 2);
    add_background_object(create_tbwall1_2700(2496, 2304), 2);
    add_background_object(create_tbsyntaxpanel1_2727(2400, 2344), 2);
    add_background_object(create_tbwall1_2700(2304, 2016), 2);
    add_background_object(create_tbwall1_2700(2400, 2016), 2);
    add_background_object(create_tbwall1_2700(2784, 2016), 2);
    add_background_object(create_tbwall1_2700(2688, 2016), 2);
    add_background_object(create_tbwall1_2700(2304, 1920), 2);
    add_background_object(create_tbwall1_2700(2400, 1920), 2);
    add_background_object(create_tbwall1_2700(2784, 2304), 2);
    add_background_object(create_tbwall1_2700(2592, 2208), 2);
    add_background_object(create_tbwall1_2700(2592, 2112), 2);
    add_background_object(create_tbwall1_2700(2496, 2208), 2);
    add_background_object(create_tbwall1_2700(2496, 2112), 2);
    add_background_object(create_tbwalledge1_2706(3648, 1792), 2);
    add_background_object(create_tbtunnelbottom2_2713(3744, 1992), 2);
    add_background_object(create_tbtunnelbottom4_2709(3872, 2048), 2);
    add_background_object(create_tbtunnelwall_2703(3920, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(3920, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(3920, 1856), 2);
    add_background_object(create_tbtunneltop2_2712(3872, 1792), 2);
    add_background_object(create_tbtunnelwall_2703(3792, 1928), 2);
    add_background_object(create_tbtunnelwall_2703(3792, 1864), 2);
    add_background_object(create_tbtunneltop4_2708(4064, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(4112, 1984), 2);
    add_background_object(create_tbtunneltop5_2714(4192, 1856), 2);
    add_background_object(create_tbtunnelwall_2703(4240, 1984), 2);
    add_background_object(create_tbtunneltop7_2717(4384, 1792), 2);
    add_background_object(create_tbtunneltop1_2702(4512, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2701(4512, 2048), 2);
    add_background_object(create_tbtunnelwall_2703(4432, 1992), 2);
    add_background_object(create_tbtunnelwall_2703(4432, 1928), 2);
    add_background_object(create_tbtunnelwall_2703(4432, 1864), 2);
    add_background_object(create_tbtunnelwall_2703(4560, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(4560, 1920), 2);
    add_background_object(create_tbtunnelwall_2703(4560, 1856), 2);
    add_background_object(create_tbtunnelbottom1_2701(4384, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(4192, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2701(4064, 2048), 2);
    add_background_object(create_tbtunnelbottom4_2709(1184, 1856), 2);
    add_background_object(create_tbtunneltop4_2708(1184, 1696), 2);
    add_background_object(create_tbtunnelwall_2703(1232, 1792), 2);
    add_background_object(create_tbwall1_2700(1328, 1728), 2);
    add_background_object(create_tbwall1_2700(1328, 1824), 2);
    add_background_object(create_tbwalledge3_2725(1424, 1728), 2);
    add_background_object(create_tbwalledge4_2724(1280, 1728), 2);
    add_background_object(create_tbtunneltop3_2710(1056, 1632), 2);
    add_background_object(create_tbtunnelbottom3_2711(1056, 1792), 2);
    add_background_object(create_tbtunnelwall_2703(1104, 1728), 2);
    add_background_object(create_tbtunneltop3_2710(928, 1568), 2);
    add_background_object(create_tbtunnelbottom3_2711(928, 1728), 2);
    add_background_object(create_tbtunnelwall_2703(976, 1664), 2);
    add_background_object(create_tbtunneltop3_2710(288, 1248), 2);
    add_background_object(create_tbtunnelbottom3_2711(288, 1408), 2);
    add_background_object(create_tbtunnelwall_2703(336, 1344), 2);
    add_background_object(create_tbtunnelbottom2_2713(160, 1352), 2);
    add_background_object(create_tbtunneltop2_2712(160, 1216), 2);
    add_background_object(create_tbtunnelwall_2703(208, 1288), 2);
    add_background_object(create_tbtunnelwall_2703(4112, 1952), 2);
    add_background_object(create_tbtunnelwall_2703(4240, 1952), 2);
    add_background_object(create_tbtunneltop3_2710(3968, 1808), 2);
    add_background_object(create_tbtunneltop6_2704(4288, 1808), 2);
    add_background_object(create_tbtunnelwall_2703(4336, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(4336, 1944), 2);
    add_background_object(create_tbtunnelwall_2703(4336, 1904), 2);
    add_background_object(create_tbtunnelwall_2703(4016, 1984), 2);
    add_background_object(create_tbtunnelwall_2703(4016, 1944), 2);
    add_background_object(create_tbtunnelwall_2703(4016, 1904), 2);
    add_background_object(create_quickbackdrop_2852(3944, 3840), 2);
    add_background_object(create_tbwalledge4_2724(3896, 3840), 2);
    add_background_object(create_quickbackdrop2_2853(6976, 4320), 2);
    add_background_object(create_tbwalledge3_2725(2968, 3840), 2);
    add_background_object(create_tbwall1_2700(2872, 3840), 2);
    add_background_object(create_tbwall1_2700(2872, 3936), 2);
    add_background_object(create_tbwall1_2700(2776, 3840), 2);
    add_background_object(create_tbwall1_2700(2776, 3936), 2);
    add_background_object(create_tbwall1_2700(2680, 3840), 2);
    add_background_object(create_tbwall1_2700(2680, 3936), 2);
    add_background_object(create_tbwall1_2700(2584, 3840), 2);
    add_background_object(create_tbwall1_2700(2584, 3936), 2);
    add_background_object(create_tbwall1_2700(2488, 3840), 2);
    add_background_object(create_tbwall1_2700(2488, 3936), 2);
    add_background_object(create_tbwall1_2700(2392, 3840), 2);
    add_background_object(create_tbwall1_2700(2392, 3936), 2);
    add_background_object(create_tbwall1_2700(2296, 3840), 2);
    add_background_object(create_tbwall1_2700(2296, 3936), 2);
    add_background_object(create_tbwall1_2700(2200, 3840), 2);
    add_background_object(create_tbwall1_2700(2200, 3936), 2);
    add_background_object(create_tbwall1_2700(2104, 3840), 2);
    add_background_object(create_tbwall1_2700(2104, 3936), 2);
    add_background_object(create_tbwall1_2700(2008, 3840), 2);
    add_background_object(create_tbwall1_2700(2008, 3936), 2);
    add_background_object(create_tbwall1_2700(1912, 3840), 2);
    add_background_object(create_tbwall1_2700(1912, 3936), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8032, -43), 2);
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
    add_object(create_metaldoorback_2729(24, 1360), 2);
    add_object(create_lockeddoorback_2730(2264, 2448), 2);
    add_object(create_lockeddoorterminal_2731(2344, 2496), 2);
    add_object(create_levelpistonplatformmask_2810(2880, 2240), 2);
    add_object(create_hazardlavafallwarning_2834(3056, 3968), 2);
    add_object(create_hazardlavafallwarning_2834(3840, 3968), 2);
    add_object(create_hazardlavafallwarning_2834(3008, 3392), 2);
    add_object(create_hazardlavafallwarning_2834(2800, 3392), 2);
    add_object(create_hazardlavafallwarning_2834(2432, 3392), 2);
    add_object(create_hazardlavafallwarning_2834(2352, 3392), 2);
    add_object(create_levelpistonplatformmask_2810(3072, 2176), 2);
    add_object(create_npcsyntaxeye_2734(2016, 3360), 2);
    add_object(create_npcsyntaxeye_2734(2448, 2392), 2);
    add_object(create_metaldoorback_2729(7960, 4368), 2);
    add_object(create_hazardlavafall3_2854(1983, 3872), 2);
    add_object(create_hazardlavafall3_2854(1663, 3872), 2);
    add_object(create_hazardlavafall3_2854(1343, 3872), 2);
    add_object(create_lockeddoorback_2730(7512, 4368), 2);
    add_object(create_hazardlavafall3_2854(1023, 3872), 2);
    add_object(create_hazardlavafall3_2854(1983, 3936), 2);
    add_object(create_hazardlavafall3_2854(1663, 3936), 2);
    add_object(create_hazardlavafall3_2854(1343, 3936), 2);
    add_object(create_hazardlavafall3_2854(1023, 3936), 2);
    add_object(create_hazardlavafall3_2854(1983, 4000), 2);
    add_object(create_hazardlavafall3_2854(1663, 4000), 2);
    add_object(create_hazardlavafall3_2854(1343, 4000), 2);
    add_object(create_hazardlavafall3_2854(1023, 4000), 2);
    add_object(create_hazardlavafall3_2854(1663, 4064), 2);
    add_object(create_hazardlavafall3_2854(1343, 4064), 2);
    add_object(create_hazardlavafall3_2854(1023, 4064), 2);
    add_object(create_hazardlavafall3_2854(1983, 4128), 2);
    add_object(create_hazardlavafall3_2854(1663, 4128), 2);
    add_object(create_hazardlavafall3_2854(1343, 4128), 2);
    add_object(create_hazardlavafall3_2854(1023, 4128), 2);
    add_object(create_hazardlavafall3_2854(1983, 4192), 2);
    add_object(create_hazardlavafall3_2854(1663, 4192), 2);
    add_object(create_hazardlavafall3_2854(1343, 4192), 2);
    add_object(create_hazardlavafall3_2854(1023, 4192), 2);
    add_object(create_hazardlavafall3_2854(1983, 4256), 2);
    add_object(create_hazardlavafall3_2854(1663, 4256), 2);
    add_object(create_hazardlavafall3_2854(1343, 4256), 2);
    add_object(create_hazardlavafall3_2854(1023, 4256), 2);
    add_object(create_hazardlavafall3_2854(1983, 4064), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwall1_2700(3440, 2176), 3);
    add_background_object(create_tbwall3_2698(3440, 2272), 3);
    add_background_object(create_tbwalledge2_2719(3392, 2176), 3);
    add_background_object(create_backdrop36_2726(6976, 4288), 3);
    add_background_object(create_backdrop36_2726(7456, 4288), 3);
    add_background_object(create_tbwalledge1_2706(6912, 4288), 3);
    add_background_object(create_tbsolidblack_2813(7808, 4160), 3);
    add_background_object(create_tbsolidblack_2813(7936, 4160), 3);
    add_background_object(create_tbwall8_2735(7936, 4256), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3712), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3776), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3840), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3904), 3);
    add_background_object(create_tbsolidblack_2813(4096, 4096), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3712), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3840), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3904), 3);
    add_background_object(create_tbsolidblack_2813(5888, 4096), 3);
    add_background_object(create_tbsolidblack_2813(5888, 4224), 3);
    add_background_object(create_tbsolidblack_2813(5888, 4352), 3);
    add_background_object(create_tbsolidblack_2813(5760, 4160), 3);
    add_background_object(create_tbsolidblack_2813(5248, 4288), 3);
    add_background_object(create_tbsolidblack_2813(5248, 4416), 3);
    add_background_object(create_tbsolidblack_2813(5376, 4224), 3);
    add_background_object(create_tbsolidblack_2813(5376, 4352), 3);
    add_background_object(create_tbsolidblack_2813(4224, 4128), 3);
    add_background_object(create_tbsolidblack_2813(4352, 4192), 3);
    add_background_object(create_tbsolidblack_2813(4480, 4256), 3);
    add_background_object(create_tbsolidblack_2813(1920, 4032), 3);
    add_background_object(create_tbsolidblack_2813(1792, 4032), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3904), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3776), 3);
    add_background_object(create_tbwall8_2735(2456, 1984), 3);
    add_background_object(create_tbwall8_2735(2456, 1920), 3);
    add_background_object(create_tbwall8_2735(2584, 1984), 3);
    add_background_object(create_tbwall8_2735(2520, 1984), 3);
    add_background_object(create_tbwall8_2735(2648, 1984), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3520), 3);
    add_background_object(create_tbsolidblack_2813(2944, 4096), 3);
    add_background_object(create_tbfloor19_2738(2232, 3200), 3);
    add_background_object(create_tbfloor19_2738(2232, 2496), 3);
    add_background_object(create_tbfloor19_2738(2232, 2560), 3);
    add_background_object(create_tbfloor19_2738(2232, 2624), 3);
    add_background_object(create_tbwall8_2735(2240, 2336), 3);
    add_background_object(create_tbsolidblack_2813(1408, 2048), 3);
    add_background_object(create_tblongrailing2_2814(1728, 1728), 3);
    add_background_object(create_tblongrailing3_2815(1992, 1728), 3);
    add_background_object(create_tblongrailing_2832(1736, 1776), 3);
    add_background_object(create_tblongrailing_2832(1800, 1776), 3);
    add_background_object(create_tblongrailing_2832(1928, 1776), 3);
    add_background_object(create_tbwall6_2736(0, 1248), 3);
    add_background_object(create_tbfloor2_2745(1376, 1664), 3);
    add_background_object(create_tbfloor2_2745(1696, 1664), 3);
    add_background_object(create_backdrop36_2726(2112, 2496), 3);
    add_background_object(create_tbwall6_2736(0, 1184), 3);
    add_background_object(create_tbswitchpadright_2816(6912, 2848), 3);
    add_background_object(create_tbswitchpadfloor_2817(6928, 2848), 3);
    add_background_object(create_tbswitchpadfloor_2817(7024, 2976), 3);
    add_background_object(create_tbswitchpadleft_2818(7056, 2976), 3);
    add_background_object(create_tbwallshadow_2723(64, 1216), 3);
    add_background_object(create_tbwallshadow_2723(64, 1312), 3);
    add_background_object(create_tbcornercurve1_2762(-200, 3688), 3);
    add_background_object(create_tbfloor1_2739(-280, 3696), 3);
    add_background_object(create_tbfloor10_2747(-232, 3696), 3);
    add_background_object(create_tbfloor11_2744(-168, 3712), 3);
    add_background_object(create_tbfloor12_2751(-208, 3712), 3);
    add_background_object(create_tbfloor13_2753(-224, 3712), 3);
    add_background_object(create_tbfloor14_2755(-184, 3712), 3);
    add_background_object(create_tbfloor15_2749(-232, 3720), 3);
    add_background_object(create_tbfloor16_2742(-200, 3704), 3);
    add_background_object(create_tbfloor17_2741(-200, 3752), 3);
    add_background_object(create_tbfloor18_2756(-208, 3704), 3);
    add_background_object(create_tbfloor19_2738(-152, 3728), 3);
    add_background_object(create_tbfloor2_2745(-296, 3680), 3);
    add_background_object(create_tbfloor20_2740(-232, 3720), 3);
    add_background_object(create_tbfloor21_2757(-232, 3744), 3);
    add_background_object(create_tbfloor22_2760(-200, 3728), 3);
    add_background_object(create_tbfloor3_2759(-184, 3728), 3);
    add_background_object(create_tbfloor4_2746(-224, 3720), 3);
    add_background_object(create_tbfloor5_2750(-248, 3712), 3);
    add_background_object(create_tbfloor6_2752(-256, 3688), 3);
    add_background_object(create_tbfloor7_2748(-248, 3704), 3);
    add_background_object(create_tbfloor8_2743(-240, 3688), 3);
    add_background_object(create_tbfloor9_2754(-240, 3712), 3);
    add_background_object(create_tbladder_2761(-224, 3720), 3);
    add_background_object(create_tbliftback_2722(-248, 3712), 3);
    add_background_object(create_tblongrailing_2832(-200, 3712), 3);
    add_background_object(create_tblongrailing2_2814(-248, 3712), 3);
    add_background_object(create_tblongrailing3_2815(-232, 3752), 3);
    add_background_object(create_tbsyntaxpanel1_2727(-272, 3712), 3);
    add_background_object(create_tbsyntaxpanel2_2737(1936, 3280), 3);
    add_background_object(create_tbtunnelbottom1_2701(-288, 3712), 3);
    add_background_object(create_tbtunnelbottom2_2713(-248, 3728), 3);
    add_background_object(create_tbtunnelbottom3_2711(-272, 3752), 3);
    add_background_object(create_tbtunnelbottom4_2709(-256, 3800), 3);
    add_background_object(create_tbtunnelbottom5_2715(-224, 3760), 3);
    add_background_object(create_tbtunnelbottom6_2716(-288, 3752), 3);
    add_background_object(create_tbtunnelbottom7_2718(-296, 3760), 3);
    add_background_object(create_tbtunneltop1_2702(-240, 3760), 3);
    add_background_object(create_tbtunneltop2_2712(-208, 3736), 3);
    add_background_object(create_tbtunneltop3_2710(-248, 3760), 3);
    add_background_object(create_tbtunneltop4_2708(-256, 3768), 3);
    add_background_object(create_tbtunneltop5_2714(-256, 3736), 3);
    add_background_object(create_tbtunneltop6_2704(-240, 3752), 3);
    add_background_object(create_tbtunneltop7_2717(-256, 3712), 3);
    add_background_object(create_tbtunnelwall_2703(-240, 3744), 3);
    add_background_object(create_tbwall1_2700(-448, 3720), 3);
    add_background_object(create_tbwall10_2820(-408, 3720), 3);
    add_background_object(create_tbwall11_2822(-424, 3760), 3);
    add_background_object(create_tbwall12_2824(-400, 3728), 3);
    add_background_object(create_tbwall13_2821(-432, 3736), 3);
    add_background_object(create_tbwall14_2804(-408, 3744), 3);
    add_background_object(create_tbwall15_2823(-440, 3784), 3);
    add_background_object(create_tbwall16_2825(-416, 3752), 3);
    add_background_object(create_tbwall17_2830(-400, 3752), 3);
    add_background_object(create_tbwall18_2805(-408, 3744), 3);
    add_background_object(create_tbwall19_2826(-408, 3760), 3);
    add_background_object(create_tbwall2_2705(-424, 3760), 3);
    add_background_object(create_tbwall20_2828(-392, 3776), 3);
    add_background_object(create_tbwall21_2829(-392, 3776), 3);
    add_background_object(create_tbwall22_2827(-416, 3768), 3);
    add_background_object(create_tbwall23_2831(-368, 3752), 3);
    add_background_object(create_tbwall3_2698(-424, 3768), 3);
    add_background_object(create_tbwall4_2699(-416, 3768), 3);
    add_background_object(create_tbwall5_2721(-400, 3768), 3);
    add_background_object(create_tbwall6_2736(-400, 3784), 3);
    add_background_object(create_tbwall7_2763(-432, 3784), 3);
    add_background_object(create_tbwall8_2735(-384, 3792), 3);
    add_background_object(create_tbwall9_2819(-400, 3752), 3);
    add_background_object(create_tbwalledge1_2706(-352, 3680), 3);
    add_background_object(create_tbwalledge2_2719(-352, 3680), 3);
    add_background_object(create_tbwalledge3_2725(-328, 3688), 3);
    add_background_object(create_tbwalledge4_2724(-320, 3680), 3);
    add_background_object(create_tbwalllight_2707(-280, 3752), 3);
    add_background_object(create_tbwalllight2_2855(-280, 3728), 3);
    add_background_object(create_tbwalllight3_2720(-288, 3776), 3);
    add_background_object(create_tbwallshadow_2723(-288, 3808), 3);
    add_background_object(create_watervent_742(-384, 3680), 3);
    add_background_object(create_tbwall8_2735(3072, 3840), 3);
    add_background_object(create_tbwall8_2735(3776, 3840), 3);
    add_background_object(create_tbwall15_2823(3136, 3776), 3);
    add_background_object(create_tbwall15_2823(3200, 3776), 3);
    add_background_object(create_tbwall15_2823(3264, 3776), 3);
    add_background_object(create_tbwall15_2823(3648, 3776), 3);
    add_background_object(create_tbwall15_2823(3712, 3776), 3);
    add_background_object(create_tbwall15_2823(3776, 3776), 3);
    add_background_object(create_tbwall15_2823(3072, 3776), 3);
    add_background_object(create_tbwall13_2821(3072, 4032), 3);
    add_background_object(create_tbwall13_2821(3264, 4032), 3);
    add_background_object(create_tbwall13_2821(3200, 4064), 3);
    add_background_object(create_tbwall13_2821(3136, 4064), 3);
    add_background_object(create_tbwall13_2821(3392, 4032), 3);
    add_background_object(create_tbwall13_2821(3328, 4032), 3);
    add_background_object(create_tbwall13_2821(3520, 4032), 3);
    add_background_object(create_tbwall13_2821(3456, 4032), 3);
    add_background_object(create_tbwall13_2821(3712, 4064), 3);
    add_background_object(create_tbwall13_2821(3584, 4032), 3);
    add_background_object(create_tbwall13_2821(3776, 4032), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3648), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3648), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3648), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3648), 3);
    add_background_object(create_tbwall11_2822(3072, 4160), 3);
    add_background_object(create_tbsolidblack_2813(3072, 4224), 3);
    add_background_object(create_tbsolidblack_2813(3200, 4224), 3);
    add_background_object(create_tbsolidblack_2813(3328, 4224), 3);
    add_background_object(create_tbsolidblack_2813(3456, 4224), 3);
    add_background_object(create_tbsolidblack_2813(3584, 4224), 3);
    add_background_object(create_tbsolidblack_2813(3712, 4224), 3);
    add_background_object(create_tbwall13_2821(3648, 4064), 3);
    add_background_object(create_tbwall15_2823(3584, 3776), 3);
    add_background_object(create_tbwall11_2822(3136, 4160), 3);
    add_background_object(create_tbwall11_2822(3200, 4160), 3);
    add_background_object(create_tbwall11_2822(3264, 4160), 3);
    add_background_object(create_tbwall11_2822(3328, 4160), 3);
    add_background_object(create_tbwall11_2822(3392, 4160), 3);
    add_background_object(create_tbwall11_2822(3456, 4160), 3);
    add_background_object(create_tbwall11_2822(3520, 4160), 3);
    add_background_object(create_tbwall11_2822(3584, 4160), 3);
    add_background_object(create_tbwall11_2822(3648, 4160), 3);
    add_background_object(create_tbwall11_2822(3712, 4160), 3);
    add_background_object(create_tbwall11_2822(3776, 4160), 3);
    add_background_object(create_tbwall6_2736(0, 1120), 3);
    add_background_object(create_tbwall11_2822(-64, 1408), 3);
    add_background_object(create_tbfloor17_2741(64, 1152), 3);
    add_background_object(create_tbwall11_2822(0, 1408), 3);
    add_background_object(create_tbwall20_2828(1408, 1920), 3);
    add_background_object(create_tbwall12_2824(1408, 1984), 3);
    add_background_object(create_tbwall20_2828(1472, 1984), 3);
    add_background_object(create_tbwall12_2824(1472, 2048), 3);
    add_background_object(create_tbsolidblack_2813(-64, 1472), 3);
    add_background_object(create_tbsolidblack_2813(1408, 2176), 3);
    add_background_object(create_tbsolidblack_2813(-64, 1600), 3);
    add_background_object(create_tbwall11_2822(1600, 2112), 3);
    add_background_object(create_tbwall11_2822(1664, 2112), 3);
    add_background_object(create_tbwall20_2828(1536, 2048), 3);
    add_background_object(create_tbwall12_2824(1536, 2112), 3);
    add_background_object(create_tbsolidblack_2813(1536, 2176), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2176), 3);
    add_background_object(create_tbsolidblack_2813(-64, 1728), 3);
    add_background_object(create_tbsolidblack_2813(1408, 2304), 3);
    add_background_object(create_tbsolidblack_2813(1536, 2304), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2304), 3);
    add_background_object(create_tbwall11_2822(1728, 2112), 3);
    add_background_object(create_tbwall11_2822(1792, 2112), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2176), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2304), 3);
    add_background_object(create_tbwall11_2822(1856, 2112), 3);
    add_background_object(create_tbwall11_2822(1920, 2112), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2176), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2304), 3);
    add_background_object(create_tbwall11_2822(1984, 2112), 3);
    add_background_object(create_tbfloor2_2745(2016, 1664), 3);
    add_background_object(create_tbwall11_2822(2048, 2112), 3);
    add_background_object(create_tbwall11_2822(2112, 2112), 3);
    add_background_object(create_tbwall6_2736(2112, 2048), 3);
    add_background_object(create_tbwall6_2736(2048, 2048), 3);
    add_background_object(create_tbfloor20_2740(2104, 1856), 3);
    add_background_object(create_tbfloor17_2741(2104, 1904), 3);
    add_background_object(create_tbfloor19_2738(2104, 1880), 3);
    add_background_object(create_tbfloor2_2745(2136, 1904), 3);
    add_background_object(create_tbfloor1_2739(2136, 1856), 3);
    add_background_object(create_tbfloor15_2749(2392, 1912), 3);
    add_background_object(create_tbfloor12_2751(2392, 1856), 3);
    add_background_object(create_tbfloor13_2753(2520, 1944), 3);
    add_background_object(create_tbfloor10_2747(2520, 1888), 3);
    add_background_object(create_tbfloor16_2742(1632, 1664), 3);
    add_background_object(create_tbfloor16_2742(1952, 1664), 3);
    add_background_object(create_tbfloor16_2742(2264, 1664), 3);
    add_background_object(create_tbfloor16_2742(2328, 1664), 3);
    add_background_object(create_tbfloor15_2749(2392, 1672), 3);
    add_background_object(create_tbfloor13_2753(2520, 1704), 3);
    add_background_object(create_tbwall20_2828(2240, 2112), 3);
    add_background_object(create_tbwall11_2822(2176, 2112), 3);
    add_background_object(create_tbwall19_2826(2240, 2304), 3);
    add_background_object(create_tbwall15_2823(2176, 2304), 3);
    add_background_object(create_tbwall15_2823(2112, 2304), 3);
    add_background_object(create_tbwall16_2825(2048, 2304), 3);
    add_background_object(create_tbwall9_2819(2048, 2368), 3);
    add_background_object(create_tbwall9_2819(2048, 2432), 3);
    add_background_object(create_tbwall9_2819(2048, 2496), 3);
    add_background_object(create_tbwall21_2829(2240, 2496), 3);
    add_background_object(create_tbfloor19_2738(2208, 2496), 3);
    add_background_object(create_tbfloor19_2738(2208, 2560), 3);
    add_background_object(create_tbfloor20_2740(2208, 2496), 3);
    add_background_object(create_tbwall11_2822(2304, 2496), 3);
    add_background_object(create_tbwall11_2822(2368, 2496), 3);
    add_background_object(create_tbwall10_2820(2240, 2560), 3);
    add_background_object(create_tbwall9_2819(2048, 2560), 3);
    add_background_object(create_tbwall9_2819(2048, 2624), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2432), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2304, 2560), 3);
    add_background_object(create_tbwall10_2820(2240, 2624), 3);
    add_background_object(create_tbfloor19_2738(2208, 2624), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2432), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2560), 3);
    add_background_object(create_tbfloor19_2738(2232, 2688), 3);
    add_background_object(create_tbfloor19_2738(2232, 2752), 3);
    add_background_object(create_tbfloor19_2738(2232, 2816), 3);
    add_background_object(create_tbfloor19_2738(2232, 2880), 3);
    add_background_object(create_tbfloor19_2738(2208, 2688), 3);
    add_background_object(create_tbwall10_2820(2240, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2304, 2688), 3);
    add_background_object(create_tbwall10_2820(2240, 2752), 3);
    add_background_object(create_tbfloor19_2738(2208, 2752), 3);
    add_background_object(create_tbfloor19_2738(2208, 2816), 3);
    add_background_object(create_tbwall10_2820(2240, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2304, 2816), 3);
    add_background_object(create_tbwall10_2820(2240, 2880), 3);
    add_background_object(create_tbfloor19_2738(2208, 2880), 3);
    add_background_object(create_tbfloor19_2738(2232, 2944), 3);
    add_background_object(create_tbfloor19_2738(2232, 3008), 3);
    add_background_object(create_tbfloor19_2738(2208, 2944), 3);
    add_background_object(create_tbwall10_2820(2240, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2304, 2944), 3);
    add_background_object(create_tbwall10_2820(2240, 3008), 3);
    add_background_object(create_tbfloor19_2738(2208, 3008), 3);
    add_background_object(create_tbfloor19_2738(2232, 3072), 3);
    add_background_object(create_tbfloor19_2738(2232, 3136), 3);
    add_background_object(create_tbfloor19_2738(2208, 3072), 3);
    add_background_object(create_tbwall10_2820(2240, 3072), 3);
    add_background_object(create_tbwall10_2820(2240, 3136), 3);
    add_background_object(create_tbfloor19_2738(2208, 3136), 3);
    add_background_object(create_tbfloor19_2738(2208, 3200), 3);
    add_background_object(create_tbfloor17_2741(2208, 3200), 3);
    add_background_object(create_tbwall22_2827(2240, 3200), 3);
    add_background_object(create_tbwall9_2819(2048, 2688), 3);
    add_background_object(create_tbwall9_2819(2048, 2752), 3);
    add_background_object(create_tbwall9_2819(2048, 2816), 3);
    add_background_object(create_tbwall9_2819(2048, 2880), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2816), 3);
    add_background_object(create_tbwall9_2819(2048, 2944), 3);
    add_background_object(create_tbwall9_2819(2048, 3008), 3);
    add_background_object(create_tbwall9_2819(2048, 3072), 3);
    add_background_object(create_tbwall9_2819(2048, 3136), 3);
    add_background_object(create_tbsolidblack_2813(1920, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3072), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3072), 3);
    add_background_object(create_tbwall11_2822(2176, 3584), 3);
    add_background_object(create_tbwall11_2822(2112, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2048, 3648), 3);
    add_background_object(create_tbsolidblack_2813(2176, 3648), 3);
    add_background_object(create_tbwall19_2826(2048, 3200), 3);
    add_background_object(create_tbwall15_2823(1920, 3200), 3);
    add_background_object(create_tbwall15_2823(1984, 3200), 3);
    add_background_object(create_tbfloor19_2738(2232, 3456), 3);
    add_background_object(create_tbfloor19_2738(2232, 3520), 3);
    add_background_object(create_tbfloor19_2738(2208, 3456), 3);
    add_background_object(create_tbfloor19_2738(2208, 3520), 3);
    add_background_object(create_tbfloor20_2740(2208, 3456), 3);
    add_background_object(create_tbwall12_2824(2048, 3584), 3);
    add_background_object(create_tbwall9_2819(2048, 3520), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3648), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3520), 3);
    add_background_object(create_tbwall20_2828(2048, 3456), 3);
    add_background_object(create_tbwall11_2822(1920, 3456), 3);
    add_background_object(create_tbwall11_2822(1984, 3456), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3200), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3328), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3456), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3712), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3584), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2432), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2560), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2688), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2816), 3);
    add_background_object(create_tbsolidblack_2813(1664, 2944), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3072), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3200), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3328), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3456), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3712), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3584), 3);
    add_background_object(create_tbwall12_2824(1856, 3456), 3);
    add_background_object(create_tbwall16_2825(1856, 3200), 3);
    add_background_object(create_tbwall9_2819(1856, 3264), 3);
    add_background_object(create_tbwall9_2819(1856, 3328), 3);
    add_background_object(create_tbwall9_2819(1856, 3392), 3);
    add_background_object(create_tbwall17_2830(2240, 3584), 3);
    add_background_object(create_tbwall10_2820(2240, 3520), 3);
    add_background_object(create_tbwall21_2829(2240, 3456), 3);
    add_background_object(create_tbwall12_2824(2304, 3584), 3);
    add_background_object(create_tbwall9_2819(2304, 3520), 3);
    add_background_object(create_tbwall20_2828(2304, 3456), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3648), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3648), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3648), 3);
    add_background_object(create_tbwall15_2823(3008, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3072), 3);
    add_background_object(create_tbwall15_2823(2944, 3200), 3);
    add_background_object(create_tbwall13_2821(3008, 3456), 3);
    add_background_object(create_tbwall13_2821(2944, 3456), 3);
    add_background_object(create_tbwall11_2822(3008, 3584), 3);
    add_background_object(create_tbwall11_2822(2944, 3584), 3);
    add_background_object(create_tbwall15_2823(2432, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3072), 3);
    add_background_object(create_tbwall15_2823(2560, 3200), 3);
    add_background_object(create_tbwall13_2821(2496, 3456), 3);
    add_background_object(create_tbwall13_2821(2432, 3456), 3);
    add_background_object(create_tbwall11_2822(2432, 3584), 3);
    add_background_object(create_tbwall11_2822(2560, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3072), 3);
    add_background_object(create_tbwall15_2823(2304, 3200), 3);
    add_background_object(create_tbwall15_2823(2368, 3200), 3);
    add_background_object(create_tbwall13_2821(2368, 3456), 3);
    add_background_object(create_tbwall11_2822(2368, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2560, 3648), 3);
    add_background_object(create_tbwall13_2821(2624, 3456), 3);
    add_background_object(create_tbwall13_2821(2560, 3456), 3);
    add_background_object(create_tbwall11_2822(2496, 3584), 3);
    add_background_object(create_tbwall11_2822(2624, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2688, 3648), 3);
    add_background_object(create_tbwall13_2821(2752, 3456), 3);
    add_background_object(create_tbwall13_2821(2688, 3456), 3);
    add_background_object(create_tbwall11_2822(2688, 3584), 3);
    add_background_object(create_tbwall11_2822(2816, 3584), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3648), 3);
    add_background_object(create_tbwall13_2821(2880, 3456), 3);
    add_background_object(create_tbwall13_2821(2816, 3456), 3);
    add_background_object(create_tbwall11_2822(2752, 3584), 3);
    add_background_object(create_tbwall11_2822(2880, 3584), 3);
    add_background_object(create_tbwall15_2823(2688, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2688, 3072), 3);
    add_background_object(create_tbwall15_2823(2816, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2560, 3072), 3);
    add_background_object(create_tbwall15_2823(2496, 3200), 3);
    add_background_object(create_tbwall15_2823(2624, 3200), 3);
    add_background_object(create_tbwall15_2823(2752, 3200), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3072), 3);
    add_background_object(create_tbwall15_2823(2880, 3200), 3);
    add_background_object(create_tbwall8_2735(2944, 3264), 3);
    add_background_object(create_tbwall8_2735(2880, 3264), 3);
    add_background_object(create_tbwall8_2735(2816, 3264), 3);
    add_background_object(create_tbwall8_2735(2368, 3264), 3);
    add_background_object(create_tbwall11_2822(2432, 2496), 3);
    add_background_object(create_tbwall11_2822(2496, 2496), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2560), 3);
    add_background_object(create_tbwall11_2822(2560, 2496), 3);
    add_background_object(create_tbwall11_2822(2624, 2496), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2432, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2560, 2944), 3);
    add_background_object(create_tbfloor2_2745(2648, 1728), 3);
    add_background_object(create_tbfloor2_2745(2648, 1968), 3);
    add_background_object(create_tbfloor1_2739(2648, 1920), 3);
    add_background_object(create_tbfloor2_2745(3008, 1728), 3);
    add_background_object(create_tbfloor18_2756(2904, 1968), 3);
    add_background_object(create_tbfloor21_2757(2904, 1920), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2560), 3);
    add_background_object(create_tbwall11_2822(2688, 2496), 3);
    add_background_object(create_tbwall11_2822(2752, 2496), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2432), 3);
    add_background_object(create_tbwall11_2822(2880, 2368), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2944), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2432), 3);
    add_background_object(create_tbwall11_2822(2944, 2368), 3);
    add_background_object(create_tbwall11_2822(3008, 2368), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2560), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2688), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2816), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2944), 3);
    add_background_object(create_tbwall8_2735(2816, 2304), 3);
    add_background_object(create_tbwall6_2736(2816, 2240), 3);
    add_background_object(create_tbwall6_2736(3008, 2176), 3);
    add_background_object(create_tbwall8_2735(3200, 2176), 3);
    add_background_object(create_tbwall6_2736(3200, 2112), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2432), 3);
    add_background_object(create_tbwall11_2822(3072, 2368), 3);
    add_background_object(create_tbwall11_2822(3136, 2368), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2688), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2944), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2432), 3);
    add_background_object(create_tbwall11_2822(3200, 2368), 3);
    add_background_object(create_tbwall11_2822(3264, 2368), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2688), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2944), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2432), 3);
    add_background_object(create_tbwall11_2822(3328, 2368), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2688), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2944), 3);
    add_background_object(create_tbwall17_2830(3520, 2368), 3);
    add_background_object(create_tbwall10_2820(3520, 2304), 3);
    add_background_object(create_tbwall10_2820(3392, 2112), 3);
    add_background_object(create_tbwall10_2820(3392, 2048), 3);
    add_background_object(create_tbwall21_2829(3392, 1984), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2048), 3);
    add_background_object(create_tbwall11_2822(3456, 1984), 3);
    add_background_object(create_tbwall11_2822(3520, 1984), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2432), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2560), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2688), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2816), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2944), 3);
    add_background_object(create_tbfloor2_2745(3360, 1728), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2048), 3);
    add_background_object(create_tbwall11_2822(3584, 1984), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2176), 3);
    add_background_object(create_tbfloor18_2756(4576, 1728), 3);
    add_background_object(create_tbwall20_2828(3648, 1984), 3);
    add_background_object(create_tbwall9_2819(3648, 2048), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2304), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2432), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2560), 3);
    add_background_object(create_tbwall12_2824(3008, 4160), 3);
    add_background_object(create_tbwall9_2819(3008, 4096), 3);
    add_background_object(create_tbwall20_2828(3008, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2944, 4224), 3);
    add_background_object(create_tbwall11_2822(2944, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2816, 4096), 3);
    add_background_object(create_tbsolidblack_2813(2816, 4224), 3);
    add_background_object(create_tbwall11_2822(1984, 4032), 3);
    add_background_object(create_tbwall11_2822(1920, 4032), 3);
    add_background_object(create_tbwall15_2823(1984, 3776), 3);
    add_background_object(create_tbwall15_2823(2944, 3776), 3);
    add_background_object(create_tbwall15_2823(3008, 3776), 3);
    add_background_object(create_tbwall15_2823(1920, 3776), 3);
    add_background_object(create_tbwall15_2823(1984, 3776), 3);
    add_background_object(create_tbwall15_2823(2944, 3776), 3);
    add_background_object(create_tbwall15_2823(3008, 3776), 3);
    add_background_object(create_tbsolidblack_2813(3840, 4096), 3);
    add_background_object(create_tbsolidblack_2813(3840, 4224), 3);
    add_background_object(create_tbwall11_2822(3904, 4032), 3);
    add_background_object(create_tbwall15_2823(3904, 3776), 3);
    add_background_object(create_tbwall15_2823(3840, 3776), 3);
    add_background_object(create_tbwall21_2829(3840, 4032), 3);
    add_background_object(create_tbwall10_2820(3840, 4096), 3);
    add_background_object(create_tbwall17_2830(3840, 4160), 3);
    add_background_object(create_tbwall19_2826(3328, 3776), 3);
    add_background_object(create_tbwall9_2819(3328, 3712), 3);
    add_background_object(create_tbwall9_2819(3328, 3648), 3);
    add_background_object(create_tbwall22_2827(3520, 3776), 3);
    add_background_object(create_tbwall10_2820(3520, 3712), 3);
    add_background_object(create_tbwall10_2820(3520, 3648), 3);
    add_background_object(create_tbwall9_2819(3328, 3584), 3);
    add_background_object(create_tbwall10_2820(3520, 3584), 3);
    add_background_object(create_tbwall9_2819(3328, 3520), 3);
    add_background_object(create_tbwall10_2820(3520, 3520), 3);
    add_background_object(create_tbwall10_2820(3520, 3456), 3);
    add_background_object(create_tbwall10_2820(3520, 3392), 3);
    add_background_object(create_tbwall10_2820(3520, 3328), 3);
    add_background_object(create_tbwall10_2820(3520, 3264), 3);
    add_background_object(create_tbwall15_2823(3136, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3072), 3);
    add_background_object(create_tbwall15_2823(3072, 3200), 3);
    add_background_object(create_tbwall15_2823(3264, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3072), 3);
    add_background_object(create_tbwall15_2823(3200, 3200), 3);
    add_background_object(create_tbwall15_2823(3392, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3328, 3072), 3);
    add_background_object(create_tbwall15_2823(3328, 3200), 3);
    add_background_object(create_tbsolidblack_2813(3456, 3072), 3);
    add_background_object(create_tbwall15_2823(3456, 3200), 3);
    add_background_object(create_tbwall23_2831(3520, 3200), 3);
    add_background_object(create_tbwall20_2828(3328, 3456), 3);
    add_background_object(create_tbwall21_2829(3072, 3456), 3);
    add_background_object(create_tbwall10_2820(3072, 3520), 3);
    add_background_object(create_tbwall17_2830(3072, 3584), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3520), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3648), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3520), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3520), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3520), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3392), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3264), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3264), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3264), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3136), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3008), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3008), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3008), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2880), 3);
    add_background_object(create_tbsolidblack_2813(3712, 2880), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2880), 3);
    add_background_object(create_tbwall13_2821(3200, 3488), 3);
    add_background_object(create_tbwall20_2828(3136, 3456), 3);
    add_background_object(create_tbwall21_2829(3264, 3456), 3);
    add_background_object(create_tbwall11_2822(3200, 3520), 3);
    add_background_object(create_tbwall17_2830(3264, 3520), 3);
    add_background_object(create_tbwall12_2824(3136, 3520), 3);
    add_background_object(create_tbsyntaxpanel2_2737(2368, 2312), 3);
    add_background_object(create_tbsolidblack_2813(2048, 2176), 3);
    add_background_object(create_tbsolidblack_2813(2176, 2176), 3);
    add_background_object(create_tbwall9_2819(2240, 2176), 3);
    add_background_object(create_tbwall9_2819(2240, 2240), 3);
    add_background_object(create_tbwall21_2829(2816, 2368), 3);
    add_background_object(create_tbwall10_2820(2816, 2432), 3);
    add_background_object(create_tbwall17_2830(2816, 2496), 3);
    add_background_object(create_tbwall6_2736(2456, 2240), 3);
    add_background_object(create_tbwall6_2736(2560, 2240), 3);
    add_background_object(create_tbwall6_2736(2624, 2240), 3);
    add_background_object(create_tbwall6_2736(2456, 2176), 3);
    add_background_object(create_tbwall6_2736(2456, 2112), 3);
    add_background_object(create_tbwall6_2736(2584, 2048), 3);
    add_background_object(create_tbwall6_2736(2456, 2048), 3);
    add_background_object(create_tbwall6_2736(2648, 2048), 3);
    add_background_object(create_tbwall6_2736(2688, 2240), 3);
    add_background_object(create_tbwall6_2736(2752, 2240), 3);
    add_background_object(create_tbwall6_2736(2520, 2048), 3);
    add_background_object(create_tbladder_2761(2520, 2240), 3);
    add_background_object(create_tbladder_2761(2520, 2272), 3);
    add_background_object(create_tbladder_2761(2520, 2304), 3);
    add_background_object(create_tbladder_2761(2520, 2336), 3);
    add_background_object(create_tbladder_2761(2520, 2368), 3);
    add_background_object(create_tbladder_2761(2520, 2400), 3);
    add_background_object(create_tbwall9_2819(3648, 2112), 3);
    add_background_object(create_tbwall9_2819(3648, 2176), 3);
    add_background_object(create_tbwall9_2819(3648, 2240), 3);
    add_background_object(create_tbwall9_2819(3648, 2304), 3);
    add_background_object(create_tbwall9_2819(3648, 2368), 3);
    add_background_object(create_tbwall9_2819(3648, 2432), 3);
    add_background_object(create_tbwall9_2819(3648, 2496), 3);
    add_background_object(create_tbwall9_2819(3648, 2560), 3);
    add_background_object(create_tbwall9_2819(3648, 2624), 3);
    add_background_object(create_tbfloor20_2740(3712, 2048), 3);
    add_background_object(create_tbfloor12_2751(3744, 2048), 3);
    add_background_object(create_tbfloor10_2747(3872, 2080), 3);
    add_background_object(create_tbfloor3_2759(4000, 2112), 3);
    add_background_object(create_tbfloor21_2757(4576, 2112), 3);
    add_background_object(create_tbwall6_2736(4608, 2112), 3);
    add_background_object(create_tbwall6_2736(4608, 2048), 3);
    add_background_object(create_tbwall6_2736(4608, 1984), 3);
    add_background_object(create_tbwall6_2736(4608, 1920), 3);
    add_background_object(create_tbwall6_2736(4608, 1856), 3);
    add_background_object(create_tbwall6_2736(4608, 1792), 3);
    add_background_object(create_tbcornercurve1_2762(4544, 2048), 3);
    add_background_object(create_tbcornercurve4_2856(4544, 1792), 3);
    add_background_object(create_tbcornercurve3_2857(3832, 1792), 3);
    add_background_object(create_tbfloor3_2759(4512, 2112), 3);
    add_background_object(create_tbwall6_2736(4608, 1728), 3);
    add_background_object(create_tbfloor16_2742(4512, 1728), 3);
    add_background_object(create_tbfloor7_2748(4384, 1736), 3);
    add_background_object(create_tbfloor6_2752(4192, 1800), 3);
    add_background_object(create_tbfloor13_2753(4064, 1800), 3);
    add_background_object(create_tbfloor15_2749(3872, 1736), 3);
    add_background_object(create_tbfloor17_2741(3840, 1728), 3);
    add_background_object(create_tbfloor18_2756(3680, 1728), 3);
    add_background_object(create_tbwall6_2736(3776, 1800), 3);
    add_background_object(create_tbwall6_2736(3776, 1736), 3);
    add_background_object(create_tbfloor3_2759(4320, 2112), 3);
    add_background_object(create_tbwall6_2736(3712, 1800), 3);
    add_background_object(create_tbwall6_2736(3712, 1736), 3);
    add_background_object(create_tbfloor16_2742(3304, 1728), 3);
    add_background_object(create_tbfloor16_2742(3616, 1728), 3);
    add_background_object(create_tbfloor16_2742(2952, 1728), 3);
    add_background_object(create_tbfloor16_2742(2896, 1728), 3);
    add_background_object(create_tbfloor16_2742(3256, 1728), 3);
    add_background_object(create_tbfloor1_2739(4064, 2112), 3);
    add_background_object(create_tbfloor3_2759(4448, 2112), 3);
    add_background_object(create_tbfloor3_2759(4384, 2112), 3);
    add_background_object(create_tbfloor16_2742(1312, 1664), 3);
    add_background_object(create_tbfloor13_2753(1184, 1640), 3);
    add_background_object(create_tbfloor14_2755(1120, 1608), 3);
    add_background_object(create_tbfloor14_2755(1056, 1576), 3);
    add_background_object(create_tbfloor14_2755(992, 1544), 3);
    add_background_object(create_tbfloor14_2755(928, 1512), 3);
    add_background_object(create_tbfloor14_2755(352, 1224), 3);
    add_background_object(create_tbfloor14_2755(288, 1192), 3);
    add_background_object(create_tbfloor15_2749(160, 1160), 3);
    add_background_object(create_tbfloor16_2742(96, 1152), 3);
    add_background_object(create_tbwall20_2828(64, 1408), 3);
    add_background_object(create_tbwall9_2819(64, 1472), 3);
    add_background_object(create_tbwall9_2819(64, 1536), 3);
    add_background_object(create_tbwall9_2819(64, 1600), 3);
    add_background_object(create_tbwall9_2819(64, 1664), 3);
    add_background_object(create_tbwall9_2819(64, 1728), 3);
    add_background_object(create_tbwall9_2819(64, 1792), 3);
    add_background_object(create_tbwall19_2826(64, 1856), 3);
    add_background_object(create_tbwall15_2823(0, 1856), 3);
    add_background_object(create_tbwall15_2823(-64, 1856), 3);
    add_background_object(create_tbfloor20_2740(128, 1408), 3);
    add_background_object(create_tbfloor12_2751(160, 1408), 3);
    add_background_object(create_tbfloor11_2744(288, 1440), 3);
    add_background_object(create_tbfloor11_2744(352, 1472), 3);
    add_background_object(create_tbfloor11_2744(928, 1760), 3);
    add_background_object(create_tbfloor11_2744(992, 1792), 3);
    add_background_object(create_tbfloor11_2744(1056, 1824), 3);
    add_background_object(create_tbfloor11_2744(1120, 1856), 3);
    add_background_object(create_tbfloor10_2747(1184, 1888), 3);
    add_background_object(create_tbfloor21_2757(1312, 1920), 3);
    add_background_object(create_tbwall21_2829(1344, 1920), 3);
    add_background_object(create_tbwall10_2820(1344, 1984), 3);
    add_background_object(create_tbwall10_2820(1344, 2048), 3);
    add_background_object(create_tbwall10_2820(1344, 2112), 3);
    add_background_object(create_tbwall10_2820(1344, 2176), 3);
    add_background_object(create_tbwall10_2820(1344, 2240), 3);
    add_background_object(create_tbwall10_2820(1344, 2304), 3);
    add_background_object(create_tbwall10_2820(1344, 2368), 3);
    add_background_object(create_tbtunneltop3_2710(800, 1504), 3);
    add_background_object(create_tbtunnelbottom3_2711(800, 1664), 3);
    add_background_object(create_tbtunnelwall_2703(848, 1600), 3);
    add_background_object(create_tbtunneltop3_2710(672, 1440), 3);
    add_background_object(create_tbtunnelbottom3_2711(672, 1600), 3);
    add_background_object(create_tbtunnelwall_2703(720, 1536), 3);
    add_background_object(create_tbfloor14_2755(864, 1480), 3);
    add_background_object(create_tbfloor14_2755(800, 1448), 3);
    add_background_object(create_tbfloor14_2755(736, 1416), 3);
    add_background_object(create_tbfloor14_2755(672, 1384), 3);
    add_background_object(create_tbfloor11_2744(672, 1632), 3);
    add_background_object(create_tbfloor11_2744(736, 1664), 3);
    add_background_object(create_tbfloor11_2744(800, 1696), 3);
    add_background_object(create_tbfloor11_2744(864, 1728), 3);
    add_background_object(create_tbtunneltop3_2710(544, 1376), 3);
    add_background_object(create_tbtunnelbottom3_2711(544, 1536), 3);
    add_background_object(create_tbtunnelwall_2703(592, 1472), 3);
    add_background_object(create_tbtunneltop3_2710(416, 1312), 3);
    add_background_object(create_tbtunnelbottom3_2711(416, 1472), 3);
    add_background_object(create_tbtunnelwall_2703(464, 1408), 3);
    add_background_object(create_tbfloor14_2755(608, 1352), 3);
    add_background_object(create_tbfloor14_2755(544, 1320), 3);
    add_background_object(create_tbfloor14_2755(480, 1288), 3);
    add_background_object(create_tbfloor14_2755(416, 1256), 3);
    add_background_object(create_tbfloor11_2744(416, 1504), 3);
    add_background_object(create_tbfloor11_2744(480, 1536), 3);
    add_background_object(create_tbfloor11_2744(544, 1568), 3);
    add_background_object(create_tbfloor11_2744(608, 1600), 3);
    add_background_object(create_tbfloor9_2754(4320, 1768), 3);
    add_background_object(create_tbfloor14_2755(4000, 1768), 3);
    add_background_object(create_tbsolidblack_2813(2688, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2688, 4160), 3);
    add_background_object(create_tbsolidblack_2813(2560, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2560, 4160), 3);
    add_background_object(create_tbwall12_2824(1856, 4032), 3);
    add_background_object(create_tbwall16_2825(1856, 3776), 3);
    add_background_object(create_tbwall9_2819(1856, 3840), 3);
    add_background_object(create_tbwall9_2819(1856, 3904), 3);
    add_background_object(create_tbwall9_2819(1856, 3968), 3);
    add_background_object(create_tbsolidblack_2813(2176, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2176, 4160), 3);
    add_background_object(create_tbsolidblack_2813(2048, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2048, 4160), 3);
    add_background_object(create_tbsolidblack_2813(1920, 4160), 3);
    add_background_object(create_tbsolidblack_2813(1792, 4160), 3);
    add_background_object(create_tbsolidblack_2813(1664, 4032), 3);
    add_background_object(create_tbsolidblack_2813(1664, 4160), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3904), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3776), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3968), 3);
    add_background_object(create_tbsolidblack_2813(1536, 4096), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3840), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3968), 3);
    add_background_object(create_tbsolidblack_2813(1408, 4096), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3840), 3);
    add_background_object(create_tbedgeoverlay_2765(288, 1248), 3);
    add_background_object(create_tbedgeoverlay_2765(224, 1216), 3);
    add_background_object(create_tbedgeoverlay_2765(352, 1280), 3);
    add_background_object(create_tbedgeoverlay_2765(416, 1312), 3);
    add_background_object(create_tbedgeoverlay_2765(480, 1344), 3);
    add_background_object(create_tbedgeoverlay_2765(544, 1376), 3);
    add_background_object(create_tbedgeoverlay_2765(608, 1408), 3);
    add_background_object(create_tbedgeoverlay_2765(672, 1440), 3);
    add_background_object(create_tbedgeoverlay_2765(736, 1472), 3);
    add_background_object(create_tbedgeoverlay_2765(800, 1504), 3);
    add_background_object(create_tbedgeoverlay_2765(864, 1536), 3);
    add_background_object(create_tbedgeoverlay_2765(928, 1568), 3);
    add_background_object(create_tbedgeoverlay_2765(992, 1600), 3);
    add_background_object(create_tbedgeoverlay_2765(1056, 1632), 3);
    add_background_object(create_tbedgeoverlay_2765(1120, 1664), 3);
    add_background_object(create_tbedgeoverlay_2765(1184, 1688), 3);
    add_background_object(create_tbedgeoverlay_2765(2512, 1752), 3);
    add_background_object(create_tbedgeoverlay_2765(2448, 1720), 3);
    add_background_object(create_tbwall11_2822(3968, 4032), 3);
    add_background_object(create_tbwall11_2822(4032, 4032), 3);
    add_background_object(create_tbwall11_2822(4096, 4032), 3);
    add_background_object(create_tbwall25_2858(4160, 4032), 3);
    add_background_object(create_tbwall26_2859(4160, 3776), 3);
    add_background_object(create_tbsolidblack_2813(3968, 4096), 3);
    add_background_object(create_tbsolidblack_2813(3968, 4224), 3);
    add_background_object(create_tbwall15_2823(2624, 3776), 3);
    add_background_object(create_tbwall15_2823(2688, 3776), 3);
    add_background_object(create_tbwall15_2823(2816, 3776), 3);
    add_background_object(create_tbwall15_2823(2880, 3776), 3);
    add_background_object(create_tbwall15_2823(2752, 3776), 3);
    add_background_object(create_tbwall11_2822(2880, 4032), 3);
    add_background_object(create_tbwall11_2822(2816, 4032), 3);
    add_background_object(create_tbwall11_2822(2752, 4032), 3);
    add_background_object(create_tbwall11_2822(2688, 4032), 3);
    add_background_object(create_tbwall11_2822(2624, 4032), 3);
    add_background_object(create_tbwall15_2823(2112, 3776), 3);
    add_background_object(create_tbwall15_2823(2176, 3776), 3);
    add_background_object(create_tbwall15_2823(2560, 3776), 3);
    add_background_object(create_tbwall15_2823(2240, 3776), 3);
    add_background_object(create_tbwall11_2822(2560, 4032), 3);
    add_background_object(create_tbwall11_2822(2240, 4032), 3);
    add_background_object(create_tbwall11_2822(2176, 4032), 3);
    add_background_object(create_tbwall11_2822(2112, 4032), 3);
    add_background_object(create_tbwall15_2823(2048, 3776), 3);
    add_background_object(create_tbwall11_2822(2048, 4032), 3);
    add_background_object(create_tbwall15_2823(4032, 3776), 3);
    add_background_object(create_tbwall15_2823(3968, 3776), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3648), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3520), 3);
    add_background_object(create_tbwall15_2823(4096, 3776), 3);
    add_background_object(create_tbwall25_2858(4224, 4064), 3);
    add_background_object(create_tbwall26_2859(4224, 3808), 3);
    add_background_object(create_tbwall25_2858(4288, 4096), 3);
    add_background_object(create_tbwall26_2859(4288, 3840), 3);
    add_background_object(create_tbwall25_2858(4352, 4128), 3);
    add_background_object(create_tbwall26_2859(4352, 3872), 3);
    add_background_object(create_tbwall25_2858(4416, 4160), 3);
    add_background_object(create_tbwall26_2859(4416, 3904), 3);
    add_background_object(create_tbwall25_2858(4480, 4192), 3);
    add_background_object(create_tbwall26_2859(4480, 3936), 3);
    add_background_object(create_tbwall25_2858(4544, 4224), 3);
    add_background_object(create_tbwall26_2859(4544, 3968), 3);
    add_background_object(create_tbwall25_2858(4608, 4256), 3);
    add_background_object(create_tbwall27_2860(5184, 4256), 3);
    add_background_object(create_tbwall26_2859(4608, 4000), 3);
    add_background_object(create_tbwall28_2861(5184, 4000), 3);
    add_background_object(create_tbwall11_2822(4672, 4288), 3);
    add_background_object(create_tbwall15_2823(4672, 4032), 3);
    add_background_object(create_tbwall11_2822(4736, 4288), 3);
    add_background_object(create_tbwall11_2822(4800, 4288), 3);
    add_background_object(create_tbwall11_2822(4864, 4288), 3);
    add_background_object(create_tbwall15_2823(4800, 4032), 3);
    add_background_object(create_tbwall15_2823(4736, 4032), 3);
    add_background_object(create_tbwall15_2823(4864, 4032), 3);
    add_background_object(create_tbwall11_2822(4928, 4288), 3);
    add_background_object(create_tbwall15_2823(4928, 4032), 3);
    add_background_object(create_tbwall11_2822(4992, 4288), 3);
    add_background_object(create_tbwall11_2822(5056, 4288), 3);
    add_background_object(create_tbwall11_2822(5120, 4288), 3);
    add_background_object(create_tbwall15_2823(5056, 4032), 3);
    add_background_object(create_tbwall15_2823(4992, 4032), 3);
    add_background_object(create_tbwall15_2823(5120, 4032), 3);
    add_background_object(create_tbwall27_2860(5248, 4224), 3);
    add_background_object(create_tbwall28_2861(5248, 3968), 3);
    add_background_object(create_tbwall27_2860(5312, 4192), 3);
    add_background_object(create_tbwall28_2861(5312, 3936), 3);
    add_background_object(create_tbwall27_2860(5376, 4160), 3);
    add_background_object(create_tbwall28_2861(5376, 3904), 3);
    add_background_object(create_tbwall27_2860(5696, 4128), 3);
    add_background_object(create_tbwall28_2861(5696, 3872), 3);
    add_background_object(create_tbwall11_2822(5440, 4160), 3);
    add_background_object(create_tbwall15_2823(5440, 3904), 3);
    add_background_object(create_tbwall11_2822(5504, 4160), 3);
    add_background_object(create_tbwall11_2822(5568, 4160), 3);
    add_background_object(create_tbwall11_2822(5632, 4160), 3);
    add_background_object(create_tbwall15_2823(5568, 3904), 3);
    add_background_object(create_tbwall15_2823(5504, 3904), 3);
    add_background_object(create_tbwall15_2823(5632, 3904), 3);
    add_background_object(create_tbwall27_2860(5760, 4096), 3);
    add_background_object(create_tbwall28_2861(5760, 3840), 3);
    add_background_object(create_tbwall27_2860(5824, 4064), 3);
    add_background_object(create_tbwall28_2861(5824, 3808), 3);
    add_background_object(create_tbwall27_2860(5888, 4032), 3);
    add_background_object(create_tbwall28_2861(5888, 3776), 3);
    add_background_object(create_tbwall11_2822(5952, 4032), 3);
    add_background_object(create_tbwall15_2823(5952, 3776), 3);
    add_background_object(create_tbwall11_2822(6016, 4032), 3);
    add_background_object(create_tbwall11_2822(6080, 4032), 3);
    add_background_object(create_tbwall15_2823(6080, 3776), 3);
    add_background_object(create_tbwall15_2823(6016, 3776), 3);
    add_background_object(create_tbwall15_2823(6144, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4096, 4224), 3);
    add_background_object(create_tbsolidblack_2813(4224, 4256), 3);
    add_background_object(create_tbsolidblack_2813(4096, 4352), 3);
    add_background_object(create_tbsolidblack_2813(4224, 4384), 3);
    add_background_object(create_tbsolidblack_2813(4352, 4320), 3);
    add_background_object(create_tbsolidblack_2813(4480, 4384), 3);
    add_background_object(create_tbsolidblack_2813(4608, 4352), 3);
    add_background_object(create_tbsolidblack_2813(4736, 4352), 3);
    add_background_object(create_tbsolidblack_2813(4864, 4352), 3);
    add_background_object(create_tbsolidblack_2813(4992, 4352), 3);
    add_background_object(create_tbsolidblack_2813(5120, 4352), 3);
    add_background_object(create_tbsolidblack_2813(5504, 4224), 3);
    add_background_object(create_tbsolidblack_2813(5504, 4352), 3);
    add_background_object(create_tbsolidblack_2813(5632, 4224), 3);
    add_background_object(create_tbsolidblack_2813(5632, 4352), 3);
    add_background_object(create_tbsolidblack_2813(5760, 4288), 3);
    add_background_object(create_tbsolidblack_2813(5760, 4416), 3);
    add_background_object(create_tbsolidblack_2813(6016, 4096), 3);
    add_background_object(create_tbsolidblack_2813(6016, 4224), 3);
    add_background_object(create_tbsolidblack_2813(6016, 4352), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3392), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3392), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3584), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3456), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3520), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3712), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3584), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3904), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3904), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3648), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3904), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3776), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3776), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3712), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3584), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3776), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3776), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3584), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3456), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3648), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3520), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3392), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3392), 3);
    add_background_object(create_tbwall15_2823(6208, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3392), 3);
    add_background_object(create_tbwall15_2823(6336, 3776), 3);
    add_background_object(create_tbwall15_2823(6272, 3776), 3);
    add_background_object(create_tbwall15_2823(6400, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3392), 3);
    add_background_object(create_tbwall15_2823(6464, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3392), 3);
    add_background_object(create_tbwall11_2822(6208, 4288), 3);
    add_background_object(create_tbsolidblack_2813(6144, 4352), 3);
    add_background_object(create_tbwall12_2824(6144, 4288), 3);
    add_background_object(create_tbwall20_2828(6144, 4032), 3);
    add_background_object(create_tbwall9_2819(6144, 4096), 3);
    add_background_object(create_tbwall9_2819(6144, 4160), 3);
    add_background_object(create_tbwall9_2819(6144, 4224), 3);
    add_background_object(create_tbsolidblack_2813(6272, 4352), 3);
    add_background_object(create_tbwall11_2822(6272, 4288), 3);
    add_background_object(create_tbwall11_2822(6336, 4288), 3);
    add_background_object(create_tbsolidblack_2813(6400, 4352), 3);
    add_background_object(create_tbwall11_2822(6400, 4288), 3);
    add_background_object(create_tbwall11_2822(6464, 4288), 3);
    add_background_object(create_tbsolidblack_2813(6528, 4352), 3);
    add_background_object(create_tbwall11_2822(6528, 4288), 3);
    add_background_object(create_tbwall11_2822(6592, 4288), 3);
    add_background_object(create_tbsolidblack_2813(6656, 4352), 3);
    add_background_object(create_tbwall11_2822(6656, 4288), 3);
    add_background_object(create_tbwall11_2822(6720, 4288), 3);
    add_background_object(create_tbwall11_2822(6848, 4416), 3);
    add_background_object(create_tbwall11_2822(7040, 4416), 3);
    add_background_object(create_tbwall11_2822(7104, 4416), 3);
    add_background_object(create_tbwall12_2824(6784, 4416), 3);
    add_background_object(create_tbwall20_2828(6784, 4288), 3);
    add_background_object(create_tbwall11_2822(7168, 4416), 3);
    add_background_object(create_tbwall11_2822(7232, 4416), 3);
    add_background_object(create_tbwall11_2822(7424, 4416), 3);
    add_background_object(create_tbwall11_2822(7488, 4416), 3);
    add_background_object(create_tbwall11_2822(7552, 4416), 3);
    add_background_object(create_tbwall11_2822(7616, 4416), 3);
    add_background_object(create_tbwall11_2822(7680, 4416), 3);
    add_background_object(create_tbwall11_2822(7744, 4416), 3);
    add_background_object(create_tbwall11_2822(7808, 4416), 3);
    add_background_object(create_tbwall11_2822(7872, 4416), 3);
    add_background_object(create_tbwall11_2822(7936, 4416), 3);
    add_background_object(create_tbwall11_2822(8000, 4416), 3);
    add_background_object(create_tbwall15_2823(6592, 3776), 3);
    add_background_object(create_tbwall15_2823(6528, 3776), 3);
    add_background_object(create_tbwall15_2823(6656, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3392), 3);
    add_background_object(create_tbwall15_2823(6720, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3392), 3);
    add_background_object(create_tbwall15_2823(6848, 3776), 3);
    add_background_object(create_tbwall15_2823(6784, 3776), 3);
    add_background_object(create_tbwall15_2823(6912, 3776), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3392), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3648), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3520), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3392), 3);
    add_background_object(create_tbwall15_2823(7040, 4032), 3);
    add_background_object(create_tbwall15_2823(7104, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3648), 3);
    add_background_object(create_tbwall22_2827(6976, 4032), 3);
    add_background_object(create_tbwall23_2831(6976, 3776), 3);
    add_background_object(create_tbwall10_2820(6976, 3840), 3);
    add_background_object(create_tbwall10_2820(6976, 3904), 3);
    add_background_object(create_tbwall10_2820(6976, 3968), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3520), 3);
    add_background_object(create_tbwall15_2823(7168, 4032), 3);
    add_background_object(create_tbwall15_2823(7232, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3648), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3520), 3);
    add_background_object(create_tbwall15_2823(7296, 4032), 3);
    add_background_object(create_tbwall15_2823(7360, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3776), 3);
    add_background_object(create_tbwall15_2823(7424, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7552, 4160), 3);
    add_background_object(create_tbsolidblack_2813(7552, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7680, 4160), 3);
    add_background_object(create_tbsolidblack_2813(7680, 4032), 3);
    add_background_object(create_tbwall15_2823(7808, 4224), 3);
    add_background_object(create_tbwall15_2823(7872, 4224), 3);
    add_background_object(create_tbwall15_2823(7936, 4224), 3);
    add_background_object(create_tbwall15_2823(8000, 4224), 3);
    add_background_object(create_tbwall23_2831(7488, 4032), 3);
    add_background_object(create_tbwall10_2820(7488, 4096), 3);
    add_background_object(create_tbwall10_2820(7488, 4160), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3776), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3904), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3776), 3);
    add_background_object(create_tbwall24_2862(6912, 3840), 3);
    add_background_object(create_tbwall24_2862(6912, 3904), 3);
    add_background_object(create_tbwall24_2862(6912, 3968), 3);
    add_background_object(create_tbwall24_2862(6912, 4032), 3);
    add_background_object(create_tbwall24_2862(7424, 4096), 3);
    add_background_object(create_tbwall24_2862(7424, 4160), 3);
    add_background_object(create_tbwall24_2862(7424, 4224), 3);
    add_background_object(create_tbwall24_2862(6208, 4032), 3);
    add_background_object(create_tbwall24_2862(6208, 4096), 3);
    add_background_object(create_tbwall24_2862(6208, 4160), 3);
    add_background_object(create_tbwall24_2862(6208, 4224), 3);
    add_background_object(create_tbsolidblack_2813(7808, 4032), 3);
    add_background_object(create_tbsolidblack_2813(7936, 4032), 3);
    add_background_object(create_tbwall24_2862(1920, 3840), 3);
    add_background_object(create_tbwall24_2862(1920, 3904), 3);
    add_background_object(create_tbwall24_2862(1920, 3968), 3);
    add_background_object(create_tbwall15_2823(7744, 4224), 3);
    add_background_object(create_tbwall15_2823(7680, 4224), 3);
    add_background_object(create_tbwall15_2823(7616, 4224), 3);
    add_background_object(create_tbwall15_2823(7552, 4224), 3);
    add_background_object(create_tbwall8_2735(7488, 4256), 3);
    add_background_object(create_tbwall11_2822(6912, 4416), 3);
    add_background_object(create_tbwall11_2822(6976, 4416), 3);
    add_background_object(create_tbwall6_2736(6848, 4352), 3);
    add_background_object(create_tbwall9_2819(6784, 4352), 3);
    add_background_object(create_tbwall6_2736(6848, 4288), 3);
    add_background_object(create_tbwall6_2736(6912, 4288), 3);
    add_background_object(create_tbwall11_2822(7296, 4416), 3);
    add_background_object(create_tbwall11_2822(7360, 4416), 3);
    add_background_object(create_backdrop36_2726(7072, 4288), 3);
    add_background_object(create_backdrop36_2726(7168, 4288), 3);
    add_background_object(create_backdrop36_2726(7264, 4288), 3);
    add_background_object(create_backdrop36_2726(7360, 4288), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3648), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3648), 3);
    add_background_object(create_tbsolidblack_2813(2432, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2432, 4160), 3);
    add_background_object(create_tbsolidblack_2813(2304, 4032), 3);
    add_background_object(create_tbsolidblack_2813(2304, 4160), 3);
    add_background_object(create_tbwall15_2823(2368, 3776), 3);
    add_background_object(create_tbwall15_2823(2432, 3776), 3);
    add_background_object(create_tbwall15_2823(2496, 3776), 3);
    add_background_object(create_tbwall11_2822(2496, 4032), 3);
    add_background_object(create_tbwall11_2822(2432, 4032), 3);
    add_background_object(create_tbwall11_2822(2368, 4032), 3);
    add_background_object(create_tbwall15_2823(2304, 3776), 3);
    add_background_object(create_tbwall11_2822(2304, 4032), 3);
    add_background_object(create_tbwall6_2736(3008, 2240), 3);
    add_background_object(create_tbwall6_2736(3200, 2240), 3);
    add_background_object(create_tbwall11_2822(3392, 2368), 3);
    add_background_object(create_tbwall11_2822(3456, 2368), 3);
    add_background_object(create_tbwall22_2827(3392, 2176), 3);
    add_background_object(create_tbwall15_2823(3456, 2176), 3);
    add_background_object(create_tbwall23_2831(3520, 2176), 3);
    add_background_object(create_tbwall10_2820(3520, 2240), 3);
    add_background_object(create_tblongrailing_2832(1864, 1776), 3);
    add_object(create_hazardfireup_2351(-280, 3207), 3);
    add_object(create_bosssyntaxspiderlegback_2863(-248, 3554), 3);
    add_object(create_bosssyntaxspiderlegback_2863(-216, 3554), 3);
    add_object(create_playerstartingpoint_375(109, 1389), 3);
    add_object(create_levelfireplatform2_2864(-272, 1944), 3);
    add_object(create_levelfireplatformflame1_2769(3276, 2159), 3);
    add_object(create_levelfireplatformflame2_2770(3380, 2159), 3);
    add_object(create_levelfireplatform1_2771(3328, 2160), 3);
    add_object(create_bosssyntaxspiderbody_2865(-230, 3542), 3);
    add_object(create_lockeddoorbarrier_2792(2264, 2400), 3);
    add_object(create_levelpistonplatform1_2842(2880, 2304), 3);
    add_object(create_gimmickclothesline_2095(1800, 1784), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1720, 1792), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1992, 1792), 3);
    add_object(create_gimmickclothesline_2095(1872, 1784), 3);
    add_object(create_bosssyntaxspiderarm_2866(-199, 3564), 3);
    add_object(create_gimmickclothesline_2095(1984, 1784), 3);
    add_object(create_levellift_2772(2160, 2496), 3);
    add_object(create_levelliftbottom_2776(2128, 3456), 3);
    add_object(create_levellifttop_2775(2128, 2496), 3);
    add_object(create_enemyelitemask_2636(1772, 2112), 3);
    add_object(create_bosssyntaxspiderlavacannon_2867(-208, 3544), 3);
    add_object(create_enemyelite_2635(1775, 2111), 3);
    add_object(create_hazardlavafall_2845(2400, 3200), 3);
    add_object(create_hazardlavafall_2845(2400, 3200), 3);
    add_object(create_hazardlavafall_2845(2400, 3200), 3);
    add_object(create_hazardlavafall_2845(2400, 3200), 3);
    add_object(create_switchbuttonright_2839(6912, 2848), 3);
    add_object(create_objectexplosiveblock_2833(6960, 2816), 3);
    add_object(create_objectexplosiveblock_2833(6960, 2752), 3);
    add_object(create_objectexplosiveblock_2833(6960, 2688), 3);
    add_object(create_objectexplosiveblock_2833(6960, 2880), 3);
    add_object(create_objectexplosiveblock_2833(6960, 2944), 3);
    add_object(create_switchbuttonleft_2840(7056, 2976), 3);
    add_object(create_tbwalllightanim_2728(-288, 3720), 3);
    add_object(create_bosssyntaxspider_2868(3327, 3983), 3);
    add_object(create_bosssyntaxspiderlegfront_2869(-292, 3554), 3);
    add_object(create_bosssyntaxspiderarm_2866(-223, 3564), 3);
    add_object(create_bosslavasplash1_2870(3775, 3992), 3);
    add_object(create_bosslavasplash2_2871(3136, 3992), 3);
    add_object(create_bosssyntaxspiderlegfront_2869(-268, 3554), 3);
    add_object(create_bosssyntaxspiderweb_2872(-352, 3544), 3);
    add_object(create_hazardlavafall_2845(3104, 3776), 3);
    add_object(create_hazardlavafall_2845(3104, 3776), 3);
    add_object(create_hazardlavafall_2845(3104, 3776), 3);
    add_object(create_hazardlavafall_2845(3104, 3776), 3);
    add_object(create_hazardlavafall_2845(3808, 3776), 3);
    add_object(create_hazardlavafall_2845(3808, 3776), 3);
    add_object(create_hazardlavafall_2845(3808, 3776), 3);
    add_object(create_hazardlavafall_2845(3808, 3776), 3);
    add_object(create_hazardlavafall_2845(2848, 3200), 3);
    add_object(create_hazardlavafall_2845(2848, 3200), 3);
    add_object(create_hazardlavafall_2845(2848, 3200), 3);
    add_object(create_hazardlavafall_2845(2848, 3200), 3);
    add_object(create_hazardlavafall_2845(2912, 3200), 3);
    add_object(create_hazardlavafall_2845(2912, 3200), 3);
    add_object(create_hazardlavafall_2845(2912, 3200), 3);
    add_object(create_hazardlavafall_2845(2912, 3200), 3);
    add_object(create_hazardlavafall_2845(2976, 3200), 3);
    add_object(create_hazardlavafall_2845(2976, 3200), 3);
    add_object(create_hazardlavafall_2845(2976, 3200), 3);
    add_object(create_hazardlavafall_2845(2976, 3200), 3);
    add_object(create_enemyelitemask_2636(2108, 2048), 3);
    add_object(create_enemyelite_2635(2111, 2047), 3);
    add_object(create_enemylimiter_367(2053, 2018), 3);
    add_object(create_enemylimiter_367(2197, 2018), 3);
    add_object(create_enemylimiter_367(1621, 2082), 3);
    add_object(create_enemylimiter_367(1869, 2082), 3);
    add_object(create_objectpetal_319(2089, 3433), 3);
    add_object(create_objectpetal_319(2041, 3433), 3);
    add_object(create_objectpetal_319(1993, 3433), 3);
    add_object(create_objectpetal_319(1945, 3433), 3);
    add_object(create_objectpetal_319(2089, 3385), 3);
    add_object(create_objectpetal_319(1945, 3385), 3);
    add_object(create_objectpetal_319(2089, 3337), 3);
    add_object(create_objectpetal_319(1945, 3337), 3);
    add_object(create_objectpetal_319(2089, 3289), 3);
    add_object(create_objectpetal_319(2041, 3289), 3);
    add_object(create_objectpetal_319(1993, 3289), 3);
    add_object(create_objectpetal_319(1945, 3289), 3);
    add_object(create_cameratriggerboss_441(3448, 3840), 3);
    add_object(create_levelpistonplatform1_2842(3072, 2240), 3);
    add_object(create_hazardspikesup_2794(3136, 4032), 3);
    add_object(create_hazardspikesup_2794(3168, 4032), 3);
    add_object(create_hazardspikesup_2794(3200, 4032), 3);
    add_object(create_hazardspikesup_2794(3232, 4032), 3);
    add_object(create_hazardspikesup_2794(3648, 4032), 3);
    add_object(create_hazardspikesup_2794(3680, 4032), 3);
    add_object(create_hazardspikesup_2794(3712, 4032), 3);
    add_object(create_hazardspikesup_2794(3744, 4032), 3);
    add_object(create_enemyseeker_2773(2783, 1848), 3);
    add_object(create_effectwarning_1637(-236, 3624), 3);
    add_object(create_npcsyntaxleftarm_2642(-279, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-263, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-247, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-231, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-215, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-199, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-183, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-295, 3458), 3);
    add_object(create_npcsyntaxleftarm_2642(-311, 3458), 3);
    add_object(create_npcsyntaxrightarm_2643(-279, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-263, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-247, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-231, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-215, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-199, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-183, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-295, 3466), 3);
    add_object(create_npcsyntaxrightarm_2643(-311, 3466), 3);
    add_object(create_npcsyntax_2644(-320, 3405), 3);
    add_object(create_hazardspikesup_2794(2560, 3424), 3);
    add_object(create_hazardspikesup_2794(2592, 3424), 3);
    add_object(create_hazardspikesup_2794(2624, 3424), 3);
    add_object(create_hazardspikesup_2794(2656, 3424), 3);
    add_object(create_objectcrystal_296(2613, 3346), 3);
    add_object(create_objectcrystal_296(2637, 3346), 3);
    add_object(create_objectcrystal_296(2661, 3346), 3);
    add_object(create_objectcrystal_296(2589, 3346), 3);
    add_object(create_hazardspikesup_2794(3200, 3456), 3);
    add_object(create_hazardspikesup_2794(3232, 3456), 3);
    add_object(create_enemypushup_2781(3164, 3455), 3);
    add_object(create_enemypushuphitbox_2778(3165, 3377), 3);
    add_object(create_hazardfloortrap_2873(2752, 2488), 3);
    add_object(create_hazardfloortrap_2873(3520, 1976), 3);
    add_object(create_laddertop_374(2540, 2263), 3);
    add_object(create_bossrobosquidleftarm_2874(4172, 1988), 3);
    add_object(create_bossrobosquidleftarm_2874(4164, 2004), 3);
    add_object(create_bossrobosquidleftarm_2874(4148, 2020), 3);
    add_object(create_bossrobosquidleftarm_2874(4132, 2036), 3);
    add_object(create_bossrobosquidleftarm_2874(4116, 2052), 3);
    add_object(create_bossrobosquidleftarm_2874(4108, 2068), 3);
    add_object(create_bossrobosquidleftarm_2874(4116, 2084), 3);
    add_object(create_bossrobosquidrightarm_2875(4212, 1988), 3);
    add_object(create_bossrobosquidrightarm_2875(4220, 2004), 3);
    add_object(create_bossrobosquidrightarm_2875(4236, 2020), 3);
    add_object(create_bossrobosquidrightarm_2875(4252, 2036), 3);
    add_object(create_bossrobosquidrightarm_2875(4268, 2052), 3);
    add_object(create_bossrobosquidrightarm_2875(4276, 2068), 3);
    add_object(create_bossrobosquidrightarm_2875(4268, 2084), 3);
    add_object(create_bossrobosquidglass_2876(4192, 1959), 3);
    add_object(create_bossrobosquid_2877(4192, 1959), 3);
    add_object(create_bossrobosquidjet_2878(4130, 1568), 3);
    add_object(create_enemylimiter_367(3957, 1946), 3);
    add_object(create_enemylimiter_367(4453, 1954), 3);
    add_object(create_redspringright_458(3712, 1984), 3);
    add_object(create_redspringright_458(3712, 2016), 3);
    add_object(create_enemylavasquid_2846(434, 1456), 3);
    add_object(create_enemylavasquid_2846(674, 1576), 3);
    add_object(create_enemylavasquid_2846(898, 1688), 3);
    add_object(create_enemyseeker_2773(1343, 1824), 3);
    add_object(create_enemyseeker_2773(1391, 1864), 3);
    add_object(create_enemylimiter_367(405, 1458), 3);
    add_object(create_enemylimiter_367(645, 1578), 3);
    add_object(create_enemylimiter_367(869, 1690), 3);
    add_object(create_enemylimiter_367(637, 1458), 3);
    add_object(create_enemylimiter_367(877, 1578), 3);
    add_object(create_enemylimiter_367(1101, 1690), 3);
    add_object(create_monitormetalshield_346(1472, 1952), 3);
    add_object(create_objectpetal_319(2785, 2465), 3);
    add_object(create_objectpetal_319(2721, 2465), 3);
    add_object(create_objectpetal_319(2657, 2465), 3);
    add_object(create_objectcrystal_296(4589, 1882), 3);
    add_object(create_objectcrystal_296(4589, 1946), 3);
    add_object(create_objectcrystal_296(4589, 2010), 3);
    add_object(create_objectpetal_319(2649, 1897), 3);
    add_object(create_objectpetal_319(2889, 1897), 3);
    add_object(create_objectpetal_319(2385, 1833), 3);
    add_object(create_bosssyntaxgrappleline_2879(-270, 3416), 3);
    add_object(create_lockeddoorbarrier_2792(7512, 4320), 3);
    add_object(create_lockeddoorterminal_2731(7456, 4416), 3);
    add_object(create_objectkeycard_2768(6912, 4392), 3);
    add_object(create_monitorcrate_426(7152, 4384), 3);
    add_object(create_monitorcrate_426(7120, 4384), 3);
    add_object(create_monitorcrate_426(7088, 4384), 3);
    add_object(create_levellavacascadeend_2880(7424, 4304), 3);
    add_object(create_minibosstrapdoor_2847(4416, 3824), 3);
    add_object(create_objectpetal_319(3937, 4009), 3);
    add_object(create_objectpetal_319(4001, 4009), 3);
    add_object(create_objectpetal_319(4065, 4009), 3);
    add_object(create_objectpetal_319(4129, 4009), 3);
    add_object(create_objectpetal_319(5473, 4137), 3);
    add_object(create_objectpetal_319(5537, 4137), 3);
    add_object(create_objectpetal_319(5601, 4137), 3);
    add_object(create_objectpetal_319(5665, 4137), 3);
    add_object(create_playerblocker_2881(6944, 4256), 3);
    add_object(create_playerblocker_2881(7008, 4232), 3);
    add_object(create_playerblocker_2881(7072, 4232), 3);
    add_object(create_playerblocker_2881(7136, 4232), 3);
    add_object(create_playerblocker_2881(7200, 4232), 3);
    add_object(create_playerblocker_2881(7264, 4232), 3);
    add_object(create_playerblocker_2881(7328, 4232), 3);
    add_object(create_playerblocker_2881(7392, 4232), 3);
    add_object(create_objectcodec_371(2522, 1853), 3);
    add_object(create_objectcodec_371(3458, 2309), 3);
    add_object(create_gimmickclothesline_2095(1944, 1784), 3);
    add_object(create_objectfuel_545(3876, 4020), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbwall8_2735(3776, 3840), 4);
    add_background_object(create_tbwall8_2735(3072, 3840), 4);
    add_background_object(create_tbwall15_2823(3136, 3776), 4);
    add_background_object(create_tbwall15_2823(3712, 3776), 4);
    add_background_object(create_tbwall15_2823(3200, 3776), 4);
    add_background_object(create_tbwall15_2823(3264, 3776), 4);
    add_background_object(create_tbwall15_2823(3648, 3776), 4);
    add_background_object(create_tbwall11_2822(3136, 4160), 4);
    add_background_object(create_tbwall11_2822(3712, 4160), 4);
    add_background_object(create_tbsolidblack_2813(3200, 3648), 4);
    add_background_object(create_tbsolidblack_2813(3584, 3648), 4);
    add_background_object(create_tbwall15_2823(2944, 3200), 4);
    add_background_object(create_tbwall11_2822(2944, 3584), 4);
    add_background_object(create_tbwall11_2822(2560, 3584), 4);
    add_background_object(create_tbwall15_2823(2368, 3200), 4);
    add_background_object(create_tbwall11_2822(2368, 3584), 4);
    add_background_object(create_tbwall11_2822(2624, 3584), 4);
    add_background_object(create_tbwall11_2822(2816, 3584), 4);
    add_background_object(create_tbwall11_2822(2880, 3584), 4);
    add_background_object(create_tbwall15_2823(2816, 3200), 4);
    add_background_object(create_tbwall15_2823(2880, 3200), 4);
    add_background_object(create_tbwall8_2735(2944, 3264), 4);
    add_background_object(create_tbwall8_2735(2880, 3264), 4);
    add_background_object(create_tbwall8_2735(2816, 3264), 4);
    add_background_object(create_tbwall8_2735(2368, 3264), 4);
    add_background_object(create_tbwall19_2826(3328, 3776), 4);
    add_background_object(create_tbwall9_2819(3328, 3712), 4);
    add_background_object(create_tbwall9_2819(3328, 3648), 4);
    add_background_object(create_tbwall22_2827(3520, 3776), 4);
    add_background_object(create_tbwall10_2820(3520, 3712), 4);
    add_background_object(create_tbwall10_2820(3520, 3648), 4);
    add_background_object(create_tbwall15_2823(3072, 3776), 4);
    add_background_object(create_tbwall11_2822(3072, 4160), 4);
    add_background_object(create_tbwall11_2822(3776, 4160), 4);
    add_background_object(create_tbwall15_2823(3776, 3776), 4);
    add_background_object(create_tbwall22_2827(6976, 4032), 4);
    add_background_object(create_tbwall10_2820(6976, 3840), 4);
    add_background_object(create_tbwall10_2820(6976, 3904), 4);
    add_background_object(create_tbwall10_2820(6976, 3968), 4);
    add_background_object(create_tbwall24_2862(6912, 3840), 4);
    add_background_object(create_tbwall24_2862(6912, 3904), 4);
    add_background_object(create_tbwall24_2862(6912, 3968), 4);
    add_background_object(create_tbwall24_2862(6912, 4032), 4);
    add_background_object(create_tbwall10_2820(7488, 4096), 4);
    add_background_object(create_tbwall10_2820(7488, 4160), 4);
    add_background_object(create_tbwall24_2862(7424, 4096), 4);
    add_background_object(create_tbwall24_2862(7424, 4160), 4);
    add_background_object(create_tbwall24_2862(7424, 4224), 4);
    add_background_object(create_tbwall20_2828(6144, 4032), 4);
    add_background_object(create_tbwall9_2819(6144, 4096), 4);
    add_background_object(create_tbwall9_2819(6144, 4160), 4);
    add_background_object(create_tbwall9_2819(6144, 4224), 4);
    add_background_object(create_tbwall24_2862(6208, 4032), 4);
    add_background_object(create_tbwall24_2862(6208, 4096), 4);
    add_background_object(create_tbwall24_2862(6208, 4160), 4);
    add_background_object(create_tbwall24_2862(6208, 4224), 4);
    add_background_object(create_tbwall22_2827(7488, 4224), 4);
    add_object(create_metaldoorfront_2795(24, 1360), 4);
    add_object(create_lockeddoorfront_2796(2264, 2448), 4);
    add_object(create_lockeddoorseal_2797(2268, 2456), 4);
    add_object(create_hazardlavapit_2844(3168, 4096), 4);
    add_object(create_hazardlavapit_2844(3104, 4096), 4);
    add_object(create_hazardlavapit_2844(3296, 4096), 4);
    add_object(create_hazardlavapit_2844(3232, 4096), 4);
    add_object(create_hazardlavapit_2844(3424, 4096), 4);
    add_object(create_hazardlavapit_2844(3360, 4096), 4);
    add_object(create_hazardlavapit_2844(3552, 4096), 4);
    add_object(create_hazardlavapit_2844(3488, 4096), 4);
    add_object(create_hazardlavapit_2844(3680, 4096), 4);
    add_object(create_hazardlavapit_2844(3616, 4096), 4);
    add_object(create_hazardlavapit_2844(3808, 4096), 4);
    add_object(create_hazardlavapit_2844(3744, 4096), 4);
    add_object(create_hazardlavapit_2844(2784, 3520), 4);
    add_object(create_hazardlavapit_2844(2720, 3520), 4);
    add_object(create_hazardlavapit_2844(2912, 3520), 4);
    add_object(create_hazardlavapit_2844(2848, 3520), 4);
    add_object(create_hazardlavapit_2844(3040, 3520), 4);
    add_object(create_hazardlavapit_2844(2976, 3520), 4);
    add_object(create_hazardlavapit_2844(2528, 3520), 4);
    add_object(create_hazardlavapit_2844(2464, 3520), 4);
    add_object(create_hazardlavapit_2844(2656, 3520), 4);
    add_object(create_hazardlavapit_2844(2592, 3520), 4);
    add_object(create_hazardlavapit_2844(2400, 3520), 4);
    add_object(create_metaldoorfront_2795(7960, 4368), 4);
    add_object(create_lockeddoorfront_2796(7512, 4368), 4);
    add_object(create_lockeddoorseal_2797(7516, 4376), 4);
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
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(3456, 4071), 5);
    add_object(create_cameralimitbossleft_438(3072, 3944), 5);
    add_object(create_cameralimitbossright_439(3839, 3944), 5);
    add_object(create_cameralimitbosstop_440(3456, 3776), 5);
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
    add_object(create_mediumbubble_786(-468, 316), 5);
    add_object(create_levelheatsky_2882(0, 0), 5);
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
    add_object(create_guikeycards_2798(38, 231), 6);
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
    add_object(create_guikeycardicon_2799(16, 228), 6);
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
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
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
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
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
    loop_warning_running = false;
    loop_warning_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_46, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_46, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_46, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_46, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_46, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_46, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_46, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_46, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_46, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_46, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_46, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_46, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_46, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_46, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_46, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_46, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_46, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_46, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_46, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_46, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_46, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_46, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_46, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_46, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_46, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_46, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_46, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_46, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_46, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_46, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_46, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_46, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_46, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_46, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_46, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_46, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_46, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_46, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_46, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_46, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_46, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_46, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_46, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_46, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_46, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_46, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_46, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_46, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_46, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_46, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_46, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_46, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_46, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_46, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1429_45 = loop_count;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1741_46 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 = true;
    not_always_1459_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    once_condition_1875_46 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1736_46 = false;
    not_always_2145_46 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_541_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = false;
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
    not_always_1456_45 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1670_46 = loop_count;
    not_always_1685_44 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1466_46 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1835_16 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1838_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_179_8 = loop_count;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1732_45 = loop_count;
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
    not_always_1458_13 = loop_count;
    not_always_2144_46 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1642_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1903_46 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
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
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1428_45 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_1735_46 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1 = true;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_1643_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1 = false;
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
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1 = false;
    not_always_66_0 = loop_count;
    not_always_59_13 = loop_count;
    once_condition_1883_46 = false;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_2051_46 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_11593()
{
    // event 336_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_336_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_336_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_336_47_end: ;
}
void Frames::event_func_11594()
{
    // event 406_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_406_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_406_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_406_47_end: ;
}
void Frames::event_func_11595()
{
    // event 419_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_419_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_419_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_419_47_end: ;
}
void Frames::event_func_11596()
{
    // event 439_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_439_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_439_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_439_47_end: ;
}
void Frames::event_func_11597()
{
    // event 451_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_451_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_451_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_451_47_end: ;
}
void Frames::event_func_11598()
{
    // event 471_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_471_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_471_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_471_47_end: ;
}
void Frames::event_func_11599()
{
    // event 614_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_614_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_614_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_614_47_end: ;
}
void Frames::event_func_11600()
{
    // event 632_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_632_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_632_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_632_47_end: ;
}
void Frames::event_func_11601()
{
    // event 656_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_656_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_656_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_656_47_end: ;
}
void Frames::event_func_11602()
{
    // event 733_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_733_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_733_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_733_47_end: ;
}
void Frames::event_func_11603()
{
    // event 746_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_746_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_746_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_746_47_end: ;
}
void Frames::event_func_11604()
{
    // event 774_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_774_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_774_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_774_47_end: ;
}
void Frames::event_func_11605()
{
    // event 877_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_877_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_877_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_877_47_end: ;
}
void Frames::loop_action_jump_47()
{
    event_func_11593();
    event_func_11594();
    event_func_11595();
    event_func_11596();
    event_func_11597();
    event_func_11598();
    event_func_11599();
    event_func_11600();
    event_func_11601();
    event_func_11602();
    event_func_11603();
    event_func_11604();
    event_func_11605();
}
void Frames::event_func_11606()
{
    // event 1981_47
    {
        if (!(group_main_engine_1)) goto event_1981_47_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6b_ogg_202, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1981_47_end: ;
}
void Frames::loop_play_music_5_47()
{
    event_func_11606();
}
void Frames::event_func_11607()
{
    // event 1679_47
    {
        if (!(group_main_engine_1)) goto event_1679_47_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto event_1679_47_end;
        FrameObject * single_instance_1679_47_0; single_instance_1679_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_47_0 == NULL)
                    single_instance_1679_47_0 = new_obj;
            }
        }
        if (single_instance_1679_47_0 == NULL) {
            single_instance_1679_47_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1679_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1679_47_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1679_47_0))->force_frame(0);
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1679_47_end: ;
}
void Frames::event_func_11608()
{
    // event 1710_47
    {
        if (!(group_main_engine_1)) goto event_1710_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1710_47_end;
        FrameObject * single_instance_1710_47_0; single_instance_1710_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_47_0 == NULL)
                    single_instance_1710_47_0 = new_obj;
            }
        }
        if (single_instance_1710_47_0 == NULL) {
            single_instance_1710_47_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1710_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1710_47_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1710_47_0))->force_frame(((Active*)get_single(enemytankbot_2946_instances, default_active_instance))->alterables->values.get(0)*-1+140);
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1710_47_end: ;
}
void Frames::loop_spawndebris_47()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
    event_func_11607();
    event_func_11608();
}
void Frames::event_func_11609()
{
    // event 395_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_395_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_395_47_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_395_47_end: ;
}
void Frames::loop_action_land_47()
{
    event_func_11609();
    event_func_1322();
    event_func_1323();
    event_func_1324();
}
void Frames::loop_wrapper_sound_kick1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
