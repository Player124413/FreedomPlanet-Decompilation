#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10868()
{
    // event 2284_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2284_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2284_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.get(5)) == (0))) goto event_2284_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.set(6, 0);
    }
    event_2284_43_end: ;
}
void Frames::event_func_10869()
{
    // event 2285_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2285_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2285_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.get(5)) == (2))) goto event_2285_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmilla_2683_instances))->get_action_x()+sin_deg(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmilla_2683_instances))->get_action_y()+cos_deg(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle(), 0);
    }
    event_2285_43_end: ;
}
void Frames::event_func_10870()
{
    // event 2286_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2286_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.get(5)) == (2))) goto event_2286_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.get(6)) == (40))) goto event_2286_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2286_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
    }
    event_2286_43_end: ;
}
void Frames::event_func_10871()
{
    // event 2287_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2287_43_end;
        if (!((((Active*)get_instance(playerassistmilla_2683_instances))->alterables->values.get(5)) == (0))) goto event_2287_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2287_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
    }
    event_2287_43_end: ;
}
void Frames::event_func_10872()
{
    // event 2288_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2288_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2288_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmilla_2683_instances))->get_action_x()+sin_deg(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmilla_2683_instances))->get_action_y()+cos_deg(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerassistmilla_2683_instances))->get_angle(), 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14))*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*3));
    }
    event_2288_43_end: ;
}
void Frames::event_func_10873()
{
    // event 2289_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2289_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(6)) == (1))) goto event_2289_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_2289_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_frame(0);
        ((Active*)get_instance(playerreflect_464_instances))->restore_frame();
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(2);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_2289_43_end: ;
}
void Frames::event_func_10874()
{
    // event 2290_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2290_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_2290_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerreflect_464_instances))->get_x()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerreflect_464_instances))->get_y()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, get_min(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)+0.25, 15));
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_2290_43_end: ;
}
void Frames::event_func_10875()
{
    // event 2291_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2291_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_2291_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->outside_playfield())) goto event_2291_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2291_43_end: ;
}
void Frames::event_func_10876()
{
    // event 2293_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2293_43_end;
        playerreflect_464_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto event_2293_43_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_2293_43_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        FrameObject * single_instance_2293_43_0; single_instance_2293_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2293_43_0 == NULL)
                    single_instance_2293_43_0 = new_obj;
            }
        }
        if (single_instance_2293_43_0 == NULL) {
            single_instance_2293_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2293_43_0->destroy();
        }
    }
    event_2293_43_end: ;
}
void Frames::event_func_10877()
{
    // event 2294_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2294_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2294_43_end;
        if (not_always_2294_43 > loop_count) {
            not_always_2294_43 = loop_count + 2;
            goto event_2294_43_end;
        }
        not_always_2294_43 = loop_count + 2;
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
    }
    event_2294_43_end: ;
}
void Frames::event_func_10878()
{
    // event 2295_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2295_43_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2295_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2295_43_end;
        FrameObject * single_instance_2295_43_0; single_instance_2295_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerreflect_464_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2295_43_0 == NULL)
                    single_instance_2295_43_0 = new_obj;
            }
        }
        if (single_instance_2295_43_0 == NULL) {
            single_instance_2295_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2295_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2295_43_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2295_43_0))->set_x(((Active*)single_instance_2295_43_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2295_43_0))->set_y(((Active*)single_instance_2295_43_0)->get_y()-10+randrange_event(21));
    }
    event_2295_43_end: ;
}
void Frames::event_func_10879()
{
    // event 2296_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2296_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2296_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(9);
    }
    event_2296_43_end: ;
}
void Frames::event_func_10880()
{
    // event 2297_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2297_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2297_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (20))) goto event_2297_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_2297_43_end: ;
}
void Frames::event_func_10881()
{
    // event 2298_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2298_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2298_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(2)) goto event_2298_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
    }
    event_2298_43_end: ;
}
void Frames::event_func_10882()
{
    // event 2299_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2299_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2299_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(6)) == (0))) goto event_2299_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2299_43_end: ;
}
void Frames::event_func_10883()
{
    // event 2300_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2300_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2300_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_2300_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(8);
    }
    event_2300_43_end: ;
}
void Frames::event_func_10884()
{
    // event 2301_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2301_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2301_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2301_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 6);
    }
    event_2301_43_end: ;
}
void Frames::event_func_10885()
{
    // event 2302_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2302_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2302_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmillamask_2682_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y()-12);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 0.5);
    }
    event_2302_43_end: ;
}
void Frames::event_func_10886()
{
    // event 2303_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2303_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2303_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(8)) goto event_2303_43_end;
        if (((Active*)get_instance(playerreflect_464_instances))->test_animation(5)) goto event_2303_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
    }
    event_2303_43_end: ;
}
void Frames::event_func_10887()
{
    // event 2304_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2304_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2304_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
    }
    event_2304_43_end: ;
}
void Frames::event_func_10888()
{
    // event 2305_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2305_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2305_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (10))) goto event_2305_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
    }
    event_2305_43_end: ;
}
void Frames::event_func_10889()
{
    // event 2306_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2306_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) != (5))) goto event_2306_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)) > (4))) goto event_2306_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(7, 4);
    }
    event_2306_43_end: ;
}
void Frames::event_func_10890()
{
    // event 2307_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2307_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(0)) > (width-48))) goto event_2307_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(0, width-48);
    }
    event_2307_43_end: ;
}
void Frames::event_func_10891()
{
    // event 2308_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2308_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.add(0, ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.add(1, ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(3));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->set_x(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(1));
        {
            FrameObject * parent = ((Active*)get_instance(playerassistmillamask_2682_instances));
            if (parent == NULL) goto pos_end_2308_43_0;
            ((Active*)get_instance(playerassistmillaradar_2685_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2308_43_0: ;
        }
    }
    event_2308_43_end: ;
}
void Frames::event_func_10892()
{
    // event 2309_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2309_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(7)) == (1))) goto event_2309_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->set_direction(0);
    }
    event_2309_43_end: ;
}
void Frames::event_func_10893()
{
    // event 2310_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2310_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(7)) == (-1))) goto event_2310_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->set_direction(16);
    }
    event_2310_43_end: ;
}
void Frames::event_func_10894()
{
    // event 2311_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2311_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->set_x(((Active*)get_instance(playerassistmillamask_2682_instances))->get_x());
        ((Active*)get_instance(playerassistmilla_2683_instances))->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y());
        ((Active*)get_instance(playerassistmillatail_2679_instances))->set_x(((Active*)get_instance(playerassistmillamask_2682_instances))->get_x());
        ((Active*)get_instance(playerassistmillatail_2679_instances))->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y());
        ((Active*)get_instance(playerassistmillatail_2679_instances))->force_animation(((Active*)get_instance(playerassistmilla_2683_instances))->current_animation);
        ((Active*)get_instance(playerassistmillatail_2679_instances))->set_direction(((Active*)get_instance(playerassistmilla_2683_instances))->get_direction());
    }
    event_2311_43_end: ;
}
void Frames::event_func_10895()
{
    // event 2312_43
    {
        if (!(group_main_engine_1)) goto event_2312_43_end;
        if (!((frame_left()) < (1000))) goto event_2312_43_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
    }
    event_2312_43_end: ;
}
void Frames::event_func_10896()
{
    // event 2313_43
    {
        if (!(group_main_engine_1)) goto event_2313_43_end;
        if (!((frame_left()) >= (1000))) goto event_2313_43_end;
        if (not_always_2313_43 > loop_count) {
            not_always_2313_43 = loop_count + 2;
            goto event_2313_43_end;
        }
        not_always_2313_43 = loop_count + 2;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, 0);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, 0);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(6-1, 0);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(6-1, 0);
    }
    event_2313_43_end: ;
}
void Frames::event_func_10897()
{
    // event 2314_43
    {
        if (!(group_main_engine_1)) goto event_2314_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (560))) goto event_2314_43_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_2314_43_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_43();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2314_43_end: ;
}
void Frames::event_func_10898()
{
    // event 2315_43
    {
        if (!(group_main_engine_1)) goto event_2315_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (560))) goto event_2315_43_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) >= (5))) goto event_2315_43_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(4-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_43();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2315_43_end: ;
}
void Frames::event_func_10899()
{
    // event 2318_43
    {
        if (!(group_main_engine_1)) goto event_2318_43_end;
        if (!((levelrain_2631_instances.size()) < (get_min((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-200+global_values->get_int(3))/MathHelper()/120, 50)))) goto event_2318_43_end;
        levelrain_2631_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelrain_2631(0, 0), 5);
            levelrain_2631_instances.add_back();
        }
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+(levelrain_2631_instances.size()*31)%MathHelper()%global_values->get(16));
            ((Active*)*it)->alterables->values.set(0, frame_top()-randrange_event(200));
            ((Active*)*it)->alterables->values.set(1, 12+randrange_event(80)*0.1);
        }
    }
    event_2318_43_end: ;
}
void Frames::event_func_10900()
{
    // event 2319_43
    {
        if (!(group_main_engine_1)) goto event_2319_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-10))) { it.deselect(); continue; }
        }
        if (!levelrain_2631_instances.has_selection()) goto event_2319_43_end;
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)+20);
        }
    }
    event_2319_43_end: ;
}
void Frames::event_func_10901()
{
    // event 2320_43
    {
        if (!(group_main_engine_1)) goto event_2320_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+10))) { it.deselect(); continue; }
        }
        if (!levelrain_2631_instances.has_selection()) goto event_2320_43_end;
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-global_values->get(16)-20);
        }
    }
    event_2320_43_end: ;
}
void Frames::event_func_10902()
{
    // event 2321_43
    {
        if (!(group_main_engine_1)) goto event_2321_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_rgb(1-1, make_color_int(255-get_min(get_max(0, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-400+global_values->get_int(3))/MathHelper()/25), 255), 255-get_min(get_max(0, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-400+global_values->get_int(3))/MathHelper()/25), 255), 255));
        media.set_channel_volume(30-1, levelrain_2631_instances.size()*2);
    }
    event_2321_43_end: ;
}
void Frames::event_func_10903()
{
    // event 2322_43
    {
        if (!(group_main_engine_1)) goto event_2322_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_top()+global_values->get(17)+40))) { it.deselect(); continue; }
        }
        if (!levelrain_2631_instances.has_selection()) goto event_2322_43_end;
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+randrange_event(global_values->get(16)));
            ((Active*)*it)->alterables->values.set(0, frame_top()-randrange_event(50));
            ((Active*)*it)->alterables->values.set(1, 12+randrange_event(80)*0.1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2322_43_end: ;
}
void Frames::event_func_10904()
{
    // event 2323_43
    {
        if (!(group_main_engine_1)) goto event_2323_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!levelrain_2631_instances.has_selection()) goto event_2323_43_end;
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2323_43_end: ;
}
void Frames::event_func_10905()
{
    // event 2324_43
    {
        if (!(group_main_engine_1)) goto event_2324_43_end;
        levelrain_2631_instances.clear_selection();
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelrain_2631_instances.has_selection()) goto event_2324_43_end;
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        FrameObject * single_instance_2324_43_0; single_instance_2324_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelrain_2631_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2324_43_0 == NULL)
                    single_instance_2324_43_0 = new_obj;
            }
        }
        if (single_instance_2324_43_0 == NULL) {
            single_instance_2324_43_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_2324_43_0->destroy();
        }
        for (ObjectIterator it(levelrain_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2324_43_end: ;
}
void Frames::event_func_10906()
{
    // event 2325_43
    {
        if (!(group_main_engine_1)) goto event_2325_43_end;
        if (!((levelrain_2631_instances.size()) > (40))) goto event_2325_43_end;
        ((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.add(2, 1);
    }
    event_2325_43_end: ;
}
void Frames::event_func_10907()
{
    // event 2326_43
    {
        if (!(group_main_engine_1)) goto event_2326_43_end;
        if (!((((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.get(2)) == (10))) goto event_2326_43_end;
        ((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.add(2, 1);
        media.play_id(SOUND_THUNDER_294, -1, 1);
        ((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.set(1, 100);
        ((Active*)get_instance(levellightningbolt_2637_instances))->set_y(frame_top()-randrange_event(100));
        ((Active*)get_instance(levellightningbolt_2637_instances))->set_x(frame_left()+50+randrange_event(global_values->get(16)-100));
        ((Active*)get_instance(levellightningbolt_2637_instances))->set_direction(pick_random(2, 0, 16));
        ((Active*)get_instance(levellightningbolt_2637_instances))->set_visible(true);
    }
    event_2326_43_end: ;
}
void Frames::event_func_10908()
{
    // event 2327_43
    {
        if (!(group_main_engine_1)) goto event_2327_43_end;
        if (!((((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.get(2)) > (14))) goto event_2327_43_end;
        ((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.set(2, -100-randrange_event(300));
        ((Active*)get_instance(levellightningbolt_2637_instances))->set_visible(false);
    }
    event_2327_43_end: ;
}
void Frames::event_func_10909()
{
    // event 2328_43
    {
        if (!(group_main_engine_1)) goto event_2328_43_end;
        if (!((((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.get(1)) > (0))) goto event_2328_43_end;
        {
            ((Active*)get_instance(leveldarksky_2194_instances))->blend_color.set_semi_transparency(128-((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(leveldarksky_2194_instances))->set_visible(true);
        ((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.sub(1, 10);
    }
    event_2328_43_end: ;
}
void Frames::event_func_10910()
{
    // event 2329_43
    {
        if (!(group_main_engine_1)) goto event_2329_43_end;
        if (!((((Active*)get_instance(leveldarksky_2194_instances))->alterables->values.get(1)) <= (0))) goto event_2329_43_end;
        if (!(((Active*)get_instance(leveldarksky_2194_instances))->flags & VISIBLE)) goto event_2329_43_end;
        ((Active*)get_instance(leveldarksky_2194_instances))->set_visible(false);
    }
    event_2329_43_end: ;
}
void Frames::event_func_10911()
{
    // event 2332_43
    {
        if (!(group_main_engine_1)) goto event_2332_43_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2332_43_end;
        if (once_condition_2332_43) goto event_2332_43_end;
        once_condition_2332_43 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 48)) == (0))) goto event_2332_43_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_2332_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 48);
    }
    event_2332_43_end: ;
}
void Frames::event_func_10912()
{
    // event 2333_43
    {
        if (!(group_main_engine_1)) goto event_2333_43_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2333_43_end;
        if (once_condition_2333_43) goto event_2333_43_end;
        once_condition_2333_43 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 28)) == (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 51)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 52)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 53)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 54)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 55)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 56)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 57)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 58)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 59)) > (0))) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 60)) > (0))) goto event_2333_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 28);
    }
    event_2333_43_end: ;
}
void Frames::event_func_10913()
{
    // event 2334_43
    {
        if (!(group_main_engine_1)) goto event_2334_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2334_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2334_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2334_43_end: ;
}
void Frames::event_func_10914()
{
    // event 2335_43
    {
        if (!(group_main_engine_1)) goto event_2335_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2335_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2335_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2335_43_end: ;
}
void Frames::event_func_10915()
{
    // event 2336_43
    {
        if (!(group_main_engine_1)) goto event_2336_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2336_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2336_43_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2336_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2336_43_end: ;
}
void Frames::event_func_10916()
{
    // event 2337_43
    {
        if (!(group_main_engine_1)) goto event_2337_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2337_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2337_43_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2337_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2337_43_end: ;
}
void Frames::event_func_10917()
{
    // event 2338_43
    {
        if (!(group_main_engine_1)) goto event_2338_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2338_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2338_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_2338_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2338_43_end: ;
}
void Frames::event_func_10918()
{
    // event 2339_43
    {
        if (!(group_main_engine_1)) goto event_2339_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2339_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2339_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_2339_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2339_43_end: ;
}
void Frames::event_func_10919()
{
    // event 2340_43
    {
        if (!(group_main_engine_1)) goto event_2340_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2340_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2340_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2340_43_end: ;
}
void Frames::event_func_10920()
{
    // event 2341_43
    {
        if (!(group_main_engine_1)) goto event_2341_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2341_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2341_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2341_43_end: ;
}
void Frames::event_func_10921()
{
    // event 2342_43
    {
        if (!(group_main_engine_1)) goto event_2342_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2342_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2342_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2342_43_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2342_43_end: ;
}
void Frames::event_func_10922()
{
    // event 2572_43
    {
        if (!(group_main_engine_1)) goto event_2572_43_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.set(2, (((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->get_y()+270-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1))/MathHelper()/70.0001);
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x(frame_left());
    }
    event_2572_43_end: ;
}
void Frames::event_func_10923()
{
    // event 2578_43
    {
        if (!(group_pause_1)) goto event_2578_43_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2578_43_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2578_43_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2578_43_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2578_43_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerassistmilla_2683_instances))->stop_animation();
        ((Active*)get_instance(playerassistcarol_2684_instances))->stop_animation();
        ((Active*)get_instance(playerassistcaroltail_2678_instances))->stop_animation();
        ((Active*)get_instance(playerassistmillatail_2679_instances))->stop_animation();
        ((Active*)get_instance(playerassistfinisher_2686_instances))->stop_animation();
        ((Active*)get_instance(playerassistlilachair_2662_instances))->stop_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2576_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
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
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickflyingleafplatform_2585_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2578_43_end: ;
}
void Frames::event_func_10924()
{
    // event 2579_43
    bool or_result_2579_43 = false;
    bool or_temp_result_2579_43_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2579_43_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2579_43_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2579_43_0_end;
        or_result_2579_43 = true;
        or_temp_result_2579_43_0 = true;
    }
    or_event_2579_43_0_end: ;
    // event 2579_43
    bool or_temp_result_2579_43_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2579_43_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2579_43_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2579_43_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2579_43_1_end;
        or_result_2579_43 = true;
        or_temp_result_2579_43_1 = true;
        or_event_2579_43_1_end: ;
        if (!or_result_2579_43) goto or_final_or_event_2579_43_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassistcaroltail_2678_instances))->start_animation();
        ((Active*)get_instance(playerassistmillatail_2679_instances))->start_animation();
        ((Active*)get_instance(playerassistmilla_2683_instances))->start_animation();
        ((Active*)get_instance(playerassistcarol_2684_instances))->start_animation();
        ((Active*)get_instance(playerassistlilachair_2662_instances))->start_animation();
        ((Active*)get_instance(playerassistfinisher_2686_instances))->start_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhovercraftlight_2576_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2576_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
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
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickflyingleafplatform_2585_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2579_43_1_end: ;
}
void Frames::event_func_10925()
{
    // event 2590_43
    {
        if (!(group_pause_1)) goto event_2590_43_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2590_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2590_43_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_16();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2590_43_end: ;
}
void Frames::event_func_10926()
{
    // event 2592_43
    {
        if (!(group_pause_1)) goto event_2592_43_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2592_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2592_43_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2592_43_end: ;
}
void Frames::event_func_10927()
{
    // event 2594_43
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2594_43_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2594_43_end;
        if (not_always_2594_43 > loop_count) {
            not_always_2594_43 = loop_count + 2;
            goto event_2594_43_end;
        }
        not_always_2594_43 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerassistmilla_2683_instances))->stop_animation();
        ((Active*)get_instance(playerassistcarol_2684_instances))->stop_animation();
        ((Active*)get_instance(playerassistcaroltail_2678_instances))->stop_animation();
        ((Active*)get_instance(playerassistmillatail_2679_instances))->stop_animation();
        ((Active*)get_instance(playerassistfinisher_2686_instances))->stop_animation();
        ((Active*)get_instance(playerassistlilachair_2662_instances))->stop_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2594_43_end: ;
}
void Frames::event_func_10928()
{
    // event 2595_43
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2595_43_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2595_43_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2595_43_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassistcaroltail_2678_instances))->start_animation();
        ((Active*)get_instance(playerassistmillatail_2679_instances))->start_animation();
        ((Active*)get_instance(playerassistmilla_2683_instances))->start_animation();
        ((Active*)get_instance(playerassistcarol_2684_instances))->start_animation();
        ((Active*)get_instance(playerassistlilachair_2662_instances))->start_animation();
        ((Active*)get_instance(playerassistfinisher_2686_instances))->start_animation();
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2595_43_end: ;
}
void Frames::handle_frame_44_events()
{
    test_collisions_43();
    event_func_2892();
    event_func_2896();
    event_func_2900();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    event_func_4341();
    event_func_4343();
    event_func_10641();
    event_func_10644();
    event_func_7579();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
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
    event_func_2867();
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
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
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
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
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
    event_func_2876();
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
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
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
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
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
    event_func_2884();
    event_func_2885();
    event_func_2886();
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
    event_func_2887();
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
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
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
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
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
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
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
    event_func_2910();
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
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_2916();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_10321();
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
    event_func_10322();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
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
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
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
    event_func_2957();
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
    event_func_10323();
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
    event_func_2958();
    event_func_2097();
    event_func_2959();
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
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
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
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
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
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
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
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_3085();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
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
    event_func_6324();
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
    event_func_9933();
    event_func_9934();
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    event_func_3100();
    event_func_3101();
    event_func_3102();
    event_func_10093();
    event_func_10094();
    event_func_10095();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3113();
    event_func_3114();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    event_func_10324();
    event_func_10325();
    event_func_10326();
    event_func_10327();
    event_func_10328();
    event_func_10329();
    event_func_10330();
    event_func_10331();
    event_func_10332();
    event_func_10333();
    event_func_10334();
    event_func_10335();
    event_func_9724();
    event_func_9725();
    event_func_9726();
    event_func_9727();
    event_func_9728();
    event_func_10114();
    event_func_10336();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10337();
    event_func_9967();
    event_func_9968();
    event_func_9969();
    event_func_9970();
    event_func_10338();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_10127();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_10339();
    event_func_10340();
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
    event_func_10341();
    event_func_10342();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_9783();
    event_func_9784();
    event_func_9785();
    event_func_10343();
    event_func_10344();
    event_func_9788();
    event_func_9789();
    event_func_9790();
    event_func_9791();
    event_func_9792();
    event_func_9793();
    event_func_9794();
    event_func_9795();
    event_func_9796();
    event_func_9797();
    event_func_9798();
    event_func_9799();
    event_func_9800();
    event_func_9801();
    event_func_9802();
    event_func_10345();
    event_func_9804();
    event_func_10346();
    event_func_9806();
    event_func_9827();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_10347();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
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
    event_func_10428();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_10438();
    event_func_10439();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8213();
    event_func_8214();
    event_func_8215();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_10270();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_9868();
    event_func_9869();
    event_func_9870();
    event_func_9871();
    event_func_9872();
    event_func_9873();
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
    event_func_3135();
    event_func_10440();
    event_func_10441();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_9990();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10442();
    if (!group_main_engine_level_specific_methods_cutscenes_neera_1) goto group_main_engine_level_specific_methods_cutscenes_neera_1_end;
    event_func_10443();
    event_func_10444();
    event_func_10445();
    event_func_10446();
    event_func_10447();
    event_func_10448();
    event_func_10449();
    event_func_10450();
    event_func_10451();
    event_func_10452();
    event_func_10453();
    event_func_10454();
    event_func_10455();
    event_func_10456();
    event_func_10457();
    event_func_10458();
    event_func_10459();
    event_func_10460();
    event_func_10461();
    event_func_10462();
    event_func_10463();
    event_func_10464();
    event_func_10465();
    event_func_10466();
    event_func_10467();
    event_func_10468();
    event_func_10469();
    event_func_10470();
    event_func_10471();
    group_main_engine_level_specific_methods_cutscenes_neera_1_end: ;
    event_func_10472();
    event_func_10473();
    event_func_10474();
    event_func_10475();
    event_func_10476();
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1_end;
    event_func_10477();
    event_func_10478();
    event_func_10479();
    event_func_10480();
    event_func_10481();
    event_func_10482();
    event_func_10483();
    event_func_10484();
    event_func_10485();
    event_func_10486();
    event_func_10487();
    event_func_10488();
    event_func_10489();
    event_func_10490();
    event_func_10491();
    event_func_10492();
    event_func_10493();
    event_func_10494();
    event_func_10495();
    event_func_10496();
    event_func_10497();
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1_end;
    event_func_10498();
    event_func_10499();
    event_func_10500();
    event_func_10501();
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1) goto group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1_end;
    event_func_10502();
    event_func_10503();
    event_func_10504();
    event_func_10505();
    event_func_10506();
    event_func_10507();
    event_func_10508();
    event_func_10509();
    event_func_10510();
    event_func_10511();
    event_func_10512();
    event_func_10513();
    event_func_10514();
    event_func_10515();
    event_func_10516();
    event_func_10517();
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1) goto group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1_end;
    event_func_10518();
    event_func_10519();
    event_func_10520();
    event_func_10521();
    event_func_10522();
    event_func_10523();
    event_func_10524();
    event_func_10525();
    event_func_10526();
    event_func_10527();
    event_func_10528();
    event_func_10529();
    event_func_10530();
    event_func_10531();
    event_func_10532();
    event_func_10533();
    event_func_10534();
    event_func_10535();
    event_func_10536();
    event_func_10537();
    event_func_10538();
    event_func_10539();
    event_func_10540();
    event_func_10541();
    event_func_10542();
    event_func_10543();
    event_func_10544();
    event_func_10545();
    event_func_10546();
    event_func_10547();
    event_func_10548();
    event_func_10549();
    event_func_10550();
    if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_10551();
    event_func_10552();
    event_func_10553();
    event_func_10554();
    event_func_10555();
    event_func_10556();
    event_func_10557();
    event_func_10558();
    event_func_10559();
    event_func_10560();
    event_func_10561();
    event_func_10562();
    event_func_10563();
    event_func_10564();
    event_func_10565();
    event_func_10566();
    event_func_10567();
    event_func_10568();
    event_func_10569();
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_10570();
    if (!group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1_end;
    event_func_10571();
    event_func_10572();
    event_func_10573();
    event_func_10574();
    event_func_10575();
    event_func_10576();
    event_func_10577();
    event_func_10578();
    event_func_10579();
    event_func_10580();
    event_func_10581();
    event_func_10582();
    event_func_10583();
    event_func_10584();
    event_func_10585();
    event_func_10586();
    event_func_10587();
    event_func_10588();
    event_func_10589();
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1_end: ;
    event_func_10590();
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1_end: ;
    event_func_10591();
    event_func_10592();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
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
    event_func_10593();
    event_func_10594();
    event_func_10595();
    event_func_5271();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end;
    event_func_10596();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end;
    event_func_10597();
    event_func_10598();
    event_func_10599();
    event_func_10600();
    event_func_10601();
    event_func_10602();
    event_func_10603();
    event_func_10604();
    event_func_10605();
    event_func_10606();
    event_func_10607();
    event_func_10608();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1_end;
    event_func_10609();
    event_func_10610();
    event_func_10611();
    event_func_10612();
    event_func_10613();
    event_func_10614();
    event_func_10615();
    event_func_10616();
    event_func_10617();
    event_func_10618();
    event_func_10619();
    event_func_10620();
    event_func_10621();
    event_func_10622();
    event_func_10623();
    event_func_10624();
    event_func_10625();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end;
    event_func_10626();
    event_func_10627();
    event_func_10628();
    event_func_7554();
    event_func_10629();
    event_func_10630();
    event_func_10631();
    event_func_10632();
    event_func_10633();
    event_func_10634();
    event_func_10635();
    event_func_10636();
    event_func_10637();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end;
    event_func_10638();
    event_func_10639();
    event_func_10640();
    event_func_10642();
    event_func_10643();
    event_func_7578();
    event_func_7580();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end;
    event_func_10645();
    event_func_10646();
    event_func_10647();
    event_func_10648();
    event_func_7585();
    event_func_10649();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1_end: ;
    event_func_7587();
    event_func_7588();
    event_func_7589();
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end;
    event_func_10650();
    event_func_10651();
    event_func_10652();
    event_func_10653();
    event_func_10654();
    event_func_10655();
    event_func_10656();
    event_func_10657();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1_end: ;
    event_func_10658();
    event_func_10659();
    event_func_10658();
    event_func_10659();
    event_func_10660();
    event_func_10661();
    event_func_10662();
    event_func_10663();
    event_func_10664();
    event_func_10665();
    event_func_7608();
    event_func_10666();
    event_func_10667();
    event_func_10668();
    event_func_10669();
    event_func_7613();
    event_func_10670();
    event_func_10671();
    event_func_10672();
    event_func_10673();
    event_func_10674();
    event_func_7618();
    event_func_10675();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1) goto group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1_end;
    event_func_10676();
    event_func_10677();
    event_func_10678();
    event_func_10679();
    event_func_10680();
    event_func_10681();
    event_func_10682();
    group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_gunship_1) goto group_main_engine_level_specific_methods_bosses_boss_gunship_1_end;
    event_func_10683();
    event_func_10684();
    event_func_10685();
    event_func_10686();
    event_func_10687();
    event_func_10688();
    if (!group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1) goto group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1_end;
    event_func_10689();
    event_func_10690();
    group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1) goto group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1_end;
    event_func_10691();
    event_func_10692();
    event_func_10693();
    event_func_10694();
    event_func_10695();
    event_func_10696();
    event_func_10697();
    event_func_10698();
    event_func_10699();
    event_func_10700();
    group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1_end: ;
    event_func_10701();
    event_func_10702();
    event_func_10703();
    event_func_10704();
    event_func_10705();
    event_func_10706();
    event_func_10707();
    event_func_10708();
    event_func_10709();
    event_func_10710();
    event_func_10711();
    event_func_10712();
    event_func_10713();
    event_func_10714();
    event_func_10715();
    event_func_10716();
    event_func_10717();
    event_func_10718();
    event_func_10719();
    event_func_10720();
    event_func_10721();
    event_func_10722();
    event_func_10723();
    event_func_10724();
    event_func_10725();
    event_func_10726();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    group_main_engine_level_specific_methods_bosses_boss_gunship_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1) goto group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1_end;
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_gunship_projectiles_1) goto group_main_engine_level_specific_methods_bosses_gunship_projectiles_1_end;
    event_func_10795();
    event_func_10796();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_10807();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    group_main_engine_level_specific_methods_bosses_gunship_projectiles_1_end: ;
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10817();
    event_func_10818();
    if (!group_main_engine_level_specific_methods_bosses_player_assistance_1) goto group_main_engine_level_specific_methods_bosses_player_assistance_1_end;
    if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) goto group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1_end;
    event_func_10819();
    event_func_10820();
    if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1) goto group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1_end;
    event_func_10821();
    event_func_10822();
    event_func_10823();
    event_func_10824();
    event_func_10825();
    event_func_10826();
    event_func_10827();
    event_func_10828();
    event_func_10829();
    event_func_10830();
    event_func_10831();
    event_func_10832();
    event_func_10833();
    event_func_10834();
    event_func_10835();
    event_func_10836();
    event_func_10837();
    event_func_10838();
    event_func_10839();
    event_func_10840();
    event_func_10841();
    event_func_10842();
    event_func_10843();
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1_end: ;
    event_func_10844();
    if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1) goto group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1_end;
    event_func_10845();
    event_func_10846();
    event_func_10847();
    event_func_10848();
    event_func_10849();
    event_func_10850();
    event_func_10851();
    event_func_10852();
    event_func_10853();
    event_func_10854();
    event_func_10855();
    event_func_10856();
    event_func_10857();
    event_func_10858();
    event_func_10859();
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1_end: ;
    event_func_10860();
    if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1) goto group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1_end;
    event_func_10861();
    event_func_10862();
    event_func_10863();
    event_func_10864();
    event_func_10865();
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1_end: ;
    event_func_10866();
    event_func_10867();
    event_func_10868();
    event_func_10869();
    event_func_10870();
    event_func_10871();
    event_func_10872();
    event_func_10873();
    event_func_10874();
    event_func_10875();
    event_func_10876();
    event_func_10877();
    event_func_10878();
    event_func_10879();
    event_func_10880();
    event_func_10881();
    event_func_10882();
    event_func_10883();
    event_func_10884();
    event_func_10885();
    event_func_10886();
    event_func_10887();
    event_func_10888();
    event_func_10889();
    event_func_10890();
    event_func_10891();
    event_func_10892();
    event_func_10893();
    event_func_10894();
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1_end: ;
    group_main_engine_level_specific_methods_bosses_player_assistance_1_end: ;
    event_func_10895();
    event_func_10896();
    event_func_10897();
    event_func_10898();
    event_func_10899();
    event_func_10900();
    event_func_10901();
    event_func_10902();
    event_func_10903();
    event_func_10904();
    event_func_10905();
    event_func_10906();
    event_func_10907();
    event_func_10908();
    event_func_10909();
    event_func_10910();
    event_func_9890();
    event_func_10911();
    event_func_10912();
    event_func_10913();
    event_func_10914();
    event_func_10915();
    event_func_10916();
    event_func_10917();
    event_func_10918();
    event_func_10919();
    event_func_10920();
    event_func_10921();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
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
    event_func_4446();
    event_func_4447();
    event_func_4448();
    event_func_4449();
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
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_10922();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_9899();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10923();
    event_func_10924();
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
    event_func_10925();
    event_func_10926();
    group_pause_1_end: ;
    event_func_4452();
    event_func_10927();
    event_func_10928();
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
void Frames::handle_frame_44_pre_events()
{
    event_func_2781();
}
void Frames::event_func_10929()
{
    // event 2_43
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 5);
    }
    event_2_43_end: ;
}
void Frames::event_func_10930()
{
    // event 8_43
    {
        if (!(group_main_engine_1)) goto event_8_43_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 25);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_8_43_end: ;
}
void Frames::event_func_10931()
{
    // event 25_43
    {
        if (!(group_main_engine_1)) goto event_25_43_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.85);
    }
    event_25_43_end: ;
}
void Frames::event_func_10932()
{
    // event 1437_43
    {
        if (!(group_main_engine_1)) goto event_1437_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.set(3, ((Active*)get_instance(gimmickleafplatformback_2483_instances))->get_x());
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.set(4, ((Active*)get_instance(gimmickleafplatformback_2483_instances))->get_y());
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->set_x(((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->set_y(((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(4)-sin_deg(((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->set_angle(((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.get(0)-90, 0);
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.set(9, ((Active*)get_instance(gimmickleafplatformback_2483_instances))->get_action_x());
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.set(10, ((Active*)get_instance(gimmickleafplatformback_2483_instances))->get_action_y());
        ((Active*)get_instance(gimmickleafplatformback_2483_instances))->alterables->values.sub(1, 128);
    }
    event_1437_43_end: ;
}
void Frames::event_func_10933()
{
    // event 1568_43
    {
        if (!(group_main_engine_1)) goto event_1568_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1568_43_end: ;
}
void Frames::event_func_10934()
{
    // event 1721_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1721_43_end;
        FrameObject * single_instance_1721_43_0; single_instance_1721_43_0 = NULL;
        // select single: true false false
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator p_it(npcneera_2589_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1721_43_0 == NULL)
                    single_instance_1721_43_0 = new_obj;
            }
        }
        if (single_instance_1721_43_0 == NULL) {
            single_instance_1721_43_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1721_43_0->destroy();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)((Active*)single_instance_1721_43_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1721_43_0))->force_animation(7);
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y()-300);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1721_43_end: ;
}
void Frames::event_func_10935()
{
    // event 1756_43
    {
        if (!(group_main_engine_1)) goto event_1756_43_end;
        brevonmechfrontwing_2671_instances.clear_selection();
        spread_value(brevonmechfrontwing_2671_instances, 1, 3);
        brevonmechbackwing_2663_instances.clear_selection();
        spread_value(brevonmechbackwing_2663_instances, 1, 3);
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechtorso_2668_instances))->get_y());
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.set(4, ((Active*)get_instance(brevonmechtorso_2668_instances))->get_y());
        ((Active*)get_instance(brevonmechtorso_2668_instances))->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2668_instances))->get_x());
    }
    event_1756_43_end: ;
}
void Frames::event_func_10936()
{
    // event 1757_43
    {
        if (!(group_main_engine_1)) goto event_1757_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2642_instances, 0, 0);
        npcsyntaxrightarm_2643_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2643_instances, 0, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2644_instances))->get_y());
    }
    event_1757_43_end: ;
}
void Frames::event_func_10937()
{
    // event 1758_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1758_43_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2642_instances, 0, 0);
        npcsyntaxrightarm_2643_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2643_instances, 0, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(10, ((Active*)get_instance(npcsyntax_2644_instances))->get_y());
    }
    event_1758_43_end: ;
}
void Frames::event_func_10938()
{
    // event 2048_43
    {
        if (!(group_main_engine_1)) goto event_2048_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunship_2652_instances))->get_x());
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunship_2652_instances))->get_y());
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2652_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2652_instances))->get_y());
        }
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2652_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2652_instances))->get_y());
        }
        bossgunshiplight_2655_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplight_2655_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2652_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2652_instances))->get_y());
        }
        spread_value(bossgunshiplightleft_2656_instances, 0, 0);
        spread_value(bossgunshiplightright_2657_instances, 0, 0);
        bossgunshiptrooper_2647_instances.clear_selection();
        spread_value(bossgunshiptrooper_2647_instances, 0, 0);
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*40-20);
        }
        ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->get_x()-((Active*)get_instance(bossgunship_2652_instances))->get_x());
        ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->get_y()-((Active*)get_instance(bossgunship_2652_instances))->get_y());
        ((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunshipcannonright_2659_instances))->get_x()-((Active*)get_instance(bossgunship_2652_instances))->get_x());
        ((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunshipcannonright_2659_instances))->get_y()-((Active*)get_instance(bossgunship_2652_instances))->get_y());
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(15, ((Active*)get_instance(bossgunship_2652_instances))->get_y());
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_2048_43_end: ;
}
void Frames::event_func_10939()
{
    // event 2218_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2218_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(0, ((Active*)get_instance(playerassistmillamask_2682_instances))->get_x());
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistmillamask_2682_instances))->get_y());
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(4, ((Active*)get_instance(playerassistmillamask_2682_instances))->get_y());
        ((Active*)get_instance(playerassistmillaradar_2685_instances))->set_x_scale(20);
        ((Active*)get_instance(playerassistcarolmask_2681_instances))->alterables->values.set(0, ((Active*)get_instance(playerassistcarolmask_2681_instances))->get_x());
        ((Active*)get_instance(playerassistcarolmask_2681_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistcarolmask_2681_instances))->get_y());
        ((Active*)get_instance(playerassistcarolmask_2681_instances))->alterables->values.set(4, ((Active*)get_instance(playerassistcarolmask_2681_instances))->get_y());
    }
    event_2218_43_end: ;
}
void Frames::event_func_10940()
{
    // event 2219_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2219_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (1))) goto event_2219_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(120, 252, 64));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(40, 184, 0));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(24, 148, 56));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(0, 124, 80));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(0, 64, 48));
    }
    event_2219_43_end: ;
}
void Frames::event_func_10941()
{
    // event 2220_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2220_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (2))) goto event_2220_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 132, 248));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 32, 244));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 0, 180));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(144, 0, 104));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 64));
    }
    event_2220_43_end: ;
}
void Frames::event_func_10942()
{
    // event 2221_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2221_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (3))) goto event_2221_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 200, 40));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 152, 0));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 80, 0));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(160, 0, 32));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 40));
    }
    event_2221_43_end: ;
}
void Frames::event_func_10943()
{
    // event 2222_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2222_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (4))) goto event_2222_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(160, 160, 128));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(100, 100, 80));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(72, 72, 72));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(32, 32, 64));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(8, 8, 32));
    }
    event_2222_43_end: ;
}
void Frames::event_func_10944()
{
    // event 2223_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2223_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (1))) goto event_2223_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
    }
    event_2223_43_end: ;
}
void Frames::event_func_10945()
{
    // event 2224_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2224_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_2224_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
    }
    event_2224_43_end: ;
}
void Frames::event_func_10946()
{
    // event 2225_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2225_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_2225_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
    }
    event_2225_43_end: ;
}
void Frames::event_func_10947()
{
    // event 2226_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2226_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_2226_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
        ((Active*)get_instance(playerassistcarol_2684_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
    }
    event_2226_43_end: ;
}
void Frames::event_func_10948()
{
    // event 2227_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2227_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (1))) goto event_2227_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 140, 72));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 48, 40));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 16, 0));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(112, 0, 8));
    }
    event_2227_43_end: ;
}
void Frames::event_func_10949()
{
    // event 2228_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2228_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (2))) goto event_2228_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(72, 252, 224));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(40, 172, 248));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(0, 112, 192));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(0, 80, 112));
    }
    event_2228_43_end: ;
}
void Frames::event_func_10950()
{
    // event 2229_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2229_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (3))) goto event_2229_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 188, 184));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 40, 232));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 0, 168));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(104, 0, 112));
    }
    event_2229_43_end: ;
}
void Frames::event_func_10951()
{
    // event 2230_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2230_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (4))) goto event_2230_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(160, 140, 88));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(96, 72, 56));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(48, 28, 16));
        ((Active*)get_instance(playerassistmilla_2683_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(24, 12, 8));
    }
    event_2230_43_end: ;
}
void Frames::event_func_10952()
{
    // event 2317_43
    {
        if (!(group_main_engine_1)) goto event_2317_43_end;
        ((Active*)get_instance(leveldarksky_2194_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2194_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(leveldarksky_2194_instances))->set_direction(1);
        media.play_id(SOUND_RAIN_295, 30-1, 0);
    }
    event_2317_43_end: ;
}
void Frames::on_frame_44_start_events()
{
    event_func_8463();
    event_func_10929();
    event_func_4271();
    event_func_3400();
    event_func_4456();
    event_func_10930();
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
    event_func_10931();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_10074();
    event_func_10932();
    event_func_10260();
    event_func_9912();
    event_func_10933();
    event_func_2817();
    event_func_2818();
    event_func_10934();
    event_func_10935();
    event_func_10936();
    event_func_10937();
    event_func_10938();
    event_func_10939();
    event_func_10940();
    event_func_10941();
    event_func_10942();
    event_func_10943();
    event_func_10944();
    event_func_10945();
    event_func_10946();
    event_func_10947();
    event_func_10948();
    event_func_10949();
    event_func_10950();
    event_func_10951();
    event_func_10952();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_10078();
    event_func_4283();
    event_func_4284();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_44_init()
{
    index = 43;
    width = 13860;
    height = 2600;
    virtual_width = 13860;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_44_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2534_instances, &jcwaterstream3_2535_instances, &jcwaterstream6_2536_instances, &jcwaterstream5_2537_instances, &jcwaterstream2_2538_instances, &jcwaterstream1_2541_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibosstredd_1168_instances, &enemyplantturretus_2490_instances, &enemybullfrag_2542_instances, &enemybuoybuoy_2543_instances, &bossneerahitbox_2590_instances, &enemyelitemask_2636_instances, &bossgunshiphitbox_2661_instances, &bossserphitbox_1992_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesup_575_instances, &jcslidingplatform_2539_instances, &enemybullfragmask_2544_instances, &leveljccollapsingplatformpiece_2552_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &leveljccollapsingplatform_2569_instances, &levelicebarrier_2581_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibosstreddright2_1163_instances, &minibosstreddright4_1164_instances, &minibosstreddright6_1165_instances, &minibosstreddright5_1166_instances, &minibosstreddright3_1167_instances, &minibosstredd_1168_instances, &minibosstreddright1_1169_instances, &minibosstreddleft6_1170_instances, &minibosstreddleft4_1171_instances, &minibosstreddleft5_1172_instances, &minibosstreddleft2_1173_instances, &minibosstreddleft3_1174_instances, &minibosstreddleft1_1175_instances, &playerassistlilachair_2662_instances, &playerassistcaroltail_2678_instances, &playerassistmillatail_2679_instances, &playerassistmilla_2683_instances, &playerassistcarol_2684_instances, NULL};
    qualifier_4.set(52, &qualifier_4_instances[0]);
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2639_instances, &brevonmechbackclaw_2640_instances, &brevonmechbackarm_2641_instances, &brevonmechbackwing_2663_instances, &brevonmechfrontleg_2664_instances, &brevonmechabdomen_2665_instances, &brevonmechfrontleg2_2666_instances, &brevonmechfrontknee_2667_instances, &brevonmechtorso_2668_instances, &brevonmechhead_2669_instances, &brevonmechfrontfoot_2670_instances, &brevonmechfrontwing_2671_instances, &brevonmechfrontshoulder_2672_instances, &brevonmechfrontarm_2673_instances, &brevonmechfrontclaw_2674_instances, &brevonmechaxle_2675_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2549_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2539_instances, &levelcreekplatform_2549_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2443(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2444(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_jcoceanbottom_2580(0, 1872), 0);
    add_background_object(create_levelparallaxpiece7_2624(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2447(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_object(create_levellightningbolt_2637(69, 0), 1);
    add_object(create_brevonmechbackground_2638(420, -75), 1);
    add_background_object(create_jcrockpillar2_2482(3336, 944), 2);
    add_background_object(create_jcplanet3_2481(2936, 1384), 2);
    add_background_object(create_jcvinewall_2584(2696, 1408), 2);
    add_background_object(create_jcvinewall_2584(2696, 1536), 2);
    add_background_object(create_jcplanet4_2476(2712, 1536), 2);
    add_background_object(create_jcvinewall_2584(2696, 1280), 2);
    add_background_object(create_jcvinewall_2584(2336, 1280), 2);
    add_background_object(create_jcvinewall_2584(2336, 1408), 2);
    add_background_object(create_jcvinewall_2584(2336, 1536), 2);
    add_background_object(create_jcvinewall_2584(2576, 1280), 2);
    add_background_object(create_jcvinewall_2584(2576, 1408), 2);
    add_background_object(create_jcvinewall_2584(2576, 1536), 2);
    add_background_object(create_jcvinewall_2584(2456, 1280), 2);
    add_background_object(create_jcvinewall_2584(2456, 1408), 2);
    add_background_object(create_jcvinewall_2584(2456, 1536), 2);
    add_background_object(create_jcrockpillar1_2469(1248, 1440), 2);
    add_background_object(create_jcplanet4_2476(776, 1472), 2);
    add_background_object(create_jcplanet3_2481(608, 1448), 2);
    add_background_object(create_jcplant1_2474(592, 1488), 2);
    add_background_object(create_jcplant1_2474(672, 1472), 2);
    add_background_object(create_jcrock1_2470(976, 1616), 2);
    add_background_object(create_jcrock1_2470(1128, 1680), 2);
    add_background_object(create_jcrockpillar1_2469(1392, 1472), 2);
    add_background_object(create_jcrockpillar2_2482(1696, 1424), 2);
    add_background_object(create_jccoral2_2478(1104, 1624), 2);
    add_background_object(create_jccoral1_2477(1208, 1648), 2);
    add_background_object(create_jcrock1_2470(1344, 1640), 2);
    add_background_object(create_jcrock2_2471(2016, 1648), 2);
    add_background_object(create_jcrock2_2471(2224, 1608), 2);
    add_background_object(create_jcplant1_2474(2320, 1560), 2);
    add_background_object(create_jcplant1_2474(2512, 1544), 2);
    add_background_object(create_jcplant1_2474(2584, 1560), 2);
    add_background_object(create_jcplanet3_2481(2840, 1408), 2);
    add_background_object(create_jcplanet3_2481(2792, 1480), 2);
    add_background_object(create_jcplanet3_2481(2680, 1512), 2);
    add_background_object(create_jcplanet4_2476(2968, 1360), 2);
    add_background_object(create_jcvinewall_2584(3720, 1000), 2);
    add_background_object(create_jcvinewall_2584(3720, 1128), 2);
    add_background_object(create_jcvinewall_2584(3720, 1256), 2);
    add_background_object(create_jcvinewall_2584(3720, 1384), 2);
    add_background_object(create_jcvinewall_2584(3720, 1512), 2);
    add_background_object(create_jcvinewall_2584(3600, 1000), 2);
    add_background_object(create_jcvinewall_2584(3600, 1128), 2);
    add_background_object(create_jcplant1_2474(3296, 1544), 2);
    add_background_object(create_jcplant1_2474(3200, 1520), 2);
    add_background_object(create_jcplant1_2474(3040, 1400), 2);
    add_background_object(create_jcplant1_2474(3472, 1560), 2);
    add_background_object(create_jcplant1_2474(3520, 1544), 2);
    add_background_object(create_jcrock1_2470(3648, 544), 2);
    add_background_object(create_jcrock1_2470(3904, 688), 2);
    add_background_object(create_jcrock2_2471(4144, 832), 2);
    add_background_object(create_jcrockpillar1_2469(5264, 864), 2);
    add_background_object(create_jcrockpillar2_2482(3232, 640), 2);
    add_background_object(create_jcrockpillar1_2469(3232, 320), 2);
    add_background_object(create_jcrockpillar1_2469(3336, 0), 2);
    add_background_object(create_jcrock1_2470(5616, 904), 2);
    add_background_object(create_jcrock2_2471(5544, 936), 2);
    add_background_object(create_jcrock2_2471(6056, 912), 2);
    add_background_object(create_jcrock1_2470(6336, 840), 2);
    add_background_object(create_jcrock1_2470(6664, 616), 2);
    add_background_object(create_jcplant3_2479(6832, 656), 2);
    add_background_object(create_jcrockpillar1_2469(9032, 1288), 2);
    add_background_object(create_jcrockpillar1_2469(8728, 1416), 2);
    add_background_object(create_jcrock2_2471(9896, 720), 2);
    add_background_object(create_jcrock2_2471(9624, 928), 2);
    add_background_object(create_jcrock1_2470(9800, 752), 2);
    add_background_object(create_jcrockpillar2_2482(9432, 912), 2);
    add_background_object(create_jcrockpillar2_2482(9328, 608), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13944, -171), 2);
    add_object(create_link_369(96, -184), 2);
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
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_jcslidingplatformmask_2488(4440, -288), 2);
    add_object(create_gimmickflyingleafplatform_2585(3448, 1208), 2);
    add_object(create_enemyplantturretusstalk_2489(-186, 2112), 2);
    add_object(create_enemyplantturretus_2490(-190, 2107), 2);
    add_object(create_enemyplantturretushat_2491(-190, 2112), 2);
    add_object(create_gimmickleafplatformback_2483(2480, 1727), 2);
    add_object(create_gimmickleafplatform1_2484(2480, 1487), 2);
    add_object(create_gimmickleafplatform2_2485(2480, 1487), 2);
    add_object(create_brevonmechbackshoulder_2639(11044, 516), 2);
    add_object(create_brevonmechbackclaw_2640(11071, -123), 2);
    add_object(create_brevonmechbackarm_2641(11133, -125), 2);
    add_object(create_npcsyntaxleftarm_2642(11337, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11353, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11369, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11385, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11401, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11417, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11433, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11321, 570), 2);
    add_object(create_npcsyntaxleftarm_2642(11305, 570), 2);
    add_object(create_npcsyntaxrightarm_2643(11337, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11353, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11369, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11385, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11401, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11417, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11433, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11321, 578), 2);
    add_object(create_npcsyntaxrightarm_2643(11305, 578), 2);
    add_object(create_npcsyntax_2644(11296, 525), 2);
    add_object(create_npchostagetorque_2645(11422, 521), 2);
    add_object(create_brevonmechflyby_11(11680, -65), 2);
    add_object(create_bossgunshipplatform_2646(12360, 824), 2);
    add_object(create_bossgunshiptrooper_2647(12375, 855), 2);
    add_object(create_bossgunshiptrooper_2647(12343, 855), 2);
    add_object(create_bossgunshipmissilerackleft_2648(12375, 728), 2);
    add_object(create_bossgunshipmissilerackright_2649(12352, 728), 2);
    add_object(create_bossgunshipbladeleft_2650(12208, 648), 2);
    add_object(create_bossgunshipbladeright_2651(12512, 648), 2);
    add_object(create_bossgunship_2652(12364, 728), 2);
    add_object(create_bossgunshipturbineleft_2653(12216, 696), 2);
    add_object(create_bossgunshipturbineright_2654(12511, 696), 2);
    add_object(create_bossgunshiplight_2655(12256, 712), 2);
    add_object(create_bossgunshiplight_2655(12472, 712), 2);
    add_object(create_bossgunshiplight_2655(12296, 712), 2);
    add_object(create_bossgunshiplight_2655(12432, 712), 2);
    add_object(create_bossgunshiplightleft_2656(12216, 728), 2);
    add_object(create_bossgunshiplightleft_2656(12216, 712), 2);
    add_object(create_bossgunshiplightleft_2656(12216, 696), 2);
    add_object(create_bossgunshiplightleft_2656(12216, 680), 2);
    add_object(create_bossgunshiplightright_2657(12512, 728), 2);
    add_object(create_bossgunshiplightright_2657(12512, 712), 2);
    add_object(create_bossgunshiplightright_2657(12512, 696), 2);
    add_object(create_bossgunshiplightright_2657(12512, 680), 2);
    add_object(create_bossgunshipcannonleft_2658(12324, 760), 2);
    add_object(create_bossgunshipcannonright_2659(12404, 760), 2);
    add_object(create_bossgunshippilot_2660(12364, 728), 2);
    add_object(create_bossgunshiphitbox_2661(12364, 744), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud2_2493(8224, 1480), 3);
    add_background_object(create_jcbud2_2493(8376, 1584), 3);
    add_background_object(create_jcbud1_2492(8328, 1560), 3);
    add_background_object(create_jcbud2_2493(8080, 1416), 3);
    add_background_object(create_jcbud1_2492(7872, 1272), 3);
    add_background_object(create_jcbud2_2493(7952, 1312), 3);
    add_background_object(create_jcbud1_2492(7072, 816), 3);
    add_background_object(create_jcbud2_2493(7216, 880), 3);
    add_background_object(create_jcbud1_2492(7360, 968), 3);
    add_background_object(create_jcbud2_2493(7440, 1008), 3);
    add_background_object(create_jcbud2_2493(7624, 1120), 3);
    add_background_object(create_jcbud1_2492(6200, 864), 3);
    add_background_object(create_jcbud2_2493(5504, 936), 3);
    add_background_object(create_jcbud1_2492(5200, 784), 3);
    add_background_object(create_jcbud2_2493(5256, 768), 3);
    add_background_object(create_jcbud1_2492(4952, 1192), 3);
    add_background_object(create_jcbud2_2493(4688, 1128), 3);
    add_background_object(create_jcbud2_2493(4360, 912), 3);
    add_background_object(create_jcbud2_2493(4464, 1000), 3);
    add_background_object(create_jcbud1_2492(4520, 1032), 3);
    add_background_object(create_jcbud1_2492(4280, 880), 3);
    add_background_object(create_jcbud2_2493(3896, 648), 3);
    add_background_object(create_jcflatground1_2500(9736, 808), 3);
    add_background_object(create_jcrockpillar2_2482(13664, 1008), 3);
    add_background_object(create_jcrockpillar1_2469(13664, 688), 3);
    add_background_object(create_jcrockpillar1_2469(13192, 1000), 3);
    add_background_object(create_jcrockpillar2_2482(13192, 696), 3);
    add_background_object(create_jcrockpillar2_2482(13192, 1320), 3);
    add_background_object(create_jcrockpillar1_2469(13664, 1312), 3);
    add_background_object(create_jcrock2_2471(13752, 1520), 3);
    add_background_object(create_jcrock2_2471(13232, 1520), 3);
    add_background_object(create_jcflatground1_2500(13312, 1616), 3);
    add_background_object(create_jcflatground1_2500(13696, 1616), 3);
    add_background_object(create_jcflatground1_2500(13512, 1616), 3);
    add_background_object(create_jcplant1_2474(12520, 608), 3);
    add_background_object(create_jcplant1_2474(12936, 608), 3);
    add_background_object(create_jcplanet3_2481(13536, 576), 3);
    add_background_object(create_jcplant1_2474(13344, 600), 3);
    add_background_object(create_jcrock2_2471(13744, 560), 3);
    add_background_object(create_jcdirt1_611(11008, 648), 3);
    add_background_object(create_jcflatground1_2500(10000, 624), 3);
    add_background_object(create_jcflatground8_2531(9320, 1096), 3);
    add_background_object(create_jcflatground1_2500(9696, 1008), 3);
    add_background_object(create_jcflatground1_2500(9568, 1200), 3);
    add_background_object(create_jcdirt1_611(9216, 1608), 3);
    add_background_object(create_jcdirt1_611(8960, 1608), 3);
    add_background_object(create_jcdirt1_611(8704, 1616), 3);
    add_background_object(create_jcdirt1_611(8448, 1632), 3);
    add_background_object(create_jcdirt11_2512(8192, 1512), 3);
    add_background_object(create_jcdirt1_611(8192, 1632), 3);
    add_background_object(create_jcdirt1_611(7936, 1504), 3);
    add_background_object(create_jcdirt11_2512(7936, 1360), 3);
    add_background_object(create_jcdirt1_611(7424, 1392), 3);
    add_background_object(create_jcdirt1_611(7680, 1352), 3);
    add_background_object(create_jcdirt11_2512(7680, 1208), 3);
    add_background_object(create_jcdirt1_611(7424, 1200), 3);
    add_background_object(create_jcdirt11_2512(7424, 1056), 3);
    add_background_object(create_jcdirt1_611(7168, 1048), 3);
    add_background_object(create_jcdirt11_2512(6912, 752), 3);
    add_background_object(create_jcdirt11_2512(7168, 904), 3);
    add_background_object(create_jcdirt1_611(6912, 904), 3);
    add_background_object(create_jcdirt23_2560(6528, 736), 3);
    add_background_object(create_jcflatground7_2494(5736, 960), 3);
    add_background_object(create_jcdirt1_611(4608, 1240), 3);
    add_background_object(create_jcdirt1_611(4864, 1240), 3);
    add_background_object(create_jcdirt7_2496(4544, 1096), 3);
    add_background_object(create_jcdirt7_2496(4480, 1088), 3);
    add_background_object(create_jcdirt23_2560(4992, 1048), 3);
    add_background_object(create_jcdirt15_2511(4464, 1048), 3);
    add_background_object(create_jcdirt11_2512(4344, 952), 3);
    add_background_object(create_jcdirt1_611(4088, 936), 3);
    add_background_object(create_jcdirt15_2511(4184, 872), 3);
    add_background_object(create_jcdirt7_2496(3840, 784), 3);
    add_background_object(create_jcdirt7_2496(3928, 768), 3);
    add_background_object(create_jcdirt7_2496(3992, 784), 3);
    add_background_object(create_jcdirt11_2512(4056, 784), 3);
    add_background_object(create_jcdirt11_2512(3840, 656), 3);
    add_background_object(create_jcgrass5_2522(3552, 984), 3);
    add_background_object(create_jcdirt6_2523(3552, 992), 3);
    add_background_object(create_dvceilingoverlay_959(3552, 992), 3);
    add_background_object(create_jcgrass6_2519(3328, 1072), 3);
    add_background_object(create_jcdirt17_2506(3352, 1264), 3);
    add_background_object(create_jcdirt7_2496(3472, 1264), 3);
    add_background_object(create_jcdirt1_611(3584, 1600), 3);
    add_background_object(create_jcdirt1_611(3328, 1600), 3);
    add_background_object(create_jcdirt10_2509(2832, 1448), 3);
    add_background_object(create_jcdirt11_2512(3128, 1448), 3);
    add_background_object(create_jcdirt14_2508(2768, 1544), 3);
    add_background_object(create_jcdirt15_2511(3256, 1544), 3);
    add_background_object(create_jcdirt7_2496(2832, 1544), 3);
    add_background_object(create_jcdirt7_2496(2896, 1544), 3);
    add_background_object(create_jcdirt7_2496(2960, 1544), 3);
    add_background_object(create_jcdirt7_2496(3064, 1544), 3);
    add_background_object(create_jcdirt7_2496(3192, 1544), 3);
    add_background_object(create_jcdirt7_2496(3128, 1544), 3);
    add_background_object(create_jcdirt7_2496(3000, 1448), 3);
    add_background_object(create_jcdirt7_2496(3064, 1448), 3);
    add_background_object(create_jcdirt7_2496(2960, 1448), 3);
    add_background_object(create_jcdirt1_611(2816, 1608), 3);
    add_background_object(create_jcdirt1_611(2816, 1800), 3);
    add_background_object(create_jcdirt1_611(3072, 1608), 3);
    add_background_object(create_jcdirt1_611(3072, 1800), 3);
    add_background_object(create_jcdirt1_611(2560, 1608), 3);
    add_background_object(create_jcdirt1_611(2304, 1608), 3);
    add_background_object(create_jcdirt1_611(2304, 1800), 3);
    add_background_object(create_jcflatground1_2500(1176, 1720), 3);
    add_background_object(create_jcflatground1_2500(1440, 1720), 3);
    add_background_object(create_jcdirt1_611(1792, 1736), 3);
    add_background_object(create_jcdirt1_611(1536, 1736), 3);
    add_background_object(create_jcdirt1_611(1280, 1736), 3);
    add_background_object(create_jcdirt23_2560(384, 1544), 3);
    add_background_object(create_jcdirt1_611(512, 1544), 3);
    add_background_object(create_jcplant1_2474(-272, 2136), 3);
    add_background_object(create_seedspawnerstalk_2532(12064, -144), 3);
    add_background_object(create_jcgrass2_2518(-240, 2184), 3);
    add_background_object(create_jcgrass5_2522(-272, 2184), 3);
    add_background_object(create_jcgrass6_2519(-176, 2184), 3);
    add_background_object(create_jcbamboo2_2473(-448, 1640), 3);
    add_background_object(create_jcbamboo3_2466(-440, 1656), 3);
    add_background_object(create_jcbamboo1_2472(-400, 1568), 3);
    add_background_object(create_jcbamboo2_2475(-352, 1656), 3);
    add_background_object(create_jcbamboo3_2465(-312, 1576), 3);
    add_background_object(create_jcbamboo4_2467(-376, 1664), 3);
    add_background_object(create_jcbrokenslope_2497(-440, 1624), 3);
    add_background_object(create_jcdirt10_2509(-424, 1648), 3);
    add_background_object(create_jcdirt11_2512(-424, 1648), 3);
    add_background_object(create_jcdirt12_2513(-424, 1648), 3);
    add_background_object(create_jcdirt13_2514(-424, 1664), 3);
    add_background_object(create_jcdirt14_2508(-384, 1688), 3);
    add_background_object(create_jcdirt15_2511(-392, 1680), 3);
    add_background_object(create_jcdirt16_2501(-384, 1672), 3);
    add_background_object(create_jcdirt17_2506(-392, 1688), 3);
    add_background_object(create_jcdirt18_2498(-392, 1688), 3);
    add_background_object(create_jcdirt2_2504(-360, 1688), 3);
    add_background_object(create_jcdirt20_2561(-416, 1616), 3);
    add_background_object(create_jcdirt22_2563(-416, 1616), 3);
    add_background_object(create_jcdirt23_2560(-416, 1616), 3);
    add_background_object(create_jcdirt24_2564(-416, 1616), 3);
    add_background_object(create_jcdirt3_2505(-352, 1672), 3);
    add_background_object(create_jcdirt4_2499(-416, 1616), 3);
    add_background_object(create_jcdirt5_2502(-416, 1616), 3);
    add_background_object(create_jcdirt6_2523(-416, 1664), 3);
    add_background_object(create_jcdirt7_2496(-384, 1648), 3);
    add_background_object(create_jcdirt8_2507(-424, 1608), 3);
    add_background_object(create_jcdirt9_2515(-424, 1616), 3);
    add_background_object(create_jcdirt1_611(-496, 1624), 3);
    add_background_object(create_jcflatground1_2500(-424, 1688), 3);
    add_background_object(create_jcflatground5_2510(-488, 1704), 3);
    add_background_object(create_jcflatground6_2495(-416, 1704), 3);
    add_background_object(create_jcflatground7_2494(-296, 1696), 3);
    add_background_object(create_jcflatground8_2531(-344, 1680), 3);
    add_background_object(create_jcgrass1_2517(-408, 1712), 3);
    add_background_object(create_jcgrass10_2529(-432, 1696), 3);
    add_background_object(create_jcgrass2_2518(-408, 1720), 3);
    add_background_object(create_jcgrass3_2520(-432, 1768), 3);
    add_background_object(create_jcgrass4_2521(-392, 1736), 3);
    add_background_object(create_jcgrass5_2522(-376, 1720), 3);
    add_background_object(create_jcgrass6_2519(-376, 1712), 3);
    add_background_object(create_jcgrass7_2527(-400, 1680), 3);
    add_background_object(create_jcgrass8_2528(-400, 1688), 3);
    add_background_object(create_jcgrass9_2530(-424, 1688), 3);
    add_background_object(create_jcladder_2616(-368, 1704), 3);
    add_background_object(create_jcplanet3_2481(-384, 1680), 3);
    add_background_object(create_jcplanet4_2476(-384, 1712), 3);
    add_background_object(create_jcplant1_2474(-392, 1704), 3);
    add_background_object(create_jcplant3_2479(-408, 1696), 3);
    add_background_object(create_jcrock1_2470(-408, 1680), 3);
    add_background_object(create_jcrock2_2471(-448, 1696), 3);
    add_background_object(create_jcrockpillar1_2469(-520, 1592), 3);
    add_background_object(create_jcrockpillar2_2482(-504, 1584), 3);
    add_background_object(create_jcvinewall_2584(-552, 1704), 3);
    add_background_object(create_jcvinewall2_2583(-576, 1760), 3);
    add_background_object(create_jcgrass5_2522(512, 1536), 3);
    add_background_object(create_jcgrass3_2520(544, 1528), 3);
    add_background_object(create_jcdirt1_611(512, 1736), 3);
    add_background_object(create_jcdirt5_2502(384, 1736), 3);
    add_background_object(create_jcdirt23_2560(256, 1736), 3);
    add_background_object(create_jcdirt1_611(512, 1928), 3);
    add_background_object(create_jcdirt1_611(256, 1928), 3);
    add_background_object(create_jcdirt1_611(0, 1928), 3);
    add_background_object(create_jcflatground5_2510(0, 1920), 3);
    add_background_object(create_jcflatground5_2510(128, 1920), 3);
    add_background_object(create_jcflatground6_2495(256, 1920), 3);
    add_background_object(create_jcdirt1_611(768, 1544), 3);
    add_background_object(create_jcdirt1_611(768, 1736), 3);
    add_background_object(create_jcdirt1_611(768, 1928), 3);
    add_background_object(create_jcgrass3_2520(672, 1520), 3);
    add_background_object(create_jcgrass4_2521(800, 1520), 3);
    add_background_object(create_jcdirt1_611(512, 2120), 3);
    add_background_object(create_jcdirt1_611(256, 2120), 3);
    add_background_object(create_jcdirt1_611(0, 2120), 3);
    add_background_object(create_jcdirt1_611(768, 2120), 3);
    add_background_object(create_jcdirt1_611(1280, 1928), 3);
    add_background_object(create_jcdirt1_611(1280, 2120), 3);
    add_background_object(create_jcdirt1_611(1536, 1928), 3);
    add_background_object(create_jcdirt1_611(1536, 2120), 3);
    add_background_object(create_jcdirt1_611(1536, 1288), 3);
    add_background_object(create_jcdirt6_2523(1664, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(1664, 1464), 3);
    add_background_object(create_jcdirt1_611(1536, 1096), 3);
    add_background_object(create_jcdirt8_2507(1280, 1288), 3);
    add_background_object(create_jcdirt5_2502(1408, 1288), 3);
    add_background_object(create_jcdirt6_2523(1536, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(1536, 1464), 3);
    add_background_object(create_jcdirt1_611(1280, 904), 3);
    add_background_object(create_jcdirt1_611(1536, 904), 3);
    add_background_object(create_jcdirt1_611(1280, 712), 3);
    add_background_object(create_jcdirt1_611(1536, 712), 3);
    add_background_object(create_jcdirt1_611(1280, 520), 3);
    add_background_object(create_jcdirt1_611(1536, 520), 3);
    add_background_object(create_jcdirt1_611(1280, 328), 3);
    add_background_object(create_jcdirt1_611(1536, 328), 3);
    add_background_object(create_jcdirt1_611(1280, 136), 3);
    add_background_object(create_jcdirt1_611(1536, 136), 3);
    add_background_object(create_jcdirt1_611(1280, -56), 3);
    add_background_object(create_jcdirt1_611(1536, -56), 3);
    add_background_object(create_jcdirt2_2504(1280, 904), 3);
    add_background_object(create_jcdirt2_2504(1280, 968), 3);
    add_background_object(create_jcdirt2_2504(1280, 1032), 3);
    add_background_object(create_jcdirt2_2504(1280, 712), 3);
    add_background_object(create_jcdirt2_2504(1280, 776), 3);
    add_background_object(create_jcdirt2_2504(1280, 840), 3);
    add_background_object(create_jcdirt2_2504(1280, 520), 3);
    add_background_object(create_jcdirt2_2504(1280, 584), 3);
    add_background_object(create_jcdirt2_2504(1280, 648), 3);
    add_background_object(create_jcdirt2_2504(1280, 328), 3);
    add_background_object(create_jcdirt2_2504(1280, 392), 3);
    add_background_object(create_jcdirt2_2504(1280, 456), 3);
    add_background_object(create_jcdirt2_2504(1280, 136), 3);
    add_background_object(create_jcdirt2_2504(1280, 200), 3);
    add_background_object(create_jcdirt2_2504(1280, 264), 3);
    add_background_object(create_jcdirt2_2504(1280, 80), 3);
    add_background_object(create_dvceilingoverlay_959(1352, 1448), 3);
    add_background_object(create_jcdirt6_2523(1408, 1464), 3);
    add_background_object(create_jcdirt1_611(1792, 1928), 3);
    add_background_object(create_jcdirt1_611(1792, 2120), 3);
    add_background_object(create_jcdirt1_611(1024, 1736), 3);
    add_background_object(create_jcdirt1_611(1024, 1928), 3);
    add_background_object(create_jcdirt1_611(1024, 2120), 3);
    add_background_object(create_jcflatground5_2510(1024, 1696), 3);
    add_background_object(create_jcflatground5_2510(1176, 1720), 3);
    add_background_object(create_jcflatground5_2510(1304, 1720), 3);
    add_background_object(create_jcflatground5_2510(1432, 1720), 3);
    add_background_object(create_jcflatground5_2510(1560, 1720), 3);
    add_background_object(create_jcflatground5_2510(1688, 1720), 3);
    add_background_object(create_jcflatground5_2510(1816, 1720), 3);
    add_background_object(create_jcdirt1_611(1280, 1096), 3);
    add_background_object(create_jcdirt2_2504(1280, 1096), 3);
    add_background_object(create_jcdirt2_2504(1280, 1160), 3);
    add_background_object(create_jcdirt2_2504(1280, 1224), 3);
    add_background_object(create_jcgrass2_2518(928, 1528), 3);
    add_background_object(create_jcdirt3_2505(1008, 1536), 3);
    add_background_object(create_jcgrass6_2519(992, 1528), 3);
    add_background_object(create_jcdirt3_2505(1008, 1600), 3);
    add_background_object(create_jcdirt3_2505(1008, 1664), 3);
    add_background_object(create_jcflatground6_2495(1152, 1696), 3);
    add_background_object(create_jcflatground7_2494(1152, 1720), 3);
    add_background_object(create_jcflatground7_2494(1000, 1696), 3);
    add_background_object(create_jcdirt1_611(1792, 1288), 3);
    add_background_object(create_jcdirt6_2523(1920, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(1920, 1464), 3);
    add_background_object(create_jcdirt1_611(1792, 1096), 3);
    add_background_object(create_jcdirt6_2523(1792, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(1792, 1464), 3);
    add_background_object(create_jcdirt1_611(1792, 904), 3);
    add_background_object(create_jcdirt1_611(1792, 712), 3);
    add_background_object(create_jcdirt1_611(1792, 520), 3);
    add_background_object(create_jcdirt1_611(1792, 328), 3);
    add_background_object(create_jcdirt1_611(1792, 136), 3);
    add_background_object(create_jcdirt1_611(1792, -56), 3);
    add_background_object(create_jcdirt1_611(2048, 1736), 3);
    add_background_object(create_jcdirt1_611(2048, 1928), 3);
    add_background_object(create_jcflatground5_2510(1944, 1720), 3);
    add_background_object(create_jcflatground5_2510(2096, 1696), 3);
    add_background_object(create_jcflatground7_2494(2072, 1696), 3);
    add_background_object(create_jcflatground6_2495(2072, 1720), 3);
    add_background_object(create_jcdirt1_611(2304, 1992), 3);
    add_background_object(create_jcdirt12_2513(2256, 1744), 3);
    add_background_object(create_jcflatground8_2531(2224, 1696), 3);
    add_background_object(create_jcdirt2_2504(2304, 1616), 3);
    add_background_object(create_jcdirt2_2504(2304, 1680), 3);
    add_background_object(create_jcflatground6_2495(2288, 1696), 3);
    add_background_object(create_jcgrass5_2522(2304, 1600), 3);
    add_background_object(create_jcgrass3_2520(2336, 1592), 3);
    add_background_object(create_jcgrass3_2520(2464, 1584), 3);
    add_background_object(create_jcdirt1_611(2560, 1800), 3);
    add_background_object(create_jcgrass4_2521(2592, 1584), 3);
    add_background_object(create_jcdirt9_2515(2176, 1288), 3);
    add_background_object(create_jcdirt4_2499(2048, 1288), 3);
    add_background_object(create_jcdirt6_2523(2048, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(2048, 1464), 3);
    add_background_object(create_jcdirt1_611(2048, 1096), 3);
    add_background_object(create_jcdirt1_611(2048, 904), 3);
    add_background_object(create_jcdirt1_611(2048, 712), 3);
    add_background_object(create_jcdirt1_611(2048, 520), 3);
    add_background_object(create_jcdirt1_611(2304, 1096), 3);
    add_background_object(create_jcdirt6_2523(2304, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(2304, 1272), 3);
    add_background_object(create_jcdirt6_2523(2432, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(2432, 1272), 3);
    add_background_object(create_jcdirt1_611(2560, 1096), 3);
    add_background_object(create_jcdirt6_2523(2560, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(2560, 1272), 3);
    add_background_object(create_jcdirt6_2523(2688, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(2688, 1272), 3);
    add_background_object(create_jcdirt9_2515(2816, 1096), 3);
    add_background_object(create_jcgrass3_2520(2976, 1432), 3);
    add_background_object(create_jcdirt13_2514(2832, 1528), 3);
    add_background_object(create_jcdirt12_2513(3144, 1528), 3);
    add_background_object(create_jcgrass10_2529(3104, 1432), 3);
    add_background_object(create_jcgrass8_2528(2848, 1440), 3);
    add_background_object(create_jcgrass7_2527(2720, 1512), 3);
    add_background_object(create_jcdirt13_2514(2928, 1472), 3);
    add_background_object(create_jcdirt12_2513(3032, 1464), 3);
    add_background_object(create_jcdirt12_2513(2984, 1536), 3);
    add_background_object(create_jcdirt12_2513(3232, 1584), 3);
    add_background_object(create_jcgrass9_2530(3232, 1504), 3);
    add_background_object(create_jcgrass4_2521(3360, 1584), 3);
    add_background_object(create_jcgrass3_2520(3488, 1584), 3);
    add_background_object(create_jcdirt1_611(2304, 904), 3);
    add_background_object(create_jcdirt1_611(2560, 904), 3);
    add_background_object(create_jcdirt13_2514(2704, 1120), 3);
    add_background_object(create_jcdirt1_611(2816, 904), 3);
    add_background_object(create_jcdirt6_2523(2944, 1080), 3);
    add_background_object(create_dvceilingoverlay_959(2944, 1080), 3);
    add_background_object(create_jcdirt1_611(3328, 1792), 3);
    add_background_object(create_jcdirt1_611(3584, 1792), 3);
    add_background_object(create_jcdirt23_2560(3712, 1408), 3);
    add_background_object(create_jcgrass4_2521(3616, 1584), 3);
    add_background_object(create_jcgrass6_2519(3744, 1592), 3);
    add_background_object(create_jcdirt1_611(3840, 1600), 3);
    add_background_object(create_jcdirt1_611(3840, 1792), 3);
    add_background_object(create_jcdirt1_611(3840, 1216), 3);
    add_background_object(create_jcdirt1_611(3840, 1408), 3);
    add_background_object(create_jcdirt1_611(3840, 832), 3);
    add_background_object(create_jcdirt1_611(3840, 1024), 3);
    add_background_object(create_jcdirt22_2563(3712, 1024), 3);
    add_background_object(create_jcdirt1_611(3584, 832), 3);
    add_background_object(create_jcdirt2_2504(3840, 1216), 3);
    add_background_object(create_jcdirt2_2504(3840, 1280), 3);
    add_background_object(create_jcdirt2_2504(3840, 1344), 3);
    add_background_object(create_jcdirt18_2498(3664, 1264), 3);
    add_background_object(create_jcdirt7_2496(3600, 1264), 3);
    add_background_object(create_jcdirt7_2496(3536, 1264), 3);
    add_background_object(create_jcgrass6_2519(3696, 1248), 3);
    add_background_object(create_jcgrass4_2521(3568, 1240), 3);
    add_background_object(create_jcgrass2_2518(3504, 1240), 3);
    add_background_object(create_jcdirt6_2523(3536, 1312), 3);
    add_background_object(create_jcdirt1_611(3072, 904), 3);
    add_background_object(create_jcdirt6_2523(3104, 1080), 3);
    add_background_object(create_dvceilingoverlay_959(3104, 1080), 3);
    add_background_object(create_jcdirt3_2505(3312, 1032), 3);
    add_background_object(create_jcdirt3_2505(3312, 968), 3);
    add_background_object(create_jcdirt3_2505(3312, 904), 3);
    add_background_object(create_jcdirt6_2523(3232, 1080), 3);
    add_background_object(create_dvceilingoverlay_959(3232, 1080), 3);
    add_background_object(create_jcdirt7_2496(3408, 1264), 3);
    add_background_object(create_jcdirt6_2523(3408, 1312), 3);
    add_background_object(create_dvceilingoverlay_959(3408, 1312), 3);
    add_background_object(create_dvceilingoverlay_959(3536, 1312), 3);
    add_background_object(create_jcgrass5_2522(3344, 1240), 3);
    add_background_object(create_jcgrass1_2517(3376, 1240), 3);
    add_background_object(create_jcdirt2_2504(3584, 832), 3);
    add_background_object(create_jcdirt2_2504(3584, 896), 3);
    add_background_object(create_jcdirt2_2504(3584, 960), 3);
    add_background_object(create_jcdirt6_2523(3016, 1080), 3);
    add_background_object(create_dvceilingoverlay_959(3016, 1080), 3);
    add_background_object(create_jcdirt1_611(3584, 640), 3);
    add_background_object(create_jcdirt1_611(3072, 712), 3);
    add_background_object(create_jcdirt3_2505(3312, 840), 3);
    add_background_object(create_jcdirt3_2505(3312, 776), 3);
    add_background_object(create_jcdirt3_2505(3312, 712), 3);
    add_background_object(create_jcdirt2_2504(3584, 640), 3);
    add_background_object(create_jcdirt2_2504(3584, 704), 3);
    add_background_object(create_jcdirt2_2504(3584, 768), 3);
    add_background_object(create_jcdirt1_611(3072, 520), 3);
    add_background_object(create_jcdirt3_2505(3312, 648), 3);
    add_background_object(create_jcdirt3_2505(3312, 584), 3);
    add_background_object(create_jcdirt3_2505(3312, 520), 3);
    add_background_object(create_jcdirt1_611(2944, 328), 3);
    add_background_object(create_jcdirt4_2499(3200, 328), 3);
    add_background_object(create_jcdirt9_2515(3328, 328), 3);
    add_background_object(create_jcdirt1_611(3072, 136), 3);
    add_background_object(create_jcdirt4_2499(3328, 136), 3);
    add_background_object(create_jcdirt9_2515(3456, 136), 3);
    add_background_object(create_jcdirt1_611(3200, -56), 3);
    add_background_object(create_jcdirt4_2499(3456, -56), 3);
    add_background_object(create_jcdirt9_2515(3584, -56), 3);
    add_background_object(create_jcdirt1_611(2944, -56), 3);
    add_background_object(create_jcdirt1_611(2816, 712), 3);
    add_background_object(create_jcdirt1_611(2816, 520), 3);
    add_background_object(create_jcdirt1_611(2816, 136), 3);
    add_background_object(create_jcflatground7_2494(3584, 600), 3);
    add_background_object(create_jcflatground5_2510(3608, 600), 3);
    add_background_object(create_jcflatground6_2495(3736, 600), 3);
    add_background_object(create_jcgrass5_2522(3760, 624), 3);
    add_background_object(create_jcgrass10_2529(3792, 624), 3);
    add_background_object(create_jcgrass9_2530(3920, 696), 3);
    add_background_object(create_jcdirt1_611(4096, 1128), 3);
    add_background_object(create_jcdirt12_2513(4072, 880), 3);
    add_background_object(create_jcgrass9_2530(4176, 848), 3);
    add_background_object(create_jcgrass10_2529(4048, 776), 3);
    add_background_object(create_jcdirt13_2514(3816, 736), 3);
    add_background_object(create_jcdirt12_2513(3928, 800), 3);
    add_background_object(create_jcdirt1_611(4352, 1128), 3);
    add_background_object(create_jcdirt1_611(4352, 1320), 3);
    add_background_object(create_jcdirt1_611(4096, 1320), 3);
    add_background_object(create_jcdirt12_2513(4360, 1048), 3);
    add_background_object(create_jcdirt12_2513(4272, 1024), 3);
    add_background_object(create_jcgrass10_2529(4304, 928), 3);
    add_background_object(create_jcdirt12_2513(4480, 1104), 3);
    add_background_object(create_jcgrass9_2530(4432, 1000), 3);
    add_background_object(create_jcdirt11_2512(4608, 1112), 3);
    add_background_object(create_jcgrass10_2529(4560, 1080), 3);
    add_background_object(create_jcgrass9_2530(4688, 1152), 3);
    add_background_object(create_jcgrass4_2521(4816, 1232), 3);
    add_background_object(create_jcgrass2_2518(4944, 1240), 3);
    add_background_object(create_jcgrass6_2519(5008, 1240), 3);
    add_background_object(create_jcdirt12_2513(4584, 1192), 3);
    add_background_object(create_jcdirt1_611(4608, 1432), 3);
    add_background_object(create_jcdirt1_611(4864, 1432), 3);
    add_background_object(create_jcdirt1_611(4352, 1512), 3);
    add_background_object(create_jcdirt12_2513(4544, 1496), 3);
    add_background_object(create_jcdirt1_611(5120, 1240), 3);
    add_background_object(create_jcdirt1_611(5120, 1432), 3);
    add_background_object(create_jcdirt1_611(5120, 856), 3);
    add_background_object(create_jcdirt1_611(5120, 1048), 3);
    add_background_object(create_jcdirt2_2504(5120, 856), 3);
    add_background_object(create_jcdirt2_2504(5120, 920), 3);
    add_background_object(create_jcdirt2_2504(5120, 984), 3);
    add_background_object(create_jcflatground7_2494(5120, 832), 3);
    add_background_object(create_jcflatground5_2510(5144, 832), 3);
    add_background_object(create_jcdirt1_611(5376, 1000), 3);
    add_background_object(create_jcflatground6_2495(5528, 832), 3);
    add_background_object(create_jcdirt3_2505(5360, 856), 3);
    add_background_object(create_jcflatground5_2510(5400, 832), 3);
    add_background_object(create_jcdirt3_2505(5360, 920), 3);
    add_background_object(create_jcflatground5_2510(5504, 992), 3);
    add_background_object(create_jcdirt12_2513(5336, 1024), 3);
    add_background_object(create_jcflatground7_2494(5352, 992), 3);
    add_background_object(create_jcflatground5_2510(5376, 992), 3);
    add_background_object(create_jcdirt1_611(5376, 1192), 3);
    add_background_object(create_jcdirt12_2513(5288, 1136), 3);
    add_background_object(create_jcdirt1_611(5632, 1000), 3);
    add_background_object(create_jcflatground5_2510(5760, 960), 3);
    add_background_object(create_jcflatground5_2510(5632, 992), 3);
    add_background_object(create_jcdirt1_611(5632, 1192), 3);
    add_background_object(create_jcdirt1_611(5888, 1000), 3);
    add_background_object(create_jcflatground5_2510(6016, 960), 3);
    add_background_object(create_jcflatground5_2510(5888, 960), 3);
    add_background_object(create_jcdirt1_611(5888, 1192), 3);
    add_background_object(create_jcflatground6_2495(5760, 992), 3);
    add_background_object(create_jcdirt1_611(6144, 928), 3);
    add_background_object(create_jcdirt1_611(6400, 928), 3);
    add_background_object(create_jcdirt1_611(4096, 1512), 3);
    add_background_object(create_jcflatground5_2510(5272, 832), 3);
    add_background_object(create_jcdirt2_2504(6144, 928), 3);
    add_background_object(create_jcflatground7_2494(6144, 920), 3);
    add_background_object(create_jcflatground6_2495(6144, 960), 3);
    add_background_object(create_jcdirt1_611(6144, 1120), 3);
    add_background_object(create_jcdirt1_611(6400, 1120), 3);
    add_background_object(create_jcflatground5_2510(6296, 888), 3);
    add_background_object(create_jcflatground7_2494(6272, 888), 3);
    add_background_object(create_jcflatground5_2510(6168, 920), 3);
    add_background_object(create_jcflatground6_2495(6296, 920), 3);
    add_background_object(create_jcflatground6_2495(6424, 888), 3);
    add_background_object(create_jcflatground5_2510(6424, 920), 3);
    add_background_object(create_jcflatground7_2494(6400, 920), 3);
    add_background_object(create_jcflatground6_2495(6552, 920), 3);
    add_background_object(create_jcdirt1_611(6656, 928), 3);
    add_background_object(create_jcdirt1_611(6656, 736), 3);
    add_background_object(create_jcdirt1_611(6656, 1120), 3);
    add_background_object(create_jcflatground5_2510(6680, 696), 3);
    add_background_object(create_jcflatground7_2494(6656, 696), 3);
    add_background_object(create_jcflatground6_2495(6808, 696), 3);
    add_background_object(create_jcgrass10_2529(6864, 720), 3);
    add_background_object(create_jcgrass9_2530(7760, 1248), 3);
    add_background_object(create_jcgrass5_2522(6832, 720), 3);
    add_background_object(create_jcgrass10_2529(7888, 1328), 3);
    add_background_object(create_jcgrass3_2520(8400, 1624), 3);
    add_background_object(create_jcgrass3_2520(8528, 1616), 3);
    add_background_object(create_jcgrass3_2520(8656, 1608), 3);
    add_background_object(create_jcgrass3_2520(8784, 1600), 3);
    add_background_object(create_jcgrass4_2521(8912, 1600), 3);
    add_background_object(create_jcdirt12_2513(6880, 856), 3);
    add_background_object(create_jcdirt12_2513(7056, 880), 3);
    add_background_object(create_jcgrass10_2529(7120, 872), 3);
    add_background_object(create_jcdirt13_2514(6952, 856), 3);
    add_background_object(create_jcgrass9_2530(6992, 792), 3);
    add_background_object(create_jcdirt13_2514(6848, 968), 3);
    add_background_object(create_jcdirt1_611(6912, 1096), 3);
    add_background_object(create_jcdirt13_2514(7232, 1016), 3);
    add_background_object(create_jcgrass9_2530(7248, 944), 3);
    add_background_object(create_jcdirt13_2514(7144, 992), 3);
    add_background_object(create_jcdirt1_611(7168, 1240), 3);
    add_background_object(create_jcdirt13_2514(7480, 1168), 3);
    add_background_object(create_jcdirt13_2514(7400, 1128), 3);
    add_background_object(create_jcgrass10_2529(7376, 1024), 3);
    add_background_object(create_jcgrass10_2529(7632, 1176), 3);
    add_background_object(create_jcgrass9_2530(7504, 1096), 3);
    add_background_object(create_jcdirt13_2514(7736, 1320), 3);
    add_background_object(create_jcdirt13_2514(7648, 1296), 3);
    add_background_object(create_jcdirt1_611(7680, 1544), 3);
    add_background_object(create_jcdirt13_2514(7992, 1472), 3);
    add_background_object(create_jcdirt13_2514(7904, 1448), 3);
    add_background_object(create_jcgrass9_2530(8016, 1400), 3);
    add_background_object(create_jcdirt1_611(7936, 1696), 3);
    add_background_object(create_jcdirt13_2514(8112, 1536), 3);
    add_background_object(create_jcdirt13_2514(8208, 1616), 3);
    add_background_object(create_jcgrass10_2529(8144, 1480), 3);
    add_background_object(create_jcgrass9_2530(8272, 1552), 3);
    add_background_object(create_jcdirt1_611(8192, 1824), 3);
    add_background_object(create_jcdirt1_611(8448, 1824), 3);
    add_background_object(create_jcdirt1_611(8704, 1808), 3);
    add_background_object(create_jcdirt1_611(8960, 1800), 3);
    add_background_object(create_jcgrass3_2520(9040, 1600), 3);
    add_background_object(create_jcdirt1_611(2304, 712), 3);
    add_background_object(create_jcdirt1_611(2560, 712), 3);
    add_background_object(create_jcdirt1_611(2304, 520), 3);
    add_background_object(create_jcdirt1_611(2560, 520), 3);
    add_background_object(create_jcdirt1_611(2048, 328), 3);
    add_background_object(create_jcdirt1_611(2304, 328), 3);
    add_background_object(create_jcdirt1_611(2560, 328), 3);
    add_background_object(create_jcdirt4_2499(2816, 328), 3);
    add_background_object(create_jcdirt1_611(2048, 136), 3);
    add_background_object(create_jcdirt1_611(2304, 136), 3);
    add_background_object(create_jcdirt1_611(2560, 136), 3);
    add_background_object(create_jcdirt1_611(2048, -56), 3);
    add_background_object(create_jcdirt1_611(2304, -56), 3);
    add_background_object(create_jcdirt1_611(2560, -56), 3);
    add_background_object(create_jcdirt4_2499(2816, -56), 3);
    add_background_object(create_jcdirt1_611(9216, 1800), 3);
    add_background_object(create_jcdirt23_2560(9344, 1416), 3);
    add_background_object(create_jcgrass2_2518(9296, 1608), 3);
    add_background_object(create_jcgrass6_2519(9360, 1608), 3);
    add_background_object(create_jcgrass4_2521(9168, 1600), 3);
    add_background_object(create_jcdirt1_611(9472, 1608), 3);
    add_background_object(create_jcdirt1_611(9472, 1800), 3);
    add_background_object(create_jcdirt1_611(9472, 1224), 3);
    add_background_object(create_jcdirt1_611(9472, 1416), 3);
    add_background_object(create_jcdirt2_2504(9472, 1224), 3);
    add_background_object(create_jcdirt2_2504(9472, 1288), 3);
    add_background_object(create_jcdirt2_2504(9472, 1352), 3);
    add_background_object(create_jcdirt1_611(9728, 1032), 3);
    add_background_object(create_jcdirt1_611(9728, 1224), 3);
    add_background_object(create_jcdirt1_611(9728, 1608), 3);
    add_background_object(create_jcdirt1_611(9728, 1416), 3);
    add_background_object(create_jcdirt5_2502(9600, 1032), 3);
    add_background_object(create_jcflatground7_2494(9472, 1200), 3);
    add_background_object(create_jcflatground6_2495(9624, 1200), 3);
    add_background_object(create_jcdirt2_2504(9600, 1032), 3);
    add_background_object(create_jcdirt2_2504(9600, 1096), 3);
    add_background_object(create_jcdirt2_2504(9600, 1160), 3);
    add_background_object(create_jcflatground5_2510(9496, 1200), 3);
    add_background_object(create_jcdirt1_611(9728, 840), 3);
    add_background_object(create_jcflatground7_2494(9600, 1008), 3);
    add_background_object(create_jcflatground6_2495(9752, 1008), 3);
    add_background_object(create_jcdirt2_2504(9728, 840), 3);
    add_background_object(create_jcdirt2_2504(9728, 904), 3);
    add_background_object(create_jcdirt2_2504(9728, 968), 3);
    add_background_object(create_jcflatground5_2510(9624, 1008), 3);
    add_background_object(create_jcdirt1_611(9088, 1032), 3);
    add_background_object(create_jcdirt9_2515(9216, 1224), 3);
    add_background_object(create_jcdirt4_2499(9088, 1224), 3);
    add_background_object(create_jcdirt1_611(8832, 1224), 3);
    add_background_object(create_jcdirt6_2523(8832, 1400), 3);
    add_background_object(create_dvceilingoverlay_959(8832, 1400), 3);
    add_background_object(create_jcdirt6_2523(8960, 1400), 3);
    add_background_object(create_dvceilingoverlay_959(8960, 1400), 3);
    add_background_object(create_jcdirt6_2523(9088, 1400), 3);
    add_background_object(create_dvceilingoverlay_959(9088, 1400), 3);
    add_background_object(create_jcdirt8_2507(8704, 1224), 3);
    add_background_object(create_jcdirt12_2513(8816, 1256), 3);
    add_background_object(create_jcdirt1_611(8832, 1032), 3);
    add_background_object(create_jcdirt5_2502(8704, 1032), 3);
    add_background_object(create_jcdirt8_2507(8576, 1032), 3);
    add_background_object(create_jcdirt1_611(8576, 840), 3);
    add_background_object(create_jcdirt1_611(8832, 840), 3);
    add_background_object(create_jcdirt1_611(8576, 648), 3);
    add_background_object(create_jcdirt1_611(8832, 648), 3);
    add_background_object(create_jcdirt1_611(8576, 456), 3);
    add_background_object(create_jcdirt1_611(8832, 456), 3);
    add_background_object(create_jcdirt1_611(8576, 264), 3);
    add_background_object(create_jcdirt1_611(8832, 264), 3);
    add_background_object(create_jcdirt1_611(8576, 72), 3);
    add_background_object(create_jcdirt1_611(8832, 72), 3);
    add_background_object(create_jcdirt1_611(8576, -120), 3);
    add_background_object(create_jcdirt1_611(8832, -120), 3);
    add_background_object(create_jcdirt2_2504(8576, 968), 3);
    add_background_object(create_jcdirt2_2504(8576, 904), 3);
    add_background_object(create_jcdirt2_2504(8576, 840), 3);
    add_background_object(create_jcdirt2_2504(8576, 776), 3);
    add_background_object(create_jcdirt2_2504(8576, 712), 3);
    add_background_object(create_jcdirt2_2504(8576, 648), 3);
    add_background_object(create_jcdirt2_2504(8576, 584), 3);
    add_background_object(create_jcdirt2_2504(8576, 520), 3);
    add_background_object(create_jcdirt2_2504(8576, 456), 3);
    add_background_object(create_jcdirt2_2504(8576, 392), 3);
    add_background_object(create_jcdirt2_2504(8576, 328), 3);
    add_background_object(create_jcdirt2_2504(8576, 264), 3);
    add_background_object(create_jcdirt2_2504(8576, 200), 3);
    add_background_object(create_jcdirt2_2504(8576, 136), 3);
    add_background_object(create_jcdirt2_2504(8576, 72), 3);
    add_background_object(create_jcdirt2_2504(8576, 8), 3);
    add_background_object(create_jcdirt2_2504(8576, -56), 3);
    add_background_object(create_jcdirt2_2504(8576, -120), 3);
    add_background_object(create_jcdirt1_611(9088, 456), 3);
    add_background_object(create_jcflatground6_2495(9384, 1096), 3);
    add_background_object(create_jcdirt3_2505(9328, 1160), 3);
    add_background_object(create_jcdirt3_2505(9328, 1096), 3);
    add_background_object(create_jcdirt3_2505(9328, 1032), 3);
    add_background_object(create_jcdirt9_2515(9344, 648), 3);
    add_background_object(create_jcdirt4_2499(9216, 648), 3);
    add_background_object(create_jcdirt5_2502(9088, 648), 3);
    add_background_object(create_jcdirt9_2515(9472, 456), 3);
    add_background_object(create_jcdirt4_2499(9344, 456), 3);
    add_background_object(create_jcdirt1_611(9088, 264), 3);
    add_background_object(create_jcdirt1_611(9088, 72), 3);
    add_background_object(create_jcdirt1_611(9088, -120), 3);
    add_background_object(create_jcdirt1_611(9344, 264), 3);
    add_background_object(create_jcdirt1_611(9344, 72), 3);
    add_background_object(create_jcdirt1_611(9344, -120), 3);
    add_background_object(create_jcdirt1_611(9088, 840), 3);
    add_background_object(create_jcdirt3_2505(9328, 968), 3);
    add_background_object(create_jcdirt3_2505(9328, 904), 3);
    add_background_object(create_jcdirt3_2505(9328, 840), 3);
    add_background_object(create_dvceilingoverlay_959(9272, 808), 3);
    add_background_object(create_dvceilingoverlay_959(9400, 616), 3);
    add_background_object(create_jcflatground7_2494(9728, 808), 3);
    add_background_object(create_jcflatground5_2510(9752, 808), 3);
    add_background_object(create_jcdirt1_611(9984, 840), 3);
    add_background_object(create_jcdirt1_611(10240, 840), 3);
    add_background_object(create_jcdirt1_611(10496, 840), 3);
    add_background_object(create_jcdirt1_611(9984, 1032), 3);
    add_background_object(create_jcdirt1_611(9984, 1224), 3);
    add_background_object(create_jcdirt1_611(9984, 648), 3);
    add_background_object(create_jcdirt1_611(10240, 648), 3);
    add_background_object(create_jcdirt1_611(10496, 648), 3);
    add_background_object(create_jcdirt2_2504(9984, 648), 3);
    add_background_object(create_jcdirt2_2504(9984, 712), 3);
    add_background_object(create_jcdirt2_2504(9984, 776), 3);
    add_background_object(create_jcflatground6_2495(10008, 808), 3);
    add_background_object(create_jcflatground5_2510(9880, 808), 3);
    add_background_object(create_jcflatground7_2494(9984, 624), 3);
    add_background_object(create_jcdirt1_611(10240, 1032), 3);
    add_background_object(create_jcflatground1_2500(10112, 624), 3);
    add_background_object(create_jcflatground6_2495(10136, 624), 3);
    add_background_object(create_jcflatground1_2500(10240, 624), 3);
    add_background_object(create_jcflatground1_2500(10368, 624), 3);
    add_background_object(create_jcflatground1_2500(10496, 624), 3);
    add_background_object(create_jcflatground1_2500(10624, 624), 3);
    add_background_object(create_jcflatground5_2510(10008, 624), 3);
    add_background_object(create_jcdirt1_611(10752, 840), 3);
    add_background_object(create_jcdirt1_611(10752, 648), 3);
    add_background_object(create_jcflatground1_2500(10752, 624), 3);
    add_background_object(create_jcflatground1_2500(10880, 624), 3);
    add_background_object(create_jcflatground1_2500(11008, 624), 3);
    add_background_object(create_jcflatground1_2500(11136, 624), 3);
    add_background_object(create_jcdirt1_611(11008, 840), 3);
    add_background_object(create_jcdirt1_611(11520, 648), 3);
    add_background_object(create_jcdirt1_611(11264, 840), 3);
    add_background_object(create_jcdirt1_611(11264, 648), 3);
    add_background_object(create_jcflatground1_2500(11264, 624), 3);
    add_background_object(create_jcflatground1_2500(11392, 624), 3);
    add_background_object(create_jcflatground1_2500(11520, 624), 3);
    add_background_object(create_jcflatground1_2500(11648, 624), 3);
    add_background_object(create_jcdirt1_611(11520, 840), 3);
    add_background_object(create_jcdirt1_611(11776, 648), 3);
    add_background_object(create_jcflatground1_2500(11776, 624), 3);
    add_background_object(create_jcflatground1_2500(11904, 624), 3);
    add_background_object(create_jcdirt1_611(11776, 840), 3);
    add_background_object(create_jcdirt1_611(12032, 648), 3);
    add_background_object(create_jcflatground1_2500(12032, 624), 3);
    add_background_object(create_jcflatground1_2500(12160, 624), 3);
    add_background_object(create_jcdirt1_611(12032, 840), 3);
    add_background_object(create_jcdirt1_611(12288, 648), 3);
    add_background_object(create_jcflatground1_2500(12288, 624), 3);
    add_background_object(create_jcflatground1_2500(12416, 624), 3);
    add_background_object(create_jcdirt1_611(12288, 840), 3);
    add_background_object(create_jcdirt1_611(12544, 648), 3);
    add_background_object(create_jcflatground1_2500(12544, 624), 3);
    add_background_object(create_jcflatground1_2500(12672, 624), 3);
    add_background_object(create_jcdirt1_611(12544, 840), 3);
    add_background_object(create_jcdirt1_611(12800, 648), 3);
    add_background_object(create_jcflatground1_2500(12800, 624), 3);
    add_background_object(create_jcdirt1_611(12800, 840), 3);
    add_background_object(create_jcdirt1_611(13056, 648), 3);
    add_background_object(create_jcflatground1_2500(13056, 624), 3);
    add_background_object(create_jcdirt1_611(13056, 840), 3);
    add_background_object(create_jcdirt1_611(13824, 648), 3);
    add_background_object(create_jcdirt1_611(13824, 840), 3);
    add_background_object(create_jcdirt1_611(13824, 456), 3);
    add_background_object(create_jcdirt1_611(13824, -120), 3);
    add_background_object(create_jcdirt8_2507(13696, 72), 3);
    add_background_object(create_jcdirt8_2507(13568, -120), 3);
    add_background_object(create_jcdirt5_2502(13824, 72), 3);
    add_background_object(create_jcdirt5_2502(13696, -120), 3);
    add_background_object(create_jcdirt2_2504(13824, 456), 3);
    add_background_object(create_jcdirt2_2504(13824, 520), 3);
    add_background_object(create_jcdirt2_2504(13824, 584), 3);
    add_background_object(create_jcdirt1_611(13824, 264), 3);
    add_background_object(create_jcdirt2_2504(13824, 264), 3);
    add_background_object(create_jcdirt2_2504(13824, 328), 3);
    add_background_object(create_jcdirt2_2504(13824, 392), 3);
    add_background_object(create_jcdirt1_611(13056, 1032), 3);
    add_background_object(create_jcdirt1_611(13056, 1224), 3);
    add_background_object(create_jcdirt1_611(13824, 1032), 3);
    add_background_object(create_jcdirt1_611(13824, 1224), 3);
    add_background_object(create_jcdirt1_611(13056, 1416), 3);
    add_background_object(create_jcdirt1_611(13056, 1608), 3);
    add_background_object(create_jcdirt1_611(13824, 1416), 3);
    add_background_object(create_jcdirt1_611(13824, 1608), 3);
    add_background_object(create_jcdirt1_611(13056, 1992), 3);
    add_background_object(create_jcdirt1_611(13824, 1992), 3);
    add_background_object(create_jcdirt1_611(13312, 1848), 3);
    add_background_object(create_jcdirt1_611(13568, 1848), 3);
    add_background_object(create_jcdirt12_2513(13072, 640), 3);
    add_background_object(create_jcdirt12_2513(12816, 640), 3);
    add_background_object(create_jcplant1_2474(13568, 600), 3);
    add_background_object(create_jcgrass1_2517(13184, 624), 3);
    add_background_object(create_jcdirt12_2513(13192, 640), 3);
    add_background_object(create_jcgrass5_2522(13152, 624), 3);
    add_background_object(create_jcgrass1_2517(12928, 624), 3);
    add_background_object(create_jcgrass6_2519(13056, 624), 3);
    add_background_object(create_jcgrass5_2522(12896, 624), 3);
    add_background_object(create_jcgrass2_2518(12544, 624), 3);
    add_background_object(create_jcgrass6_2519(12608, 624), 3);
    add_background_object(create_jcgrass5_2522(12512, 624), 3);
    add_background_object(create_jcdirt3_2505(13296, 840), 3);
    add_background_object(create_jcdirt3_2505(13296, 904), 3);
    add_background_object(create_jcdirt3_2505(13296, 968), 3);
    add_background_object(create_jcdirt3_2505(13296, 1032), 3);
    add_background_object(create_jcdirt3_2505(13296, 1096), 3);
    add_background_object(create_jcdirt3_2505(13296, 1160), 3);
    add_background_object(create_jcdirt3_2505(13296, 1224), 3);
    add_background_object(create_jcdirt3_2505(13296, 1288), 3);
    add_background_object(create_jcdirt3_2505(13296, 1352), 3);
    add_background_object(create_jcdirt3_2505(13296, 1416), 3);
    add_background_object(create_jcdirt3_2505(13296, 1480), 3);
    add_background_object(create_jcdirt3_2505(13296, 1544), 3);
    add_background_object(create_jcdirt3_2505(13296, 1608), 3);
    add_background_object(create_jcdirt2_2504(13824, 840), 3);
    add_background_object(create_jcdirt2_2504(13824, 904), 3);
    add_background_object(create_jcdirt2_2504(13824, 968), 3);
    add_background_object(create_jcdirt2_2504(13824, 1032), 3);
    add_background_object(create_jcdirt2_2504(13824, 1096), 3);
    add_background_object(create_jcdirt2_2504(13824, 1160), 3);
    add_background_object(create_jcdirt2_2504(13824, 1224), 3);
    add_background_object(create_jcdirt2_2504(13824, 1288), 3);
    add_background_object(create_jcdirt2_2504(13824, 1352), 3);
    add_background_object(create_jcdirt2_2504(13824, 1416), 3);
    add_background_object(create_jcdirt2_2504(13824, 1480), 3);
    add_background_object(create_jcdirt2_2504(13824, 1544), 3);
    add_background_object(create_jcdirt2_2504(13824, 1608), 3);
    add_background_object(create_jcdirt1_611(13056, 1800), 3);
    add_background_object(create_jcdirt1_611(13824, 1800), 3);
    add_background_object(create_jcdirt1_611(13312, 1656), 3);
    add_background_object(create_jcdirt1_611(13568, 1656), 3);
    add_background_object(create_jcflatground7_2494(13288, 1616), 3);
    add_background_object(create_jcflatground5_2510(13312, 1616), 3);
    add_background_object(create_jcflatground5_2510(13440, 1616), 3);
    add_background_object(create_jcflatground5_2510(13568, 1616), 3);
    add_background_object(create_jcflatground5_2510(13696, 1616), 3);
    add_background_object(create_jcflatground6_2495(13824, 1616), 3);
    add_background_object(create_jcgrass1_2517(13312, 624), 3);
    add_background_object(create_jcgrass1_2517(13440, 624), 3);
    add_background_object(create_jcgrass1_2517(13568, 624), 3);
    add_background_object(create_jcgrass1_2517(13696, 624), 3);
    add_background_object(create_jcgrasstop1_2533(3376, 1232), 3);
    add_background_object(create_jcgrasstop1_2533(12928, 616), 3);
    add_background_object(create_jcgrasstop1_2533(13184, 616), 3);
    add_background_object(create_jcgrasstop1_2533(13312, 616), 3);
    add_background_object(create_jcgrasstop1_2533(13440, 616), 3);
    add_background_object(create_jcgrasstop1_2533(13568, 616), 3);
    add_background_object(create_jcgrasstop1_2533(13696, 616), 3);
    add_object(create_playerassistlilachair_2662(14127, 545), 3);
    add_object(create_objectjumppad_1634(11976, -176), 3);
    add_object(create_jcslidingplatformlandpoint_2540(4728, -184), 3);
    add_object(create_effectwarning_1637(-404, 696), 3);
    add_object(create_jcwaterstream1_2541(12384, -152), 3);
    add_object(create_jcwaterstream2_2538(12256, -160), 3);
    add_object(create_jcwaterstream3_2535(12256, -208), 3);
    add_object(create_jcwaterstream4_2534(12384, -208), 3);
    add_object(create_jcwaterstream5_2537(12472, -248), 3);
    add_object(create_jcwaterstream6_2536(12256, -248), 3);
    add_object(create_jcwaterstream7_2487(12232, -224), 3);
    add_object(create_jcwaterstream8_2486(12528, -224), 3);
    add_object(create_jcslidingplatform_2539(4440, -288), 3);
    add_object(create_objectwhispmaker_768(-536, 2064), 3);
    add_object(create_levelcreekplatform_2549(-384, 2184), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(3448, 1208), 3);
    add_object(create_cameratriggerboss_441(13560, 1424), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(13568, 1631), 3);
    add_object(create_cameralimitbossleft_438(11096, 504), 3);
    add_object(create_cameralimitbossright_439(13855, 1504), 3);
    add_object(create_cameralimitbosstop_440(13576, 24), 3);
    add_object(create_minibossrailing_967(1552, 1480), 3);
    add_object(create_bosshovercophook2_2565(1974, -248), 3);
    add_object(create_playericedeath_2566(1928, -140), 3);
    add_object(create_bosshovercopsiren4_2454(2128, -184), 3);
    add_object(create_bosshovercopsiren3_2455(2152, -184), 3);
    add_object(create_bosshovercopturbine2_2456(2132, -167), 3);
    add_object(create_bosshovercop_2457(1896, 1560), 3);
    add_object(create_bosshovercopturbine1_2458(2052, -167), 3);
    add_object(create_bosshovercoppropellor_2459(2072, -168), 3);
    add_object(create_bosshovercoppropellor2_2460(2152, -168), 3);
    add_object(create_bosshovercopsiren1_2461(2048, -184), 3);
    add_object(create_bosshovercopsiren2_2462(2032, -184), 3);
    add_object(create_bosshovercophook_2574(1905, -114), 3);
    add_object(create_levelicebarrierpiece_2588(1891, -197), 3);
    add_object(create_levelhovercraftlight_2576(2024, -111), 3);
    add_object(create_minibossrailing_967(1552, 1528), 3);
    add_object(create_minibossrailing_967(1552, 1576), 3);
    add_object(create_minibossrailing_967(1552, 1624), 3);
    add_object(create_minibossrailing_967(1552, 1672), 3);
    add_object(create_minibossbarrier_968(1536, 1528), 3);
    add_object(create_minibossbarrier_968(1536, 1576), 3);
    add_object(create_minibossbarrier_968(1536, 1624), 3);
    add_object(create_minibossbarrier_968(1536, 1672), 3);
    add_object(create_npcneera_2589(1495, 1695), 3);
    add_object(create_minibossbarrier_968(1536, 1480), 3);
    add_object(create_bossneerahitbox_2590(1454, 2363), 3);
    add_object(create_enemybuoybuoy_2543(1896, 1672), 3);
    add_object(create_objectpetal_319(2505, 1409), 3);
    add_object(create_objectpetal_319(2449, 1409), 3);
    add_object(create_yellowspringup_451(3328, 1056), 3);
    add_object(create_yellowspringup_451(3552, 968), 3);
    add_object(create_objectcrystal_296(3453, 1138), 3);
    add_object(create_objectcrystal_296(3453, 1090), 3);
    add_object(create_objectcrystal_296(3453, 1042), 3);
    add_object(create_objectcrystal_296(3453, 994), 3);
    add_object(create_enemylimiter_367(3469, 1042), 3);
    add_object(create_gimmickflyingleafplatform_2585(3456, 832), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(3456, 832), 3);
    add_object(create_enemylimiter_367(3469, 562), 3);
    add_object(create_objectcrystal_296(3453, 786), 3);
    add_object(create_objectcrystal_296(3453, 738), 3);
    add_object(create_objectcrystal_296(3453, 690), 3);
    add_object(create_objectcrystal_296(3453, 642), 3);
    add_object(create_redspringright_458(6448, 888), 3);
    add_object(create_objectpetal_319(6737, 505), 3);
    add_object(create_objectpetal_319(6753, 529), 3);
    add_object(create_objectpetal_319(6785, 577), 3);
    add_object(create_objectpetal_319(6769, 553), 3);
    add_object(create_objectpetal_319(6721, 481), 3);
    add_object(create_objectpetal_319(6737, 553), 3);
    add_object(create_objectpetal_319(6721, 577), 3);
    add_object(create_objectpetal_319(6769, 505), 3);
    add_object(create_objectpetal_319(6785, 481), 3);
    add_object(create_minibosstreddright2_1163(5848, 896), 3);
    add_object(create_minibosstreddright4_1164(5817, 857), 3);
    add_object(create_minibosstreddright6_1165(5818, 840), 3);
    add_object(create_minibosstreddright5_1166(5834, 848), 3);
    add_object(create_minibosstreddright3_1167(5848, 920), 3);
    add_object(create_minibosstredd_1168(5800, 856), 3);
    add_object(create_minibosstreddright1_1169(5848, 857), 3);
    add_object(create_minibosstreddleft6_1170(5786, 840), 3);
    add_object(create_minibosstreddleft4_1171(5785, 857), 3);
    add_object(create_minibosstreddleft5_1172(5770, 848), 3);
    add_object(create_minibosstreddleft2_1173(5752, 896), 3);
    add_object(create_minibosstreddleft3_1174(5752, 920), 3);
    add_object(create_minibosstreddleft1_1175(5752, 857), 3);
    add_object(create_objectcrystal_296(5357, 818), 3);
    add_object(create_objectcrystal_296(5389, 802), 3);
    add_object(create_objectcrystal_296(5421, 810), 3);
    add_object(create_objectcrystal_296(5445, 818), 3);
    add_object(create_objectcrystal_296(5485, 810), 3);
    add_object(create_objectcrystal_296(5525, 818), 3);
    add_object(create_objectcrystal_296(3725, 1050), 3);
    add_object(create_objectcrystal_296(3789, 1130), 3);
    add_object(create_objectcrystal_296(3821, 1234), 3);
    add_object(create_objectcrystal_296(3821, 1370), 3);
    add_object(create_levelcreekplatform_2549(9472, 920), 3);
    add_object(create_brevonmechbackwing_2663(11423, -83), 3);
    add_object(create_brevonmechbackwing_2663(11463, -83), 3);
    add_object(create_brevonmechbackwing_2663(11503, -83), 3);
    add_object(create_brevonmechbackwing_2663(11543, -83), 3);
    add_object(create_brevonmechfrontleg_2664(10909, -133), 3);
    add_object(create_brevonmechabdomen_2665(10944, 492), 3);
    add_object(create_brevonmechfrontleg2_2666(10911, -162), 3);
    add_object(create_brevonmechfrontknee_2667(10833, -171), 3);
    add_object(create_brevonmechtorso_2668(11022, 499), 3);
    add_object(create_brevonmechhead_2669(11038, 519), 3);
    add_object(create_brevonmechfrontfoot_2670(10808, -127), 3);
    add_object(create_brevonmechfrontwing_2671(11215, -83), 3);
    add_object(create_brevonmechfrontwing_2671(11255, -83), 3);
    add_object(create_brevonmechfrontwing_2671(11295, -83), 3);
    add_object(create_brevonmechfrontwing_2671(11335, -83), 3);
    add_object(create_brevonmechfrontshoulder_2672(10916, 516), 3);
    add_object(create_brevonmechfrontarm_2673(10999, -126), 3);
    add_object(create_brevonmechfrontclaw_2674(10930, -119), 3);
    add_object(create_brevonmechaxle_2675(11045, -96), 3);
    add_object(create_brevonmechanimations_2676(10640, -80), 3);
    add_object(create_yellowspringup_451(9952, 792), 3);
    add_object(create_levelcreekplatform_2549(9400, 1008), 3);
    add_object(create_leveljccollapsingplatform_2586(13424, -72), 3);
    add_object(create_npcserpentine_997(13092, 596), 3);
    add_object(create_bossserpfloorcheck_1991(13128, 596), 3);
    add_object(create_bossserphitbox_2677(13070, -36), 3);
    add_object(create_bossserpentinearm_1988(13172, -83), 3);
    add_object(create_effectwarning_1637(13140, -136), 3);
    add_object(create_effectwarning2_1989(13076, -136), 3);
    add_object(create_bosschargeglow_1990(13264, -120), 3);
    add_object(create_shieldserpentine_1993(13336, -120), 3);
    add_object(create_enemyelitemask_2636(12780, 1208), 3);
    add_object(create_enemyelite_2635(12783, 1207), 3);
    add_object(create_playerassistcaroltail_2678(14120, 609), 3);
    add_object(create_playerassistmillatail_2679(14149, 609), 3);
    add_object(create_playerassistlilacmask_2680(14248, 609), 3);
    add_object(create_playerassistcarolmask_2681(14184, 609), 3);
    add_object(create_playerassistmillamask_2682(14216, 609), 3);
    add_object(create_playerassistmilla_2683(14149, 609), 3);
    add_object(create_playerassistcarol_2684(14116, 609), 3);
    add_object(create_playerassistmillaradar_2685(14213, 561), 3);
    add_object(create_playerassistfinisher_2686(14153, 532), 3);
    add_object(create_levelcreekplatform_2549(9536, 840), 3);
    add_object(create_monitorwatershield_344(9728, 776), 3);
    add_object(create_monitorcrystals_341(9696, 976), 3);
    add_object(create_monitorcrystals_341(9568, 1168), 3);
    add_object(create_levelslipperysurface_2575(3752, 1120), 3);
    add_object(create_levelslipperysurface_2575(3712, 1024), 3);
    add_object(create_levelslipperysurface_2575(3728, 1480), 3);
    add_object(create_levelslipperysurface_2575(5008, 1128), 3);
    add_object(create_levelslipperysurface_2575(6552, 808), 3);
    add_object(create_levelslipperysurface_2575(9360, 1496), 3);
    add_object(create_enemytreddpushleft2_1183(5728, 856), 3);
    add_object(create_enemytreddpushleft_1184(6096, 856), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubsupportfront_2622(360, 1464), 4);
    add_background_object(create_jcsubsupportback_2596(320, 1464), 4);
    add_background_object(create_jcsubtanker1_2609(280, 1448), 4);
    add_background_object(create_jcsub9_2604(128, 1512), 4);
    add_background_object(create_jcsub1_2601(128, 1448), 4);
    add_background_object(create_jcsub9_2604(128, 1640), 4);
    add_background_object(create_jcsub2_2602(128, 1704), 4);
    add_background_object(create_jcsub8_2607(256, 1448), 4);
    add_background_object(create_jcsub11_2608(256, 1512), 4);
    add_background_object(create_jcsub11_2608(256, 1640), 4);
    add_background_object(create_jcsub13_2619(256, 1704), 4);
    add_background_object(create_jcsub9_2604(0, 1512), 4);
    add_background_object(create_jcsub1_2601(0, 1448), 4);
    add_background_object(create_jcsub9_2604(0, 1640), 4);
    add_background_object(create_jcsub2_2602(0, 1704), 4);
    add_background_object(create_jcsub8_2607(568, 1512), 4);
    add_background_object(create_jcsub13_2619(568, 1640), 4);
    add_background_object(create_jcsub1_2601(312, 1512), 4);
    add_background_object(create_jcsub2_2602(312, 1640), 4);
    add_background_object(create_jcsub1_2601(440, 1512), 4);
    add_background_object(create_jcsub2_2602(440, 1640), 4);
    add_background_object(create_jcsubtanker2_2611(344, 1448), 4);
    add_background_object(create_jcsub9_2604(128, 1576), 4);
    add_background_object(create_jcsub11_2608(256, 1576), 4);
    add_background_object(create_jcsub9_2604(0, 1576), 4);
    add_background_object(create_jcsub9_2604(440, 1576), 4);
    add_background_object(create_jcsub11_2608(568, 1576), 4);
    add_background_object(create_jcsub9_2604(312, 1576), 4);
    add_background_object(create_jcdirt6_2523(3584, 1008), 4);
    add_background_object(create_jcdirt5_2502(1408, 1288), 4);
    add_background_object(create_jcdirt6_2523(1408, 1464), 4);
    add_background_object(create_jcdirt8_2507(1280, 1288), 4);
    add_background_object(create_jcdirt1_611(13312, 648), 4);
    add_background_object(create_jcdirt1_611(13568, 648), 4);
    add_background_object(create_jcdirt12_2513(13304, 640), 4);
    add_background_object(create_jcdirt12_2513(13400, 640), 4);
    add_background_object(create_jcdirt12_2513(13512, 640), 4);
    add_background_object(create_jcdirt12_2513(13616, 640), 4);
    add_background_object(create_jcdirt12_2513(13712, 640), 4);
    add_background_object(create_jcdirt6_2523(13440, 832), 4);
    add_background_object(create_jcdirt6_2523(13568, 832), 4);
    add_background_object(create_jcdirt12_2513(13784, 720), 4);
    add_background_object(create_jcdirt12_2513(13216, 728), 4);
    add_background_object(create_jcdirt6_2523(13184, 832), 4);
    add_background_object(create_jcdirt6_2523(13312, 832), 4);
    add_background_object(create_jcdirt6_2523(13824, 832), 4);
    add_background_object(create_jcdirt6_2523(13696, 832), 4);
    add_object(create_enemybullfrag_2542(11831, -200), 4);
    add_object(create_enemybullfragmask_2544(11844, -216), 4);
    add_object(create_playerstartingpoint_375(69, 1429), 4);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_2577(-168, 392), 5);
    add_object(create_hazardspikesleft_2578(-128, 392), 5);
    add_object(create_hazardspikesright_2579(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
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
    add_object(create_bubblepatch_823(-528, 303), 5);
    add_object(create_mediumbubble_786(-518, 314), 5);
    add_object(create_leveldarksky_2194(0, 0), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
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
    add_object(create_dialogdata_2687(-132, 472), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 7);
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
    loop_update_layer_running = false;
    loop_update_layer_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_boss_action_running = false;
    loop_boss_action_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_43, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_43, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_43, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_43, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_43, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_43, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_43, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_43, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_43, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_43, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_43, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_43, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_43, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_43, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_43, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_43, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_43, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_43, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_43, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_43, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_43, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_43, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_43, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_43, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_43, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_43, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_43, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_43, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_43, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_43, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_43, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_43, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_43, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_43, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_43, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_43, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_43, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_43, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_43, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_43, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_43, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_43, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_43, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_43, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_43, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_43, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_43, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_43, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_43, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_43, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_43, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_43, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_43, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_43, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    once_condition_1947_43 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1 = true;
    once_condition_1720_43 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1405_41 = loop_count;
    once_condition_2332_43 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1407_41 = loop_count;
    not_always_1406_41 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_1751_43 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    not_always_1457_13 = loop_count;
    not_always_150_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1412_41 = loop_count;
    not_always_502_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1832_43 = loop_count;
    not_always_1995_43 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_176_8 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    not_always_64_0 = loop_count;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 = false;
    once_condition_1742_22 = false;
    not_always_1541_13 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    once_condition_1878_43 = false;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1812_43 = loop_count;
    once_condition_138_0 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_1409_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1404_41 = loop_count;
    group_main_engine_level_specific_methods_bosses_player_assistance_1 = true;
    not_always_1402_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_2089_43 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_2294_43 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1829_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    once_condition_63_0 = false;
    not_always_1996_43 = loop_count;
    not_always_1408_41 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1 = false;
    not_always_2313_43 = loop_count;
    not_always_179_8 = loop_count;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_gunship_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_45_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_gunship_projectiles_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1776_43 = loop_count;
    not_always_69_13 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_1961_43 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = false;
    not_always_2594_43 = loop_count;
    not_always_1538_19 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    once_condition_2138_43 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1411_41 = loop_count;
    not_always_58_13 = loop_count;
    not_always_1532_19 = loop_count;
    not_always_587_13 = loop_count;
    once_condition_2135_43 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    once_condition_1808_43 = false;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1414_41 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    not_always_1942_43 = loop_count;
    group_pause_1 = false;
    not_always_1855_43 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1839_16 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1828_43 = loop_count;
    once_condition_559_13 = false;
    once_condition_2333_43 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    not_always_1403_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = false;
    not_always_1524_19 = loop_count;
    not_always_1825_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1413_41 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = false;
    not_always_1044_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    group_mac_controls_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_95_0 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1490_43 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1518_16 = loop_count;
    not_always_1781_43 = loop_count;
    not_always_1777_43 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1 = true;
    once_condition_2134_43 = false;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    group_main_engine_level_specific_methods_cutscenes_neera_1 = true;
    not_always_1410_41 = loop_count;
    once_condition_2108_43 = false;
    not_always_2125_43 = loop_count;
    not_always_1746_14 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1 = true;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1959_43 = loop_count;
    not_always_1516_16 = loop_count;
    not_always_2046_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_10953()
{
    // event 1645_44
    {
        if (!(group_main_engine_1)) goto event_1645_44_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1645_44_end;
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_y(((Active*)get_instance(guikeycardicon_2799_instances))->get_y()-1);
        ((Counter*)get_instance(guikeycards_2798_instances))->set_y(((Counter*)get_instance(guikeycards_2798_instances))->get_y()-1);
    }
    event_1645_44_end: ;
}
void Frames::loop_gui_shiftdown_44()
{
    event_func_10953();
    event_func_2826();
}
void Frames::event_func_10954()
{
    // event 1591_44
    {
        if (!(group_main_engine_1)) goto event_1591_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1591_44_end;
        FrameObject * single_instance_1591_44_0; single_instance_1591_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1591_44_0 == NULL)
                    single_instance_1591_44_0 = new_obj;
            }
        }
        if (single_instance_1591_44_0 == NULL) {
            single_instance_1591_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1591_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1591_44_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1591_44_0))->force_frame(120+((Active*)get_single(enemyseeker_2773_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1591_44_end: ;
}
void Frames::loop_spawndebris_44()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
}
void Frames::event_func_10955()
{
    // event 1614_44
    {
        if (!(group_main_engine_1)) goto event_1614_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1614_44_end;
        FrameObject * single_instance_1614_44_0; single_instance_1614_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushup_2781_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2694(parent->x + -20, parent->y + -5), parent->layer);
                if (single_instance_1614_44_0 == NULL)
                    single_instance_1614_44_0 = new_obj;
            }
        }
        if (single_instance_1614_44_0 == NULL) {
            single_instance_1614_44_0 = add_object(create_enemypushupdebris_2694(0, 0), 0);
            single_instance_1614_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1614_44_0))->force_frame(((Active*)get_single(enemypushup_2781_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1614_44_0))->set_y(((Active*)single_instance_1614_44_0)->get_y()-((Active*)get_single(enemypushup_2781_instances, default_active_instance))->alterables->values.get(1)*12);
    }
    event_1614_44_end: ;
}
void Frames::event_func_10956()
{
    // event 1615_44
    {
        if (!(group_main_engine_1)) goto event_1615_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1615_44_end;
        FrameObject * single_instance_1615_44_0; single_instance_1615_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushup_2781_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2694(parent->x + 20, parent->y + -5), parent->layer);
                if (single_instance_1615_44_0 == NULL)
                    single_instance_1615_44_0 = new_obj;
            }
        }
        if (single_instance_1615_44_0 == NULL) {
            single_instance_1615_44_0 = add_object(create_enemypushupdebris_2694(0, 0), 0);
            single_instance_1615_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1615_44_0))->force_frame(((Active*)get_single(enemypushup_2781_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1615_44_0))->set_y(((Active*)single_instance_1615_44_0)->get_y()-((Active*)get_single(enemypushup_2781_instances, default_active_instance))->alterables->values.get(1)*12);
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1615_44_end: ;
}
void Frames::loop_p_debris_44()
{
    event_func_10955();
    event_func_10956();
}
void Frames::event_func_10957()
{
    // event 1726_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1726_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1726_44_end;
        FrameObject * single_instance_1726_44_0; single_instance_1726_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1726_44_0 == NULL)
                    single_instance_1726_44_0 = new_obj;
            }
        }
        if (single_instance_1726_44_0 == NULL) {
            single_instance_1726_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1726_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1726_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1726_44_0))->force_frame(127);
        ((Active*)((Active*)single_instance_1726_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1726_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1726_44_end: ;
}
void Frames::event_func_10958()
{
    // event 1727_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1727_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1727_44_end;
        FrameObject * single_instance_1727_44_0; single_instance_1727_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1727_44_0 == NULL)
                    single_instance_1727_44_0 = new_obj;
            }
        }
        if (single_instance_1727_44_0 == NULL) {
            single_instance_1727_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1727_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1727_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1727_44_0))->force_frame(128);
        ((Active*)((Active*)single_instance_1727_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1727_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1727_44_end: ;
}
void Frames::event_func_10959()
{
    // event 1728_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1728_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1728_44_end;
        FrameObject * single_instance_1728_44_0; single_instance_1728_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1728_44_0 == NULL)
                    single_instance_1728_44_0 = new_obj;
            }
        }
        if (single_instance_1728_44_0 == NULL) {
            single_instance_1728_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1728_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1728_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1728_44_0))->force_frame(129);
        ((Active*)((Active*)single_instance_1728_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1728_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1728_44_end: ;
}
void Frames::event_func_10960()
{
    // event 1729_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1729_44_end;
        bossroboshrimpsegment_2782_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2782_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2782_instances.has_selection()) goto event_1729_44_end;
        FrameObject * single_instance_1729_44_0; single_instance_1729_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_44_0 == NULL)
                    single_instance_1729_44_0 = new_obj;
            }
        }
        if (single_instance_1729_44_0 == NULL) {
            single_instance_1729_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1729_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1729_44_0))->force_frame(130);
        FrameObject * single_instance_1729_44_1; single_instance_1729_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2782_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_44_1 == NULL)
                    single_instance_1729_44_1 = new_obj;
            }
        }
        if (single_instance_1729_44_1 == NULL) {
            single_instance_1729_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1729_44_1->destroy();
        }
        ((Active*)((Active*)single_instance_1729_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1729_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1729_44_end: ;
}
