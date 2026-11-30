#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1914()
{
    // event 564_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_13_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_564_13_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_564_13_end: ;
}
void Frames::event_func_1915()
{
    // event 565_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_565_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_565_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
    }
    event_565_13_end: ;
}
void Frames::event_func_1916()
{
    // event 566_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_566_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_566_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_566_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_566_13_end: ;
}
void Frames::event_func_1917()
{
    // event 567_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_567_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_567_13_end;
        if (!media.is_sample_playing(SOUND_LILAC_COMETSTART_9)) goto event_567_13_end;
        media.play_id(SOUND_LILAC_SCOMETSTART_399, -1, 1);
        media.stop_sample(SOUND_LILAC_COMETSTART_9);
    }
    event_567_13_end: ;
}
void Frames::event_func_1918()
{
    // event 568_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_568_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_568_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_568_13_end;
        FrameObject * single_instance_568_13_0; single_instance_568_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_13_0 == NULL)
                    single_instance_568_13_0 = new_obj;
            }
        }
        if (single_instance_568_13_0 == NULL) {
            single_instance_568_13_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_568_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_568_13_0))->force_animation(7);
        ((Active*)((Active*)single_instance_568_13_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        ((Active*)((Active*)single_instance_568_13_0))->set_angle(((Active*)get_instance(playerskinsash_435_instances))->get_angle(), 0);
    }
    event_568_13_end: ;
}
void Frames::event_func_1919()
{
    // event 569_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_569_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_569_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
    }
    event_569_13_end: ;
}
void Frames::event_func_1920()
{
    // event 570_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_570_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(8, 0);
    }
    event_570_13_end: ;
}
void Frames::event_func_1921()
{
    // event 571_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_571_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_571_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_571_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_571_13_end: ;
}
void Frames::event_func_1922()
{
    // event 572_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_572_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_572_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_572_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_572_13_end: ;
}
void Frames::event_func_1923()
{
    // event 573_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_573_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_573_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_573_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 1);
    }
    event_573_13_end: ;
}
void Frames::event_func_1924()
{
    // event 574_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_574_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_574_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_574_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, -1);
    }
    event_574_13_end: ;
}
void Frames::event_func_1925()
{
    // event 575_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_575_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (30))) goto event_575_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(8))) goto event_575_13_end;
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        media.stop_sample(SOUND_LILAC_COMETSTART_9);
    }
    event_575_13_end: ;
}
void Frames::event_func_1926()
{
    // event 576_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_576_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (30))) goto event_576_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (0))) goto event_576_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_576_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*12, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 0);
    }
    event_576_13_end: ;
}
void Frames::event_func_1927()
{
    // event 577_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_577_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (30))) goto event_577_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (0))) goto event_577_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_577_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*12, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 0);
    }
    event_577_13_end: ;
}
void Frames::event_func_1928()
{
    // event 578_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_578_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (30))) goto event_578_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (-1))) goto event_578_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_578_13_end: ;
}
void Frames::event_func_1929()
{
    // event 579_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_579_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (30))) goto event_579_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (1))) goto event_579_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 0);
    }
    event_579_13_end: ;
}
void Frames::event_func_1930()
{
    // event 580_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_580_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_580_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_580_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-3, 0));
    }
    event_580_13_end: ;
}
void Frames::event_func_1931()
{
    // event 581_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_581_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_581_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) == (-8))) goto event_581_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(-8-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*4, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*4)));
    }
    event_581_13_end: ;
}
void Frames::event_func_1932()
{
    // event 582_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_582_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (31))) goto event_582_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_582_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*1.25);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        media.play_id(SOUND_LILAC_SCOMETDASH_324, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        media.stop_sample(SOUND_LILAC_SCOMETSTART_399);
    }
    event_582_13_end: ;
}
void Frames::event_func_1933()
{
    // event 583_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_583_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_583_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_583_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_583_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 10));
    }
    event_583_13_end: ;
}
void Frames::event_func_1934()
{
    // event 584_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto event_584_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_584_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_584_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_584_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -10));
    }
    event_584_13_end: ;
}
void Frames::event_func_1935()
{
    // event 585_13
    bool or_result_585_13 = false;
    bool or_temp_result_585_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto or_event_585_13_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_585_13_0_end;
        or_result_585_13 = true;
        or_temp_result_585_13_0 = true;
    }
    or_event_585_13_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    if (or_temp_result_585_13_0) {
        guienergy_132_instances.save_selection();
    }
    // event 585_13
    bool or_temp_result_585_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto or_event_585_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) != (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_585_13_1_end;
        or_result_585_13 = true;
        or_temp_result_585_13_1 = true;
        or_event_585_13_1_end: ;
        playerothers_131_instances.clear_saved_selection();
        if (or_temp_result_585_13_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_585_13) goto or_final_or_event_585_13_1_end;
        playerothers_131_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        if (or_temp_result_585_13_0) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_585_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0+((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->flags.get(8)*100);
        }
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(18, 1);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    or_final_or_event_585_13_1_end: ;
}
void Frames::event_func_1936()
{
    // event 586_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1)) goto event_586_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (15))) goto event_586_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(8)*0.5);
    }
    event_586_13_end: ;
}
void Frames::event_func_1937()
{
    // event 587_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1)) goto event_587_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (1))) goto event_587_13_end;
        if (not_always_587_13 > loop_count) {
            not_always_587_13 = loop_count + 2;
            goto event_587_13_end;
        }
        not_always_587_13 = loop_count + 2;
        media.play_id(SOUND_LILAC_DIVEKICKA_407, -1, 1);
    }
    event_587_13_end: ;
}
void Frames::event_func_1938()
{
    // event 588_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1)) goto event_588_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (15))) goto event_588_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_588_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 43);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        {
            if (loops == NULL) goto dynamic_588_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_588_13_0_end;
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
        dynamic_588_13_0_end: ;
        // {}
        // {}
        media.play_id(SOUND_LILAC_DIVEKICKB_2_398, -1, 1);
    }
    event_588_13_end: ;
}
void Frames::event_func_1939()
{
    // event 589_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1)) goto event_589_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (15))) goto event_589_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) != (1))) goto event_589_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 43);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)+5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        {
            if (loops == NULL) goto dynamic_589_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_589_13_0_end;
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
        dynamic_589_13_0_end: ;
        // {}
        // {}
        media.play_id(SOUND_LILAC_DIVEKICKB_2_398, -1, 1);
    }
    event_589_13_end: ;
}
void Frames::event_func_1940()
{
    // event 590_13
    bool or_result_590_13 = false;
    bool or_temp_result_590_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto or_event_590_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_590_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (23))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_590_13_0_end;
        or_result_590_13 = true;
        or_temp_result_590_13_0 = true;
    }
    or_event_590_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_590_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 590_13
    bool or_temp_result_590_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto or_event_590_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_590_13_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) >= (3))) goto or_event_590_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (23))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_590_13_1_end;
        or_result_590_13 = true;
        or_temp_result_590_13_1 = true;
        or_event_590_13_1_end: ;
        if (or_temp_result_590_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_590_13) goto or_final_or_event_590_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_590_13_0 || or_temp_result_590_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_590_13_0 || or_temp_result_590_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 20);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
            ((Active*)*it)->alterables->values.set(8, 50);
        }
    }
    or_final_or_event_590_13_1_end: ;
}
void Frames::event_func_1941()
{
    // event 591_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_591_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_591_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (3))) goto event_591_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (20))) goto event_591_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (21))) goto event_591_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (22))) goto event_591_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (23))) goto event_591_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(18))) goto event_591_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 21);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(26);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 30);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_591_13_end: ;
}
void Frames::event_func_1942()
{
    // event 592_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_592_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_592_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (3))) goto event_592_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (20))) goto event_592_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (21))) goto event_592_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (22))) goto event_592_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (23))) goto event_592_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(18))) goto event_592_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 22);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(29);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 30);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
    }
    event_592_13_end: ;
}
void Frames::event_func_1943()
{
    // event 593_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_593_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_593_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_593_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_593_13_end;
        FrameObject * single_instance_593_13_0; single_instance_593_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_593_13_0 == NULL)
                    single_instance_593_13_0 = new_obj;
            }
        }
        if (single_instance_593_13_0 == NULL) {
            single_instance_593_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_593_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_593_13_0))->alterables->values.set(0, ((Active*)single_instance_593_13_0)->get_x()+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*8);
        ((Active*)((Active*)single_instance_593_13_0))->alterables->values.set(1, ((Active*)single_instance_593_13_0)->get_y()+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*-8);
        ((Active*)((Active*)single_instance_593_13_0))->alterables->values.set(2, cos_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_593_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_593_13_0))->force_animation(8);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(20, 0);
    }
    event_593_13_end: ;
}
void Frames::event_func_1944()
{
    // event 594_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_594_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_594_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_594_13_end;
        FrameObject * single_instance_594_13_0; single_instance_594_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_594_13_0 == NULL)
                    single_instance_594_13_0 = new_obj;
            }
        }
        if (single_instance_594_13_0 == NULL) {
            single_instance_594_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_594_13_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKEN_2_21, -1, 1);
        ((Active*)((Active*)single_instance_594_13_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        ((Active*)((Active*)single_instance_594_13_0))->force_speed(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)single_instance_594_13_0)->move_back(((Active*)get_instance(playerskinsash_435_instances)));
        {
            if (loops == NULL) goto dynamic_594_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(6)));
            if (dyn_it == (*loops).end()) goto dynamic_594_13_1_end;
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
        dynamic_594_13_1_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(2);
    }
    event_594_13_end: ;
}
void Frames::event_func_1945()
{
    // event 595_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_595_13_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        }
    }
    event_595_13_end: ;
}
void Frames::event_func_1946()
{
    // event 596_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_596_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) != (2))) goto event_596_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(2);
    }
    event_596_13_end: ;
}
void Frames::event_func_1947()
{
    // event 597_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_597_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 25)) goto event_597_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
    }
    event_597_13_end: ;
}
void Frames::event_func_1948()
{
    // event 598_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_598_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 26)) goto event_598_13_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.toggle(18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
    }
    event_598_13_end: ;
}
void Frames::event_func_1949()
{
    // event 599_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_599_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 29)) goto event_599_13_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.toggle(18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
    }
    event_599_13_end: ;
}
void Frames::event_func_1950()
{
    // event 600_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_600_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(25)) goto event_600_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(26)) goto event_600_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(29)) goto event_600_13_end;
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
    }
    event_600_13_end: ;
}
void Frames::event_func_1951()
{
    // event 601_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_601_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_601_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_601_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_601_13_end: ;
}
void Frames::event_func_1952()
{
    // event 602_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_602_13_end;
        if (not_always_602_13 > loop_count) {
            not_always_602_13 = loop_count + 2;
            goto event_602_13_end;
        }
        not_always_602_13 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(28);
    }
    event_602_13_end: ;
}
void Frames::event_func_1953()
{
    // event 603_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_603_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_603_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_603_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_603_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
        {
            if (loops == NULL) goto dynamic_603_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_603_13_0_end;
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
        dynamic_603_13_0_end: ;
        // {}
        // {}
    }
    event_603_13_end: ;
}
void Frames::event_func_1954()
{
    // event 604_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_604_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_604_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_604_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_604_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), -2));
        {
            if (loops == NULL) goto dynamic_604_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_uppercut_72+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_604_13_0_end;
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
        dynamic_604_13_0_end: ;
        // {}
        // {}
    }
    event_604_13_end: ;
}
void Frames::event_func_1955()
{
    // event 605_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_605_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (2))) goto event_605_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_605_13_end;
        FrameObject * single_instance_605_13_0; single_instance_605_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_605_13_0 == NULL)
                    single_instance_605_13_0 = new_obj;
            }
        }
        if (single_instance_605_13_0 == NULL) {
            single_instance_605_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_605_13_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKEU_291, -1, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_605_13_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(2);
    }
    event_605_13_end: ;
}
void Frames::event_func_1956()
{
    // event 606_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_606_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) != (2))) goto event_606_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(2);
    }
    event_606_13_end: ;
}
void Frames::event_func_1957()
{
    // event 607_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_607_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->animation_finished == 28)) goto event_607_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_607_13_end: ;
}
void Frames::event_func_1958()
{
    // event 608_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_608_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(28)) goto event_608_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_608_13_end: ;
}
void Frames::event_func_1959()
{
    // event 609_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_609_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_609_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_609_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (4))) goto event_609_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
    }
    event_609_13_end: ;
}
void Frames::event_func_1960()
{
    // event 610_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_610_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 14);
    }
    event_610_13_end: ;
}
void Frames::event_func_1961()
{
    // event 611_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_611_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-0.25, 0));
    }
    event_611_13_end: ;
}
void Frames::event_func_1962()
{
    // event 612_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_612_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8)) == (1))) goto event_612_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(13)) <= (0))) goto event_612_13_end;
        {
            if (loops == NULL) goto dynamic_612_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_cyclone_73+number_to_string(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.get(22)));
            if (dyn_it == (*loops).end()) goto dynamic_612_13_0_end;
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
        dynamic_612_13_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(13, 600);
    }
    event_612_13_end: ;
}
void Frames::event_func_1963()
{
    // event 613_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_613_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8)) == (1))) goto event_613_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(8, 1);
    }
    event_613_13_end: ;
}
void Frames::event_func_1964()
{
    // event 614_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_614_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_614_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_614_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_614_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-0.15);
    }
    event_614_13_end: ;
}
void Frames::event_func_1965()
{
    // event 615_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_615_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_615_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_615_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), 2));
    }
    event_615_13_end: ;
}
void Frames::event_func_1966()
{
    // event 616_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_616_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_616_13_end;
        FrameObject * single_instance_616_13_0; single_instance_616_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_616_13_0 == NULL)
                    single_instance_616_13_0 = new_obj;
            }
        }
        if (single_instance_616_13_0 == NULL) {
            single_instance_616_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_616_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_616_13_0))->set_direction(8);
        ((Active*)((Active*)single_instance_616_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_616_13_0))->set_visible(false);
        FrameObject * single_instance_616_13_1; single_instance_616_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_616_13_1 == NULL)
                    single_instance_616_13_1 = new_obj;
            }
        }
        if (single_instance_616_13_1 == NULL) {
            single_instance_616_13_1 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_616_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_616_13_1))->set_x(((Active*)single_instance_616_13_1)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_616_13_1))->set_y(((Active*)single_instance_616_13_1)->get_y()-20+randrange_event(41));
    }
    event_616_13_end: ;
}
void Frames::event_func_1967()
{
    // event 617_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_617_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8)) >= (80))) goto event_617_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_617_13_end: ;
}
void Frames::event_func_1968()
{
    // event 618_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_618_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_618_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_618_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0)*0.7)-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_618_13_end: ;
}
void Frames::event_func_1969()
{
    // event 619_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_619_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_619_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_619_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_619_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 20);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        {
            loop_stop_voices_running = true;
            int times = int(1);
            loop_stop_voices_index = 0;
            while (loop_stop_voices_index < times) {
                loop_stop_voices_8();
                if (!loop_stop_voices_running) break;
                loop_stop_voices_index++;
            }
        }
        // {}
        // {}
        media.stop_sample(SOUND_LILAC_CYCLONE_2_290);
    }
    event_619_13_end: ;
}
void Frames::event_func_1970()
{
    // event 620_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_620_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_620_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_620_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_620_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_620_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (43))) goto event_620_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_620_13_end: ;
}
void Frames::event_func_1971()
{
    // event 621_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_621_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_621_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_621_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_621_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
    }
    event_621_13_end: ;
}
void Frames::event_func_1972()
{
    // event 622_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1)) goto event_622_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) == (0))) goto event_622_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(11)) > (0))) goto event_622_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.sub(11, 1);
    }
    event_622_13_end: ;
}
void Frames::event_func_1973()
{
    // event 623_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_623_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipowercard_474_instances.has_selection()) goto event_623_13_end;
        spread_value(guipowercard_474_instances, 0, 1);
    }
    event_623_13_end: ;
}
void Frames::event_func_1974()
{
    // event 624_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_624_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) >= (5))) goto event_624_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
    }
    event_624_13_end: ;
}
void Frames::event_func_1975()
{
    // event 625_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_625_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_625_13_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)) < (5))) goto event_625_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.add(2, 1);
    }
    event_625_13_end: ;
}
void Frames::event_func_1976()
{
    // event 626_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_626_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!guipowercard_474_instances.has_selection()) goto event_626_13_end;
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_626_13_end: ;
}
void Frames::event_func_1977()
{
    // event 627_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_627_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!guipowercard_474_instances.has_selection()) goto event_627_13_end;
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_627_13_end: ;
}
void Frames::event_func_1978()
{
    // event 628_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_628_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!guipowercard_474_instances.has_selection()) goto event_628_13_end;
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_628_13_end: ;
}
void Frames::event_func_1979()
{
    // event 629_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1)) goto event_629_13_end;
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (120))) { it.deselect(); continue; }
        }
        if (!guipowercard_474_instances.has_selection()) goto event_629_13_end;
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, randrange_event(60)-100);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_629_13_end: ;
}
void Frames::event_func_1980()
{
    // event 630_13
    bool or_result_630_13 = false;
    bool or_temp_result_630_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto or_event_630_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_630_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (23))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_630_13_0_end;
        or_result_630_13 = true;
        or_temp_result_630_13_0 = true;
    }
    or_event_630_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_630_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 630_13
    bool or_temp_result_630_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto or_event_630_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_630_13_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) >= (3))) goto or_event_630_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (24))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_630_13_1_end;
        or_result_630_13 = true;
        or_temp_result_630_13_1 = true;
        or_event_630_13_1_end: ;
        if (or_temp_result_630_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_630_13) goto or_final_or_event_630_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_630_13_0 || or_temp_result_630_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_630_13_0 || or_temp_result_630_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    or_final_or_event_630_13_1_end: ;
}
void Frames::event_func_1981()
{
    // event 631_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_631_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_631_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_631_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (3))) goto event_631_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (20))) goto event_631_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (21))) goto event_631_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (22))) goto event_631_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_631_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_631_13_end: ;
}
void Frames::event_func_1982()
{
    // event 632_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_632_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_632_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_632_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (3))) goto event_632_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (20))) goto event_632_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (21))) goto event_632_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (22))) goto event_632_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_632_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_632_13_end: ;
}
void Frames::event_func_1983()
{
    // event 633_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_633_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_633_13_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_633_13_end: ;
}
void Frames::event_func_1984()
{
    // event 634_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_634_13_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_634_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_634_13_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(2, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(2)-1, 0));
    }
    event_634_13_end: ;
}
void Frames::event_func_1985()
{
    // event 635_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_635_13_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_635_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_635_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_635_13_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_635_13_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_635_13_0; single_instance_635_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_635_13_0 == NULL)
                    single_instance_635_13_0 = new_obj;
            }
        }
        if (single_instance_635_13_0 == NULL) {
            single_instance_635_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_635_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_635_13_0))->alterables->values.set(0, ((Active*)single_instance_635_13_0)->get_x());
        ((Active*)((Active*)single_instance_635_13_0))->alterables->values.set(1, ((Active*)single_instance_635_13_0)->get_y());
        ((Active*)((Active*)single_instance_635_13_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(0)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_635_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(0)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*45+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*45)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_635_13_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_635_13_0))->alterables->values.set(8, ((Active*)single_instance_635_13_0)->alterables->values.get(8)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_635_13_end: ;
}
void Frames::event_func_1986()
{
    // event 636_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_636_13_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_636_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_636_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) != (1))) goto event_636_13_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_636_13_end;
        FrameObject * single_instance_636_13_0; single_instance_636_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_636_13_0 == NULL)
                    single_instance_636_13_0 = new_obj;
            }
        }
        if (single_instance_636_13_0 == NULL) {
            single_instance_636_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_636_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_636_13_0))->alterables->values.set(0, ((Active*)single_instance_636_13_0)->get_x());
        ((Active*)((Active*)single_instance_636_13_0))->alterables->values.set(1, ((Active*)single_instance_636_13_0)->get_y());
        ((Active*)((Active*)single_instance_636_13_0))->alterables->values.set(2, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(0)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*30-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*30)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*-0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_636_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->values.get(0)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*30-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*30)*(8+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*-0.5)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_636_13_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_636_13_0))->alterables->values.set(8, ((Active*)single_instance_636_13_0)->alterables->values.get(8)+((Active*)get_single(playerskinspade_436_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_636_13_end: ;
}
void Frames::event_func_1987()
{
    // event 637_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_637_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 25)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_637_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_637_13_end: ;
}
void Frames::event_func_1988()
{
    // event 638_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_638_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 26)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_638_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.toggle(18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_638_13_end: ;
}
void Frames::event_func_1989()
{
    // event 639_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_639_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 28)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_639_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.toggle(18);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_639_13_end: ;
}
void Frames::event_func_1990()
{
    // event 640_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_640_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_640_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_640_13_end: ;
}
void Frames::event_func_1991()
{
    // event 641_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_641_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_641_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_641_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {}
    }
    event_641_13_end: ;
}
void Frames::event_func_1992()
{
    // event 642_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_642_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (20))) goto event_642_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
    }
    event_642_13_end: ;
}
void Frames::event_func_1993()
{
    // event 643_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_643_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (20))) goto event_643_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 22);
    }
    event_643_13_end: ;
}
void Frames::event_func_1994()
{
    // event 644_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_644_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (20))) goto event_644_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_644_13_end: ;
}
void Frames::event_func_1995()
{
    // event 645_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_645_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (20))) goto event_645_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-2)+2+(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16))-(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)));
    }
    event_645_13_end: ;
}
void Frames::event_func_1996()
{
    // event 646_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_646_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (20))) goto event_646_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) > (0))) goto event_646_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 2-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0))+1)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0))+1));
    }
    event_646_13_end: ;
}
void Frames::event_func_1997()
{
    // event 647_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_647_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (20))) goto event_647_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) > (0))) goto event_647_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 6+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1))+1)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1))+1));
    }
    event_647_13_end: ;
}
void Frames::event_func_1998()
{
    // event 648_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_648_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) == (20))) goto event_648_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        FrameObject * single_instance_648_13_0; single_instance_648_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_648_13_0 == NULL)
                    single_instance_648_13_0 = new_obj;
            }
        }
        if (single_instance_648_13_0 == NULL) {
            single_instance_648_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_648_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_648_13_0))->set_scale(0.75);
        ((Active*)((Active*)single_instance_648_13_0))->force_speed(50);
        {
            ((Active*)single_instance_648_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_648_13_end: ;
}
void Frames::event_func_1999()
{
    // event 649_13
    bool or_result_649_13 = false;
    bool or_temp_result_649_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_649_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_649_13_0_end;
        or_result_649_13 = true;
        or_temp_result_649_13_0 = true;
    }
    or_event_649_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_649_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 649_13
    bool or_temp_result_649_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_649_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_649_13_1_end;
        or_result_649_13 = true;
        or_temp_result_649_13_1 = true;
        or_event_649_13_1_end: ;
        if (or_temp_result_649_13_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_649_13) goto or_final_or_event_649_13_1_end;
        playerothers_131_instances.empty_selection();
        if (or_temp_result_649_13_0 || or_temp_result_649_13_1) {
            playerothers_131_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(1, 16);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(25, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    or_final_or_event_649_13_1_end: ;
}
void Frames::event_func_2000()
{
    // event 650_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_650_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_650_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (1))) goto event_650_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_650_13_end: ;
}
void Frames::event_func_2001()
{
    // event 651_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_651_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_651_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (2))) goto event_651_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_651_13_end: ;
}
void Frames::event_func_2002()
{
    // event 652_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_652_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_652_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (3))) goto event_652_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_652_13_end: ;
}
void Frames::event_func_2003()
{
    // event 653_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_653_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_653_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (4))) goto event_653_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_653_13_end: ;
}
void Frames::event_func_2004()
{
    // event 654_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_654_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_654_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (5))) goto event_654_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_654_13_end: ;
}
void Frames::event_func_2005()
{
    // event 655_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_655_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_655_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (6))) goto event_655_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
    }
    event_655_13_end: ;
}
void Frames::event_func_2006()
{
    // event 656_13
    bool or_result_656_13 = false;
    bool or_temp_result_656_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_656_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_656_13_0_end;
        or_result_656_13 = true;
        or_temp_result_656_13_0 = true;
    }
    or_event_656_13_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_656_13_0) {
        playerothers_131_instances.save_selection();
    }
    // event 656_13
    bool or_temp_result_656_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_656_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_656_13_1_end;
        or_result_656_13 = true;
        or_temp_result_656_13_1 = true;
        or_event_656_13_1_end: ;
        if (or_temp_result_656_13_1) {
            playerothers_131_instances.save_selection();
        }
        if (!or_result_656_13) goto or_final_or_event_656_13_1_end;
        playerothers_131_instances.empty_selection();
        if (or_temp_result_656_13_0 || or_temp_result_656_13_1) {
            playerothers_131_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(1, 10);
            ((Active*)*it)->alterables->values.set(6, 10);
            ((Active*)*it)->alterables->values.set(25, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    or_final_or_event_656_13_1_end: ;
}
void Frames::event_func_2007()
{
    // event 657_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_657_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_657_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)%MathHelper()%2) == (0))) goto event_657_13_end;
        FrameObject * single_instance_657_13_0; single_instance_657_13_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_657_13_0 == NULL)
                    single_instance_657_13_0 = new_obj;
            }
        }
        if (single_instance_657_13_0 == NULL) {
            single_instance_657_13_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_657_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_657_13_0))->set_direction(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_direction());
        ((Active*)single_instance_657_13_0)->move_back(((Active*)get_single(playerskinspade_436_instances)));
    }
    event_657_13_end: ;
}
void Frames::event_func_2008()
{
    // event 658_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_658_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_658_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
    }
    event_658_13_end: ;
}
void Frames::event_func_2009()
{
    // event 659_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_659_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_659_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) > (20))) goto event_659_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (2))) goto event_659_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_659_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_659_13_end: ;
}
void Frames::event_func_2010()
{
    // event 660_13
    bool or_result_660_13 = false;
    bool or_temp_result_660_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_660_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_660_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_660_13_0_end;
        or_result_660_13 = true;
        or_temp_result_660_13_0 = true;
    }
    or_event_660_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_660_13_0) {
        playerskinspade_436_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 660_13
    bool or_temp_result_660_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_660_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_660_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_660_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_660_13_1_end;
        or_result_660_13 = true;
        or_temp_result_660_13_1 = true;
        or_event_660_13_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_660_13_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_660_13) goto or_final_or_event_660_13_1_end;
        playerothers_131_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        if (or_temp_result_660_13_0 || or_temp_result_660_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_660_13_0 || or_temp_result_660_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_660_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -12);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(-3, get_min(((Active*)*it)->alterables->values.get(1), 3)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
        }
    }
    or_final_or_event_660_13_1_end: ;
}
void Frames::event_func_2011()
{
    // event 661_13
    bool or_result_661_13 = false;
    bool or_temp_result_661_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_661_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_661_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_661_13_0_end;
        or_result_661_13 = true;
        or_temp_result_661_13_0 = true;
    }
    or_event_661_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_661_13_0) {
        playerskinspade_436_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 661_13
    bool or_temp_result_661_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_661_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_661_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_661_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_661_13_1_end;
        or_result_661_13 = true;
        or_temp_result_661_13_1 = true;
        or_event_661_13_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_661_13_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_661_13) goto or_final_or_event_661_13_1_end;
        playerothers_131_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        if (or_temp_result_661_13_0 || or_temp_result_661_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_661_13_0 || or_temp_result_661_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_661_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(1, get_max(-5, get_min(((Active*)*it)->alterables->values.get(1), 5)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_661_13_1_end: ;
}
void Frames::event_func_2012()
{
    // event 662_13
    bool or_result_662_13 = false;
    bool or_temp_result_662_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_662_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_662_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_662_13_0_end;
        or_result_662_13 = true;
        or_temp_result_662_13_0 = true;
    }
    or_event_662_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_662_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 662_13
    bool or_temp_result_662_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_662_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_662_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_662_13_1_end;
        or_result_662_13 = true;
        or_temp_result_662_13_1 = true;
        or_event_662_13_1_end: ;
        if (or_temp_result_662_13_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_662_13) goto or_final_or_event_662_13_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_662_13_0 || or_temp_result_662_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_662_13_0 || or_temp_result_662_13_1) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -7);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_662_13_1_end: ;
}
void Frames::event_func_2013()
{
    // event 663_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_663_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (44))) goto event_663_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_663_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) >= (90))) goto event_663_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) <= (270))) goto event_663_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
    }
    event_663_13_end: ;
}
