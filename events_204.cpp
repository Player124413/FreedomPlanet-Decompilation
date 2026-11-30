#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16009()
{
    // event 1922_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1922_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1922_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.05, 1));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.05, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.05, 0));
        }
    }
    event_1922_72_end: ;
}
void Frames::event_func_16010()
{
    // event 1923_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1923_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1923_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1923_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1923_72_end: ;
}
void Frames::event_func_16011()
{
    // event 1924_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1924_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1924_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, ((Active*)*it)->alterables->values.get(14)+1+randrange_event(4));
        }
    }
    event_1924_72_end: ;
}
void Frames::event_func_16012()
{
    // event 1925_72
    bool or_result_1925_72 = false;
    bool or_temp_result_1925_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1925_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1925_72_0_end;
        or_result_1925_72 = true;
        or_temp_result_1925_72_0 = true;
    }
    or_event_1925_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    if (or_temp_result_1925_72_0) {
        brevonsuithead_3910_instances.save_selection();
    }
    // event 1925_72
    bool or_temp_result_1925_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1925_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1925_72_1_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (0))) goto or_event_1925_72_1_end;
        or_result_1925_72 = true;
        or_temp_result_1925_72_1 = true;
        or_event_1925_72_1_end: ;
        if (or_temp_result_1925_72_1) {
            brevonsuithead_3910_instances.save_selection();
        }
        if (!or_result_1925_72) goto or_final_or_event_1925_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        if (or_temp_result_1925_72_0 || or_temp_result_1925_72_1) {
            brevonsuithead_3910_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 5);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1925_72_1_end: ;
}
void Frames::event_func_16013()
{
    // event 1926_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1926_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1926_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (1))) goto event_1926_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(13, 6);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_strike2_ogg_252, 27-1);
    }
    event_1926_72_end: ;
}
void Frames::event_func_16014()
{
    // event 1927_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1927_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1927_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(14)%MathHelper()%3) == (2))) goto event_1927_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(13, 7);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_strike1_ogg_253, 27-1);
    }
    event_1927_72_end: ;
}
void Frames::event_func_16015()
{
    // event 1928_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1928_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1928_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(11, 8);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1928_72_end: ;
}
void Frames::event_func_16016()
{
    // event 1929_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1929_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1929_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+get_max(get_min(((((get_angle_int(((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(player_406_instances))->get_x()+30, ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(2)-30-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)*it)->alterables->values.get(7)+540)%MathHelper()%360)-180), 3), -1*3));
        }
    }
    event_1929_72_end: ;
}
void Frames::event_func_16017()
{
    // event 1930_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1930_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1930_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+get_max(get_min(((((get_angle_int(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(1)+30, ((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(2)-30-((Active*)get_instance(player_406_instances))->get_y())-180)-((Active*)*it)->alterables->values.get(7)+540)%MathHelper()%360)-180), 3), -1*3));
        }
    }
    event_1930_72_end: ;
}
void Frames::event_func_16018()
{
    // event 1931_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1931_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1931_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1931_72_end;
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontgun_3917_instances.has_selection()) goto event_1931_72_end;
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1931_72_0; single_instance_1931_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontgun_3917_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1931_72_0 == NULL)
                    single_instance_1931_72_0 = new_obj;
            }
        }
        if (single_instance_1931_72_0 == NULL) {
            single_instance_1931_72_0 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_1931_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1931_72_0))->set_angle(((Active*)get_single(brevonsuitfrontgun_3917_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)-1)*90, 0);
        ((Active*)((Active*)single_instance_1931_72_0))->alterables->values.set(2, ((Active*)get_single(brevonsuitfrontgun_3917_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)-1)*90);
        ((Active*)((Active*)single_instance_1931_72_0))->alterables->values.set(0, ((Active*)single_instance_1931_72_0)->get_x());
        ((Active*)((Active*)single_instance_1931_72_0))->alterables->values.set(1, ((Active*)single_instance_1931_72_0)->get_y());
        ((Active*)single_instance_1931_72_0)->move_back(((Active*)get_single(brevonsuitfrontgun_3917_instances)));
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
        ((Active*)((Active*)single_instance_1931_72_0))->alterables->values.set(3, 10);
    }
    event_1931_72_end: ;
}
void Frames::event_func_16019()
{
    // event 1932_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1932_72_end;
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontgun_3917_instances.has_selection()) goto event_1932_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1932_72_end;
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1932_72_end: ;
}
void Frames::event_func_16020()
{
    // event 1933_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1933_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0.75))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1933_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1933_72_end;
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitbackgun_3905_instances.has_selection()) goto event_1933_72_end;
        FrameObject * single_instance_1933_72_0; single_instance_1933_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackgun_3905_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1933_72_0 == NULL)
                    single_instance_1933_72_0 = new_obj;
            }
        }
        if (single_instance_1933_72_0 == NULL) {
            single_instance_1933_72_0 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_1933_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1933_72_0))->set_angle(((Active*)get_single(brevonsuitbackgun_3905_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)-1)*90, 0);
        ((Active*)((Active*)single_instance_1933_72_0))->alterables->values.set(2, ((Active*)get_single(brevonsuitbackgun_3905_instances, default_active_instance))->get_angle()+(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)-1)*90);
        ((Active*)((Active*)single_instance_1933_72_0))->alterables->values.set(0, ((Active*)single_instance_1933_72_0)->get_x());
        ((Active*)((Active*)single_instance_1933_72_0))->alterables->values.set(1, ((Active*)single_instance_1933_72_0)->get_y());
        ((Active*)single_instance_1933_72_0)->move_back(((Active*)get_single(brevonsuitbackgun_3905_instances)));
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
        ((Active*)((Active*)single_instance_1933_72_0))->alterables->values.set(3, 10);
    }
    event_1933_72_end: ;
}
void Frames::event_func_16021()
{
    // event 1934_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1934_72_end;
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuitbackgun_3905_instances.has_selection()) goto event_1934_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (270))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1934_72_end;
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1934_72_end: ;
}
void Frames::event_func_16022()
{
    // event 1935_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1935_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1935_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.05, 1));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1935_72_end: ;
}
void Frames::event_func_16023()
{
    // event 1936_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1936_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1936_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+(global_values->get_int(3)%MathHelper()%5)-2);
        }
    }
    event_1936_72_end: ;
}
void Frames::event_func_16024()
{
    // event 1937_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1937_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1937_72_end;
        if (!((global_values->get(12)) < (1))) goto event_1937_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1937_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1937_72_end: ;
}
void Frames::event_func_16025()
{
    // event 1938_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1938_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1938_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_1938_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1938_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1938_72_end: ;
}
void Frames::event_func_16026()
{
    // event 1939_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1939_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1939_72_end;
        if (!((global_values->get(12)) < (1))) goto event_1939_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1939_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1939_72_end: ;
}
void Frames::event_func_16027()
{
    // event 1940_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1940_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1940_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_1940_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1940_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1940_72_end: ;
}
void Frames::event_func_16028()
{
    // event 1941_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1941_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1941_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1941_72_end: ;
}
void Frames::event_func_16029()
{
    // event 1942_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1942_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1942_72_end;
        if (once_condition_1942_72) goto event_1942_72_end;
        once_condition_1942_72 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_takethis_ogg_254, 27-1);
    }
    event_1942_72_end: ;
}
void Frames::event_func_16030()
{
    // event 1943_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1943_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1943_72_end;
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_y(((Active*)get_instance(brevonsuittorso_3915_instances, default_active_instance))->get_y()-10);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_x(((Active*)get_instance(brevonsuittorso_3915_instances, default_active_instance))->get_x()-((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)*30);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3727_instances))->move_back();
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_angle(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)*45, 0);
    }
    event_1943_72_end: ;
}
void Frames::event_func_16031()
{
    // event 1944_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1944_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1944_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-3.5);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 80);
        }
    }
    event_1944_72_end: ;
}
void Frames::event_func_16032()
{
    // event 1945_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1945_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1945_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+2, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1945_72_end: ;
}
void Frames::event_func_16033()
{
    // event 1946_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1946_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1946_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1946_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1946_72_end: ;
}
void Frames::event_func_16034()
{
    // event 1947_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1947_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1947_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (randrange_event(2)*2-1)*10);
        }
    }
    event_1947_72_end: ;
}
void Frames::event_func_16035()
{
    // event 1948_72
    bool or_result_1948_72 = false;
    bool or_temp_result_1948_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1948_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1948_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1948_72_0_end;
        or_result_1948_72 = true;
        or_temp_result_1948_72_0 = true;
    }
    or_event_1948_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1948_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1948_72
    bool or_temp_result_1948_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1948_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1948_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1948_72_1_end;
        or_result_1948_72 = true;
        or_temp_result_1948_72_1 = true;
    }
    or_event_1948_72_1_end: ;
    if (or_temp_result_1948_72_1) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1948_72
    bool or_temp_result_1948_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1948_72_2_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1948_72_2_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1948_72_2_end;
        or_result_1948_72 = true;
        or_temp_result_1948_72_2 = true;
    }
    or_event_1948_72_2_end: ;
    if (or_temp_result_1948_72_2) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1948_72
    bool or_temp_result_1948_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1948_72_3_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1948_72_3_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1948_72_3_end;
        or_result_1948_72 = true;
        or_temp_result_1948_72_3 = true;
        or_event_1948_72_3_end: ;
        if (or_temp_result_1948_72_3) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1948_72) goto or_final_or_event_1948_72_3_end;
        brevonsuithead_3910_instances.clear_selection();
        brevonsuitpelvis_3911_instances.clear_selection();
        if (or_temp_result_1948_72_0 || or_temp_result_1948_72_1 || or_temp_result_1948_72_2 || or_temp_result_1948_72_3) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1948_72_0 || or_temp_result_1948_72_1 || or_temp_result_1948_72_2 || or_temp_result_1948_72_3) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
        }
    }
    or_final_or_event_1948_72_3_end: ;
}
void Frames::event_func_16036()
{
    // event 1949_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1949_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1949_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+10))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1949_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1949_72_end: ;
}
void Frames::event_func_16037()
{
    // event 1950_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1950_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1950_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()+10))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1950_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1950_72_end: ;
}
void Frames::event_func_16038()
{
    // event 1951_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1951_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1951_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.2, 0.75));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 0));
        }
    }
    event_1951_72_end: ;
}
void Frames::event_func_16039()
{
    // event 1952_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1952_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1952_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 0.75));
        }
    }
    event_1952_72_end: ;
}
void Frames::event_func_16040()
{
    // event 1953_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1953_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1953_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1953_72_end: ;
}
void Frames::event_func_16041()
{
    // event 1954_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1954_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1954_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1954_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1954_72_end: ;
}
void Frames::event_func_16042()
{
    // event 1955_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1955_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1955_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1955_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1955_72_end: ;
}
void Frames::event_func_16043()
{
    // event 1956_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1956_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1956_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-128))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1956_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1956_72_end: ;
}
void Frames::event_func_16044()
{
    // event 1957_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1957_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1957_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+128))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1957_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1957_72_end: ;
}
void Frames::event_func_16045()
{
    // event 1958_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1958_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1958_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1958_72_end;
        if (((Active*)get_instance(bossenergypunch_3727_instances))->flags & VISIBLE) goto event_1958_72_end;
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_visible(true);
        media.play_id(SOUND_SERP_MEGAPUNCH_377, -1, 1);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_angle(0, 0);
    }
    event_1958_72_end: ;
}
void Frames::event_func_16046()
{
    // event 1959_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1959_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1959_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1959_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*15);
        }
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_x_scale(1-(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_y_scale(0.5+(global_values->get_int(3)%MathHelper()%5)*0.1);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_y(((Active*)get_instance(brevonsuittorso_3915_instances, default_active_instance))->get_y()-20);
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_x(((Active*)get_instance(brevonsuittorso_3915_instances, default_active_instance))->get_x()-((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(4)*10);
        ((Active*)get_instance(bossenergypunch_3727_instances))->move_back();
    }
    event_1959_72_end: ;
}
void Frames::event_func_16047()
{
    // event 1960_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1960_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1960_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1960_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%3) == (0))) goto event_1960_72_end;
        FrameObject * single_instance_1960_72_0; single_instance_1960_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitflametrail_3882(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1960_72_0 == NULL)
                    single_instance_1960_72_0 = new_obj;
            }
        }
        if (single_instance_1960_72_0 == NULL) {
            single_instance_1960_72_0 = add_object(create_brevonsuitflametrail_3882(0, 0), 0);
            single_instance_1960_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1960_72_0))->set_y(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5));
    }
    event_1960_72_end: ;
}
void Frames::event_func_16048()
{
    // event 1961_72
    bool or_result_1961_72 = false;
    bool or_temp_result_1961_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1961_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1961_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1961_72_0_end;
        or_result_1961_72 = true;
        or_temp_result_1961_72_0 = true;
    }
    or_event_1961_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1961_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1961_72
    bool or_temp_result_1961_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1961_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1961_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1961_72_1_end;
        or_result_1961_72 = true;
        or_temp_result_1961_72_1 = true;
    }
    or_event_1961_72_1_end: ;
    if (or_temp_result_1961_72_1) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1961_72
    bool or_temp_result_1961_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1961_72_2_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1961_72_2_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1961_72_2_end;
        or_result_1961_72 = true;
        or_temp_result_1961_72_2 = true;
    }
    or_event_1961_72_2_end: ;
    if (or_temp_result_1961_72_2) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1961_72
    bool or_temp_result_1961_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1961_72_3_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1961_72_3_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1961_72_3_end;
        or_result_1961_72 = true;
        or_temp_result_1961_72_3 = true;
        or_event_1961_72_3_end: ;
        if (or_temp_result_1961_72_3) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1961_72) goto or_final_or_event_1961_72_3_end;
        brevonsuithead_3910_instances.clear_selection();
        brevonsuitpelvis_3911_instances.clear_selection();
        if (or_temp_result_1961_72_0 || or_temp_result_1961_72_1 || or_temp_result_1961_72_2 || or_temp_result_1961_72_3) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1961_72_0 || or_temp_result_1961_72_1 || or_temp_result_1961_72_2 || or_temp_result_1961_72_3) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    or_final_or_event_1961_72_3_end: ;
}
void Frames::event_func_16049()
{
    // event 1962_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1962_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1962_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.05, 1));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1962_72_end: ;
}
void Frames::event_func_16050()
{
    // event 1963_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1963_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1963_72_end;
        media.play_id(SOUND_BREVON_HYPERSPIN_397, -1, 1);
    }
    event_1963_72_end: ;
}
void Frames::event_func_16051()
{
    // event 1964_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1964_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1964_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(4)*12);
        }
    }
    event_1964_72_end: ;
}
void Frames::event_func_16052()
{
    // event 1965_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1965_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1965_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
        }
    }
    event_1965_72_end: ;
}
void Frames::event_func_16053()
{
    // event 1966_72
    bool or_result_1966_72 = false;
    bool or_temp_result_1966_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1966_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1966_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1966_72_0_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1966_72_0_end;
        or_result_1966_72 = true;
        or_temp_result_1966_72_0 = true;
    }
    or_event_1966_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1966_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1966_72
    bool or_temp_result_1966_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1966_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1966_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1966_72_1_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1966_72_1_end;
        or_result_1966_72 = true;
        or_temp_result_1966_72_1 = true;
        or_event_1966_72_1_end: ;
        if (or_temp_result_1966_72_1) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1966_72) goto or_final_or_event_1966_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        brevonsuitpelvis_3911_instances.clear_selection();
        if (or_temp_result_1966_72_0 || or_temp_result_1966_72_1) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1966_72_0 || or_temp_result_1966_72_1) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        FrameObject * single_instance_1966_72_0; single_instance_1966_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitspin_3903_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline_3883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1966_72_0 == NULL)
                    single_instance_1966_72_0 = new_obj;
            }
        }
        if (single_instance_1966_72_0 == NULL) {
            single_instance_1966_72_0 = add_object(create_brevonsuitspeedline_3883(0, 0), 0);
            single_instance_1966_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1966_72_0))->alterables->values.set(1, randrange_event(100));
        ((Active*)((Active*)single_instance_1966_72_0))->set_x(((Active*)single_instance_1966_72_0)->get_x()-50+((Active*)single_instance_1966_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1966_72_0))->set_y(((Active*)single_instance_1966_72_0)->get_y()-50+((Active*)single_instance_1966_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1966_72_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1966_72_0))->move_back();
    }
    or_final_or_event_1966_72_1_end: ;
}
void Frames::event_func_16054()
{
    // event 1967_72
    bool or_result_1967_72 = false;
    bool or_temp_result_1967_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1967_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1967_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1967_72_0_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1967_72_0_end;
        or_result_1967_72 = true;
        or_temp_result_1967_72_0 = true;
    }
    or_event_1967_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1967_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1967_72
    bool or_temp_result_1967_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1967_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1967_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1967_72_1_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1967_72_1_end;
        or_result_1967_72 = true;
        or_temp_result_1967_72_1 = true;
        or_event_1967_72_1_end: ;
        if (or_temp_result_1967_72_1) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1967_72) goto or_final_or_event_1967_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        brevonsuitpelvis_3911_instances.clear_selection();
        if (or_temp_result_1967_72_0 || or_temp_result_1967_72_1) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1967_72_0 || or_temp_result_1967_72_1) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        FrameObject * single_instance_1967_72_0; single_instance_1967_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitspin_3903_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline_3883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1967_72_0 == NULL)
                    single_instance_1967_72_0 = new_obj;
            }
        }
        if (single_instance_1967_72_0 == NULL) {
            single_instance_1967_72_0 = add_object(create_brevonsuitspeedline_3883(0, 0), 0);
            single_instance_1967_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1967_72_0))->alterables->values.set(1, randrange_event(100));
        ((Active*)((Active*)single_instance_1967_72_0))->set_x(((Active*)single_instance_1967_72_0)->get_x()-50+((Active*)single_instance_1967_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1967_72_0))->set_y(((Active*)single_instance_1967_72_0)->get_y()+50-((Active*)single_instance_1967_72_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1967_72_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1967_72_0))->move_back();
    }
    or_final_or_event_1967_72_1_end: ;
}
void Frames::event_func_16055()
{
    // event 1968_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1968_72_end;
        brevonsuitspeedline_3883_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline_3883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(0, (((Active*)*it)->alterables->values.get(0)-10)*25));
        }
    }
    event_1968_72_end: ;
}
void Frames::event_func_16056()
{
    // event 1969_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1969_72_end;
        brevonsuitspeedline_3883_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline_3883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!brevonsuitspeedline_3883_instances.has_selection()) goto event_1969_72_end;
        for (ObjectIterator it(brevonsuitspeedline_3883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1969_72_end: ;
}
void Frames::event_func_16057()
{
    // event 1970_72
    bool or_result_1970_72 = false;
    bool or_temp_result_1970_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1970_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1970_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1970_72_0_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1970_72_0_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(brevonsuitwallleft_3918_instances, default_active_instance))->get_x()+64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1970_72_0_end;
        or_result_1970_72 = true;
        or_temp_result_1970_72_0 = true;
    }
    or_event_1970_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1970_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1970_72
    bool or_temp_result_1970_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1970_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1970_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1970_72_1_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1970_72_1_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(brevonsuitwallright_3919_instances, default_active_instance))->get_x()-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1970_72_1_end;
        or_result_1970_72 = true;
        or_temp_result_1970_72_1 = true;
        or_event_1970_72_1_end: ;
        if (or_temp_result_1970_72_1) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1970_72) goto or_final_or_event_1970_72_1_end;
        brevonsuithead_3910_instances.empty_selection();
        brevonsuitpelvis_3911_instances.empty_selection();
        if (or_temp_result_1970_72_0 || or_temp_result_1970_72_1) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1970_72_0 || or_temp_result_1970_72_1) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(10, 8);
        }
        media.play_id(SOUND_COMMON_CRUSHER_323, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 4));
        }
    }
    or_final_or_event_1970_72_1_end: ;
}
void Frames::event_func_16058()
{
    // event 1971_72
    bool or_result_1971_72 = false;
    bool or_temp_result_1971_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1971_72_0_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1971_72_0_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1971_72_0_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1971_72_0_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1971_72_0_end;
        or_result_1971_72 = true;
        or_temp_result_1971_72_0 = true;
    }
    or_event_1971_72_0_end: ;
    brevonsuithead_3910_instances.clear_saved_selection();
    brevonsuitpelvis_3911_instances.clear_saved_selection();
    if (or_temp_result_1971_72_0) {
        brevonsuithead_3910_instances.save_selection();
        brevonsuitpelvis_3911_instances.save_selection();
    }
    // event 1971_72
    bool or_temp_result_1971_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_1971_72_1_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1971_72_1_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1971_72_1_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto or_event_1971_72_1_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-64))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto or_event_1971_72_1_end;
        or_result_1971_72 = true;
        or_temp_result_1971_72_1 = true;
        or_event_1971_72_1_end: ;
        if (or_temp_result_1971_72_1) {
            brevonsuithead_3910_instances.save_selection();
            brevonsuitpelvis_3911_instances.save_selection();
        }
        if (!or_result_1971_72) goto or_final_or_event_1971_72_1_end;
        brevonsuithead_3910_instances.empty_selection();
        brevonsuitpelvis_3911_instances.empty_selection();
        if (or_temp_result_1971_72_0 || or_temp_result_1971_72_1) {
            brevonsuithead_3910_instances.restore_selection();
        }
        if (or_temp_result_1971_72_0 || or_temp_result_1971_72_1) {
            brevonsuitpelvis_3911_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(10, 8);
        }
        media.play_id(SOUND_COMMON_CRUSHER_323, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 4));
        }
    }
    or_final_or_event_1971_72_1_end: ;
}
void Frames::event_func_16059()
{
    // event 1972_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1972_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1972_72_end;
        if (!((effectbrevonsuitwarning_3885_instances.size()) == (0))) goto event_1972_72_end;
        effectbrevonsuitwarning_3885_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbrevonsuitwarning_3885(0, 0), 4);
            effectbrevonsuitwarning_3885_instances.add_back();
        }
    }
    event_1972_72_end: ;
}
void Frames::event_func_16060()
{
    // event 1973_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1973_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1973_72_end;
        effectbrevonsuitwarning_3885_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1973_72_end: ;
}
void Frames::event_func_16061()
{
    // event 1974_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1974_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1974_72_end;
        if (!((((Active*)get_instance(brevonsuitspin_3903_instances))->get_x()) < (frame_left()-50))) goto event_1974_72_end;
        effectbrevonsuitwarning_3885_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitspin_3903_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1974_72_end: ;
}
void Frames::event_func_16062()
{
    // event 1975_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1975_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1975_72_end;
        if (!((((Active*)get_instance(brevonsuitspin_3903_instances))->get_x()) > (frame_left()+global_values->get(16)+50))) goto event_1975_72_end;
        effectbrevonsuitwarning_3885_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3885_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitspin_3903_instances))->get_y());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1975_72_end: ;
}
void Frames::event_func_16063()
{
    // event 1976_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1976_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1976_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1976_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(13, 6);
        }
    }
    event_1976_72_end: ;
}
void Frames::event_func_16064()
{
    // event 1977_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1977_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1977_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.05, 1));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.05, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        FrameObject * single_instance_1977_72_0; single_instance_1977_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitspeedline2_3884(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1977_72_0 == NULL)
                    single_instance_1977_72_0 = new_obj;
            }
        }
        if (single_instance_1977_72_0 == NULL) {
            single_instance_1977_72_0 = add_object(create_brevonsuitspeedline2_3884(0, 0), 0);
            single_instance_1977_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1977_72_0))->alterables->values.set(0, (((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)*28)%MathHelper()%180);
    }
    event_1977_72_end: ;
}
void Frames::event_func_16065()
{
    // event 1978_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1978_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1978_72_end;
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_350, -1, 1);
    }
    event_1978_72_end: ;
}
void Frames::event_func_16066()
{
    // event 1979_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1979_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1979_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1979_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0.85);
        }
    }
    event_1979_72_end: ;
}
void Frames::event_func_16067()
{
    // event 1980_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1980_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1980_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, 10);
    }
    event_1980_72_end: ;
}
void Frames::event_func_16068()
{
    // event 1981_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1981_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1981_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->set_visible(true);
        ((Active*)get_instance(brevonsuitaura_3925_instances))->set_x(((Active*)get_instance(brevonsuitpelvis_3911_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(brevonsuitaura_3925_instances))->set_y(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)+5, 100));
    }
    event_1981_72_end: ;
}
void Frames::event_func_16069()
{
    // event 1982_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1982_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1982_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)+2, 100));
    }
    event_1982_72_end: ;
}
void Frames::event_func_16070()
{
    // event 1983_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1983_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1983_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) >= (100))) goto event_1983_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, 90);
    }
    event_1983_72_end: ;
}
void Frames::event_func_16071()
{
    // event 1984_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1984_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1984_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 9);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(1, 0);
    }
    event_1984_72_end: ;
}
void Frames::event_func_16072()
{
    // event 1985_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1985_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1985_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+0.1, 1));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)+10, 200));
    }
    event_1985_72_end: ;
}
void Frames::event_func_16073()
{
    // event 1986_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1986_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1986_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.05, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.05, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.05, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+0.02, 1));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, get_min(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)+3, 200));
    }
    event_1986_72_end: ;
}
void Frames::event_func_16074()
{
    // event 1987_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1987_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (15))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1987_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%5) == (0))) goto event_1987_72_end;
        media.play_id(SOUND_BREVONMECH_LASER_343, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
    }
    event_1987_72_end: ;
}
void Frames::event_func_16075()
{
    // event 1988_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1988_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1988_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1988_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0.92);
        }
    }
    event_1988_72_end: ;
}
void Frames::event_func_16076()
{
    // event 1989_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1989_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1989_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) >= (200))) goto event_1989_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, 190);
    }
    event_1989_72_end: ;
}
void Frames::event_func_16077()
{
    // event 1990_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1990_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1990_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) >= (190))) goto event_1990_72_end;
        FrameObject * single_instance_1990_72_0; single_instance_1990_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3925_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1990_72_0 == NULL)
                    single_instance_1990_72_0 = new_obj;
            }
        }
        if (single_instance_1990_72_0 == NULL) {
            single_instance_1990_72_0 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_1990_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1990_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_1990_72_0))->set_x(((Active*)single_instance_1990_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_1990_72_0))->set_y(((Active*)single_instance_1990_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_1990_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1990_72_0))->alterables->values.set(0, ((Active*)single_instance_1990_72_0)->get_x());
        ((Active*)((Active*)single_instance_1990_72_0))->alterables->values.set(1, ((Active*)single_instance_1990_72_0)->get_y());
        ((Active*)single_instance_1990_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3925_instances)));
        ((Active*)((Active*)single_instance_1990_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1990_72_end: ;
}
void Frames::event_func_16078()
{
    // event 1991_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1991_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1991_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) >= (190))) goto event_1991_72_end;
        FrameObject * single_instance_1991_72_0; single_instance_1991_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3925_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1991_72_0 == NULL)
                    single_instance_1991_72_0 = new_obj;
            }
        }
        if (single_instance_1991_72_0 == NULL) {
            single_instance_1991_72_0 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_1991_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1991_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_1991_72_0))->set_x(((Active*)single_instance_1991_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_1991_72_0))->set_y(((Active*)single_instance_1991_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*96);
        ((Active*)((Active*)single_instance_1991_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)-11.25+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1991_72_0))->alterables->values.set(0, ((Active*)single_instance_1991_72_0)->get_x());
        ((Active*)((Active*)single_instance_1991_72_0))->alterables->values.set(1, ((Active*)single_instance_1991_72_0)->get_y());
        ((Active*)single_instance_1991_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3925_instances)));
        ((Active*)((Active*)single_instance_1991_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1991_72_end: ;
}
void Frames::event_func_16079()
{
    // event 1992_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1992_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1992_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) >= (190))) goto event_1992_72_end;
        FrameObject * single_instance_1992_72_0; single_instance_1992_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevonsuitaura_3925_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonsuitlaser_3881(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1992_72_0 == NULL)
                    single_instance_1992_72_0 = new_obj;
            }
        }
        if (single_instance_1992_72_0 == NULL) {
            single_instance_1992_72_0 = add_object(create_brevonsuitlaser_3881(0, 0), 0);
            single_instance_1992_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1992_72_0))->force_animation(7);
        ((Active*)((Active*)single_instance_1992_72_0))->set_x(((Active*)single_instance_1992_72_0)->get_x()+cos_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*64);
        ((Active*)((Active*)single_instance_1992_72_0))->set_y(((Active*)single_instance_1992_72_0)->get_y()-sin_deg(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2))*64);
        ((Active*)((Active*)single_instance_1992_72_0))->alterables->values.set(2, ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1992_72_0))->alterables->values.set(0, ((Active*)single_instance_1992_72_0)->get_x());
        ((Active*)((Active*)single_instance_1992_72_0))->alterables->values.set(1, ((Active*)single_instance_1992_72_0)->get_y());
        ((Active*)single_instance_1992_72_0)->move_back(((Active*)get_instance(brevonsuitaura_3925_instances)));
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(1, (((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(1)+22.7)%MathHelper()%(180-((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(2)*2));
        ((Active*)((Active*)single_instance_1992_72_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1992_72_end: ;
}
void Frames::event_func_16080()
{
    // event 1994_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1994_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1994_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1994_72_end: ;
}
void Frames::event_func_16081()
{
    // event 1995_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1995_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1995_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.2, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.2, 0));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, 0));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, 0));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.2, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.2, 0));
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+0.2, 1));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.2, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.2, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1995_72_end: ;
}
void Frames::event_func_16082()
{
    // event 1996_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1996_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1996_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1996_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
    }
    event_1996_72_end: ;
}
void Frames::event_func_16083()
{
    // event 1997_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1997_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1997_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1997_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1997_72_end: ;
}
void Frames::event_func_16084()
{
    // event 1998_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1998_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1998_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%2) == (0))) goto event_1998_72_end;
        FrameObject * single_instance_1998_72_0; single_instance_1998_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3910_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1998_72_0 == NULL)
                    single_instance_1998_72_0 = new_obj;
            }
        }
        if (single_instance_1998_72_0 == NULL) {
            single_instance_1998_72_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1998_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1998_72_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1998_72_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1998_72_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1998_72_0))->alterables->flags.enable(2);
    }
    event_1998_72_end: ;
}
void Frames::event_func_16085()
{
    // event 1999_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_1999_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_1999_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%2) == (0))) goto event_1999_72_end;
        {
            if (loops == NULL) goto dynamic_1999_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1999_72_0_end;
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
        dynamic_1999_72_0_end: ;
        // {}
        // {(3910, 2): 'brevonsuithead_3910_instances'}
        FrameObject * single_instance_1999_72_1; single_instance_1999_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3910_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1999_72_1 == NULL)
                    single_instance_1999_72_1 = new_obj;
            }
        }
        if (single_instance_1999_72_1 == NULL) {
            single_instance_1999_72_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1999_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_1999_72_1))->set_x(((Active*)single_instance_1999_72_1)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1999_72_1))->set_y(((Active*)single_instance_1999_72_1)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1999_72_1))->force_speed(100);
    }
    event_1999_72_end: ;
}
void Frames::event_func_16086()
{
    // event 2000_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2000_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2000_72_end;
        FrameObject * single_instance_2000_72_0; single_instance_2000_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2000_72_0 == NULL)
                    single_instance_2000_72_0 = new_obj;
            }
        }
        if (single_instance_2000_72_0 == NULL) {
            single_instance_2000_72_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2000_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2000_72_0))->set_x(((Active*)single_instance_2000_72_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2000_72_0))->set_y(((Active*)single_instance_2000_72_0)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2000_72_0))->force_speed(100);
    }
    event_2000_72_end: ;
}
void Frames::event_func_16087()
{
    // event 2001_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2001_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2001_72_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
    }
    event_2001_72_end: ;
}
void Frames::event_func_16088()
{
    // event 2002_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2002_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2002_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%10) == (0))) goto event_2002_72_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_2002_72_0; single_instance_2002_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2002_72_0 == NULL)
                    single_instance_2002_72_0 = new_obj;
            }
        }
        if (single_instance_2002_72_0 == NULL) {
            single_instance_2002_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2002_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2002_72_0))->set_x(((Active*)single_instance_2002_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2002_72_0))->set_y(((Active*)single_instance_2002_72_0)->get_y()-60+randrange_event(81));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2002_72_end: ;
}
void Frames::event_func_16089()
{
    // event 2003_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2003_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2003_72_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (8))) { it.deselect(); continue; }
        }
        if (!effectswhiteburst_5_instances.has_selection()) goto event_2003_72_end;
        FrameObject * single_instance_2003_72_0; single_instance_2003_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectswhiteburst_5_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3886(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2003_72_0 == NULL)
                    single_instance_2003_72_0 = new_obj;
            }
        }
        if (single_instance_2003_72_0 == NULL) {
            single_instance_2003_72_0 = add_object(create_effectstinyexplosion_3886(0, 0), 0);
            single_instance_2003_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2003_72_0))->set_direction(((Active*)get_single(effectswhiteburst_5_instances, default_active_instance))->alterables->values.get(0)*4);
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2003_72_end: ;
}
void Frames::event_func_16090()
{
    // event 2005_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2005_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2005_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%6) == (0))) goto event_2005_72_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_2005_72_0; single_instance_2005_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2005_72_0 == NULL)
                    single_instance_2005_72_0 = new_obj;
            }
        }
        if (single_instance_2005_72_0 == NULL) {
            single_instance_2005_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2005_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2005_72_0))->set_x(((Active*)single_instance_2005_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2005_72_0))->set_y(((Active*)single_instance_2005_72_0)->get_y()-60+randrange_event(81));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_2005_72_end: ;
}
void Frames::event_func_16091()
{
    // event 2006_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2006_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (240))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2006_72_end;
        if (!((((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%6) == (0))) goto event_2006_72_end;
        FrameObject * single_instance_2006_72_0; single_instance_2006_72_0 = NULL;
        // select single: true false false
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2006_72_0 == NULL)
                    single_instance_2006_72_0 = new_obj;
            }
        }
        if (single_instance_2006_72_0 == NULL) {
            single_instance_2006_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2006_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2006_72_0))->set_x(((Active*)single_instance_2006_72_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2006_72_0))->set_y(((Active*)single_instance_2006_72_0)->get_y()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_2006_72_0))->force_speed(50);
    }
    event_2006_72_end: ;
}
void Frames::event_func_16092()
{
    // event 2007_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2007_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (360))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2007_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2007_72_end: ;
}
void Frames::event_func_16093()
{
    // event 2008_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2008_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2008_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2008_72_end: ;
}
void Frames::event_func_16094()
{
    // event 2009_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2009_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2009_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2009_72_end: ;
}
void Frames::event_func_16095()
{
    // event 2010_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2010_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2010_72_end;
        if (!((global_values->get(1)) != (4))) goto event_2010_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()+64);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()-104);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 7);
        }
        ((SystemBox*)get_instance(parallaxspaceback_3895_instances))->set_visible(false);
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(13, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
        }
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->set_visible(false);
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3877_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3877_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3877_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3877_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3877_instances))->set_direction(1);
        ((Active*)get_instance(redflash_3877_instances))->alterables->flags.enable(1);
    }
    event_2010_72_end: ;
}
void Frames::event_func_16096()
{
    // event 2011_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2011_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2011_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2011_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_2011_72_end: ;
}
void Frames::event_func_16097()
{
    // event 2012_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2012_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2012_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(256))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_2012_72_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2012_72_end: ;
}
void Frames::event_func_16098()
{
    // event 2013_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2013_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2013_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1711_instances))->get_x());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_2013_72_end: ;
}
void Frames::event_func_16099()
{
    // event 2014_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2014_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2014_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_2014_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_2014_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2014_72_end: ;
}
void Frames::event_func_16100()
{
    // event 2015_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2015_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2015_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_2015_72_end;
        FrameObject * single_instance_2015_72_0; single_instance_2015_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3910_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2015_72_0 == NULL)
                    single_instance_2015_72_0 = new_obj;
            }
        }
        if (single_instance_2015_72_0 == NULL) {
            single_instance_2015_72_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_2015_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2015_72_0))->set_direction(pick_random(5, 8, 9, 10, 11, 12));
    }
    event_2015_72_end: ;
}
void Frames::event_func_16101()
{
    // event 2016_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2016_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (150))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2016_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_2016_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_2016_72_end;
        if (!((global_values->get(1)) == (0))) goto event_2016_72_end;
        if (group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1) goto event_2016_72_end;
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2016_72_end: ;
}
void Frames::event_func_16102()
{
    // event 2017_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2017_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (150))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2017_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_2017_72_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto event_2017_72_end;
        if (!((global_values->get(1)) == (2))) goto event_2017_72_end;
        if (group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1) goto event_2017_72_end;
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 9);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_2017_72_end: ;
}
void Frames::event_func_16103()
{
    // event 2018_72
    bool or_result_2018_72 = false;
    bool or_temp_result_2018_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2018_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2018_72_0_end;
        or_result_2018_72 = true;
        or_temp_result_2018_72_0 = true;
    }
    or_event_2018_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2018_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2018_72
    bool or_temp_result_2018_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2018_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2018_72_1_end;
        or_result_2018_72 = true;
        or_temp_result_2018_72_1 = true;
    }
    or_event_2018_72_1_end: ;
    if (or_temp_result_2018_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2018_72
    bool or_temp_result_2018_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2018_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2018_72_2_end;
        or_result_2018_72 = true;
        or_temp_result_2018_72_2 = true;
        or_event_2018_72_2_end: ;
        if (or_temp_result_2018_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2018_72) goto or_final_or_event_2018_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2018_72_0 || or_temp_result_2018_72_1 || or_temp_result_2018_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2018_72_2_end: ;
}
void Frames::event_func_16104()
{
    // event 2019_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2019_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_2019_72_end;
        if (once_condition_2019_72) goto event_2019_72_end;
        once_condition_2019_72 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_46_02_ogg_255, 20-1);
    }
    event_2019_72_end: ;
}
void Frames::event_func_16105()
{
    // event 2020_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2020_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_2020_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_2020_72_end: ;
}
void Frames::event_func_16106()
{
    // event 2021_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2021_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2021_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_2021_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2021_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_2021_72_end: ;
}
void Frames::event_func_16107()
{
    // event 2022_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2022_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2022_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (5))) goto event_2022_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2022_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_2022_72_end: ;
}
void Frames::event_func_16108()
{
    // event 2023_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2023_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_2023_72_end;
        if (once_condition_2023_72) goto event_2023_72_end;
        once_condition_2023_72 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_40_03_ogg_256, 20-1);
    }
    event_2023_72_end: ;
}
