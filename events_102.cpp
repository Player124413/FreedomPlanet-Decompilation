#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8314()
{
    // event 1613_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1613_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1613_34_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        {
            ((Active*)get_instance(bosspantherhead_2117_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherjaw_2118_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_shader(Render::NONE);
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->flags.enable(3);
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(2, 100);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, 50);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1613_34_end: ;
}
void Frames::event_func_8315()
{
    // event 1614_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1614_34_end;
        effectspeedback_2151_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2151_instances.has_selection()) goto event_1614_34_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1)) goto event_1614_34_end;
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_x_scale(15);
            ((Active*)*it)->set_y_scale(8);
        }
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1614_34_end: ;
}
void Frames::event_func_8316()
{
    // event 1615_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1615_34_end;
        effectspeedback_2151_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (80))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2151_instances.has_selection()) goto event_1615_34_end;
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1615_34_end: ;
}
void Frames::event_func_8317()
{
    // event 1616_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1616_34_end;
        effectspeedback_2151_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2151_instances.has_selection()) goto event_1616_34_end;
        effectspeedline_2149_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2149_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)get_single(effectspeedback_2151_instances, it.current_index, default_active_instance))->alterables->values.get(0)*1.5);
        }
        for (ObjectIterator it(effectspeedline_2149_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32);
        }
    }
    event_1616_34_end: ;
}
void Frames::event_func_8318()
{
    // event 1617_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1617_34_end;
        effectspeedback_2151_instances.clear_selection();
        for (ObjectIterator it(effectspeedback_2151_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!effectspeedback_2151_instances.has_selection()) goto event_1617_34_end;
        effectspeedline_2149_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectspeedline_2149(660, 4), 0);
            effectspeedline_2149_instances.add_back();
        }
        for (ObjectIterator it(effectspeedline_2149_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+randrange_event(240));
            ((Active*)*it)->set_x_scale(8);
        }
    }
    event_1617_34_end: ;
}
void Frames::event_func_8319()
{
    // event 1618_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1618_34_end;
        effectspeedline_2149_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2149_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-50))) { it.deselect(); continue; }
        }
        if (!effectspeedline_2149_instances.has_selection()) goto event_1618_34_end;
        for (ObjectIterator it(effectspeedline_2149_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1618_34_end: ;
}
void Frames::event_func_8320()
{
    // event 1619_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1)) goto event_1619_34_end;
        bosspantherhitbox_2159_instances.clear_selection();
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (7))) { it.deselect(); continue; }
        }
        if (!bosspantherhitbox_2159_instances.has_selection()) goto event_1619_34_end;
        if (once_condition_1619_34) goto event_1619_34_end;
        once_condition_1619_34 = true;
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlaser_2161_instances))->set_x_scale(1);
        {
            ((Active*)get_instance(bosspantherlaser_2161_instances))->set_global_position(329, 718);
            pos_end_1619_34_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_panther_mode_dual_crash_1 = false;
    
        ((Active*)get_instance(bosschargeglow_1990_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_bosses_boss_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_defeated_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(bosspantherhitbox_2159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 999);
        }
        ((Active*)get_instance(shieldserpentine_1993_instances))->set_visible(false);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1619_34_end: ;
}
void Frames::event_func_8321()
{
    // event 1621_34
    {
        if (!(group_main_engine_1)) goto event_1621_34_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_1621_34_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*16*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_1621_34_0; single_instance_1621_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1637(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1621_34_0 == NULL)
                    single_instance_1621_34_0 = new_obj;
            }
        }
        if (single_instance_1621_34_0 == NULL) {
            single_instance_1621_34_0 = add_object(create_effectwarning_1637(0, 0), 0);
            single_instance_1621_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_34_0))->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+120);
        ((Active*)((Active*)single_instance_1621_34_0))->set_visible(true);
        ((Active*)((Active*)single_instance_1621_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1621_34_end: ;
}
void Frames::event_func_8322()
{
    // event 1622_34
    {
        if (!(group_main_engine_1)) goto event_1622_34_end;
        effectwarning_1189_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(effectwarning_1189_instances, qualifier_7)) goto event_1622_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1622_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1622_34_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1622_34_end: ;
}
void Frames::event_func_8323()
{
    // event 1623_34
    {
        if (!(group_main_engine_1)) goto event_1623_34_end;
        effectwarning_1189_instances.clear_selection();
        if (!check_not_overlap(effectwarning_1189_instances, qualifier_7)) goto event_1623_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1623_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1623_34_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1623_34_end: ;
}
void Frames::event_func_8324()
{
    // event 1624_34
    {
        if (!(group_main_engine_1)) goto event_1624_34_end;
        effectwarning_1189_instances.clear_selection();
        if (!check_not_overlap(effectwarning_1189_instances, qualifier_7)) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1624_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (5))) goto event_1624_34_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1624_34_end: ;
}
void Frames::event_func_8325()
{
    // event 1626_34
    {
        if (!(group_main_engine_1)) goto event_1626_34_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_1626_34_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bossrapidbullet_1958_instances, qualifier_7)) goto event_1626_34_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1626_34_0; single_instance_1626_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_34_0 == NULL)
                    single_instance_1626_34_0 = new_obj;
            }
        }
        if (single_instance_1626_34_0 == NULL) {
            single_instance_1626_34_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1626_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1626_34_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)((Active*)single_instance_1626_34_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1626_34_0))->force_speed(50);
    }
    event_1626_34_end: ;
}
void Frames::event_func_8326()
{
    // event 1629_34
    {
        if (!(group_main_engine_1)) goto event_1629_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1629_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_1629_34_end;
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+260);
        ((Active*)get_instance(bosspanthertarget_2160_instances))->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+140);
    }
    event_1629_34_end: ;
}
void Frames::event_func_8327()
{
    // event 1630_34
    {
        if (!(group_main_engine_1)) goto event_1630_34_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        bossplasmashot_2147_instances.clear_selection();
        for (ObjectIterator it(bossplasmashot_2147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-45, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(bosspanthertarget_2160_instances))->x + 0, ((Active*)get_instance(bosspanthertarget_2160_instances))->y + 0));
        }
    }
    event_1630_34_end: ;
}
void Frames::event_func_8328()
{
    // event 1637_34
    {
        if (!(group_main_engine_1)) goto event_1637_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1637_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_direction());
        }
    }
    event_1637_34_end: ;
}
void Frames::event_func_8329()
{
    // event 1638_34
    {
        if (!(group_main_engine_1)) goto event_1638_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1638_34_end;
        if (!check_not_overlap(bossmissile_2148_instances, bosspantherbackcannon_2156_instances)) goto event_1638_34_end;
        if (!check_not_overlap(bossmissile_2148_instances, bosspantherhead_2117_instances)) goto event_1638_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1638_34_end: ;
}
void Frames::event_func_8330()
{
    // event 1639_34
    {
        if (!(group_main_engine_1)) goto event_1639_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) < (20))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1639_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1639_34_end: ;
}
void Frames::event_func_8331()
{
    // event 1640_34
    {
        if (!(group_main_engine_1)) goto event_1640_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1640_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(((Active*)*it)->get_movement()->get_speed()+2);
            ((Active*)*it)->get_movement()->set_deceleration(0);
        }
    }
    event_1640_34_end: ;
}
void Frames::event_func_8332()
{
    // event 1641_34
    {
        if (!(group_main_engine_1)) goto event_1641_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1641_34_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1641_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()-1);
        }
    }
    event_1641_34_end: ;
}
void Frames::event_func_8333()
{
    // event 1642_34
    {
        if (!(group_main_engine_1)) goto event_1642_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1642_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1642_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()-1);
        }
    }
    event_1642_34_end: ;
}
void Frames::event_func_8334()
{
    // event 1646_34
    {
        if (!(group_main_engine_1)) goto event_1646_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1646_34_end;
        {
            SavedSelection extra_bossmissile_2148_instances(bossmissile_2148_instances);
            for (SavedIterator selected(extra_bossmissile_2148_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_34();
            }
        }
    }
    event_1646_34_end: ;
}
void Frames::event_func_8335()
{
    // event 1648_34
    {
        if (!(group_main_engine_1)) goto event_1648_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1648_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1648_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1648_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1648_34_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_2148_instances, playercharactersensor_400_instances)) goto event_1648_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_1648_34_end: ;
}
void Frames::event_func_8336()
{
    // event 1649_34
    {
        if (!(group_main_engine_1)) goto event_1649_34_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1649_34_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1649_34_end: ;
}
void Frames::event_func_8337()
{
    // event 1651_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1651_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1651_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1651_34_end: ;
}
void Frames::event_func_8338()
{
    // event 1652_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1652_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1652_34_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_1 && group_main_engine_level_specific_methods_bosses_boss_robopanther_boss_robopanther_unicycle_mode_1) goto event_1652_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) != (3))) goto event_1652_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) != (4))) goto event_1652_34_end;
        if (!((((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(3)) != (5))) goto event_1652_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1652_34_end: ;
}
void Frames::event_func_8339()
{
    // event 1653_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1653_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1653_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1653_34_end;
        if (once_condition_1653_34) goto event_1653_34_end;
        once_condition_1653_34 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1653_34_end: ;
}
void Frames::event_func_8340()
{
    // event 1654_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto event_1654_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1654_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1654_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (5))) goto event_1654_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1654_34_end;
        if (once_condition_1654_34) goto event_1654_34_end;
        once_condition_1654_34 = true;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_1654_34_end: ;
}
void Frames::event_func_8341()
{
    // event 1655_34
    bool or_result_1655_34 = false;
    bool or_temp_result_1655_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1655_34_0_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1655_34_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1655_34_0_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1655_34_0_end;
        or_result_1655_34 = true;
        or_temp_result_1655_34_0 = true;
    }
    or_event_1655_34_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerassistoffense_2162_instances.clear_saved_selection();
    if (or_temp_result_1655_34_0) {
        playermovementvalues_257_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1655_34
    bool or_temp_result_1655_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1655_34_1_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1655_34_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1655_34_1_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1655_34_1_end;
        or_result_1655_34 = true;
        or_temp_result_1655_34_1 = true;
        or_event_1655_34_1_end: ;
        if (or_temp_result_1655_34_1) {
            playermovementvalues_257_instances.save_selection();
            playerassistoffense_2162_instances.save_selection();
        }
        if (!or_result_1655_34) goto or_final_or_event_1655_34_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerassistoffense_2162_instances.empty_selection();
        if (or_temp_result_1655_34_0 || or_temp_result_1655_34_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1655_34_0 || or_temp_result_1655_34_1) {
            playerassistoffense_2162_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1) {
            group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1 = true;
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->flags.toggle(5);
            ((Active*)*it)->set_direction(1);
        }
        playerassistprojectile_2155_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1 = false;
    
    }
    or_final_or_event_1655_34_1_end: ;
}
void Frames::event_func_8342()
{
    // event 1656_34
    bool or_result_1656_34 = false;
    bool or_temp_result_1656_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1656_34_0_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1656_34_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1656_34_0_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1656_34_0_end;
        or_result_1656_34 = true;
        or_temp_result_1656_34_0 = true;
    }
    or_event_1656_34_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerassistoffense_2162_instances.clear_saved_selection();
    if (or_temp_result_1656_34_0) {
        playermovementvalues_257_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1656_34
    bool or_temp_result_1656_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1)) goto or_event_1656_34_1_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1656_34_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1656_34_1_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1656_34_1_end;
        or_result_1656_34 = true;
        or_temp_result_1656_34_1 = true;
        or_event_1656_34_1_end: ;
        if (or_temp_result_1656_34_1) {
            playermovementvalues_257_instances.save_selection();
            playerassistoffense_2162_instances.save_selection();
        }
        if (!or_result_1656_34) goto or_final_or_event_1656_34_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerassistoffense_2162_instances.empty_selection();
        if (or_temp_result_1656_34_0 || or_temp_result_1656_34_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1656_34_0 || or_temp_result_1656_34_1) {
            playerassistoffense_2162_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1) {
            group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1 = true;
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->flags.toggle(5);
            ((Active*)*it)->set_direction(0);
        }
        playerassistprojectile_2155_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
            group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1 = false;
    
    }
    or_final_or_event_1656_34_1_end: ;
}
void Frames::event_func_8343()
{
    // event 1657_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1657_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->alterables->values.get(0), -50));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1657_34_end: ;
}
void Frames::event_func_8344()
{
    // event 1658_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1658_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1658_34_end;
        FrameObject * single_instance_1658_34_0; single_instance_1658_34_0 = NULL;
        // select single: true false false
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator p_it(playerassistoffense_2162_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1658_34_0 == NULL)
                    single_instance_1658_34_0 = new_obj;
            }
        }
        if (single_instance_1658_34_0 == NULL) {
            single_instance_1658_34_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1658_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1658_34_0))->get_movement()->set_speed(8);
        ((Active*)((Active*)single_instance_1658_34_0))->set_direction(get_direction_int(((Active*)single_instance_1658_34_0)->x, ((Active*)single_instance_1658_34_0)->y, ((Active*)get_single(playerassistoffense_2162_instances))->x + 0, ((Active*)get_single(playerassistoffense_2162_instances))->y + 0));
        ((Active*)((Active*)single_instance_1658_34_0))->set_direction(((Active*)single_instance_1658_34_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_1658_34_0))->set_scale(0.7);
    }
    event_1658_34_end: ;
}
void Frames::event_func_8345()
{
    // event 1659_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1659_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1659_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 1));
        }
    }
    event_1659_34_end: ;
}
void Frames::event_func_8346()
{
    // event 1660_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1660_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1660_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 0));
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.add(3, 0.2);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1660_34_end: ;
}
void Frames::event_func_8347()
{
    // event 1661_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1661_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosspantherhitbox_2159_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosspantherhitbox_2159_instances, default_active_instance))->get_x()-10))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1661_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) <= (0))) goto event_1661_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1661_34_end: ;
}
void Frames::event_func_8348()
{
    // event 1662_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1662_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1662_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.3);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1662_34_end: ;
}
void Frames::event_func_8349()
{
    // event 1663_34
    bool or_result_1663_34 = false;
    bool or_temp_result_1663_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1663_34_0_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1663_34_0_end;
        or_result_1663_34 = true;
        or_temp_result_1663_34_0 = true;
    }
    or_event_1663_34_0_end: ;
    playerassistoffense_2162_instances.clear_saved_selection();
    if (or_temp_result_1663_34_0) {
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1663_34
    bool or_temp_result_1663_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1663_34_1_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1663_34_1_end;
        or_result_1663_34 = true;
        or_temp_result_1663_34_1 = true;
    }
    or_event_1663_34_1_end: ;
    if (or_temp_result_1663_34_1) {
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1663_34
    bool or_temp_result_1663_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1663_34_2_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1663_34_2_end;
        or_result_1663_34 = true;
        or_temp_result_1663_34_2 = true;
        or_event_1663_34_2_end: ;
        if (or_temp_result_1663_34_2) {
            playerassistoffense_2162_instances.save_selection();
        }
        if (!or_result_1663_34) goto or_final_or_event_1663_34_2_end;
        playerassistoffense_2162_instances.empty_selection();
        if (or_temp_result_1663_34_0 || or_temp_result_1663_34_1 || or_temp_result_1663_34_2) {
            playerassistoffense_2162_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        FrameObject * single_instance_1663_34_0; single_instance_1663_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistoffense_2162_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_34_0 == NULL)
                    single_instance_1663_34_0 = new_obj;
            }
        }
        if (single_instance_1663_34_0 == NULL) {
            single_instance_1663_34_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1663_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1663_34_0))->force_speed(100);
        ((Active*)single_instance_1663_34_0)->move_back(((Active*)get_single(playerassistoffense_2162_instances)));
        ((Active*)((Active*)single_instance_1663_34_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_1663_34_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1663_34_0))->alterables->flags.enable(4);
    }
    or_final_or_event_1663_34_2_end: ;
}
void Frames::event_func_8350()
{
    // event 1664_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1664_34_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1664_34_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistoffense_2162_instances, it.current_index));
            if (parent == NULL) goto pos_end_1664_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1664_34_0: ;
        }
    }
    event_1664_34_end: ;
}
void Frames::event_func_8351()
{
    // event 1665_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1665_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1665_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1665_34_end: ;
}
void Frames::event_func_8352()
{
    // event 1666_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1666_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2162_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1666_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
            ((Active*)*it)->alterables->values.set(2, -3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1666_34_end: ;
}
void Frames::event_func_8353()
{
    // event 1667_34
    bool or_result_1667_34 = false;
    bool or_temp_result_1667_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1667_34_0_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1667_34_0_end;
        bossplasmashot_2147_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossplasmashot_2147_instances)) goto or_event_1667_34_0_end;
        or_result_1667_34 = true;
        or_temp_result_1667_34_0 = true;
    }
    or_event_1667_34_0_end: ;
    bossplasmashot_2147_instances.clear_saved_selection();
    playerassistoffense_2162_instances.clear_saved_selection();
    if (or_temp_result_1667_34_0) {
        bossplasmashot_2147_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1667_34
    bool or_temp_result_1667_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1667_34_1_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1667_34_1_end;
        bosspantherlaser_2161_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bosspantherlaser_2161_instances)) goto or_event_1667_34_1_end;
        or_result_1667_34 = true;
        or_temp_result_1667_34_1 = true;
    }
    or_event_1667_34_1_end: ;
    bosspantherlaser_2161_instances.clear_saved_selection();
    if (or_temp_result_1667_34_1) {
        bosspantherlaser_2161_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1667_34
    bool or_temp_result_1667_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1667_34_2_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1667_34_2_end;
        bossmissile_2148_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossmissile_2148_instances)) goto or_event_1667_34_2_end;
        or_result_1667_34 = true;
        or_temp_result_1667_34_2 = true;
    }
    or_event_1667_34_2_end: ;
    bossmissile_2148_instances.clear_saved_selection();
    if (or_temp_result_1667_34_2) {
        bossmissile_2148_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1667_34
    bool or_temp_result_1667_34_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto or_event_1667_34_3_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1667_34_3_end;
        bossrapidbullet_1958_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossrapidbullet_1958_instances)) goto or_event_1667_34_3_end;
        or_result_1667_34 = true;
        or_temp_result_1667_34_3 = true;
        or_event_1667_34_3_end: ;
        bossrapidbullet_1958_instances.clear_saved_selection();
        if (or_temp_result_1667_34_3) {
            bossrapidbullet_1958_instances.save_selection();
            playerassistoffense_2162_instances.save_selection();
        }
        if (!or_result_1667_34) goto or_final_or_event_1667_34_3_end;
        bossplasmashot_2147_instances.empty_selection();
        bosspantherlaser_2161_instances.empty_selection();
        bossmissile_2148_instances.empty_selection();
        bossrapidbullet_1958_instances.empty_selection();
        playerassistoffense_2162_instances.empty_selection();
        if (or_temp_result_1667_34_1) {
            bosspantherlaser_2161_instances.restore_selection();
        }
        if (or_temp_result_1667_34_2) {
            bossmissile_2148_instances.restore_selection();
        }
        if (or_temp_result_1667_34_0) {
            bossplasmashot_2147_instances.restore_selection();
        }
        if (or_temp_result_1667_34_3) {
            bossrapidbullet_1958_instances.restore_selection();
        }
        if (or_temp_result_1667_34_0 || or_temp_result_1667_34_1 || or_temp_result_1667_34_2 || or_temp_result_1667_34_3) {
            playerassistoffense_2162_instances.restore_selection();
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->force_animation(8);
        }
        playerassistprojectile_2155_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -4);
        }
    }
    or_final_or_event_1667_34_3_end: ;
}
void Frames::event_func_8354()
{
    // event 1668_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1668_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1668_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.4);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1668_34_end: ;
}
void Frames::event_func_8355()
{
    // event 1669_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1669_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1669_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1669_34_end: ;
}
void Frames::event_func_8356()
{
    // event 1670_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_carol_assist_1)) goto event_1670_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1670_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 600);
        }
    }
    event_1670_34_end: ;
}
void Frames::event_func_8357()
{
    // event 1671_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1671_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        {
            FrameObject * parent = ((Active*)get_single(playerassistoffense_2162_instances));
            if (parent == NULL) goto pos_end_1671_34_0;
            ((Active*)get_instance(playerassistprojectile_2155_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1671_34_0: ;
        }
    }
    event_1671_34_end: ;
}
void Frames::event_func_8358()
{
    // event 1672_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1672_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1672_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 1));
        }
    }
    event_1672_34_end: ;
}
void Frames::event_func_8359()
{
    // event 1673_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1673_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1673_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 0));
        }
        ((Active*)get_instance(playerassistprojectile_2155_instances))->force_animation(0);
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerassistprojectile_2155_instances))->restore_speed();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.2);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1673_34_end: ;
}
void Frames::event_func_8360()
{
    // event 1674_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1674_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2162_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1674_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1674_34_end: ;
}
void Frames::event_func_8361()
{
    // event 1675_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1675_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosspantherhitbox_2159_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosspantherhitbox_2159_instances, default_active_instance))->get_x()-10))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1675_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) <= (0))) goto event_1675_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(3, -5);
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_1675_34_end: ;
}
void Frames::event_func_8362()
{
    // event 1676_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1676_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1676_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.1);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playerassistprojectile_2155_instances))->force_animation(7);
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(3)*4)+30);
        }
        ((Active*)get_instance(playerassistprojectile_2155_instances))->force_speed(get_abs(((Active*)get_single(playerassistoffense_2162_instances, default_active_instance))->alterables->values.get(3)*4)+30);
    }
    event_1676_34_end: ;
}
void Frames::event_func_8363()
{
    // event 1677_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1677_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1677_34_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1677_34_end;
        FrameObject * single_instance_1677_34_0; single_instance_1677_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_34_0 == NULL)
                    single_instance_1677_34_0 = new_obj;
            }
        }
        if (single_instance_1677_34_0 == NULL) {
            single_instance_1677_34_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1677_34_0->destroy();
        }
        FrameObject * single_instance_1677_34_1; single_instance_1677_34_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_34_1 == NULL)
                    single_instance_1677_34_1 = new_obj;
            }
        }
        if (single_instance_1677_34_1 == NULL) {
            single_instance_1677_34_1 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1677_34_1->destroy();
        }
        ((Active*)((Active*)single_instance_1677_34_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1677_34_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1677_34_0))->set_visible(false);
        ((Active*)((Active*)single_instance_1677_34_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1677_34_1))->set_x(((Active*)single_instance_1677_34_1)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1677_34_1))->set_y(((Active*)single_instance_1677_34_1)->get_y()-20+randrange_event(41));
    }
    event_1677_34_end: ;
}
void Frames::event_func_8364()
{
    // event 1678_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1678_34_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1678_34_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistoffense_2162_instances, it.current_index));
            if (parent == NULL) goto pos_end_1678_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1678_34_0: ;
        }
    }
    event_1678_34_end: ;
}
void Frames::event_func_8365()
{
    // event 1679_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1679_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1679_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1679_34_end: ;
}
void Frames::event_func_8366()
{
    // event 1680_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1680_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(playerassistoffense_2162_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1680_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
            ((Active*)*it)->alterables->values.set(2, -3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1680_34_end: ;
}
void Frames::event_func_8367()
{
    // event 1681_34
    bool or_result_1681_34 = false;
    bool or_temp_result_1681_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1681_34_0_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1681_34_0_end;
        bossplasmashot_2147_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossplasmashot_2147_instances)) goto or_event_1681_34_0_end;
        or_result_1681_34 = true;
        or_temp_result_1681_34_0 = true;
    }
    or_event_1681_34_0_end: ;
    bossplasmashot_2147_instances.clear_saved_selection();
    playerassistoffense_2162_instances.clear_saved_selection();
    if (or_temp_result_1681_34_0) {
        bossplasmashot_2147_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1681_34
    bool or_temp_result_1681_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1681_34_1_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1681_34_1_end;
        bosspantherlaser_2161_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bosspantherlaser_2161_instances)) goto or_event_1681_34_1_end;
        or_result_1681_34 = true;
        or_temp_result_1681_34_1 = true;
    }
    or_event_1681_34_1_end: ;
    bosspantherlaser_2161_instances.clear_saved_selection();
    if (or_temp_result_1681_34_1) {
        bosspantherlaser_2161_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1681_34
    bool or_temp_result_1681_34_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1681_34_2_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1681_34_2_end;
        bossmissile_2148_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossmissile_2148_instances)) goto or_event_1681_34_2_end;
        or_result_1681_34 = true;
        or_temp_result_1681_34_2 = true;
    }
    or_event_1681_34_2_end: ;
    bossmissile_2148_instances.clear_saved_selection();
    if (or_temp_result_1681_34_2) {
        bossmissile_2148_instances.save_selection();
        playerassistoffense_2162_instances.save_selection();
    }
    // event 1681_34
    bool or_temp_result_1681_34_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto or_event_1681_34_3_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto or_event_1681_34_3_end;
        bossrapidbullet_1958_instances.clear_selection();
        if (!check_overlap(playerassistoffense_2162_instances, bossrapidbullet_1958_instances)) goto or_event_1681_34_3_end;
        or_result_1681_34 = true;
        or_temp_result_1681_34_3 = true;
        or_event_1681_34_3_end: ;
        bossrapidbullet_1958_instances.clear_saved_selection();
        if (or_temp_result_1681_34_3) {
            bossrapidbullet_1958_instances.save_selection();
            playerassistoffense_2162_instances.save_selection();
        }
        if (!or_result_1681_34) goto or_final_or_event_1681_34_3_end;
        bossplasmashot_2147_instances.empty_selection();
        bosspantherlaser_2161_instances.empty_selection();
        bossmissile_2148_instances.empty_selection();
        bossrapidbullet_1958_instances.empty_selection();
        playerassistoffense_2162_instances.empty_selection();
        if (or_temp_result_1681_34_1) {
            bosspantherlaser_2161_instances.restore_selection();
        }
        if (or_temp_result_1681_34_2) {
            bossmissile_2148_instances.restore_selection();
        }
        if (or_temp_result_1681_34_0) {
            bossplasmashot_2147_instances.restore_selection();
        }
        if (or_temp_result_1681_34_3) {
            bossrapidbullet_1958_instances.restore_selection();
        }
        if (or_temp_result_1681_34_0 || or_temp_result_1681_34_1 || or_temp_result_1681_34_2 || or_temp_result_1681_34_3) {
            playerassistoffense_2162_instances.restore_selection();
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->force_animation(8);
        }
        playerassistprojectile_2155_instances.clear_selection();
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistprojectile_2155_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -4);
        }
    }
    or_final_or_event_1681_34_3_end: ;
}
void Frames::event_func_8368()
{
    // event 1682_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1682_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1682_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 0.4);
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(6)));
        }
    }
    event_1682_34_end: ;
}
void Frames::event_func_8369()
{
    // event 1683_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1683_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1683_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1683_34_end: ;
}
void Frames::event_func_8370()
{
    // event 1684_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_lilac_assist_1)) goto event_1684_34_end;
        playerassistoffense_2162_instances.clear_selection();
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistoffense_2162_instances.has_selection()) goto event_1684_34_end;
        for (ObjectIterator it(playerassistoffense_2162_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 600);
        }
    }
    event_1684_34_end: ;
}
void Frames::event_func_8371()
{
    // event 1686_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1686_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(2))*32);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(2)*2+90)*8);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+0.7)%MathHelper()%360);
        }
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerassist_2153_instances, it.current_index));
            if (parent == NULL) goto pos_end_1686_34_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1686_34_0: ;
        }
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1686_34_end: ;
}
void Frames::event_func_8372()
{
    // event 1687_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1687_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1687_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(0, frame_left()-2000);
        }
    }
    event_1687_34_end: ;
}
void Frames::event_func_8373()
{
    // event 1688_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1688_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+240))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1688_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
        }
    }
    event_1688_34_end: ;
}
void Frames::event_func_8374()
{
    // event 1689_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1689_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1689_34_end;
        FrameObject * single_instance_1689_34_0; single_instance_1689_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassist_2153_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + -64, parent->y + 8), parent->layer);
                if (single_instance_1689_34_0 == NULL)
                    single_instance_1689_34_0 = new_obj;
            }
        }
        if (single_instance_1689_34_0 == NULL) {
            single_instance_1689_34_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1689_34_0->destroy();
        }
        ((Active*)single_instance_1689_34_0)->move_back(((Active*)get_single(playerassist_2153_instances)));
        ((Active*)((Active*)single_instance_1689_34_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1689_34_0))->force_speed(50+randrange_event(50));
        ((Active*)((Active*)single_instance_1689_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1689_34_0))->get_movement()->set_speed(50);
    }
    event_1689_34_end: ;
}
void Frames::event_func_8375()
{
    // event 1690_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1690_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (width))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1690_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1690_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1690_34_end: ;
}
void Frames::event_func_8376()
{
    // event 1691_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1691_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1691_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, -3));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.03, -4));
        }
    }
    event_1691_34_end: ;
}
void Frames::event_func_8377()
{
    // event 1692_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1692_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-80))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1692_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, frame_left()-80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1692_34_end: ;
}
void Frames::event_func_8378()
{
    // event 1693_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1693_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1693_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+240));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1693_34_end: ;
}
void Frames::event_func_8379()
{
    // event 1694_34
    bool or_result_1694_34 = false;
    bool or_temp_result_1694_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto or_event_1694_34_0_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto or_event_1694_34_0_end;
        guirings_130_instances.clear_selection();
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (6))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1694_34_0_end;
        or_result_1694_34 = true;
        or_temp_result_1694_34_0 = true;
    }
    or_event_1694_34_0_end: ;
    playerassist_2153_instances.clear_saved_selection();
    guirings_130_instances.clear_saved_selection();
    if (or_temp_result_1694_34_0) {
        playerassist_2153_instances.save_selection();
        guirings_130_instances.save_selection();
    }
    // event 1694_34
    bool or_temp_result_1694_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto or_event_1694_34_1_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto or_event_1694_34_1_end;
        guirings_130_instances.clear_selection();
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) <= (12))) { it.deselect(); continue; }
        }
        if (!guirings_130_instances.has_selection()) goto or_event_1694_34_1_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (600))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto or_event_1694_34_1_end;
        or_result_1694_34 = true;
        or_temp_result_1694_34_1 = true;
        or_event_1694_34_1_end: ;
        if (or_temp_result_1694_34_1) {
            playerassist_2153_instances.save_selection();
            guirings_130_instances.save_selection();
        }
        if (!or_result_1694_34) goto or_final_or_event_1694_34_1_end;
        playerassist_2153_instances.empty_selection();
        guirings_130_instances.empty_selection();
        if (or_temp_result_1694_34_0 || or_temp_result_1694_34_1) {
            playerassist_2153_instances.restore_selection();
        }
        if (or_temp_result_1694_34_0 || or_temp_result_1694_34_1) {
            guirings_130_instances.restore_selection();
        }
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1694_34_1_end: ;
}
void Frames::event_func_8380()
{
    // event 1695_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1695_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1695_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1695_34_end: ;
}
void Frames::event_func_8381()
{
    // event 1696_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1)) goto event_1696_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-100))) { it.deselect(); continue; }
        }
        if (!playerassist_2153_instances.has_selection()) goto event_1696_34_end;
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(0, frame_left()-200);
            ((Active*)*it)->set_direction(0);
        }
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1696_34_end: ;
}
void Frames::event_func_8382()
{
    // event 1697_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1697_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1697_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
    }
    event_1697_34_end: ;
}
void Frames::event_func_8383()
{
    // event 1698_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1698_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (100))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1698_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 8);
    }
    event_1698_34_end: ;
}
void Frames::event_func_8384()
{
    // event 1699_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1699_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1699_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1699_34_end: ;
}
void Frames::event_func_8385()
{
    // event 1700_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1700_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1700_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
        }
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1700_34_end: ;
}
void Frames::event_func_8386()
{
    // event 1701_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1701_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1701_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1701_34_end: ;
}
void Frames::event_func_8387()
{
    // event 1702_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1702_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1702_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
        }
        FrameObject * single_instance_1702_34_0; single_instance_1702_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistdefense_2154_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorrings_424(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1702_34_0 == NULL)
                    single_instance_1702_34_0 = new_obj;
            }
        }
        if (single_instance_1702_34_0 == NULL) {
            single_instance_1702_34_0 = add_object(create_monitorrings_424(0, 0), 0);
            single_instance_1702_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1702_34_0))->alterables->flags.enable(2);
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
    }
    event_1702_34_end: ;
}
void Frames::event_func_8388()
{
    // event 1703_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1703_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1703_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1703_34_end: ;
}
void Frames::event_func_8389()
{
    // event 1704_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1704_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1704_34_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1704_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(playerassistdefense_2154_instances, it.current_index));
            if (parent == NULL) goto pos_end_1704_34_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + -16, parent->get_action_y() + -32);
            pos_end_1704_34_0: ;
        }
    }
    event_1704_34_end: ;
}
void Frames::event_func_8390()
{
    // event 1705_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1705_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (60))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1705_34_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1705_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(24, 4);
        }
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1705_34_end: ;
}
void Frames::event_func_8391()
{
    // event 1707_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1707_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_1707_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_1707_34_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1707_34_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0);
    }
    event_1707_34_end: ;
}
void Frames::event_func_8392()
{
    // event 1708_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1708_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_1708_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1708_34_end;
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1708_34_end: ;
}
void Frames::event_func_8393()
{
    // event 1709_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1709_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_1709_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1709_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_single(playerassistdefense_2154_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerassistdefense_2154_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_single(playerassistdefense_2154_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerassistdefense_2154_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_single(playerassistdefense_2154_instances, default_active_instance))->get_angle(), 0);
    }
    event_1709_34_end: ;
}
void Frames::event_func_8394()
{
    // event 1710_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1710_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1710_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_1710_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
    }
    event_1710_34_end: ;
}
void Frames::event_func_8395()
{
    // event 1711_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1711_34_end;
        playerassistdefense_2154_instances.clear_selection();
        for (ObjectIterator it(playerassistdefense_2154_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerassistdefense_2154_instances.has_selection()) goto event_1711_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_1711_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 2);
    }
    event_1711_34_end: ;
}
void Frames::event_func_8396()
{
    // event 1712_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1712_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (1))) goto event_1712_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistdefense_2154_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)get_instance(playerassistdefense_2154_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistdefense_2154_instances, default_active_instance))->get_action_y()+cos_deg(((Active*)get_instance(playerassistdefense_2154_instances, default_active_instance))->get_angle())*-15);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerassistdefense_2154_instances, default_active_instance))->get_angle(), 0);
    }
    event_1712_34_end: ;
}
void Frames::event_func_8397()
{
    // event 1713_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1713_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1713_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerreflect_464_instances))->get_x()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerreflect_464_instances))->get_y()+((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24));
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23)-0.5, -10));
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, get_max(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)-0.2, 0));
    }
    event_1713_34_end: ;
}
void Frames::event_func_8398()
{
    // event 1714_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1714_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1714_34_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->outside_playfield())) goto event_1714_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_1714_34_end: ;
}
void Frames::event_func_8399()
{
    // event 1716_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1716_34_end;
        playerreflect_464_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto event_1716_34_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1716_34_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        FrameObject * single_instance_1716_34_0; single_instance_1716_34_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerreflect_464_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1716_34_0 == NULL)
                    single_instance_1716_34_0 = new_obj;
            }
        }
        if (single_instance_1716_34_0 == NULL) {
            single_instance_1716_34_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1716_34_0->destroy();
        }
    }
    event_1716_34_end: ;
}
void Frames::event_func_8400()
{
    // event 1717_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1717_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1717_34_end;
        if (not_always_1717_34 > loop_count) {
            not_always_1717_34 = loop_count + 2;
            goto event_1717_34_end;
        }
        not_always_1717_34 = loop_count + 2;
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
    }
    event_1717_34_end: ;
}
void Frames::event_func_8401()
{
    // event 1718_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1718_34_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1718_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1718_34_end;
        FrameObject * single_instance_1718_34_0; single_instance_1718_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerreflect_464_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1718_34_0 == NULL)
                    single_instance_1718_34_0 = new_obj;
            }
        }
        if (single_instance_1718_34_0 == NULL) {
            single_instance_1718_34_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1718_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_1718_34_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1718_34_0))->set_x(((Active*)single_instance_1718_34_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1718_34_0))->set_y(((Active*)single_instance_1718_34_0)->get_y()-10+randrange_event(21));
    }
    event_1718_34_end: ;
}
void Frames::event_func_8402()
{
    // event 1719_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1719_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1719_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(9);
    }
    event_1719_34_end: ;
}
void Frames::event_func_8403()
{
    // event 1720_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1720_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1720_34_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) > (20))) goto event_1720_34_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(0);
    }
    event_1720_34_end: ;
}
void Frames::event_func_8404()
{
    // event 1733_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1733_34_end;
        if (not_always_1733_34 > loop_count) {
            not_always_1733_34 = loop_count + 2;
            goto event_1733_34_end;
        }
        not_always_1733_34 = loop_count + 2;
            group_pause_1 = false;
    
    }
    event_1733_34_end: ;
}
void Frames::event_func_8405()
{
    // event 1734_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1734_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_direction(1);
        ((Active*)get_instance(bosspantherrider_2114_instances))->force_animation(0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(3, -2);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->alterables->values.set(0, 0);
    }
    event_1734_34_end: ;
}
void Frames::event_func_8406()
{
    // event 1735_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1735_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) >= (0))) goto event_1735_34_end;
        if (!((((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.get(3)) < (2))) goto event_1735_34_end;
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(bosspantherbackcannon_2156_instances))->alterables->values.set(4, 99);
    }
    event_1735_34_end: ;
}
void Frames::event_func_8407()
{
    // event 1736_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1736_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1736_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) < (60))) goto event_1736_34_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 2);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1736_34_end: ;
}
void Frames::event_func_8408()
{
    // event 1737_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1737_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1737_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) < (60))) goto event_1737_34_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        ((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1737_34_end: ;
}
void Frames::event_func_8409()
{
    // event 1738_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1738_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1738_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1738_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) >= (60))) goto event_1738_34_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 2);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1738_34_end: ;
}
void Frames::event_func_8410()
{
    // event 1739_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1739_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1739_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1739_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) >= (60))) goto event_1739_34_end;
        effectsdebris_336_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(0, 0), 2);
            effectsdebris_336_instances.add_back();
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-40+randrange_event(81));
        }
    }
    event_1739_34_end: ;
}
void Frames::event_func_8411()
{
    // event 1740_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1740_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1740_34_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1740_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) >= (60))) goto event_1740_34_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        ((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40+randrange_event(30));
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1740_34_end: ;
}
void Frames::event_func_8412()
{
    // event 1741_34
    bool or_result_1741_34 = false;
    bool or_temp_result_1741_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto or_event_1741_34_0_end;
        bosspantherhead_2117_instances.clear_selection();
        for (ObjectIterator it(bosspantherhead_2117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
        }
        if (!bosspantherhead_2117_instances.has_selection()) goto or_event_1741_34_0_end;
        or_result_1741_34 = true;
        or_temp_result_1741_34_0 = true;
    }
    or_event_1741_34_0_end: ;
    bosspantherhead_2117_instances.clear_saved_selection();
    if (or_temp_result_1741_34_0) {
        bosspantherhead_2117_instances.save_selection();
    }
    // event 1741_34
    bool or_temp_result_1741_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto or_event_1741_34_1_end;
        bosspantherhead_2117_instances.clear_selection();
        for (ObjectIterator it(bosspantherhead_2117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherhead_2117_instances.has_selection()) goto or_event_1741_34_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1741_34_1_end;
        for (ObjectIterator it(bosspantherhead_2117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (60))) { it.deselect(); continue; }
        }
        if (!bosspantherhead_2117_instances.has_selection()) goto or_event_1741_34_1_end;
        or_result_1741_34 = true;
        or_temp_result_1741_34_1 = true;
        or_event_1741_34_1_end: ;
        if (or_temp_result_1741_34_1) {
            bosspantherhead_2117_instances.save_selection();
        }
        if (!or_result_1741_34) goto or_final_or_event_1741_34_1_end;
        bosspantherhead_2117_instances.empty_selection();
        if (or_temp_result_1741_34_0 || or_temp_result_1741_34_1) {
            bosspantherhead_2117_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_1741_34_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1741_34_0_end;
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
        dynamic_1741_34_0_end: ;
        // {}
        // {(2117, 2): 'bosspantherhead_2117_instances'}
    }
    or_final_or_event_1741_34_1_end: ;
}
void Frames::event_func_8413()
{
    // event 1742_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_defeated_1)) goto event_1742_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(2)) == (0))) goto event_1742_34_end;
        if (!((((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.get(0)) >= (60))) goto event_1742_34_end;
        if (not_always_1742_34 > loop_count) {
            not_always_1742_34 = loop_count + 2;
            goto event_1742_34_end;
        }
        not_always_1742_34 = loop_count + 2;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
        media.play_id(SOUND_SERP_NOOO_258, -1, 1);
        ((Active*)get_instance(bosspantherhead_2117_instances))->alterables->values.set(1, 640);
    }
    event_1742_34_end: ;
}
