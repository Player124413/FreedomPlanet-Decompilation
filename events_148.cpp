#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11890()
{
    // event 1606_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1606_49_end;
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashleft2_3007_instances.has_selection()) goto event_1606_49_end;
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1606_49_end: ;
}
void Frames::event_func_11891()
{
    // event 1607_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1607_49_end;
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashright2_3008_instances.has_selection()) goto event_1607_49_end;
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1607_49_end: ;
}
void Frames::event_func_11892()
{
    // event 1608_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1608_49_end;
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashleft2_3007_instances.has_selection()) goto event_1608_49_end;
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1608_49_end: ;
}
void Frames::event_func_11893()
{
    // event 1609_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1609_49_end;
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashright2_3008_instances.has_selection()) goto event_1609_49_end;
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1609_49_end: ;
}
void Frames::event_func_11894()
{
    // event 1610_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1610_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1610_49_end;
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1610_49_end: ;
}
void Frames::event_func_11895()
{
    // event 1611_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1611_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1611_49_end;
        if (!((bosslavalaser_2987_instances.size()) == (0))) goto event_1611_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(17, 2+((Active*)*it)->alterables->flags.get(3)*2);
        }
    }
    event_1611_49_end: ;
}
void Frames::event_func_11896()
{
    // event 1612_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1612_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (20))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1612_49_end;
        media.play_id(SOUND_LAVABURST_305, -1, 1);
    }
    event_1612_49_end: ;
}
void Frames::event_func_11897()
{
    // event 1613_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1613_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1613_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1613_49_end;
        FrameObject * single_instance_1613_49_0; single_instance_1613_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2990_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1613_49_0 == NULL)
                    single_instance_1613_49_0 = new_obj;
            }
        }
        if (single_instance_1613_49_0 == NULL) {
            single_instance_1613_49_0 = add_object(create_bosslavalaser_2987(0, 0), 0);
            single_instance_1613_49_0->destroy();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        ((Active*)((Active*)single_instance_1613_49_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1613_49_0))->move_back();
    }
    event_1613_49_end: ;
}
void Frames::event_func_11898()
{
    // event 1614_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1614_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1614_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1614_49_end;
        FrameObject * single_instance_1614_49_0; single_instance_1614_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2989_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1614_49_0 == NULL)
                    single_instance_1614_49_0 = new_obj;
            }
        }
        if (single_instance_1614_49_0 == NULL) {
            single_instance_1614_49_0 = add_object(create_bosslavalaser_2987(0, 0), 0);
            single_instance_1614_49_0->destroy();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        ((Active*)((Active*)single_instance_1614_49_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1614_49_0))->move_back();
    }
    event_1614_49_end: ;
}
void Frames::event_func_11899()
{
    // event 1615_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1615_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1615_49_end;
        hazardlavapit_2844_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2987_instances, hazardlavapit_2844_instances)) goto event_1615_49_end;
        FrameObject * single_instance_1615_49_0; single_instance_1615_49_0 = pick_random(bosslavalaser_2987_instances);
        if (single_instance_1615_49_0 == NULL) goto event_1615_49_end;
        ((Active*)((Active*)single_instance_1615_49_0))->destroy();
        bosslavasplashmain_2986_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosslavasplashmain_2986(-32, -32), 1);
            bosslavasplashmain_2986_instances.add_back();
        }
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(hazardlavapit_2844_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_single(hazardlavapit_2844_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
            ((Active*)*it)->set_x(((Active*)single_instance_1615_49_0)->get_x());
        }
        {
            ObjectIterator other_it(hazardlavapit_2844_instances);
            for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1615_49_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1615_49_2_end: ;
    }
    event_1615_49_end: ;
}
void Frames::event_func_11900()
{
    // event 1616_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1616_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1616_49_end;
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1616_49_end: ;
}
void Frames::event_func_11901()
{
    // event 1617_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1617_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1617_49_end;
        if (!((bosslavalaser_2987_instances.size()) == (0))) goto event_1617_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1617_49_end: ;
}
void Frames::event_func_11902()
{
    // event 1618_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1618_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1618_49_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashleft1_3004_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashleft1_3004_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashright1_3005_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright1_3005_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1618_49_end: ;
}
void Frames::event_func_11903()
{
    // event 1619_49
    bool or_result_1619_49 = false;
    bool or_temp_result_1619_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1619_49_0_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1619_49_0_end;
        or_result_1619_49 = true;
        or_temp_result_1619_49_0 = true;
    }
    or_event_1619_49_0_end: ;
    bosssyntaxsquidbody_2994_instances.clear_saved_selection();
    if (or_temp_result_1619_49_0) {
        bosssyntaxsquidbody_2994_instances.save_selection();
    }
    // event 1619_49
    bool or_temp_result_1619_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1619_49_1_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1619_49_1_end;
        or_result_1619_49 = true;
        or_temp_result_1619_49_1 = true;
        or_event_1619_49_1_end: ;
        if (or_temp_result_1619_49_1) {
            bosssyntaxsquidbody_2994_instances.save_selection();
        }
        if (!or_result_1619_49) goto or_final_or_event_1619_49_1_end;
        bosssyntaxsquidbody_2994_instances.empty_selection();
        if (or_temp_result_1619_49_0 || or_temp_result_1619_49_1) {
            bosssyntaxsquidbody_2994_instances.restore_selection();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bosslavasplashleft2_3007_instances, it.current_index, default_active_instance))->get_y()-40, frame_top()+20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright2_3008_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bosslavasplashright2_3008_instances, it.current_index, default_active_instance))->get_y()-40, frame_top()+20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashleft2_3007_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    or_final_or_event_1619_49_1_end: ;
}
void Frames::event_func_11904()
{
    // event 1620_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1620_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1620_49_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1620_49_end: ;
}
void Frames::event_func_11905()
{
    // event 1621_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1621_49_end;
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhead_2991_instances.has_selection()) goto event_1621_49_end;
        FrameObject * single_instance_1621_49_0; single_instance_1621_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1621_49_0 == NULL)
                    single_instance_1621_49_0 = new_obj;
            }
        }
        if (single_instance_1621_49_0 == NULL) {
            single_instance_1621_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1621_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1621_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1621_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_SLIME_FALL_253, -1, 1);
    }
    event_1621_49_end: ;
}
void Frames::event_func_11906()
{
    // event 1622_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1622_49_end;
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhead_2991_instances.has_selection()) goto event_1622_49_end;
        FrameObject * single_instance_1622_49_0; single_instance_1622_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1622_49_0 == NULL)
                    single_instance_1622_49_0 = new_obj;
            }
        }
        if (single_instance_1622_49_0 == NULL) {
            single_instance_1622_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1622_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1622_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1622_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1622_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_SLIME_RISE_254, -1, 1);
    }
    event_1622_49_end: ;
}
void Frames::event_func_11907()
{
    // event 1623_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1623_49_end;
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderleft_2990_instances.has_selection()) goto event_1623_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1623_49_0; single_instance_1623_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2990_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1623_49_0 == NULL)
                    single_instance_1623_49_0 = new_obj;
            }
        }
        if (single_instance_1623_49_0 == NULL) {
            single_instance_1623_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1623_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1623_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1623_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1623_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1623_49_end: ;
}
void Frames::event_func_11908()
{
    // event 1624_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1624_49_end;
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderleft_2990_instances.has_selection()) goto event_1624_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1624_49_0; single_instance_1624_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2990_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1624_49_0 == NULL)
                    single_instance_1624_49_0 = new_obj;
            }
        }
        if (single_instance_1624_49_0 == NULL) {
            single_instance_1624_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1624_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1624_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1624_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1624_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1624_49_end: ;
}
void Frames::event_func_11909()
{
    // event 1625_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1625_49_end;
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderright_2989_instances.has_selection()) goto event_1625_49_end;
        FrameObject * single_instance_1625_49_0; single_instance_1625_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2989_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1625_49_0 == NULL)
                    single_instance_1625_49_0 = new_obj;
            }
        }
        if (single_instance_1625_49_0 == NULL) {
            single_instance_1625_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1625_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1625_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1625_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1625_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1625_49_end: ;
}
void Frames::event_func_11910()
{
    // event 1626_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1626_49_end;
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderright_2989_instances.has_selection()) goto event_1626_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1626_49_0; single_instance_1626_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2989_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1626_49_0 == NULL)
                    single_instance_1626_49_0 = new_obj;
            }
        }
        if (single_instance_1626_49_0 == NULL) {
            single_instance_1626_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1626_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1626_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1626_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1626_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1626_49_end: ;
}
void Frames::event_func_11911()
{
    // event 1627_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1627_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2992_instances.has_selection()) goto event_1627_49_end;
        FrameObject * single_instance_1627_49_0; single_instance_1627_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmleft_2992_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1627_49_0 == NULL)
                    single_instance_1627_49_0 = new_obj;
            }
        }
        if (single_instance_1627_49_0 == NULL) {
            single_instance_1627_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1627_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1627_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1627_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1627_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1627_49_end: ;
}
void Frames::event_func_11912()
{
    // event 1628_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1628_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2992_instances.has_selection()) goto event_1628_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1628_49_0; single_instance_1628_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmleft_2992_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1628_49_0 == NULL)
                    single_instance_1628_49_0 = new_obj;
            }
        }
        if (single_instance_1628_49_0 == NULL) {
            single_instance_1628_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1628_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1628_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1628_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1628_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1628_49_end: ;
}
void Frames::event_func_11913()
{
    // event 1629_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1629_49_end;
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2993_instances.has_selection()) goto event_1629_49_end;
        FrameObject * single_instance_1629_49_0; single_instance_1629_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmright_2993_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1629_49_0 == NULL)
                    single_instance_1629_49_0 = new_obj;
            }
        }
        if (single_instance_1629_49_0 == NULL) {
            single_instance_1629_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1629_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1629_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1629_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1629_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1629_49_end: ;
}
void Frames::event_func_11914()
{
    // event 1630_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1630_49_end;
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2993_instances.has_selection()) goto event_1630_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1630_49_0; single_instance_1630_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmright_2993_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1630_49_0 == NULL)
                    single_instance_1630_49_0 = new_obj;
            }
        }
        if (single_instance_1630_49_0 == NULL) {
            single_instance_1630_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1630_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1630_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1630_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1630_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1630_49_end: ;
}
void Frames::event_func_11915()
{
    // event 1631_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1631_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1631_49_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        bosslavasplashmain_2986_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossspikesphere_3001_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + -16, parent->y + 0), parent->layer);
                bosslavasplashmain_2986_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 16, parent->y + 0), parent->layer);
                bosslavasplashmain_2986_instances.add_back();
            }
        }
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_instance(hazardlavapit_2844_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
        }
        {
            hazardlavapit_2844_instances.clear_selection();
            ObjectIterator other_it(hazardlavapit_2844_instances);
            for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1631_49_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1631_49_1_end: ;
        media.play_id(SOUND_SLIME_FALL_253, -1, 1);
    }
    event_1631_49_end: ;
}
void Frames::event_func_11916()
{
    // event 1632_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1632_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1632_49_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        media.play_id(SOUND_SLIME_RISE_254, -1, 1);
        bosslavasplashmain_2986_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossspikesphere_3001_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + -16, parent->y + 0), parent->layer);
                bosslavasplashmain_2986_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 16, parent->y + 0), parent->layer);
                bosslavasplashmain_2986_instances.add_back();
            }
        }
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_instance(hazardlavapit_2844_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
        }
        {
            hazardlavapit_2844_instances.clear_selection();
            ObjectIterator other_it(hazardlavapit_2844_instances);
            for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1632_49_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1632_49_1_end: ;
    }
    event_1632_49_end: ;
}
void Frames::event_func_11917()
{
    // event 1633_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1633_49_end;
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosslavasplashmain_2986_instances.has_selection()) goto event_1633_49_end;
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_speed(20+randrange_event(10));
        }
    }
    event_1633_49_end: ;
}
void Frames::event_func_11918()
{
    // event 1634_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1634_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1634_49_end;
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1634_49_end: ;
}
void Frames::event_func_11919()
{
    // event 1636_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1636_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1636_49_end;
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1636_49_end: ;
}
void Frames::event_func_11920()
{
    // event 1637_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1637_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1637_49_end;
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1637_49_end: ;
}
void Frames::event_func_11921()
{
    // event 1638_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1638_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1638_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform_3003_instances, playersensorbottombig_414_instances)) goto event_1638_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1638_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1638_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1638_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1638_49_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_3003_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1638_49_end: ;
}
void Frames::event_func_11922()
{
    // event 1639_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1639_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1639_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1639_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform_3003_instances, playersensorbottombig_414_instances)) goto event_1639_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1639_49_end;
        FrameObject * single_instance_1639_49_0; single_instance_1639_49_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_49_0 == NULL)
                    single_instance_1639_49_0 = new_obj;
            }
        }
        if (single_instance_1639_49_0 == NULL) {
            single_instance_1639_49_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1639_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1639_49_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1639_49_0))->set_x(((Active*)single_instance_1639_49_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1639_49_0))->set_y(((Active*)single_instance_1639_49_0)->get_y()-10+randrange_event(21));
    }
    event_1639_49_end: ;
}
void Frames::event_func_11923()
{
    // event 1640_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1640_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1640_49_end;
        if (!check_not_overlap(bosstbplatform_3003_instances, playersensorbottombig_414_instances)) goto event_1640_49_end;
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1640_49_end: ;
}
void Frames::event_func_11924()
{
    // event 1641_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1641_49_end;
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_3003_instances.has_selection()) goto event_1641_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1641_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1641_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1641_49_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1641_49_end: ;
}
void Frames::event_func_11925()
{
    // event 1642_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1642_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1642_49_end;
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1642_49_end: ;
}
void Frames::event_func_11926()
{
    // event 1644_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1644_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1644_49_end;
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1644_49_end: ;
}
void Frames::event_func_11927()
{
    // event 1645_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1645_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1645_49_end;
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1645_49_end: ;
}
void Frames::event_func_11928()
{
    // event 1646_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1646_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1646_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform2_2999_instances, playersensorbottombig_414_instances)) goto event_1646_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1646_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1646_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1646_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1646_49_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2999_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1646_49_end: ;
}
void Frames::event_func_11929()
{
    // event 1647_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1647_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1647_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1647_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform2_2999_instances, playersensorbottombig_414_instances)) goto event_1647_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1647_49_end;
        FrameObject * single_instance_1647_49_0; single_instance_1647_49_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1647_49_0 == NULL)
                    single_instance_1647_49_0 = new_obj;
            }
        }
        if (single_instance_1647_49_0 == NULL) {
            single_instance_1647_49_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1647_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1647_49_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1647_49_0))->set_x(((Active*)single_instance_1647_49_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1647_49_0))->set_y(((Active*)single_instance_1647_49_0)->get_y()-10+randrange_event(21));
    }
    event_1647_49_end: ;
}
void Frames::event_func_11930()
{
    // event 1648_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1648_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1648_49_end;
        if (!check_not_overlap(bosstbplatform2_2999_instances, playersensorbottombig_414_instances)) goto event_1648_49_end;
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1648_49_end: ;
}
void Frames::event_func_11931()
{
    // event 1649_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1649_49_end;
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2999_instances.has_selection()) goto event_1649_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1649_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1649_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1649_49_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1649_49_end: ;
}
void Frames::event_func_11932()
{
    // event 1650_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1650_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index));
            if (parent == NULL) goto pos_end_1650_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1650_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1650_49_end: ;
}
void Frames::event_func_11933()
{
    // event 1651_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1651_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1651_49_end;
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1651_49_end: ;
}
void Frames::event_func_11934()
{
    // event 1652_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1652_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1652_49_end;
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1652_49_end: ;
}
void Frames::event_func_11935()
{
    // event 1653_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1653_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1653_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1653_49_end: ;
}
void Frames::event_func_11936()
{
    // event 1654_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1654_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1654_49_end;
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1654_49_end: ;
}
void Frames::event_func_11937()
{
    // event 1655_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1655_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1655_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1655_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_min(((Active*)*it)->alterables->values.get(14), 40));
            ((Active*)*it)->alterables->values.set(15, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->alterables->values.set(16, ((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y()+250);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1655_49_end: ;
}
void Frames::event_func_11938()
{
    // event 1656_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1656_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1656_49_end;
        levelheatsky_2882_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2882_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
            ((Active*)*it)->set_x_scale(43);
            ((Active*)*it)->set_y_scale(24);
            ((Active*)*it)->set_visible(true);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1 = true;
        }
        media.play_id(SOUND_LAVAWALL_311, 29-1, 0);
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspikesphere2_3002_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1656_49_end: ;
}
void Frames::event_func_11939()
{
    // event 1657_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1657_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 0));
        }
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 0));
        }
    }
    event_1657_49_end: ;
}
void Frames::event_func_11940()
{
    // event 1658_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1658_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1658_49_end;
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1658_49_end: ;
}
void Frames::event_func_11941()
{
    // event 1659_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1659_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1659_49_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2987_instances, playercharactersensor_400_instances)) goto event_1659_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1659_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1659_49_end;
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
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1659_49_end: ;
}
void Frames::event_func_11942()
{
    // event 1660_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1660_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1660_49_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2987_instances, playercharactersensor_400_instances)) goto event_1660_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1660_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1660_49_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(bosslavalaser_2987_instances, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_1660_49_end: ;
}
void Frames::event_func_11943()
{
    // event 1661_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1661_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1661_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) < (1))) goto event_1661_49_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1661_49_end: ;
}
void Frames::event_func_11944()
{
    // event 1662_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1662_49_end;
        bossspikesphere2_3002_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspikesphere2_3002_instances, playercharactersensor_400_instances)) goto event_1662_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1662_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1662_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1662_49_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(6, get_min(((Active*)get_instance(bossspikesphere_3001_instances, default_active_instance))->alterables->values.get(6), 0));
    }
    event_1662_49_end: ;
}
void Frames::event_func_11945()
{
    // event 1663_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1663_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1663_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        levelheatsky_2882_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2882_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(255-((Active*)get_single(bosssyntaxsquidhitbox_3006_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), get_min(((Active*)get_single(bosssyntaxsquidhitbox_3006_instances, default_active_instance))->alterables->values.get(5)*0.1, 12)));
        media.set_channel_volume(29-1, get_min(((Active*)get_single(bosssyntaxsquidhitbox_3006_instances, default_active_instance))->alterables->values.get(5)*0.5, 100));
    }
    event_1663_49_end: ;
}
void Frames::event_func_11946()
{
    // event 1664_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1664_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (340))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1664_49_end;
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2991_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        FrameObject * single_instance_1664_49_0; single_instance_1664_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1664_49_0 == NULL)
                    single_instance_1664_49_0 = new_obj;
            }
        }
        if (single_instance_1664_49_0 == NULL) {
            single_instance_1664_49_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1664_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1664_49_0))->set_x(((Active*)single_instance_1664_49_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1664_49_0))->set_y(((Active*)single_instance_1664_49_0)->get_y()-40+randrange_event(81));
    }
    event_1664_49_end: ;
}
void Frames::event_func_11947()
{
    // event 1665_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1665_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (360))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1665_49_end;
        media.stop_channel(29-1);
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        levelheatsky_2882_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2882_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        // {(2988, 2): 'bosssyntaxsquidback_2988_instances', (2989, 2): 'bosssyntaxsquidshoulderright_2989_instances', (2991, 2): 'bosssyntaxsquidhead_2991_instances', (2994, 2): 'bosssyntaxsquidbody_2994_instances', (2996, 2): 'bosssyntaxsquidclawleft_2996_instances', (3006, 2): 'bosssyntaxsquidhitbox_3006_instances', (2992, 2): 'bosssyntaxsquidarmleft_2992_instances', (2993, 2): 'bosssyntaxsquidarmright_2993_instances', (2995, 2): 'bosssyntaxsquidclawright_2995_instances', (2882, 2): 'levelheatsky_2882_instances', (2990, 2): 'bosssyntaxsquidshoulderleft_2990_instances'}
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        FrameObject * single_instance_1665_49_0; single_instance_1665_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1665_49_0 == NULL)
                    single_instance_1665_49_0 = new_obj;
            }
        }
        if (single_instance_1665_49_0 == NULL) {
            single_instance_1665_49_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1665_49_0->destroy();
        }
    }
    event_1665_49_end: ;
}
void Frames::event_func_11948()
{
    // event 1666_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1666_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1666_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1666_49_end: ;
}
void Frames::event_func_11949()
{
    // event 1667_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1667_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1667_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_pause_1 = false;
    
    }
    event_1667_49_end: ;
}
void Frames::event_func_11950()
{
    // event 1668_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1668_49_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(9, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9))*8);
    }
    event_1668_49_end: ;
}
void Frames::event_func_11951()
{
    // event 1669_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1669_49_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_1669_49_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (1))) goto event_1669_49_end;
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
    event_1669_49_end: ;
}
void Frames::event_func_11952()
{
    // event 1670_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1670_49_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_1670_49_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (-1))) goto event_1670_49_end;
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
    event_1670_49_end: ;
}
void Frames::event_func_11953()
{
    // event 1671_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1671_49_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2642_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2642_instances.has_selection()) goto event_1671_49_end;
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1671_49_end: ;
}
void Frames::event_func_11954()
{
    // event 1672_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1672_49_end;
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2643_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2643_instances.has_selection()) goto event_1672_49_end;
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1672_49_end: ;
}
void Frames::event_func_11955()
{
    // event 1674_49
    {
        if (!(group_main_engine_1)) goto event_1674_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1674_49_end;
        if (once_condition_1674_49) goto event_1674_49_end;
        once_condition_1674_49 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 49)) == (0))) goto event_1674_49_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (540000))) goto event_1674_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 49);
    }
    event_1674_49_end: ;
}
void Frames::event_func_11956()
{
    // event 1675_49
    {
        if (!(group_main_engine_1)) goto event_1675_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1675_49_end;
        if (once_condition_1675_49) goto event_1675_49_end;
        once_condition_1675_49 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 29)) == (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 61)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 62)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 63)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 64)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 65)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 66)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 67)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 68)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 69)) > (0))) goto event_1675_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 70)) > (0))) goto event_1675_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 29);
    }
    event_1675_49_end: ;
}
void Frames::event_func_11957()
{
    // event 1676_49
    {
        if (!(group_main_engine_1)) goto event_1676_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1676_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1676_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1676_49_end: ;
}
void Frames::event_func_11958()
{
    // event 1677_49
    {
        if (!(group_main_engine_1)) goto event_1677_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1677_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1677_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1677_49_end: ;
}
void Frames::event_func_11959()
{
    // event 1678_49
    {
        if (!(group_main_engine_1)) goto event_1678_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1678_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1678_49_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1678_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1678_49_end: ;
}
void Frames::event_func_11960()
{
    // event 1679_49
    {
        if (!(group_main_engine_1)) goto event_1679_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1679_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1679_49_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1679_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1679_49_end: ;
}
void Frames::event_func_11961()
{
    // event 1680_49
    {
        if (!(group_main_engine_1)) goto event_1680_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1680_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1680_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1680_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1680_49_end: ;
}
void Frames::event_func_11962()
{
    // event 1681_49
    {
        if (!(group_main_engine_1)) goto event_1681_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1681_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1681_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1681_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1681_49_end: ;
}
void Frames::event_func_11963()
{
    // event 1682_49
    {
        if (!(group_main_engine_1)) goto event_1682_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1682_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1682_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1682_49_end: ;
}
void Frames::event_func_11964()
{
    // event 1683_49
    {
        if (!(group_main_engine_1)) goto event_1683_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1683_49_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1683_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1683_49_end: ;
}
void Frames::event_func_11965()
{
    // event 1684_49
    {
        if (!(group_main_engine_1)) goto event_1684_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1684_49_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1684_49_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1684_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1684_49_end: ;
}
void Frames::event_func_11966()
{
    // event 1914_49
    {
        if (!(group_pause_1)) goto event_1914_49_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1914_49_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1914_49_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1914_49_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1914_49_end;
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
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->stop_animation();
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(lockeddoorseal_2797_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorback_2730_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorfront_2796_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1914_49_end: ;
}
void Frames::event_func_11967()
{
    // event 1915_49
    bool or_result_1915_49 = false;
    bool or_temp_result_1915_49_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1915_49_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1915_49_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1915_49_0_end;
        or_result_1915_49 = true;
        or_temp_result_1915_49_0 = true;
    }
    or_event_1915_49_0_end: ;
    // event 1915_49
    bool or_temp_result_1915_49_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1915_49_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1915_49_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1915_49_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1915_49_1_end;
        or_result_1915_49 = true;
        or_temp_result_1915_49_1 = true;
        or_event_1915_49_1_end: ;
        if (!or_result_1915_49) goto or_final_or_event_1915_49_1_end;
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
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->start_animation();
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(lockeddoorseal_2797_instances))->start_animation();
        ((Active*)get_instance(lockeddoorback_2730_instances))->start_animation();
        ((Active*)get_instance(lockeddoorfront_2796_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1915_49_1_end: ;
}
void Frames::event_func_11968()
{
    // event 1930_49
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1930_49_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_1930_49_end;
        if (not_always_1930_49 > loop_count) {
            not_always_1930_49 = loop_count + 2;
            goto event_1930_49_end;
        }
        not_always_1930_49 = loop_count + 2;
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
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
    }
    event_1930_49_end: ;
}
void Frames::event_func_11969()
{
    // event 1931_49
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1931_49_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_1931_49_end;
        if (not_always_1931_49 > loop_count) {
            not_always_1931_49 = loop_count + 2;
            goto event_1931_49_end;
        }
        not_always_1931_49 = loop_count + 2;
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
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashmain_2986_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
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
    }
    event_1931_49_end: ;
}
void Frames::handle_frame_50_events()
{
    test_collisions_49();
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
    event_func_4341();
    event_func_4343();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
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
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8213();
    event_func_8214();
    event_func_8215();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5200();
    event_func_5201();
    event_func_11799();
    event_func_8512();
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
    event_func_11800();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_6348();
    event_func_2620();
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
    event_func_11801();
    event_func_11802();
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
    event_func_3135();
    event_func_11803();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_3998();
    event_func_11804();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_11805();
    event_func_11205();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1_end;
    event_func_11806();
    event_func_11807();
    event_func_11808();
    event_func_11809();
    event_func_11810();
    event_func_11811();
    event_func_11812();
    event_func_11813();
    event_func_11814();
    event_func_11815();
    event_func_11816();
    event_func_11817();
    event_func_11818();
    event_func_11819();
    event_func_11820();
    event_func_11821();
    event_func_11822();
    event_func_11823();
    event_func_11824();
    event_func_11825();
    event_func_11826();
    event_func_11827();
    event_func_11827();
    event_func_11828();
    event_func_11828();
    event_func_11829();
    event_func_11830();
    event_func_11831();
    event_func_11832();
    event_func_11833();
    event_func_11834();
    event_func_11835();
    event_func_11836();
    event_func_11837();
    event_func_11838();
    event_func_11839();
    event_func_11840();
    event_func_11841();
    event_func_11842();
    event_func_11843();
    event_func_11844();
    event_func_11845();
    event_func_11846();
    event_func_11847();
    event_func_11848();
    event_func_11849();
    event_func_11850();
    event_func_11851();
    event_func_11852();
    event_func_11853();
    event_func_11854();
    event_func_11855();
    event_func_11856();
    event_func_11857();
    event_func_11858();
    event_func_11859();
    event_func_11860();
    event_func_11861();
    event_func_11862();
    event_func_11863();
    event_func_11864();
    event_func_11865();
    event_func_11866();
    event_func_11867();
    event_func_11868();
    event_func_11869();
    event_func_11870();
    event_func_11871();
    event_func_11872();
    event_func_11873();
    event_func_11874();
    event_func_11875();
    event_func_11876();
    event_func_11877();
    event_func_11878();
    event_func_11879();
    event_func_11880();
    event_func_11881();
    event_func_11882();
    event_func_11883();
    event_func_11884();
    event_func_11885();
    event_func_11886();
    event_func_11887();
    event_func_11888();
    event_func_11889();
    event_func_11890();
    event_func_11891();
    event_func_11892();
    event_func_11893();
    event_func_11894();
    event_func_11895();
    event_func_11896();
    event_func_11897();
    event_func_11898();
    event_func_11899();
    event_func_11900();
    event_func_11901();
    event_func_11902();
    event_func_11903();
    event_func_11904();
    event_func_11905();
    event_func_11906();
    event_func_11907();
    event_func_11908();
    event_func_11909();
    event_func_11910();
    event_func_11911();
    event_func_11912();
    event_func_11913();
    event_func_11914();
    event_func_11915();
    event_func_11916();
    event_func_11917();
    event_func_11918();
    event_func_11919();
    event_func_11920();
    event_func_11921();
    event_func_11922();
    event_func_11923();
    event_func_11924();
    event_func_11925();
    event_func_11926();
    event_func_11927();
    event_func_11928();
    event_func_11929();
    event_func_11930();
    event_func_11931();
    event_func_11932();
    event_func_11933();
    event_func_11934();
    event_func_11935();
    event_func_11936();
    event_func_11937();
    event_func_11938();
    event_func_11939();
    event_func_11940();
    event_func_11941();
    event_func_11942();
    event_func_11943();
    event_func_11944();
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1_end;
    event_func_11945();
    event_func_11946();
    event_func_11947();
    event_func_11948();
    event_func_11949();
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_syntax_1) goto group_main_engine_level_specific_methods_bosses_syntax_1_end;
    event_func_11950();
    event_func_11951();
    event_func_11952();
    event_func_11953();
    event_func_11954();
    group_main_engine_level_specific_methods_bosses_syntax_1_end: ;
    event_func_11955();
    event_func_11956();
    event_func_11957();
    event_func_11958();
    event_func_11959();
    event_func_11960();
    event_func_11961();
    event_func_11962();
    event_func_11963();
    event_func_11964();
    event_func_11965();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11966();
    event_func_11967();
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
    event_func_11968();
    event_func_11969();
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
void Frames::handle_frame_50_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11970()
{
    // event 1_49
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 6);
    }
    event_1_49_end: ;
}
void Frames::event_func_11971()
{
    // event 6_49
    {
        if (!(group_main_engine_1)) goto event_6_49_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2920);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 31);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_6_49_end: ;
}
void Frames::event_func_11972()
{
    // event 23_49
    {
        if (!(group_main_engine_1)) goto event_23_49_end;
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -4);
    }
    event_23_49_end: ;
}
void Frames::event_func_11973()
{
    // event 1518_49
    {
        if (!(group_main_engine_1)) goto event_1518_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        spread_value(bosssyntaxsquidarmleft_2992_instances, 0, 1);
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        spread_value(bosssyntaxsquidarmright_2993_instances, 0, 1);
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        bossspikesphere_3001_instances.clear_selection();
        spread_value(bossspikesphere_3001_instances, 7, 0);
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
        bosswaypoint_3000_instances.clear_selection();
        spread_value(bosswaypoint_3000_instances, 0, 0);
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.stop_channel(32-1);
        npcsyntaxleftarm_2642_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2642_instances, 0, 0);
        npcsyntaxrightarm_2643_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2643_instances, 0, 0);
    }
    event_1518_49_end: ;
}
void Frames::on_frame_50_start_events()
{
    event_func_11970();
    event_func_4271();
    event_func_4456();
    event_func_11971();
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
    event_func_11972();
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
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_2817();
    event_func_4127();
    event_func_11973();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_11299();
    event_func_11171();
    event_func_4283();
    event_func_4284();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_50_init()
{
    index = 49;
    width = 1728;
    height = 2000;
    virtual_width = 1728;
    virtual_height = 2000;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_50_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &bosstbplatform_3003_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &bosstbplatform_3003_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemylavasquiddebris_2802_instances, &bosssyntaxsquidhitbox_3006_instances, NULL};
    qualifier_20.set(2, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, NULL};
    qualifier_0.set(2, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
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
    add_background_object(create_levelparallaxpiece1_2883(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2985(0, 0), 0);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(1728, -43), 2);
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
    add_object(create_metaldoorback_2729(24, 688), 2);
    add_object(create_lockeddoorback_2730(-472, 2616), 2);
    add_object(create_lockeddoorterminal_2731(-528, 2664), 2);
    add_object(create_tbwalllightanim_2728(-384, 1864), 2);
    add_object(create_bosssyntaxsquidback_2988(1248, 2108), 2);
    add_object(create_bosssyntaxsquidshoulderright_2989(1247, 2108), 2);
    add_object(create_bosssyntaxsquidshoulderleft_2990(1248, 2108), 2);
    add_object(create_bosssyntaxsquidhead_2991(1252, 2100), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1216, 2136), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1200, 2152), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1184, 2168), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1176, 2184), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1168, 2200), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1160, 2224), 2);
    add_object(create_bosssyntaxsquidarmleft_2992(1152, 2248), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1280, 2136), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1296, 2152), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1312, 2168), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1320, 2184), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1328, 2200), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1336, 2224), 2);
    add_object(create_bosssyntaxsquidarmright_2993(1344, 2248), 2);
    add_object(create_bosssyntaxsquidbody_2994(1248, 2108), 2);
    add_object(create_bosssyntaxsquidclawright_2995(1344, 2256), 2);
    add_object(create_bosssyntaxsquidclawleft_2996(1152, 2256), 2);
    add_object(create_metaldoorback_2729(408, 688), 2);
    add_object(create_metaldoorback_2729(728, 688), 2);
    add_object(create_metaldoorback_2729(1048, 688), 2);
    add_object(create_metaldoorback_2729(920, 688), 2);
    add_object(create_metaldoorback_2729(984, 688), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_aquadirt6_695(512, 784), 3);
    add_background_object(create_tbwall8_2735(960, 576), 3);
    add_background_object(create_tbwall8_2735(384, 576), 3);
    add_background_object(create_tbwall8_2735(704, 576), 3);
    add_background_object(create_tbwall8_2735(1024, 576), 3);
    add_background_object(create_tbwall8_2735(896, 576), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1056), 3);
    add_background_object(create_tbwall8_2735(0, 576), 3);
    add_background_object(create_tbsolidblack_2813(0, 800), 3);
    add_background_object(create_tbladder_2761(-208, 1912), 3);
    add_background_object(create_tbwall9_2819(1152, 800), 3);
    add_background_object(create_tbwall11_2822(0, 736), 3);
    add_background_object(create_tbwall20_2828(1152, 736), 3);
    add_background_object(create_tbwall11_2822(64, 736), 3);
    add_background_object(create_tbsolidblack_2813(0, 416), 3);
    add_background_object(create_tbwall15_2823(0, 544), 3);
    add_background_object(create_tbwall15_2823(64, 544), 3);
    add_background_object(create_tbsolidblack_2813(384, 1440), 3);
    add_background_object(create_tbwall9_2819(896, 1504), 3);
    add_background_object(create_tbwall9_2819(896, 1440), 3);
    add_background_object(create_tbsolidblack_2813(384, 1312), 3);
    add_background_object(create_tbwall9_2819(896, 1376), 3);
    add_background_object(create_tbwall9_2819(896, 1312), 3);
    add_background_object(create_tbwall10_2820(1536, 1760), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1760), 3);
    add_background_object(create_tbwall10_2820(1536, 1568), 3);
    add_background_object(create_tbwall10_2820(1536, 1504), 3);
    add_background_object(create_tbwall10_2820(1536, 1696), 3);
    add_background_object(create_tbwall10_2820(1536, 1632), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1504), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1632), 3);
    add_background_object(create_tbwall10_2820(1536, 1440), 3);
    add_background_object(create_tbwall10_2820(1536, 1376), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1376), 3);
    add_background_object(create_tbsolidblack_2813(384, 416), 3);
    add_background_object(create_tbwall15_2823(384, 544), 3);
    add_background_object(create_tbwall15_2823(448, 544), 3);
    add_background_object(create_tbsolidblack_2813(768, 1440), 3);
    add_background_object(create_tbsolidblack_2813(768, 1312), 3);
    add_background_object(create_tbsolidblack_2813(1024, 800), 3);
    add_background_object(create_tbwall11_2822(1024, 736), 3);
    add_background_object(create_tbwall11_2822(1088, 736), 3);
    add_background_object(create_tbsolidblack_2813(256, 416), 3);
    add_background_object(create_tbwall15_2823(256, 544), 3);
    add_background_object(create_tbwall15_2823(320, 544), 3);
    add_background_object(create_tbsolidblack_2813(640, 1440), 3);
    add_background_object(create_tbsolidblack_2813(640, 1312), 3);
    add_background_object(create_tbsolidblack_2813(256, 800), 3);
    add_background_object(create_tbwall11_2822(256, 736), 3);
    add_background_object(create_tbwall11_2822(320, 736), 3);
    add_background_object(create_tbsolidblack_2813(128, 416), 3);
    add_background_object(create_tbwall15_2823(128, 544), 3);
    add_background_object(create_tbwall15_2823(192, 544), 3);
    add_background_object(create_tbsolidblack_2813(512, 1440), 3);
    add_background_object(create_tbsolidblack_2813(512, 1312), 3);
    add_background_object(create_tbsolidblack_2813(128, 800), 3);
    add_background_object(create_tbwall11_2822(128, 736), 3);
    add_background_object(create_tbwall11_2822(192, 736), 3);
    add_background_object(create_tbsolidblack_2813(384, 1184), 3);
    add_background_object(create_tbsolidblack_2813(768, 1184), 3);
    add_background_object(create_tbsolidblack_2813(640, 1184), 3);
    add_background_object(create_tbsolidblack_2813(512, 1184), 3);
    add_background_object(create_tbsolidblack_2813(0, 1056), 3);
    add_background_object(create_tbsolidblack_2813(384, 1056), 3);
    add_background_object(create_tbsolidblack_2813(256, 1056), 3);
    add_background_object(create_tbsolidblack_2813(128, 1056), 3);
    add_background_object(create_tbsolidblack_2813(512, 1056), 3);
    add_background_object(create_tbsolidblack_2813(768, 1056), 3);
    add_background_object(create_tbsolidblack_2813(640, 1056), 3);
    add_background_object(create_tbwall9_2819(896, 1248), 3);
    add_background_object(create_tbsolidblack_2813(0, 928), 3);
    add_background_object(create_tbsolidblack_2813(384, 928), 3);
    add_background_object(create_tbsolidblack_2813(256, 928), 3);
    add_background_object(create_tbsolidblack_2813(128, 928), 3);
    add_background_object(create_tbsolidblack_2813(512, 928), 3);
    add_background_object(create_tbsolidblack_2813(896, 928), 3);
    add_background_object(create_tbsolidblack_2813(768, 928), 3);
    add_background_object(create_tbsolidblack_2813(640, 928), 3);
    add_background_object(create_tbsolidblack_2813(1024, 928), 3);
    add_background_object(create_tbsolidblack_2813(1408, 928), 3);
    add_background_object(create_tbsolidblack_2813(1280, 928), 3);
    add_background_object(create_tbwall23_2831(1536, 1056), 3);
    add_background_object(create_tbwall15_2823(384, 1824), 3);
    add_background_object(create_tbwall16_2825(896, 1056), 3);
    add_background_object(create_tbwall15_2823(448, 1824), 3);
    add_background_object(create_tbwall15_2823(512, 1824), 3);
    add_background_object(create_tbwall15_2823(576, 1824), 3);
    add_background_object(create_tbwall15_2823(640, 1824), 3);
    add_background_object(create_tbwall15_2823(704, 1824), 3);
    add_background_object(create_tbwall15_2823(960, 1056), 3);
    add_background_object(create_tbwall15_2823(1024, 1056), 3);
    add_background_object(create_tbwall15_2823(1088, 1056), 3);
    add_background_object(create_tbwall15_2823(1344, 1056), 3);
    add_background_object(create_tbwall15_2823(1408, 1056), 3);
    add_background_object(create_tbwall15_2823(1472, 1056), 3);
    add_background_object(create_tbsolidblack_2813(1536, 928), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1056), 3);
    add_background_object(create_tbsolidblack_2813(1664, 928), 3);
    add_background_object(create_tbwall10_2820(1536, 1312), 3);
    add_background_object(create_tbwall10_2820(1536, 1248), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1248), 3);
    add_background_object(create_tbsolidblack_2813(1600, 1120), 3);
    add_background_object(create_tbsolidblack_2813(384, 1568), 3);
    add_background_object(create_tbwall9_2819(896, 1632), 3);
    add_background_object(create_tbwall9_2819(896, 1568), 3);
    add_background_object(create_tbsolidblack_2813(768, 1568), 3);
    add_background_object(create_tbsolidblack_2813(640, 1568), 3);
    add_background_object(create_tbsolidblack_2813(512, 1568), 3);
    add_background_object(create_tbsolidblack_2813(384, 1696), 3);
    add_background_object(create_tbwall9_2819(896, 1760), 3);
    add_background_object(create_tbwall9_2819(896, 1696), 3);
    add_background_object(create_tbsolidblack_2813(768, 1696), 3);
    add_background_object(create_tbsolidblack_2813(640, 1696), 3);
    add_background_object(create_tbsolidblack_2813(512, 1696), 3);
    add_background_object(create_tbwall19_2826(896, 1824), 3);
    add_background_object(create_tbwall15_2823(832, 1824), 3);
    add_background_object(create_tbwall15_2823(768, 1824), 3);
    add_background_object(create_tbwall15_2823(320, 1824), 3);
    add_background_object(create_tbwall15_2823(256, 1824), 3);
    add_background_object(create_tbwall15_2823(192, 1824), 3);
    add_background_object(create_tbwall15_2823(128, 1824), 3);
    add_background_object(create_tbwall15_2823(64, 1824), 3);
    add_background_object(create_tbwall15_2823(0, 1824), 3);
    add_background_object(create_tbwall22_2827(1536, 1824), 3);
    add_background_object(create_tbwall15_2823(1600, 1824), 3);
    add_background_object(create_tbwall15_2823(1664, 1824), 3);
    add_background_object(create_tbsolidblack_2813(1024, 416), 3);
    add_background_object(create_tbwall15_2823(1024, 544), 3);
    add_background_object(create_tbwall15_2823(1088, 544), 3);
    add_background_object(create_tbsolidblack_2813(512, 416), 3);
    add_background_object(create_tbwall15_2823(512, 544), 3);
    add_background_object(create_tbwall15_2823(576, 544), 3);
    add_background_object(create_tbsolidblack_2813(1280, 416), 3);
    add_background_object(create_tbsolidblack_2813(1152, 416), 3);
    add_background_object(create_tbwall15_2823(1152, 544), 3);
    add_background_object(create_tbwall15_2823(1216, 544), 3);
    add_background_object(create_tbsolidblack_2813(1536, 416), 3);
    add_background_object(create_tbsolidblack_2813(1408, 416), 3);
    add_background_object(create_tbsolidblack_2813(1472, 544), 3);
    add_background_object(create_tbsolidblack_2813(1344, 544), 3);
    add_background_object(create_tbsolidblack_2813(1472, 672), 3);
    add_background_object(create_tbsolidblack_2813(1344, 672), 3);
    add_background_object(create_tbsolidblack_2813(1472, 800), 3);
    add_background_object(create_tbsolidblack_2813(1344, 800), 3);
    add_background_object(create_tbwall23_2831(1280, 544), 3);
    add_background_object(create_tbwall10_2820(1280, 608), 3);
    add_background_object(create_tbwall10_2820(1280, 672), 3);
    add_background_object(create_tbwall10_2820(1280, 736), 3);
    add_background_object(create_tbwall10_2820(1280, 800), 3);
    add_background_object(create_tbwall10_2820(1280, 864), 3);
    add_background_object(create_tbwall9_2819(1152, 864), 3);
    add_background_object(create_tbsolidblack_2813(512, 800), 3);
    add_background_object(create_tbsolidblack_2813(384, 800), 3);
    add_background_object(create_tbwall11_2822(384, 736), 3);
    add_background_object(create_tbsolidblack_2813(640, 416), 3);
    add_background_object(create_tbwall15_2823(640, 544), 3);
    add_background_object(create_tbwall15_2823(704, 544), 3);
    add_background_object(create_tbsolidblack_2813(768, 416), 3);
    add_background_object(create_tbwall15_2823(768, 544), 3);
    add_background_object(create_tbwall15_2823(832, 544), 3);
    add_background_object(create_tbsolidblack_2813(768, 800), 3);
    add_background_object(create_tbwall11_2822(768, 736), 3);
    add_background_object(create_tbwall11_2822(832, 736), 3);
    add_background_object(create_tbsolidblack_2813(640, 800), 3);
    add_background_object(create_tbwall11_2822(704, 736), 3);
    add_background_object(create_tbsolidblack_2813(896, 416), 3);
    add_background_object(create_tbwall15_2823(896, 544), 3);
    add_background_object(create_tbwall15_2823(960, 544), 3);
    add_background_object(create_tbsolidblack_2813(896, 800), 3);
    add_background_object(create_tbwall11_2822(896, 736), 3);
    add_background_object(create_tbwall11_2822(960, 736), 3);
    add_background_object(create_tbwall9_2819(1152, 928), 3);
    add_background_object(create_tbwall10_2820(1280, 928), 3);
    add_background_object(create_tbwall10_2820(1280, 992), 3);
    add_background_object(create_tbwall9_2819(1152, 992), 3);
    add_background_object(create_tbwall9_2819(896, 1120), 3);
    add_background_object(create_tbwall10_2820(1536, 1120), 3);
    add_background_object(create_tbwall10_2820(1536, 1184), 3);
    add_background_object(create_tbwall9_2819(896, 1184), 3);
    add_background_object(create_tbwall19_2826(1152, 1056), 3);
    add_background_object(create_tbwall22_2827(1280, 1056), 3);
    add_background_object(create_tbsolidblack_2813(768, 1440), 3);
    add_background_object(create_tbsolidblack_2813(768, 1312), 3);
    add_background_object(create_tbsolidblack_2813(768, 1184), 3);
    add_background_object(create_tbsolidblack_2813(768, 1568), 3);
    add_background_object(create_tbsolidblack_2813(768, 1696), 3);
    add_background_object(create_tbsolidblack_2813(0, 1440), 3);
    add_background_object(create_tbsolidblack_2813(0, 1312), 3);
    add_background_object(create_tbsolidblack_2813(0, 1184), 3);
    add_background_object(create_tbsolidblack_2813(0, 1568), 3);
    add_background_object(create_tbsolidblack_2813(0, 1696), 3);
    add_background_object(create_tbsolidblack_2813(128, 1440), 3);
    add_background_object(create_tbsolidblack_2813(128, 1312), 3);
    add_background_object(create_tbsolidblack_2813(256, 1440), 3);
    add_background_object(create_tbsolidblack_2813(256, 1312), 3);
    add_background_object(create_tbsolidblack_2813(128, 1184), 3);
    add_background_object(create_tbsolidblack_2813(256, 1184), 3);
    add_background_object(create_tbsolidblack_2813(128, 1568), 3);
    add_background_object(create_tbsolidblack_2813(256, 1568), 3);
    add_background_object(create_tbsolidblack_2813(128, 1696), 3);
    add_background_object(create_tbsolidblack_2813(256, 1696), 3);
    add_background_object(create_tbwall6_2736(960, 1888), 3);
    add_background_object(create_tbcornercurve1_2762(1472, 1824), 3);
    add_background_object(create_tbcornercurve2_2997(960, 1824), 3);
    add_background_object(create_tbwall6_2736(1472, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1024, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1088, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1152, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1216, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1280, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1344, 1888), 3);
    add_background_object(create_edgeoverlay_2998(1408, 1888), 3);
    add_background_object(create_tbwall20_2828(448, 736), 3);
    add_background_object(create_tbwall17_2830(640, 800), 3);
    add_background_object(create_tbwall12_2824(448, 800), 3);
    add_background_object(create_tbwall21_2829(640, 736), 3);
    add_background_object(create_tbwall11_2822(576, 800), 3);
    add_background_object(create_tbwall11_2822(512, 800), 3);
    add_background_object(create_aquadirt6_695(512, 752), 3);
    add_background_object(create_aquadirt_706(512, 736), 3);
    add_background_object(create_aquadirt_706(576, 736), 3);
    add_background_object(create_aquadirt2_709(520, 728), 3);
    add_background_object(create_tbladder_2761(1080, 1576), 3);
    add_background_object(create_tbladder_2761(1080, 1608), 3);
    add_background_object(create_tbladder_2761(1080, 1640), 3);
    add_background_object(create_tbladder_2761(1080, 1672), 3);
    add_background_object(create_tbladder_2761(1080, 1704), 3);
    add_background_object(create_tbladder_2761(1080, 1736), 3);
    add_background_object(create_tbladder_2761(1080, 1768), 3);
    add_background_object(create_tbladder_2761(1376, 1576), 3);
    add_background_object(create_tbladder_2761(1376, 1608), 3);
    add_background_object(create_tbladder_2761(1376, 1640), 3);
    add_background_object(create_tbladder_2761(1376, 1672), 3);
    add_background_object(create_tbladder_2761(1376, 1704), 3);
    add_background_object(create_tbladder_2761(1376, 1736), 3);
    add_background_object(create_tbladder_2761(1376, 1768), 3);
    add_background_object(create_tbladder_2761(1152, 1328), 3);
    add_background_object(create_tbladder_2761(1152, 1360), 3);
    add_background_object(create_tbladder_2761(1152, 1392), 3);
    add_background_object(create_tbladder_2761(1152, 1424), 3);
    add_background_object(create_tbladder_2761(1152, 1456), 3);
    add_background_object(create_tbladder_2761(1304, 1328), 3);
    add_background_object(create_tbladder_2761(1304, 1360), 3);
    add_background_object(create_tbladder_2761(1304, 1392), 3);
    add_background_object(create_tbladder_2761(1304, 1424), 3);
    add_background_object(create_tbladder_2761(1304, 1456), 3);
    add_background_object(create_tbladder_2761(1080, 1800), 3);
    add_background_object(create_tbladder_2761(1376, 1800), 3);
    add_object(create_bosstbplatform2_2999(1024, 1888), 3);
    add_object(create_bosstbplatform2_2999(1088, 1888), 3);
    add_object(create_bosstbplatform2_2999(1152, 1888), 3);
    add_object(create_bosstbplatform2_2999(1216, 1888), 3);
    add_object(create_bosstbplatform2_2999(1280, 1888), 3);
    add_object(create_bosstbplatform2_2999(1344, 1888), 3);
    add_object(create_bosstbplatform2_2999(1408, 1888), 3);
    add_object(create_bosswaypoint_3000(1152, 1728), 3);
    add_object(create_bosswaypoint_3000(1248, 1560), 3);
    add_object(create_bosswaypoint_3000(1344, 1728), 3);
    add_object(create_bosswaypoint_3000(1152, 1400), 3);
    add_object(create_bosswaypoint_3000(1344, 1400), 3);
    add_object(create_bossspikesphere_3001(1248, 2032), 3);
    add_object(create_bossspikesphere_3001(1072, 2032), 3);
    add_object(create_bossspikesphere_3001(1424, 2032), 3);
    add_object(create_bossspikesphere2_3002(1072, 2032), 3);
    add_object(create_bossspikesphere2_3002(1424, 2032), 3);
    add_object(create_bossspikesphere2_3002(1248, 2032), 3);
    add_object(create_playerstartingpoint_375(157, 717), 3);
    add_object(create_lockeddoorbarrier_2792(-472, 2568), 3);
    add_object(create_gimmickhanginglongsensor2_1865(-424, 1744), 3);
    add_object(create_gimmickhanginglongsensor2_1865(-152, 1744), 3);
    add_object(create_cameratriggerboss_441(1472, 1416), 3);
    add_object(create_objectkeycard_2768(-280, 1872), 3);
    add_object(create_layerchangeswitch2_1363(-320, 1944), 3);
    add_object(create_objectcrystal_296(-339, 1770), 3);
    add_object(create_objectcrystal_296(-211, 1770), 3);
    add_object(create_objectcrystal_296(-275, 1770), 3);
    add_object(create_objectcrystal_296(-243, 1770), 3);
    add_object(create_objectcrystal_296(-307, 1770), 3);
    add_object(create_hazardlavapit_2844(992, 1936), 3);
    add_object(create_hazardlavapit_2844(1120, 1936), 3);
    add_object(create_hazardlavapit_2844(1056, 1936), 3);
    add_object(create_hazardlavapit_2844(1184, 1936), 3);
    add_object(create_hazardlavapit_2844(1248, 1936), 3);
    add_object(create_hazardlavapit_2844(1312, 1936), 3);
    add_object(create_hazardlavapit_2844(800, 1936), 3);
    add_object(create_bosstbplatform_3003(768, 1888), 3);
    add_object(create_hazardlavapit_2844(864, 1936), 3);
    add_object(create_hazardlavapit_2844(928, 1936), 3);
    add_object(create_bosstbplatform_3003(832, 1888), 3);
    add_object(create_bosstbplatform_3003(896, 1888), 3);
    add_object(create_hazardlavapit_2844(608, 1936), 3);
    add_object(create_bosstbplatform_3003(576, 1888), 3);
    add_object(create_hazardlavapit_2844(672, 1936), 3);
    add_object(create_hazardlavapit_2844(736, 1936), 3);
    add_object(create_bosstbplatform_3003(640, 1888), 3);
    add_object(create_bosstbplatform_3003(704, 1888), 3);
    add_object(create_hazardlavapit_2844(1376, 1936), 3);
    add_object(create_hazardlavapit_2844(1440, 1936), 3);
    add_object(create_hazardlavapit_2844(1504, 1936), 3);
    add_object(create_hazardlavapit_2844(1568, 1936), 3);
    add_object(create_hazardlavapit_2844(1632, 1936), 3);
    add_object(create_hazardlavapit_2844(1696, 1936), 3);
    add_object(create_bosstbplatform_3003(1536, 1888), 3);
    add_object(create_bosstbplatform_3003(1600, 1888), 3);
    add_object(create_bosstbplatform_3003(1664, 1888), 3);
    add_object(create_hazardlavapit_2844(544, 1936), 3);
    add_object(create_bosstbplatform_3003(512, 1888), 3);
    add_object(create_hazardlavapit_2844(352, 1936), 3);
    add_object(create_bosstbplatform_3003(320, 1888), 3);
    add_object(create_hazardlavapit_2844(416, 1936), 3);
    add_object(create_hazardlavapit_2844(480, 1936), 3);
    add_object(create_bosstbplatform_3003(384, 1888), 3);
    add_object(create_bosstbplatform_3003(448, 1888), 3);
    add_object(create_hazardlavapit_2844(288, 1936), 3);
    add_object(create_bosstbplatform_3003(256, 1888), 3);
    add_object(create_hazardlavapit_2844(96, 1936), 3);
    add_object(create_bosstbplatform_3003(64, 1888), 3);
    add_object(create_hazardlavapit_2844(160, 1936), 3);
    add_object(create_hazardlavapit_2844(224, 1936), 3);
    add_object(create_bosstbplatform_3003(128, 1888), 3);
    add_object(create_bosstbplatform_3003(192, 1888), 3);
    add_object(create_hazardlavapit_2844(32, 1936), 3);
    add_object(create_bosstbplatform_3003(0, 1888), 3);
    add_object(create_bosslavalaser_2987(696, 2144), 3);
    add_object(create_bosslavasplashleft1_3004(1184, 1938), 3);
    add_object(create_bosslavasplashright1_3005(1312, 1938), 3);
    add_object(create_bosssyntaxsquidhitbox_3006(1252, 2100), 3);
    add_object(create_bosslavasplashleft2_3007(1184, 2104), 3);
    add_object(create_bosslavasplashright2_3008(1312, 2104), 3);
    add_object(create_bosstbplatform_3003(1120, 1576), 3);
    add_object(create_bosstbplatform_3003(1184, 1576), 3);
    add_object(create_bosstbplatform_3003(1248, 1576), 3);
    add_object(create_bosstbplatform_3003(1024, 1328), 3);
    add_object(create_bosstbplatform_3003(1088, 1328), 3);
    add_object(create_bosstbplatform_3003(1344, 1328), 3);
    add_object(create_bosstbplatform_3003(1408, 1328), 3);
    add_object(create_effectwarning_1637(892, 2136), 3);
    add_object(create_effectwarning2_1989(828, 2136), 3);
    add_object(create_npcsyntaxleftarm_2642(921, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(937, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(953, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(969, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(985, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(1001, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(1017, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(905, 2250), 3);
    add_object(create_npcsyntaxleftarm_2642(889, 2250), 3);
    add_object(create_npcsyntaxrightarm_2643(921, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(937, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(953, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(969, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(985, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(1001, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(1017, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(905, 2258), 3);
    add_object(create_npcsyntaxrightarm_2643(889, 2258), 3);
    add_object(create_npcsyntax_2644(880, 2205), 3);
    add_object(create_objectdigspot_751(560, 704), 3);
    add_object(create_laddertop_374(1172, 1351), 3);
    add_object(create_laddertop_374(1324, 1351), 3);
    add_object(create_laddertop_374(1396, 1599), 3);
    add_object(create_laddertop_374(1100, 1599), 3);
    add_object(create_bosstbplatform_3003(1312, 1576), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_object(create_metaldoorfront_2795(24, 688), 4);
    add_object(create_lockeddoorfront_2796(-472, 2616), 4);
    add_object(create_lockeddoorseal_2797(-468, 2624), 4);
    add_object(create_metaldoorfront_2795(408, 688), 4);
    add_object(create_metaldoorfront_2795(728, 688), 4);
    add_object(create_metaldoorfront_2795(1048, 688), 4);
    add_object(create_metaldoorfront_2795(920, 688), 4);
    add_object(create_metaldoorfront_2795(984, 688), 4);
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
    add_object(create_hazardspikesleft_2980(-128, 392), 5);
    add_object(create_hazardspikesright_2981(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1248, 1959), 5);
    add_object(create_cameralimitbossleft_438(920, 1568), 5);
    add_object(create_cameralimitbossright_439(1575, 1632), 5);
    add_object(create_cameralimitbosstop_440(1248, 1096), 5);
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
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_objecttaostone_549(579, 650), 7);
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_49, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_49, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_49, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_49, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_49, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_49, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_49, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_49, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_49, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_49, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_49, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_49, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_49, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_49, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_49, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_49, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_49, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_49, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_49, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_49, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_49, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_49, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_49, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_49, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_49, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_49, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_49, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_49, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_49, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_49, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_49, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_49, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_49, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_49, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_49, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_49, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_49, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_49, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_49, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_49, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_49, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_49, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_49, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_49, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    once_condition_1522_49 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1569_49 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1523_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1838_16 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    once_condition_1449_49 = false;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1685_44 = loop_count;
    not_always_64_0 = loop_count;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_1525_23 = false;
    once_condition_36_13 = false;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1478_49 = loop_count;
    once_condition_138_0 = false;
    once_condition_1461_35 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1522_16 = loop_count;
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
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    once_condition_1674_49 = false;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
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
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1479_49 = loop_count;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    every_1566_49 = 0.0f;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1930_49 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_69_13 = loop_count;
    not_always_1523_19 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_1931_49 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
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
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_1517_49 = false;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1514_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    once_condition_1675_49 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1524_23 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1532_19 = loop_count;
    not_always_1521_49 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    group_main_engine_level_specific_methods_bosses_syntax_1 = false;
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
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = false;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    every_1520_49 = 0.0f;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_1525_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_11974()
{
    // event 1476_50
    {
        if (!(group_main_engine_1)) goto event_1476_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+2-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_3016_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1476_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1476_50_end: ;
}
void Frames::event_func_11975()
{
    // event 1477_50
    {
        if (!(group_main_engine_1)) goto event_1477_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-2-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_3016_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1477_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1477_50_end: ;
}
void Frames::loop_stinger_50()
{
    event_func_11974();
    event_func_11975();
}
void Frames::event_func_11976()
{
    // event 1500_50
    {
        if (!(group_main_engine_1)) goto event_1500_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1500_50_end;
        FrameObject * single_instance_1500_50_0; single_instance_1500_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_3086_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1500_50_0 == NULL)
                    single_instance_1500_50_0 = new_obj;
            }
        }
        if (single_instance_1500_50_0 == NULL) {
            single_instance_1500_50_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1500_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1500_50_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1500_50_0))->force_frame(145+((Active*)get_single(enemystingernest_3086_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1500_50_end: ;
}
void Frames::loop_spawndebris_50()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_11976();
}
void Frames::event_func_11977()
{
    // event 1708_50
    {
        if (!(group_main_engine_1)) goto event_1708_50_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage8_ogg_205, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1708_50_end: ;
}
void Frames::loop_play_music_5_50()
{
    event_func_11977();
}
void Frames::loop_wrapper_sound_hurt1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_50(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_50(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
