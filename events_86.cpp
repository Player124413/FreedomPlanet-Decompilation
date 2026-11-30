#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7142()
{
    // event 1676_29
    bool or_result_1676_29 = false;
    bool or_temp_result_1676_29_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1676_29_0_end;
        playersensorleftbig_408_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, minibossbulldozerhitbox_1900_instances)) goto or_event_1676_29_0_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1900_instances.has_selection()) goto or_event_1676_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1676_29_0_end;
        or_result_1676_29 = true;
        or_temp_result_1676_29_0 = true;
    }
    or_event_1676_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    minibossbulldozerhitbox_1900_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1676_29_0) {
        playermovementvalues_257_instances.save_selection();
        minibossbulldozerhitbox_1900_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1676_29
    bool or_temp_result_1676_29_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1676_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbulldozerhitbox_1900_instances)) goto or_event_1676_29_1_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1900_instances.has_selection()) goto or_event_1676_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1676_29_1_end;
        or_result_1676_29 = true;
        or_temp_result_1676_29_1 = true;
        or_event_1676_29_1_end: ;
        playersensorrightbig_410_instances.clear_saved_selection();
        if (or_temp_result_1676_29_1) {
            playermovementvalues_257_instances.save_selection();
            minibossbulldozerhitbox_1900_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1676_29) goto or_final_or_event_1676_29_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        minibossbulldozerhitbox_1900_instances.empty_selection();
        if (or_temp_result_1676_29_0 || or_temp_result_1676_29_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1676_29_0 || or_temp_result_1676_29_1) {
            minibossbulldozerhitbox_1900_instances.restore_selection();
        }
        if (or_temp_result_1676_29_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1676_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)+((Active*)get_single(minibossbulldozerhitbox_1900_instances, it.current_index, default_active_instance))->alterables->values.get(0));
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
        // {(257, 2): 'playermovementvalues_257_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_1676_29_1_end: ;
}
void Frames::event_func_7143()
{
    // event 1677_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1677_29_end;
        minibossbulldozerclaw_1899_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(minibossbulldozerclaw_1899_instances, player_406_instances)) goto event_1677_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(1)) == (1))) goto event_1677_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1677_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1677_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -8);
    }
    event_1677_29_end: ;
}
void Frames::event_func_7144()
{
    // event 1678_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1678_29_end;
        minibossbulldozerclaw_1899_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(minibossbulldozerclaw_1899_instances, player_406_instances)) goto event_1678_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(1)) == (1))) goto event_1678_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (8))) goto event_1678_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->flags.enable(0);
    }
    event_1678_29_end: ;
}
void Frames::event_func_7145()
{
    // event 1679_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1679_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1679_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, -3));
        }
    }
    event_1679_29_end: ;
}
void Frames::event_func_7146()
{
    // event 1680_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1680_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1680_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 3));
        }
    }
    event_1680_29_end: ;
}
void Frames::event_func_7147()
{
    // event 1681_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1681_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1681_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.1, 0));
        }
    }
    event_1681_29_end: ;
}
void Frames::event_func_7148()
{
    // event 1682_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1682_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1682_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
        }
    }
    event_1682_29_end: ;
}
void Frames::event_func_7149()
{
    // event 1683_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1683_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1683_29_end;
        if (!check_not_overlap(minibossbulldozer_1843_instances, minibosslimiter_1895_instances)) goto event_1683_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1683_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1683_29_end: ;
}
void Frames::event_func_7150()
{
    // event 1684_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1684_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1684_29_end;
        minibosslimiter_1895_instances.clear_selection();
        if (!check_overlap(minibossbulldozer_1843_instances, minibosslimiter_1895_instances)) goto event_1684_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1684_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)*it)->alterables->values.get(12)*-1);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1684_29_end: ;
}
void Frames::event_func_7151()
{
    // event 1685_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1685_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1685_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 12);
        }
    }
    event_1685_29_end: ;
}
void Frames::event_func_7152()
{
    // event 1686_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1686_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1686_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1686_29_end: ;
}
void Frames::event_func_7153()
{
    // event 1687_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1687_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (150))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1687_29_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1687_29_end: ;
}
void Frames::event_func_7154()
{
    // event 1688_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1688_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (150))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1688_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1688_29_end: ;
}
void Frames::event_func_7155()
{
    // event 1689_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1689_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1689_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+2, 90));
        }
    }
    event_1689_29_end: ;
}
void Frames::event_func_7156()
{
    // event 1690_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1690_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1690_29_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1690_29_end: ;
}
void Frames::event_func_7157()
{
    // event 1691_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1691_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (90))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1691_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1691_29_end: ;
}
void Frames::event_func_7158()
{
    // event 1692_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1692_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1692_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1692_29_end: ;
}
void Frames::event_func_7159()
{
    // event 1693_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1693_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (50))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1693_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        FrameObject * single_instance_1693_29_0; single_instance_1693_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossboomerang_1747(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -6), parent->layer);
                if (single_instance_1693_29_0 == NULL)
                    single_instance_1693_29_0 = new_obj;
            }
        }
        if (single_instance_1693_29_0 == NULL) {
            single_instance_1693_29_0 = add_object(create_minibossboomerang_1747(0, 0), 0);
            single_instance_1693_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1693_29_0))->alterables->values.set(0, ((Active*)single_instance_1693_29_0)->get_x());
        ((Active*)((Active*)single_instance_1693_29_0))->alterables->values.set(1, ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4)*6);
        ((Active*)((Active*)single_instance_1693_29_0))->alterables->values.set(2, 100);
        ((Active*)((Active*)single_instance_1693_29_0))->alterables->values.set(3, ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4)*6);
        ((Active*)single_instance_1693_29_0)->move_back(((Active*)get_single(minibossbulldozer_1843_instances)));
        
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1693_29_0))->set_x(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x()+((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4)*30);
    }
    event_1693_29_end: ;
}
void Frames::event_func_7160()
{
    // event 1694_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1694_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (140))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1694_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1694_29_end: ;
}
void Frames::event_func_7161()
{
    // event 1695_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1695_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (160))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1695_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 3);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1695_29_end: ;
}
void Frames::event_func_7162()
{
    // event 1696_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1696_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1696_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-8, 0));
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1696_29_end: ;
}
void Frames::event_func_7163()
{
    // event 1697_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1697_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1697_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 5);
    }
    event_1697_29_end: ;
}
void Frames::event_func_7164()
{
    // event 1698_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1698_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1698_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1698_29_end: ;
}
void Frames::event_func_7165()
{
    // event 1699_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1699_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (30))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1699_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1699_29_end: ;
}
void Frames::event_func_7166()
{
    // event 1700_29
    bool or_result_1700_29 = false;
    bool or_temp_result_1700_29_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1700_29_0_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto or_event_1700_29_0_end;
        or_result_1700_29 = true;
        or_temp_result_1700_29_0 = true;
    }
    or_event_1700_29_0_end: ;
    minibossbulldozer_1843_instances.clear_saved_selection();
    if (or_temp_result_1700_29_0) {
        minibossbulldozer_1843_instances.save_selection();
    }
    // event 1700_29
    bool or_temp_result_1700_29_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_1700_29_1_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto or_event_1700_29_1_end;
        or_result_1700_29 = true;
        or_temp_result_1700_29_1 = true;
        or_event_1700_29_1_end: ;
        if (or_temp_result_1700_29_1) {
            minibossbulldozer_1843_instances.save_selection();
        }
        if (!or_result_1700_29) goto or_final_or_event_1700_29_1_end;
        minibossbulldozer_1843_instances.empty_selection();
        if (or_temp_result_1700_29_0 || or_temp_result_1700_29_1) {
            minibossbulldozer_1843_instances.restore_selection();
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    or_final_or_event_1700_29_1_end: ;
}
void Frames::event_func_7167()
{
    // event 1701_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1701_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1701_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(7)%MathHelper()%12)/MathHelper()/3);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(6)*2);
        }
    }
    event_1701_29_end: ;
}
void Frames::event_func_7168()
{
    // event 1702_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1702_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1702_29_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (1))) goto event_1702_29_end;
        FrameObject * single_instance_1702_29_0; single_instance_1702_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + -78), parent->layer);
                if (single_instance_1702_29_0 == NULL)
                    single_instance_1702_29_0 = new_obj;
            }
        }
        if (single_instance_1702_29_0 == NULL) {
            single_instance_1702_29_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1702_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1702_29_0))->set_direction(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_direction()+16);
        ((Active*)((Active*)single_instance_1702_29_0))->set_x(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x()-40*((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)single_instance_1702_29_0)->move_back(((Active*)get_single(minibossbulldozer_1843_instances)));
        ((Active*)((Active*)single_instance_1702_29_0))->get_movement()->set_speed(10);
    }
    event_1702_29_end: ;
}
void Frames::event_func_7169()
{
    // event 1703_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1703_29_end;
        ((Active*)get_instance(minibossbulldozerarm_1896_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(3)*((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1843_instances));
            if (parent == NULL) goto pos_end_1703_29_0;
            ((Active*)get_instance(minibossbulldozerarm_1896_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1703_29_0: ;
        }
        ((Active*)get_instance(minibossbulldozerarm_1896_instances))->set_angle(((Active*)get_instance(minibossbulldozerarm_1896_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(3)*((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1843_instances));
            if (parent == NULL) goto pos_end_1703_29_1;
            ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1703_29_1: ;
        }
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->set_angle(((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_x()-38*((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_y());
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->set_angle(((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_x()+43*((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_y()+4);
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->set_angle(((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)get_instance(minibossbulldozerarm_1896_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_direction());
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1843_instances, it.current_index));
            if (parent == NULL) goto pos_end_1703_29_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1703_29_2: ;
        }
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(minibossbulldozer_1843_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(minibossbulldozer_1843_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.set(1, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(13));
        {
            FrameObject * parent = ((Active*)get_instance(minibossbulldozer_1843_instances));
            if (parent == NULL) goto pos_end_1703_29_3;
            ((Active*)get_instance(minibossbulldozerhitbox_1900_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1703_29_3: ;
        }
        ((Active*)get_instance(minibossbulldozerhitbox_1900_instances))->set_direction(((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(minibossbulldozerhitbox_1900_instances))->alterables->values.set(0, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(6));
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.set(2, ((Active*)get_instance(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(6));
    }
    event_1703_29_end: ;
}
void Frames::event_func_7170()
{
    // event 1704_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1704_29_end;
        if (!((((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.get(2)) < (6))) goto event_1704_29_end;
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->set_x(((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->set_y(((Active*)get_instance(minibossbulldozerwheel1_1897_instances))->alterables->values.get(1));
    }
    event_1704_29_end: ;
}
void Frames::event_func_7171()
{
    // event 1705_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1705_29_end;
        if (!((((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.get(2)) < (6))) goto event_1705_29_end;
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->set_x(((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->set_y(((Active*)get_instance(minibossbulldozerwheel2_1898_instances))->alterables->values.get(1));
    }
    event_1705_29_end: ;
}
void Frames::event_func_7172()
{
    // event 1706_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1706_29_end;
        minibossbulldozerclaw_1899_instances.clear_selection();
        if (!check_not_overlap(minibossbulldozerclaw_1899_instances, player_406_instances)) goto event_1706_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1706_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->flags.disable(0);
    }
    event_1706_29_end: ;
}
void Frames::event_func_7173()
{
    // event 1707_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1707_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(0)) > (1))) goto event_1707_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->flags.enable(0);
    }
    event_1707_29_end: ;
}
void Frames::event_func_7174()
{
    // event 1708_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1708_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(0)) < (-1))) goto event_1708_29_end;
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->flags.enable(0);
    }
    event_1708_29_end: ;
}
void Frames::event_func_7175()
{
    // event 1709_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1709_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1709_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1709_29_end: ;
}
void Frames::event_func_7176()
{
    // event 1710_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1710_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1710_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1710_29_end: ;
}
void Frames::event_func_7177()
{
    // event 1711_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1711_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1711_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1711_29_end: ;
}
void Frames::event_func_7178()
{
    // event 1712_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1712_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (140))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1712_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1712_29_end: ;
}
void Frames::event_func_7179()
{
    // event 1713_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1713_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1713_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1713_29_end: ;
}
void Frames::event_func_7180()
{
    // event 1714_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1714_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1714_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1714_29_end: ;
}
void Frames::event_func_7181()
{
    // event 1715_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1715_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1715_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1715_29_end: ;
}
void Frames::event_func_7182()
{
    // event 1716_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1716_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1716_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1716_29_end: ;
}
void Frames::event_func_7183()
{
    // event 1717_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1717_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(2, get_abs(((Active*)*it)->alterables->values.get(1))*-1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
        }
    }
    event_1717_29_end: ;
}
void Frames::event_func_7184()
{
    // event 1718_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1718_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1718_29_end;
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*-2);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1718_29_end: ;
}
void Frames::event_func_7185()
{
    // event 1719_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1719_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(minibossboomerang_1747_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1719_29_end;
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, ((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1719_29_end: ;
}
void Frames::event_func_7186()
{
    // event 1720_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1720_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_single(minibossboomerang_1747_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1720_29_end;
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.2, ((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1720_29_end: ;
}
void Frames::event_func_7187()
{
    // event 1721_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1721_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1721_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1747_instances, minibossbulldozer_1843_instances)) goto event_1721_29_end;
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1721_29_end;
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1721_29_end: ;
}
void Frames::event_func_7188()
{
    // event 1724_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1724_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1724_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1747_instances, minibossbulldozer_1843_instances)) goto event_1724_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1747_instances, minibossbulldozerdoor_1842_instances)) goto event_1724_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1724_29_end;
        FrameObject * single_instance_1724_29_0; single_instance_1724_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossboomerang_1747_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1724_29_0 == NULL)
                    single_instance_1724_29_0 = new_obj;
            }
        }
        if (single_instance_1724_29_0 == NULL) {
            single_instance_1724_29_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1724_29_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.sub(0, 100);
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11), 120));
        }
    }
    event_1724_29_end: ;
}
void Frames::event_func_7189()
{
    // event 1725_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1725_29_end;
        minibossboomerang_1747_instances.clear_selection();
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossboomerang_1747_instances.has_selection()) goto event_1725_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1747_instances, minibossbulldozer_1843_instances)) goto event_1725_29_end;
        minibossbulldozerdoor_1842_instances.clear_selection();
        if (!check_overlap(minibossboomerang_1747_instances, minibossbulldozerdoor_1842_instances)) goto event_1725_29_end;
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerdoor_1842_instances.has_selection()) goto event_1725_29_end;
        FrameObject * single_instance_1725_29_0; single_instance_1725_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossboomerang_1747_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1725_29_0 == NULL)
                    single_instance_1725_29_0 = new_obj;
            }
        }
        if (single_instance_1725_29_0 == NULL) {
            single_instance_1725_29_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1725_29_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        for (ObjectIterator it(minibossboomerang_1747_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.sub(0, 200);
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11), 120));
        }
    }
    event_1725_29_end: ;
}
void Frames::event_func_7190()
{
    // event 1726_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1726_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1726_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 6);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1726_29_end: ;
}
void Frames::event_func_7191()
{
    // event 1727_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1727_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1727_29_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1727_29_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1727_29_0; single_instance_1727_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1727_29_0 == NULL)
                    single_instance_1727_29_0 = new_obj;
            }
        }
        if (single_instance_1727_29_0 == NULL) {
            single_instance_1727_29_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1727_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1727_29_0))->set_x(((Active*)single_instance_1727_29_0)->get_x()-20+randrange_event(41)+((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4)*40);
        ((Active*)((Active*)single_instance_1727_29_0))->set_y(((Active*)single_instance_1727_29_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1727_29_end: ;
}
void Frames::event_func_7192()
{
    // event 1728_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1728_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (15))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1728_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 7);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(4)*-6);
            ((Active*)*it)->alterables->values.set(16, -10);
            ((Active*)*it)->alterables->values.set(14, ((Active*)*it)->get_y());
        }
        FrameObject * single_instance_1728_29_0; single_instance_1728_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossbulldozerdebris_1748(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1728_29_0 == NULL)
                    single_instance_1728_29_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1728_29_0 == NULL) {
            single_instance_1728_29_0 = add_object(create_minibossbulldozerdebris_1748(0, 0), 0);
            single_instance_1728_29_0->destroy();
        }
        FrameObject * single_instance_1728_29_1; single_instance_1728_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + -24), parent->layer);
                if (single_instance_1728_29_1 == NULL)
                    single_instance_1728_29_1 = new_obj;
            }
        }
        if (single_instance_1728_29_1 == NULL) {
            single_instance_1728_29_1 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1728_29_1->destroy();
        }
        ((Active*)((Active*)single_instance_1728_29_1))->force_frame(9);
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 6);
        }
        ((Active*)((Active*)single_instance_1728_29_0))->move_back();
        ((Active*)((Active*)single_instance_1728_29_1))->set_x(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x()+((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->alterables->values.get(4)*20);
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, -3);
        }
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(minibossbulldozer_1843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 30, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -30, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 20, parent->y + -40), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -20, parent->y + -40), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 10, parent->y + -50), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -3, parent->y + -44), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 30, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -30, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 10, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + -10, parent->y + -20), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1728_29_end: ;
}
void Frames::event_func_7193()
{
    // event 1729_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1729_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1729_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(14));
            ((Active*)*it)->alterables->values.add(14, ((Active*)*it)->alterables->values.get(15));
        }
    }
    event_1729_29_end: ;
}
void Frames::event_func_7194()
{
    // event 1730_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1730_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1730_29_end;
        if (test_obstacle(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_box_index(3))) goto event_1730_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, get_min(((Active*)*it)->alterables->values.get(15)+0.2, 15));
        }
    }
    event_1730_29_end: ;
}
void Frames::event_func_7195()
{
    // event 1731_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1731_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1731_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_box_index(3)))) goto event_1731_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1731_29_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
    }
    event_1731_29_end: ;
}
void Frames::event_func_7196()
{
    // event 1732_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1732_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1732_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.12, 0));
        }
    }
    event_1732_29_end: ;
}
void Frames::event_func_7197()
{
    // event 1733_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1733_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1733_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.12, 0));
        }
    }
    event_1733_29_end: ;
}
void Frames::event_func_7198()
{
    // event 1734_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1734_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (width))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1734_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(width);
        }
    }
    event_1734_29_end: ;
}
void Frames::event_func_7199()
{
    // event 1735_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1735_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1735_29_end;
        if (!(test_obstacle(((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_x(), ((Active*)get_single(minibossbulldozer_1843_instances, default_active_instance))->get_box_index(3)))) goto event_1735_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
        {
            loop_bdfloor_running = true;
            int times = int(5);
            loop_bdfloor_index = 0;
            while (loop_bdfloor_index < times) {
                loop_bdfloor_29();
                if (!loop_bdfloor_running) break;
                loop_bdfloor_index++;
            }
        }
        // {}
        // {(1843, 2): 'minibossbulldozer_1843_instances'}
    }
    event_1735_29_end: ;
}
void Frames::event_func_7200()
{
    // event 1737_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1737_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-1))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1737_29_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 8);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1737_29_end: ;
}
void Frames::event_func_7201()
{
    // event 1944_29
    {
        if (!(group_main_engine_1)) goto event_1944_29_end;
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1944_29_end: ;
}
void Frames::event_func_7202()
{
    // event 1945_29
    {
        if (!(group_pause_1)) goto event_1945_29_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1945_29_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1945_29_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1945_29_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1945_29_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(minibossufobeam_1845_instances))->stop_animation();
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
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
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        flag_1863_instances.clear_selection();
        for (ObjectIterator it(flag_1863_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(largesign2_1760_instances))->stop_animation();
        largesign1_1759_instances.clear_selection();
        for (ObjectIterator it(largesign1_1759_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1945_29_end: ;
}
void Frames::event_func_7203()
{
    // event 1946_29
    bool or_result_1946_29 = false;
    bool or_temp_result_1946_29_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1946_29_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1946_29_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1946_29_0_end;
        or_result_1946_29 = true;
        or_temp_result_1946_29_0 = true;
    }
    or_event_1946_29_0_end: ;
    // event 1946_29
    bool or_temp_result_1946_29_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1946_29_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1946_29_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1946_29_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1946_29_1_end;
        or_result_1946_29 = true;
        or_temp_result_1946_29_1 = true;
        or_event_1946_29_1_end: ;
        if (!or_result_1946_29) goto or_final_or_event_1946_29_1_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(minibossufobeam_1845_instances))->start_animation();
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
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
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        flag_1863_instances.clear_selection();
        for (ObjectIterator it(flag_1863_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(largesign2_1760_instances))->start_animation();
        largesign1_1759_instances.clear_selection();
        for (ObjectIterator it(largesign1_1759_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1946_29_1_end: ;
}
void Frames::handle_frame_30_events()
{
    test_collisions_29();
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
    event_func_7015();
    event_func_7018();
    event_func_7101();
    event_func_7179();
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
    event_func_6915();
    event_func_6916();
    event_func_6917();
    event_func_2908();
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
    event_func_6918();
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
    event_func_6919();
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
    event_func_6920();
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
    event_func_6192();
    event_func_4779();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_4780();
    event_func_2111();
    event_func_6193();
    event_func_2112();
    event_func_2113();
    event_func_4782();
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
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_6921();
    event_func_6922();
    event_func_6923();
    event_func_6924();
    event_func_6925();
    event_func_4797();
    event_func_6926();
    event_func_6927();
    event_func_6928();
    event_func_6929();
    event_func_6930();
    event_func_6931();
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
    event_func_6932();
    event_func_6933();
    event_func_6934();
    event_func_6935();
    event_func_6936();
    event_func_6937();
    event_func_6938();
    event_func_6939();
    event_func_6940();
    event_func_6941();
    event_func_6942();
    event_func_6943();
    event_func_6944();
    event_func_6945();
    event_func_6946();
    event_func_6947();
    event_func_6948();
    event_func_6949();
    event_func_6950();
    event_func_6951();
    event_func_6952();
    event_func_6953();
    event_func_6954();
    event_func_6955();
    event_func_6956();
    event_func_6957();
    event_func_6958();
    event_func_6959();
    event_func_6960();
    event_func_6961();
    event_func_6962();
    event_func_6963();
    event_func_6964();
    event_func_6965();
    event_func_6966();
    event_func_6967();
    event_func_6968();
    event_func_6969();
    event_func_6970();
    event_func_6971();
    event_func_6972();
    event_func_6973();
    event_func_6974();
    event_func_6975();
    event_func_6976();
    event_func_6977();
    event_func_6978();
    event_func_6979();
    event_func_6980();
    event_func_6981();
    event_func_6982();
    event_func_6983();
    event_func_6984();
    event_func_6985();
    event_func_6986();
    event_func_6987();
    event_func_6988();
    event_func_6989();
    event_func_6990();
    event_func_6991();
    event_func_6992();
    event_func_6993();
    event_func_6994();
    event_func_6995();
    event_func_6996();
    event_func_6997();
    event_func_6998();
    event_func_6999();
    event_func_7000();
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_7005();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7016();
    event_func_7017();
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    event_func_7032();
    event_func_7033();
    event_func_7034();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_7043();
    event_func_7044();
    event_func_7045();
    event_func_7046();
    event_func_7047();
    event_func_7048();
    event_func_7049();
    event_func_7050();
    event_func_7051();
    event_func_7052();
    event_func_7053();
    event_func_7054();
    event_func_7055();
    event_func_7056();
    event_func_7057();
    event_func_7058();
    event_func_7059();
    event_func_7060();
    event_func_7061();
    event_func_7062();
    event_func_7063();
    event_func_7064();
    event_func_7065();
    event_func_7066();
    event_func_7067();
    event_func_7068();
    event_func_7069();
    event_func_7070();
    event_func_7071();
    event_func_7072();
    event_func_7073();
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_7079();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_7080();
    event_func_5611();
    event_func_5612();
    event_func_7081();
    event_func_7082();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    event_func_3137();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_7083();
    event_func_7084();
    event_func_7085();
    event_func_7086();
    event_func_7087();
    event_func_7088();
    event_func_7089();
    event_func_7090();
    event_func_7091();
    event_func_7092();
    event_func_7093();
    event_func_7094();
    event_func_7095();
    event_func_7096();
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_7100();
    event_func_7102();
    event_func_7103();
    event_func_7104();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end;
    event_func_7105();
    event_func_7106();
    event_func_7107();
    event_func_7108();
    event_func_7109();
    event_func_7110();
    event_func_7111();
    event_func_7112();
    event_func_7113();
    event_func_7114();
    event_func_7115();
    event_func_7116();
    event_func_7117();
    event_func_7118();
    event_func_7119();
    event_func_7120();
    event_func_7121();
    event_func_7122();
    event_func_7123();
    event_func_7124();
    event_func_7125();
    event_func_7126();
    event_func_7127();
    event_func_7128();
    event_func_7129();
    event_func_7130();
    event_func_7131();
    event_func_7132();
    event_func_7133();
    event_func_7134();
    event_func_7135();
    event_func_7136();
    event_func_7137();
    event_func_7138();
    event_func_7139();
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1_end: ;
    event_func_7140();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end;
    event_func_7141();
    event_func_7142();
    event_func_7143();
    event_func_7144();
    event_func_7145();
    event_func_7146();
    event_func_7147();
    event_func_7148();
    event_func_7149();
    event_func_7150();
    event_func_7151();
    event_func_7152();
    event_func_7153();
    event_func_7154();
    event_func_7155();
    event_func_7156();
    event_func_7157();
    event_func_7158();
    event_func_7159();
    event_func_7160();
    event_func_7161();
    event_func_7162();
    event_func_7163();
    event_func_7164();
    event_func_7165();
    event_func_7166();
    event_func_7167();
    event_func_7168();
    event_func_7169();
    event_func_7170();
    event_func_7171();
    event_func_7172();
    event_func_7173();
    event_func_7174();
    event_func_7175();
    event_func_7176();
    event_func_7177();
    event_func_7178();
    event_func_7180();
    event_func_7181();
    event_func_7182();
    event_func_7183();
    event_func_7184();
    event_func_7185();
    event_func_7186();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_7191();
    event_func_7192();
    event_func_7193();
    event_func_7194();
    event_func_7195();
    event_func_7196();
    event_func_7197();
    event_func_7198();
    event_func_7199();
    event_func_7200();
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end: ;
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
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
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
    event_func_2734();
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
    event_func_5630();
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
    event_func_7201();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7202();
    event_func_7203();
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
void Frames::handle_frame_30_pre_events()
{
    event_func_2781();
}
void Frames::event_func_7204()
{
    // event 3_29
    {
        if (!(group_main_engine_1)) goto event_3_29_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 31);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 12);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_3_29_end: ;
}
void Frames::event_func_7205()
{
    // event 19_29
    {
        if (!(group_main_engine_1)) goto event_19_29_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(bgstar_4_instances, 2, 0);
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->restore_frame();
        }
    }
    event_19_29_end: ;
}
void Frames::event_func_7206()
{
    // event 20_29
    {
        if (!(group_main_engine_1)) goto event_20_29_end;
        ((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0a_1736_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.65);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.65);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxboat1_1737_instances))->alterables->values.set(6, -0.25);
        ((SystemBox*)get_instance(levelparallaxcar_1743_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxcar_1743_instances))->alterables->values.set(4, 0.505);
        ((SystemBox*)get_instance(levelparallaxcar_1743_instances))->alterables->values.set(6, -4);
    }
    event_20_29_end: ;
}
void Frames::event_func_7207()
{
    // event 1432_29
    {
        if (!(group_main_engine_1)) goto event_1432_29_end;
        levelferriswheelpiece_1844_instances.clear_selection();
        spread_value(levelferriswheelpiece_1844_instances, 2, 0);
        for (ObjectIterator it(levelferriswheelpiece_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)%MathHelper()%20);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, 320);
        }
    }
    event_1432_29_end: ;
}
void Frames::event_func_7208()
{
    // event 1434_29
    {
        if (!(group_main_engine_1)) goto event_1434_29_end;
        gimmickdragontunnel1_1761_instances.clear_selection();
        spread_value(gimmickdragontunnel1_1761_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        spread_value(gimmickdragontunnel2_1763_instances, 4, 0);
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*35);
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->alterables->values.get(4));
        }
        gimmickdragontunnelhead_1762_instances.clear_selection();
        spread_value(gimmickdragontunnelhead_1762_instances, 0, 1);
        spread_value(gimmickdragontunnel1_1761_instances, 17, 0);
        spread_value(gimmickdragontunnel2_1763_instances, 17, 0);
        for (ObjectIterator it(gimmickdragontunnelhead_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*13-1);
        }
        gimmickdragontunnelhead2_1764_instances.clear_selection();
        spread_value(gimmickdragontunnelhead2_1764_instances, 0, 1);
        for (ObjectIterator it(gimmickdragontunnelhead2_1764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*13-1);
        }
        spread_value(gimmickdragontunnelhead_1762_instances, 1, 0);
        spread_value(gimmickdragontunnelhead2_1764_instances, 1, 0);
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        spread_value(gimmickdragontunnelmask1_1904_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask1_1904_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        spread_value(gimmickdragontunnelmask2_1905_instances, 0, 0);
        for (ObjectIterator it(gimmickdragontunnelmask2_1905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0))%MathHelper()%9);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1434_29_end: ;
}
void Frames::event_func_7209()
{
    // event 1466_29
    {
        if (!(group_main_engine_1)) goto event_1466_29_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1466_29_end: ;
}
void Frames::event_func_7210()
{
    // event 1483_29
    {
        if (!(group_main_engine_1)) goto event_1483_29_end;
        gimmickboostblockturn_1873_instances.clear_selection();
        gimmickboostblock_1871_instances.clear_selection();
        if (!check_overlap(gimmickboostblockturn_1873_instances, gimmickboostblock_1871_instances)) goto event_1483_29_end;
        for (ObjectIterator it(gimmickboostblockturn_1873_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickboostblock_1871_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1483_29_end: ;
}
void Frames::event_func_7211()
{
    // event 1562_29
    {
        if (!(group_main_engine_1)) goto event_1562_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1562_29_end: ;
}
void Frames::event_func_7212()
{
    // event 1614_29
    {
        if (!(group_main_engine_1)) goto event_1614_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        spread_value(gimmicklanternbridge1_1851_instances, 4, 1);
    }
    event_1614_29_end: ;
}
void Frames::event_func_7213()
{
    // event 1673_29
    {
        if (!(group_main_engine_1)) goto event_1673_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
        }
        minibossbulldozerdoor_1842_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozerdoor_1842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Active*)get_instance(minibossbulldozerarm_1896_instances))->move_front();
        ((Active*)get_instance(minibossbulldozerclaw_1899_instances))->move_front();
    }
    event_1673_29_end: ;
}
void Frames::event_func_7214()
{
    // event 1891_29
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1891_29_end;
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
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1891_29_end: ;
}
void Frames::on_frame_30_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_7204();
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
    event_func_7205();
    event_func_7206();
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
    event_func_3407();
    event_func_3408();
    event_func_7207();
    event_func_7208();
    event_func_7209();
    event_func_7210();
    event_func_7211();
    event_func_2817();
    event_func_2818();
    event_func_7212();
    event_func_7213();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_7214();
    event_func_5646();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_30_init()
{
    index = 29;
    width = 11624;
    height = 1864;
    virtual_width = 11624;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_30_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &gimmickdragontunnelmask1_1904_instances, &gimmickdragontunnelmask2_1905_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &hazardspikesup_575_instances, &gimmickdragontunnelmask1_1904_instances, &gimmickdragontunnelmask2_1905_instances, NULL};
    qualifier_9.set(41, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossbulldozerdoor_1842_instances, &minibossbulldozer_1843_instances, &gimmickboostblock_1871_instances, &enemytrafficle1_1881_instances, &enemytrafficle2_1882_instances, &enemytrafficle3_1883_instances, &minibossufo_1887_instances, &lamppostfront_1902_instances, &enemycoilhead_1906_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1736_instances, &levelparallaxboat1_1737_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxcar_1743_instances, &levelparallaxpiece2_879_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickrollingarchbase_1849_instances, &gimmicklanternbridge1_1851_instances, &gimmicklanternbridge2_1852_instances, &gimmicklanternbridge3_1853_instances, &gimmicklanternbridge4_1854_instances, &gimmicklanternbridge5_1855_instances, &gimmicklanternbridge6_1856_instances, &gimmicklanternbridge7_1857_instances, &gimmicklanternbridge8_1858_instances, &layer0loop_1866_instances, &layer0loop2_1867_instances, &layer1loop2_1868_instances, &layer1loop_1869_instances, &layer1loop3_1870_instances, &breakablewall_1872_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &hazardspikesup_575_instances, &minibossbulldozerhitbox_1900_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmicklanternbridge1_1851_instances, &gimmicklanternbridge2_1852_instances, &layer0loop_1866_instances, &layer0loop2_1867_instances, NULL};
    qualifier_10.set(7, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &layer1loop2_1868_instances, &layer1loop_1869_instances, &layer1loop3_1870_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdragontunnel1_1761_instances, &gimmickdragontunnel2_1763_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, NULL};
    qualifier_13.set(7, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0a_1736(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1737(0, 120), 0);
    add_background_object(create_levelparallaxpiece1_1738(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1739(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1740(0, 208), 0);
    add_background_object(create_levelparallaxpiece4_1741(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1742(0, 352), 0);
    add_background_object(create_levelparallaxcar_1743(0, 656), 0);
    add_background_object(create_levelparallaxpiece2_1744(0, 664), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_fnwall11_1751(2544, 920), 1);
    add_background_object(create_fnwall10_1752(1984, 944), 1);
    add_background_object(create_fnwall10_1752(2144, 944), 1);
    add_background_object(create_fnwall11_1751(2064, 944), 1);
    add_background_object(create_fnwall11_1751(2064, 752), 1);
    add_background_object(create_fnwall10_1752(2624, 1240), 1);
    add_background_object(create_fnwall10_1752(2624, 1048), 1);
    add_background_object(create_fnwall10_1752(2464, 1240), 1);
    add_background_object(create_fnwall10_1752(2464, 1048), 1);
    add_background_object(create_fnwall11_1751(1984, 1008), 1);
    add_background_object(create_fnwall11_1751(2144, 1008), 1);
    add_background_object(create_fnwall11_1751(1984, 816), 1);
    add_background_object(create_fnwall11_1751(2144, 816), 1);
    add_background_object(create_fnwall11_1751(1984, 752), 1);
    add_background_object(create_fnwall11_1751(2144, 752), 1);
    add_background_object(create_fnwall12_1753(1968, 1008), 1);
    add_background_object(create_fnwall12_1753(2128, 1008), 1);
    add_background_object(create_fnwall12_1753(1968, 880), 1);
    add_background_object(create_fnwall12_1753(2128, 880), 1);
    add_background_object(create_fnwall12_1753(1968, 752), 1);
    add_background_object(create_fnwall12_1753(2128, 752), 1);
    add_background_object(create_fnwall13_1754(2032, 1008), 1);
    add_background_object(create_fnwall13_1754(2192, 1008), 1);
    add_background_object(create_fnwall13_1754(2032, 880), 1);
    add_background_object(create_fnwall13_1754(2192, 880), 1);
    add_background_object(create_fnwall13_1754(2032, 752), 1);
    add_background_object(create_fnwall13_1754(2192, 752), 1);
    add_background_object(create_fnwall10_1752(2064, 1008), 1);
    add_background_object(create_fnwall10_1752(2064, 880), 1);
    add_background_object(create_fnwall11_1751(2464, 1112), 1);
    add_background_object(create_fnwall11_1751(2624, 1112), 1);
    add_background_object(create_fnwall11_1751(2544, 1048), 1);
    add_background_object(create_fnwall11_1751(2464, 920), 1);
    add_background_object(create_fnwall11_1751(2624, 920), 1);
    add_background_object(create_fnwall12_1753(2448, 1176), 1);
    add_background_object(create_fnwall12_1753(2608, 1176), 1);
    add_background_object(create_fnwall12_1753(2448, 1048), 1);
    add_background_object(create_fnwall12_1753(2608, 1048), 1);
    add_background_object(create_fnwall12_1753(2448, 920), 1);
    add_background_object(create_fnwall12_1753(2608, 920), 1);
    add_background_object(create_fnwall13_1754(2512, 1176), 1);
    add_background_object(create_fnwall13_1754(2672, 1176), 1);
    add_background_object(create_fnwall13_1754(2512, 1048), 1);
    add_background_object(create_fnwall13_1754(2672, 1048), 1);
    add_background_object(create_fnwall13_1754(2512, 920), 1);
    add_background_object(create_fnwall13_1754(2672, 920), 1);
    add_background_object(create_fnwall10_1752(2544, 1240), 1);
    add_background_object(create_fnwall10_1752(2544, 984), 1);
    add_background_object(create_fnwall10_1752(2544, 1176), 1);
    add_background_object(create_fnwall10_1752(2064, 1072), 1);
    add_background_object(create_fnwall15_1755(2464, 920), 1);
    add_background_object(create_fnwall15_1755(2544, 920), 1);
    add_background_object(create_fnwall15_1755(2624, 920), 1);
    add_background_object(create_fngreenroof_1756(2640, 856), 1);
    add_background_object(create_fngreenroof_1756(2576, 856), 1);
    add_background_object(create_fngreenroof_1756(2512, 856), 1);
    add_background_object(create_fngreenroof_1756(2448, 856), 1);
    add_background_object(create_fnwall15_1755(1984, 752), 1);
    add_background_object(create_fnwall15_1755(2064, 752), 1);
    add_background_object(create_fnwall15_1755(2144, 752), 1);
    add_background_object(create_fngreenroof_1756(2160, 688), 1);
    add_background_object(create_fngreenroof_1756(2096, 688), 1);
    add_background_object(create_fngreenroof_1756(2032, 688), 1);
    add_background_object(create_fngreenroof_1756(1968, 688), 1);
    add_background_object(create_fnwall11_1751(1400, 896), 1);
    add_background_object(create_fnwall10_1752(1480, 1216), 1);
    add_background_object(create_fnwall10_1752(1480, 1024), 1);
    add_background_object(create_fnwall10_1752(1320, 1216), 1);
    add_background_object(create_fnwall10_1752(1320, 1024), 1);
    add_background_object(create_fnwall11_1751(1320, 1088), 1);
    add_background_object(create_fnwall11_1751(1480, 1088), 1);
    add_background_object(create_fnwall11_1751(1400, 1024), 1);
    add_background_object(create_fnwall11_1751(1320, 896), 1);
    add_background_object(create_fnwall11_1751(1480, 896), 1);
    add_background_object(create_fnwall12_1753(1304, 1152), 1);
    add_background_object(create_fnwall12_1753(1464, 1152), 1);
    add_background_object(create_fnwall12_1753(1304, 1024), 1);
    add_background_object(create_fnwall12_1753(1464, 1024), 1);
    add_background_object(create_fnwall12_1753(1304, 896), 1);
    add_background_object(create_fnwall12_1753(1464, 896), 1);
    add_background_object(create_fnwall13_1754(1368, 1152), 1);
    add_background_object(create_fnwall13_1754(1528, 1152), 1);
    add_background_object(create_fnwall13_1754(1368, 1024), 1);
    add_background_object(create_fnwall13_1754(1528, 1024), 1);
    add_background_object(create_fnwall13_1754(1368, 896), 1);
    add_background_object(create_fnwall13_1754(1528, 896), 1);
    add_background_object(create_fnwall10_1752(1400, 1216), 1);
    add_background_object(create_fnwall10_1752(1400, 960), 1);
    add_background_object(create_fnwall10_1752(1400, 1152), 1);
    add_background_object(create_fnwall15_1755(1320, 896), 1);
    add_background_object(create_fnwall15_1755(1400, 896), 1);
    add_background_object(create_fnwall15_1755(1480, 896), 1);
    add_background_object(create_fngreenroof_1756(1496, 832), 1);
    add_background_object(create_fngreenroof_1756(1432, 832), 1);
    add_background_object(create_fngreenroof_1756(1368, 832), 1);
    add_background_object(create_fngreenroof_1756(1304, 832), 1);
    add_background_object(create_fnwall10_1752(4088, 1216), 1);
    add_background_object(create_fnwall10_1752(4248, 1216), 1);
    add_background_object(create_fnwall11_1751(4168, 1216), 1);
    add_background_object(create_fnwall11_1751(4168, 1024), 1);
    add_background_object(create_fnwall11_1751(4088, 1280), 1);
    add_background_object(create_fnwall11_1751(4248, 1280), 1);
    add_background_object(create_fnwall11_1751(4088, 1088), 1);
    add_background_object(create_fnwall11_1751(4248, 1088), 1);
    add_background_object(create_fnwall11_1751(4088, 1024), 1);
    add_background_object(create_fnwall11_1751(4248, 1024), 1);
    add_background_object(create_fnwall12_1753(4072, 1280), 1);
    add_background_object(create_fnwall12_1753(4232, 1280), 1);
    add_background_object(create_fnwall12_1753(4072, 1152), 1);
    add_background_object(create_fnwall12_1753(4232, 1152), 1);
    add_background_object(create_fnwall12_1753(4072, 1024), 1);
    add_background_object(create_fnwall12_1753(4232, 1024), 1);
    add_background_object(create_fnwall13_1754(4136, 1280), 1);
    add_background_object(create_fnwall13_1754(4296, 1280), 1);
    add_background_object(create_fnwall13_1754(4136, 1152), 1);
    add_background_object(create_fnwall13_1754(4296, 1152), 1);
    add_background_object(create_fnwall13_1754(4136, 1024), 1);
    add_background_object(create_fnwall13_1754(4296, 1024), 1);
    add_background_object(create_fnwall10_1752(4168, 1280), 1);
    add_background_object(create_fnwall10_1752(4168, 1152), 1);
    add_background_object(create_fnwall10_1752(4168, 1344), 1);
    add_background_object(create_fnwall15_1755(4088, 1024), 1);
    add_background_object(create_fnwall15_1755(4168, 1024), 1);
    add_background_object(create_fnwall15_1755(4248, 1024), 1);
    add_background_object(create_fngreenroof_1756(4264, 960), 1);
    add_background_object(create_fngreenroof_1756(4200, 960), 1);
    add_background_object(create_fngreenroof_1756(4136, 960), 1);
    add_background_object(create_fngreenroof_1756(4072, 960), 1);
    add_background_object(create_fnwall10_1752(4504, 1216), 1);
    add_background_object(create_fnwall10_1752(4664, 1216), 1);
    add_background_object(create_fnwall11_1751(4584, 1216), 1);
    add_background_object(create_fnwall11_1751(4584, 1024), 1);
    add_background_object(create_fnwall11_1751(4504, 1280), 1);
    add_background_object(create_fnwall11_1751(4664, 1280), 1);
    add_background_object(create_fnwall11_1751(4504, 1088), 1);
    add_background_object(create_fnwall11_1751(4664, 1088), 1);
    add_background_object(create_fnwall11_1751(4504, 1024), 1);
    add_background_object(create_fnwall11_1751(4664, 1024), 1);
    add_background_object(create_fnwall12_1753(4488, 1280), 1);
    add_background_object(create_fnwall12_1753(4648, 1280), 1);
    add_background_object(create_fnwall12_1753(4488, 1152), 1);
    add_background_object(create_fnwall12_1753(4648, 1152), 1);
    add_background_object(create_fnwall12_1753(4488, 1024), 1);
    add_background_object(create_fnwall12_1753(4648, 1024), 1);
    add_background_object(create_fnwall13_1754(4552, 1280), 1);
    add_background_object(create_fnwall13_1754(4712, 1280), 1);
    add_background_object(create_fnwall13_1754(4552, 1152), 1);
    add_background_object(create_fnwall13_1754(4712, 1152), 1);
    add_background_object(create_fnwall13_1754(4552, 1024), 1);
    add_background_object(create_fnwall13_1754(4712, 1024), 1);
    add_background_object(create_fnwall10_1752(4584, 1280), 1);
    add_background_object(create_fnwall10_1752(4584, 1152), 1);
    add_background_object(create_fnwall10_1752(4584, 1344), 1);
    add_background_object(create_fnwall15_1755(4504, 1024), 1);
    add_background_object(create_fnwall15_1755(4584, 1024), 1);
    add_background_object(create_fnwall15_1755(4664, 1024), 1);
    add_background_object(create_fngreenroof_1756(4680, 960), 1);
    add_background_object(create_fngreenroof_1756(4616, 960), 1);
    add_background_object(create_fngreenroof_1756(4552, 960), 1);
    add_background_object(create_fngreenroof_1756(4488, 960), 1);
    add_object(create_fireworklauncher_1757(3888, 865), 1);
    add_object(create_fireworklauncher_1757(3816, 825), 1);
    add_object(create_fireworklauncher_1757(4344, 889), 1);
    add_object(create_fireworklauncher_1757(4440, 977), 1);
    add_object(create_fireworklauncher_1757(4536, 929), 1);
    add_object(create_fireworklauncher_1757(7016, 905), 1);
    add_object(create_fireworklauncher_1757(7112, 1017), 1);
    add_object(create_fireworklauncher_1757(7192, 945), 1);
    add_object(create_fireworklauncher_1757(7280, 1049), 1);
    add_object(create_fireworklauncher_1757(7312, 873), 1);
    add_object(create_fireworklauncher_1757(7352, 929), 1);
    add_object(create_fireworklauncher_1757(7208, 1169), 1);
    add_object(create_fireworklauncher_1757(7376, 1209), 1);
    add_background_object(create_fnsignholder_1758(6056, 1544), 2);
    add_background_object(create_fnsignholder_1758(6064, 1368), 2);
    add_background_object(create_fnsignholder_1758(2736, 1200), 2);
    add_background_object(create_fnsignholder_1758(2736, 1352), 2);
    add_object(create_paperlantern_544(6208, 1248), 2);
    add_object(create_paperlantern_544(6168, 1200), 2);
    add_object(create_paperlantern_544(6208, 1200), 2);
    add_object(create_largesign1_1759(6008, 1352), 2);
    add_object(create_largesign2_1760(2776, 1176), 2);
    add_object(create_paperlantern_544(8488, 1208), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnel1_1761(5424, 1376), 2);
    add_object(create_gimmickdragontunnelhead_1762(5424, 1372), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnel2_1763(6176, 1560), 2);
    add_object(create_gimmickdragontunnelhead2_1764(6176, 1556), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 904), 2);
    add_object(create_gimmickdragontunnelhead_1762(8624, 900), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnel1_1761(8624, 1096), 2);
    add_object(create_gimmickdragontunnelhead_1762(8624, 1092), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnel2_1763(9352, 1000), 2);
    add_object(create_gimmickdragontunnelhead2_1764(9352, 996), 2);
    add_background_object(create_fnclothesline_1765(7272, 928), 3);
    add_background_object(create_fnclothesline_1765(3064, 1152), 3);
    add_background_object(create_fnclothesline_1765(3128, 1152), 3);
    add_background_object(create_fnclothesline_1765(2752, 1088), 3);
    add_background_object(create_fnclothesline_1765(2816, 1088), 3);
    add_background_object(create_fnclothesline_1765(2880, 1088), 3);
    add_background_object(create_fnclothesline_1765(2944, 1088), 3);
    add_background_object(create_backwall2_1766(8424, 944), 3);
    add_background_object(create_fnbackwall5_1767(8424, 1040), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 1168), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 848), 3);
    add_background_object(create_fnbackwall1_1769(11496, 1232), 3);
    add_background_object(create_fnredcolumnback_1770(11536, 1216), 3);
    add_background_object(create_backwall2_1766(10728, 1232), 3);
    add_background_object(create_fnredcolumnback_1770(10736, 1216), 3);
    add_background_object(create_ferriswheelbase2_1768(11080, 944), 3);
    add_background_object(create_fnsignholder_1758(8504, 752), 3);
    add_background_object(create_fnsignholder_1758(8512, 584), 3);
    add_background_object(create_fnsignholder_1758(9392, 1552), 3);
    add_background_object(create_fnsignholder_1758(9400, 1384), 3);
    add_background_object(create_fnbackwall4_1771(9192, 1520), 3);
    add_background_object(create_fnbackwall4_1771(9320, 1616), 3);
    add_background_object(create_fnbackwall6_1772(9192, 1616), 3);
    add_background_object(create_fnbackwall6_1772(8424, 1432), 3);
    add_background_object(create_fnbackwall6_1772(8424, 1624), 3);
    add_background_object(create_fnbackwall6_1772(8296, 1624), 3);
    add_background_object(create_backwall2_1766(8040, 1624), 3);
    add_background_object(create_fnbackwall1_1769(8168, 1624), 3);
    add_background_object(create_backwall2_1766(8168, 1528), 3);
    add_background_object(create_fnbackwall1_1769(8424, 1528), 3);
    add_background_object(create_fnfloor8_1773(3456, 288), 3);
    add_background_object(create_backwall2_1766(10984, 1040), 3);
    add_background_object(create_fnfloor6_1774(10280, 1496), 3);
    add_background_object(create_fnfloor6_1774(10152, 1496), 3);
    add_background_object(create_fnfloor6_1774(10024, 1496), 3);
    add_background_object(create_fnfloor6_1774(9896, 1496), 3);
    add_background_object(create_fnfloor6_1774(9768, 1496), 3);
    add_background_object(create_fnredcolumnback_1770(10096, 1408), 3);
    add_background_object(create_fnredcolumnback_1770(9968, 1408), 3);
    add_background_object(create_rooftop5_1775(9808, 1400), 3);
    add_background_object(create_rooftop4_1776(10224, 1400), 3);
    add_background_object(create_fnredcolumnback_1770(9856, 1408), 3);
    add_background_object(create_fnredcolumnback_1770(10208, 1408), 3);
    add_background_object(create_floor26_1777(8920, 1304), 3);
    add_background_object(create_floor25_1778(9056, 1304), 3);
    add_background_object(create_fnbackwall5_1767(10600, 1040), 3);
    add_background_object(create_backwall2_1766(10600, 1472), 3);
    add_background_object(create_fnbackwall4_1771(10600, 1472), 3);
    add_background_object(create_fnapartmentwall1_1779(10408, 1416), 3);
    add_background_object(create_fnapartmentwall1_1779(10536, 1416), 3);
    add_background_object(create_fnapartmentwindow_1780(10472, 1416), 3);
    add_background_object(create_fnapartmentwall1_1779(10408, 1320), 3);
    add_background_object(create_fnapartmentwall1_1779(10536, 1320), 3);
    add_background_object(create_fnapartmentwindow_1780(10472, 1320), 3);
    add_background_object(create_floor34_1781(10384, 976), 3);
    add_background_object(create_fnredcolumnback_1770(8632, 1216), 3);
    add_background_object(create_rooftop5_1775(8352, 1200), 3);
    add_background_object(create_fnredcolumnback_1770(8552, 1216), 3);
    add_background_object(create_fnredcolumnback_1770(8424, 1216), 3);
    add_background_object(create_fnrooftop3_1782(8320, 1088), 3);
    add_background_object(create_fnbackwall1_1769(4088, 1208), 3);
    add_background_object(create_fnbackwall1_1769(4072, 1184), 3);
    add_background_object(create_fnbackwall1_1769(1528, 1256), 3);
    add_background_object(create_fnbackwall1_1769(1512, 1232), 3);
    add_background_object(create_fnfloor12_1783(7656, 1400), 3);
    add_background_object(create_fnfloor14_1784(7768, 1400), 3);
    add_background_object(create_fnfloor17_1785(7656, 1416), 3);
    add_background_object(create_fnladder_1786(7880, 1560), 3);
    add_background_object(create_fnladder_1786(7880, 1528), 3);
    add_background_object(create_fnladder_1786(7880, 1432), 3);
    add_background_object(create_fnladder_1786(7880, 1400), 3);
    add_background_object(create_fnbackwall4_1771(7656, 1616), 3);
    add_background_object(create_fnredcolumnback_1770(7336, 1456), 3);
    add_background_object(create_backwall2_1766(7272, 1328), 3);
    add_background_object(create_fnbackwall1_1769(7400, 1424), 3);
    add_background_object(create_fnbackwall1_1769(7400, 1520), 3);
    add_background_object(create_backwall2_1766(7272, 1520), 3);
    add_background_object(create_fnbackwall3_1787(7528, 1424), 3);
    add_background_object(create_fnbackwall5_1767(7272, 1424), 3);
    add_background_object(create_fnbackwall4_1771(7528, 1520), 3);
    add_background_object(create_fnbackwall1_1769(7016, 1520), 3);
    add_background_object(create_fnbackwall1_1769(7144, 1520), 3);
    add_background_object(create_fnbackwall4_1771(7272, 1520), 3);
    add_background_object(create_fnbackwall4_1771(7144, 1424), 3);
    add_background_object(create_fnbackwall4_1771(7016, 1328), 3);
    add_background_object(create_backwall2_1766(6760, 1424), 3);
    add_background_object(create_fnbackwall5_1767(6760, 1328), 3);
    add_background_object(create_fnbackwall5_1767(5224, 1424), 3);
    add_background_object(create_fnbackwall3_1787(5096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 1304), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 1176), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 920), 3);
    add_background_object(create_ferriswheelbase_1788(3752, 864), 3);
    add_background_object(create_fnapartmentwall1_1779(10408, 1224), 3);
    add_background_object(create_fnapartmentwall1_1779(10536, 1224), 3);
    add_background_object(create_fnwall21_1789(10408, 1272), 3);
    add_background_object(create_fnwall21_1789(10584, 1272), 3);
    add_background_object(create_fnbackhedge_1790(4032, 1120), 3);
    add_background_object(create_fnbackhedge_1790(5352, 1264), 3);
    add_background_object(create_fnbackhedge_1790(5224, 1264), 3);
    add_background_object(create_fnbackhedge_1790(5096, 1264), 3);
    add_background_object(create_fnbackhedge_1790(4968, 1264), 3);
    add_background_object(create_fnbackhedge_1790(4840, 1264), 3);
    add_background_object(create_fnbackhedge_1790(4712, 1264), 3);
    add_background_object(create_fnbackhedge_1790(4584, 1264), 3);
    add_background_object(create_fnbackhedge_1790(2152, 1072), 3);
    add_background_object(create_fnfloor20_1791(9704, 1520), 3);
    add_background_object(create_fnfloor20_1791(9832, 1520), 3);
    add_background_object(create_fnfloor8_1773(9960, 1520), 3);
    add_background_object(create_rooftop4_1776(1128, 928), 3);
    add_background_object(create_fnredcolumnback_1770(1104, 944), 3);
    add_background_object(create_fnwall14_1792(6120, 1416), 3);
    add_background_object(create_fnwall14_1792(6184, 1416), 3);
    add_background_object(create_fnwall14_1792(6248, 1416), 3);
    add_background_object(create_fnwall14_1792(6312, 1416), 3);
    add_background_object(create_fnwall16_1793(6184, 1616), 3);
    add_background_object(create_fnredcolumnback_1770(6240, 1208), 3);
    add_background_object(create_rooftop5_1775(6040, 1192), 3);
    add_background_object(create_fnredcolumnback_1770(6112, 1208), 3);
    add_background_object(create_fnfloor8_1773(4968, 1616), 3);
    add_background_object(create_fnbackwall1_1769(1896, 1088), 3);
    add_background_object(create_fnfloor8_1773(3456, 384), 3);
    add_background_object(create_fnfloor20_1791(1384, 1232), 3);
    add_background_object(create_fnbackwall4_1771(1384, 1376), 3);
    add_background_object(create_fnbackwall1_1769(1256, 1376), 3);
    add_background_object(create_fnbackwall4_1771(1256, 1280), 3);
    add_background_object(create_fnbackwall3_1787(1256, 1184), 3);
    add_background_object(create_fnbackwall1_1769(1256, 1088), 3);
    add_background_object(create_fnbackwall3_1787(1640, 896), 3);
    add_background_object(create_fnbackwall4_1771(1640, 944), 3);
    add_background_object(create_fnbackwall1_1769(1512, 896), 3);
    add_background_object(create_fnbackwall1_1769(1512, 992), 3);
    add_background_object(create_fnbackwall4_1771(872, 992), 3);
    add_background_object(create_backwall2_1766(1256, 992), 3);
    add_background_object(create_fnbackwall1_1769(1384, 992), 3);
    add_background_object(create_fnfloor8_1773(1640, 1088), 3);
    add_background_object(create_fnwall6_1794(0, 944), 3);
    add_background_object(create_fnwall7_1795(128, 944), 3);
    add_background_object(create_fnwall5_1796(64, 944), 3);
    add_background_object(create_fnwall6_1794(224, 944), 3);
    add_background_object(create_fnwall7_1795(352, 944), 3);
    add_background_object(create_fnwall5_1796(288, 944), 3);
    add_background_object(create_fnwall6_1794(448, 944), 3);
    add_background_object(create_fnwall7_1795(576, 944), 3);
    add_background_object(create_fnwall5_1796(512, 944), 3);
    add_background_object(create_fnwall6_1794(672, 944), 3);
    add_background_object(create_fnwall7_1795(800, 944), 3);
    add_background_object(create_fnwall5_1796(736, 944), 3);
    add_background_object(create_fnredcolumn_1797(184, 944), 3);
    add_background_object(create_fnredcolumn_1797(408, 944), 3);
    add_background_object(create_fnredcolumn_1797(632, 944), 3);
    add_background_object(create_fnredcolumn_1797(856, 944), 3);
    add_background_object(create_fnwall6_1794(696, 664), 3);
    add_background_object(create_fnbackwall1_1769(5160, 1280), 3);
    add_background_object(create_fnbackwall4_1771(5288, 1280), 3);
    add_background_object(create_fnbackwall1_1769(5032, 1232), 3);
    add_background_object(create_fnbackwall1_1769(4904, 1280), 3);
    add_background_object(create_fnbackwall1_1769(4776, 1232), 3);
    add_background_object(create_backwall2_1766(4648, 1232), 3);
    add_background_object(create_fnwall6_1794(152, 664), 3);
    add_background_object(create_floor33_1798(4160, 696), 3);
    add_background_object(create_floor21_1799(3304, -72), 3);
    add_background_object(create_rooftop5_1775(4720, 1104), 3);
    add_background_object(create_fnwall5_1796(4888, 1120), 3);
    add_background_object(create_fnwall6_1794(4824, 1120), 3);
    add_background_object(create_fnwall7_1795(4952, 1120), 3);
    add_background_object(create_fnredcolumn_1797(4784, 1120), 3);
    add_background_object(create_fnbackwall3_1787(2792, 96), 3);
    add_background_object(create_fnbackwall1_1769(2024, 560), 3);
    add_background_object(create_fnbackwall1_1769(2024, 464), 3);
    add_background_object(create_backwall2_1766(2024, 368), 3);
    add_background_object(create_fnbackwall1_1769(2280, 368), 3);
    add_background_object(create_fnbackwall1_1769(2152, 368), 3);
    add_background_object(create_fnbackwall1_1769(2536, 368), 3);
    add_background_object(create_fnbackwall1_1769(2664, 368), 3);
    add_background_object(create_fnwall5_1796(5112, 1120), 3);
    add_background_object(create_rooftop4_1776(5264, 1104), 3);
    add_background_object(create_fnwall6_1794(4288, 832), 3);
    add_background_object(create_fnwall7_1795(4352, 832), 3);
    add_background_object(create_fnredcolumn_1797(4248, 832), 3);
    add_background_object(create_fnwall6_1794(4160, 1056), 3);
    add_background_object(create_fnwall14_1792(3752, 1424), 3);
    add_background_object(create_fnwall14_1792(3688, 1424), 3);
    add_background_object(create_fnapartmentwall3_1800(3688, 1336), 3);
    add_background_object(create_fnapartmentwall2_1801(3688, 1384), 3);
    add_background_object(create_fnsoil_1802(2536, 1360), 3);
    add_background_object(create_fnsoil_1802(2408, 1312), 3);
    add_background_object(create_fnsoil_1802(2536, 1488), 3);
    add_background_object(create_fnsoil_1802(2664, 1488), 3);
    add_background_object(create_fnapartmentwall1_1779(2568, 1208), 3);
    add_background_object(create_fnapartmentwall1_1779(2696, 1304), 3);
    add_background_object(create_fnapartmentwall1_1779(2632, 1304), 3);
    add_background_object(create_fnwall21_1789(2568, 1256), 3);
    add_background_object(create_fnwall21_1789(2744, 1352), 3);
    add_background_object(create_fnapartmentwall1_1779(2696, 1208), 3);
    add_background_object(create_fnapartmentwall1_1779(3304, 1088), 3);
    add_background_object(create_fnapartmentwall1_1779(3368, 1088), 3);
    add_background_object(create_fnapartmentwall1_1779(3176, 1088), 3);
    add_background_object(create_fnapartmentwall1_1779(3496, 1088), 3);
    add_background_object(create_fnapartmentwindow_1780(3432, 1088), 3);
    add_background_object(create_fnapartmentwindow_1780(3240, 1088), 3);
    add_background_object(create_fnapartmentwall1_1779(3304, 1280), 3);
    add_background_object(create_fnapartmentwall1_1779(3368, 1280), 3);
    add_background_object(create_fnapartmentwall1_1779(3304, 1184), 3);
    add_background_object(create_fnapartmentwall1_1779(3368, 1184), 3);
    add_background_object(create_rooftop4_1776(1400, 648), 3);
    add_background_object(create_rooftop4_1776(1208, 376), 3);
    add_background_object(create_rooftop4_1776(360, 648), 3);
    add_background_object(create_rooftop5_1775(792, 376), 3);
    add_background_object(create_rooftop5_1775(600, 648), 3);
    add_background_object(create_fnredcolumnback_1770(1376, 664), 3);
    add_background_object(create_fnredcolumnback_1770(1016, 392), 3);
    add_background_object(create_fnredcolumnback_1770(1192, 392), 3);
    add_background_object(create_fnredcolumnback_1770(840, 392), 3);
    add_background_object(create_floor5_1803(1368, 784), 3);
    add_background_object(create_floor5_1803(816, 520), 3);
    add_background_object(create_floor7_1804(1400, 784), 3);
    add_background_object(create_floor7_1804(1232, 520), 3);
    add_background_object(create_fnfloor6_1774(976, 520), 3);
    add_background_object(create_fnfloor6_1774(848, 520), 3);
    add_background_object(create_fnfloor6_1774(1104, 520), 3);
    add_background_object(create_floor3_1805(384, 792), 3);
    add_background_object(create_floor1_1806(784, 792), 3);
    add_background_object(create_floor1_1806(656, 792), 3);
    add_background_object(create_floor3_1805(912, 792), 3);
    add_background_object(create_floor1_1806(256, 792), 3);
    add_background_object(create_floor1_1806(128, 792), 3);
    add_background_object(create_floor1_1806(0, 792), 3);
    add_background_object(create_floor4_1807(624, 792), 3);
    add_background_object(create_fnwall7_1795(824, 664), 3);
    add_background_object(create_fnwall7_1795(280, 664), 3);
    add_background_object(create_fnwall7_1795(56, 664), 3);
    add_background_object(create_fnredcolumn_1797(880, 664), 3);
    add_background_object(create_fnredcolumn_1797(656, 664), 3);
    add_background_object(create_fnredcolumn_1797(336, 664), 3);
    add_background_object(create_fnredcolumn_1797(112, 664), 3);
    add_background_object(create_fnwall5_1796(760, 664), 3);
    add_background_object(create_fnwall5_1796(-8, 664), 3);
    add_background_object(create_fnwall5_1796(216, 664), 3);
    add_background_object(create_fnfloor8_1773(1640, 608), 3);
    add_background_object(create_fnfloor8_1773(1768, 608), 3);
    add_background_object(create_fnfloor8_1773(1768, 416), 3);
    add_background_object(create_fnfloor8_1773(1896, 416), 3);
    add_background_object(create_fnfloor8_1773(1768, 512), 3);
    add_background_object(create_fnfloor8_1773(1896, 608), 3);
    add_background_object(create_fnfloor8_1773(1896, 512), 3);
    add_background_object(create_fnfloor8_1773(2024, 608), 3);
    add_background_object(create_fnfloor8_1773(2152, 416), 3);
    add_background_object(create_fnfloor8_1773(2280, 416), 3);
    add_background_object(create_fnfloor8_1773(2152, 512), 3);
    add_background_object(create_fnfloor8_1773(2280, 512), 3);
    add_background_object(create_fnfloor8_1773(2152, 608), 3);
    add_background_object(create_fnfloor8_1773(2280, 608), 3);
    add_background_object(create_fnfloor8_1773(6248, 1512), 3);
    add_background_object(create_fnfloor8_1773(1640, 704), 3);
    add_background_object(create_fnfloor8_1773(1640, 800), 3);
    add_background_object(create_fnfloor8_1773(1512, 800), 3);
    add_background_object(create_fnfloor8_1773(1384, 800), 3);
    add_background_object(create_fnfloor8_1773(6632, 1520), 3);
    add_background_object(create_fnfloor8_1773(6760, 1520), 3);
    add_background_object(create_fnfloor8_1773(6352, 1264), 3);
    add_background_object(create_fnfloor8_1773(6888, 1520), 3);
    add_background_object(create_fnfloor8_1773(6888, 1424), 3);
    add_background_object(create_fnfloor8_1773(6888, 1328), 3);
    add_background_object(create_fnfloor8_1773(6888, 1232), 3);
    add_background_object(create_fnfloor8_1773(6760, 1232), 3);
    add_background_object(create_fnfloor8_1773(6632, 1232), 3);
    add_background_object(create_fnfloor8_1773(6352, 1168), 3);
    add_background_object(create_fnfloor8_1773(6352, 1072), 3);
    add_background_object(create_fnfloor8_1773(2536, 416), 3);
    add_background_object(create_fnfloor8_1773(2536, 512), 3);
    add_background_object(create_fnfloor8_1773(2536, 704), 3);
    add_background_object(create_fnfloor8_1773(2664, 416), 3);
    add_background_object(create_fnfloor8_1773(2664, 512), 3);
    add_background_object(create_fnfloor8_1773(2664, 704), 3);
    add_background_object(create_fnfloor27_1808(2792, 96), 3);
    add_background_object(create_fnfloor28_1809(2864, 96), 3);
    add_background_object(create_fnfloor8_1773(2280, 1136), 3);
    add_background_object(create_fnfloor8_1773(2408, 1232), 3);
    add_background_object(create_fnfloor8_1773(2536, 1328), 3);
    add_background_object(create_fnfloor8_1773(2664, 1424), 3);
    add_background_object(create_fnfloor8_1773(2792, 1520), 3);
    add_background_object(create_fnfloor8_1773(2920, 1520), 3);
    add_background_object(create_fnfloor8_1773(3048, 1520), 3);
    add_background_object(create_fnfloor8_1773(3176, 1520), 3);
    add_background_object(create_fnfloor8_1773(3304, 1520), 3);
    add_background_object(create_fnfloor8_1773(3432, 1520), 3);
    add_background_object(create_fnfloor8_1773(1768, 704), 3);
    add_background_object(create_fnfloor8_1773(1896, 704), 3);
    add_background_object(create_fnfloor8_1773(2024, 704), 3);
    add_background_object(create_fnfloor8_1773(2152, 704), 3);
    add_background_object(create_fnfloor8_1773(2280, 704), 3);
    add_background_object(create_fnfloor8_1773(1768, 800), 3);
    add_background_object(create_fnfloor8_1773(1896, 800), 3);
    add_background_object(create_fnfloor8_1773(2024, 800), 3);
    add_background_object(create_fnfloor8_1773(2152, 800), 3);
    add_background_object(create_fnfloor8_1773(2280, 800), 3);
    add_background_object(create_fnladder_1786(3352, 1264), 3);
    add_background_object(create_fnrooftop1_1810(0, 536), 3);
    add_background_object(create_fnrooftop1_1810(848, 536), 3);
    add_background_object(create_fnrooftop1_1810(976, 536), 3);
    add_background_object(create_fnrooftop1_1810(912, 536), 3);
    add_background_object(create_fnrooftop1_1810(64, 816), 3);
    add_background_object(create_fnrooftop1_1810(0, 816), 3);
    add_background_object(create_fnrooftop1_1810(192, 816), 3);
    add_background_object(create_fnrooftop1_1810(128, 816), 3);
    add_background_object(create_fnrooftop1_1810(64, 536), 3);
    add_background_object(create_fnrooftop1_1810(128, 536), 3);
    add_background_object(create_fnrooftop1_1810(1040, 536), 3);
    add_background_object(create_fnrooftop1_1810(320, 816), 3);
    add_background_object(create_fnrooftop1_1810(256, 816), 3);
    add_background_object(create_fnrooftop1_1810(448, 816), 3);
    add_background_object(create_fnrooftop1_1810(384, 816), 3);
    add_background_object(create_fnrooftop1_1810(576, 816), 3);
    add_background_object(create_fnrooftop1_1810(512, 816), 3);
    add_background_object(create_fnrooftop1_1810(704, 816), 3);
    add_background_object(create_fnrooftop1_1810(640, 816), 3);
    add_background_object(create_fnrooftop1_1810(832, 816), 3);
    add_background_object(create_fnrooftop1_1810(768, 816), 3);
    add_background_object(create_fnrooftop1_1810(896, 816), 3);
    add_background_object(create_fnrooftop1_1810(1168, 536), 3);
    add_background_object(create_fnrooftop1_1810(1104, 536), 3);
    add_background_object(create_fnrooftop2_1811(192, 536), 3);
    add_background_object(create_fnrooftop2_1811(1040, 264), 3);
    add_background_object(create_fnrooftop2_1811(960, 816), 3);
    add_background_object(create_fnrooftop2_1811(1232, 536), 3);
    add_background_object(create_fnrooftop3_1782(568, 536), 3);
    add_background_object(create_fnrooftop3_1782(760, 264), 3);
    add_background_object(create_fnfloor9_1812(1640, 608), 3);
    add_background_object(create_fnfloor9_1812(1384, 800), 3);
    add_background_object(create_fnfloor9_1812(1640, 704), 3);
    add_background_object(create_fnfloor9_1812(1352, 800), 3);
    add_background_object(create_fnfloor9_1812(6632, 1520), 3);
    add_background_object(create_fnfloor9_1812(6888, 1424), 3);
    add_background_object(create_fnfloor9_1812(6888, 1328), 3);
    add_background_object(create_fnfloor9_1812(6632, 1232), 3);
    add_background_object(create_fnfloor9_1812(6328, 1104), 3);
    add_background_object(create_fnfloor9_1812(6352, 1072), 3);
    add_background_object(create_fnfloor9_1812(2536, 416), 3);
    add_background_object(create_fnfloor9_1812(2536, 512), 3);
    add_background_object(create_fnfloor9_1812(2536, 704), 3);
    add_background_object(create_gimmickrollingarchback_1813(1864, 384), 3);
    add_background_object(create_gimmickrollingarchback_1813(2248, 384), 3);
    add_background_object(create_fnfloor11_1814(1560, 704), 3);
    add_background_object(create_fnfloor12_1783(1384, 800), 3);
    add_background_object(create_fnfloor12_1783(1512, 800), 3);
    add_background_object(create_fnfloor12_1783(1640, 608), 3);
    add_background_object(create_fnfloor12_1783(2024, 608), 3);
    add_background_object(create_fnfloor12_1783(6248, 1512), 3);
    add_background_object(create_fnfloor12_1783(6632, 1520), 3);
    add_background_object(create_fnfloor12_1783(6760, 1520), 3);
    add_background_object(create_fnfloor12_1783(6632, 1232), 3);
    add_background_object(create_fnfloor12_1783(6760, 1232), 3);
    add_background_object(create_fnfloor12_1783(6888, 1232), 3);
    add_background_object(create_fnfloor12_1783(2536, 416), 3);
    add_background_object(create_fnfloor12_1783(2664, 416), 3);
    add_background_object(create_fnfloor12_1783(2920, 1520), 3);
    add_background_object(create_fnfloor12_1783(3048, 1520), 3);
    add_background_object(create_fnfloor12_1783(3176, 1520), 3);
    add_background_object(create_fnfloor12_1783(3304, 1520), 3);
    add_background_object(create_fnfloor12_1783(3432, 1520), 3);
    add_background_object(create_fnfloor13_1815(1640, 608), 3);
    add_background_object(create_fnfloor13_1815(1384, 800), 3);
    add_background_object(create_fnfloor13_1815(1352, 800), 3);
    add_background_object(create_fnfloor13_1815(6632, 1520), 3);
    add_background_object(create_fnfloor13_1815(6632, 1232), 3);
    add_background_object(create_fnfloor13_1815(2536, 416), 3);
    add_background_object(create_fnfloor10_1816(1368, 800), 3);
    add_background_object(create_fnfloor10_1816(6360, 1512), 3);
    add_background_object(create_fnfloor10_1816(6464, 1264), 3);
    add_background_object(create_fnfloor10_1816(6464, 1168), 3);
    add_background_object(create_fnfloor10_1816(6464, 1072), 3);
    add_background_object(create_fnfloor10_1816(2392, 512), 3);
    add_background_object(create_fnfloor10_1816(2392, 608), 3);
    add_background_object(create_fnfloor10_1816(2776, 416), 3);
    add_background_object(create_fnfloor10_1816(2776, 512), 3);
    add_background_object(create_fnfloor10_1816(2776, 704), 3);
    add_background_object(create_fnfloor10_1816(2392, 704), 3);
    add_background_object(create_fnfloor10_1816(2392, 800), 3);
    add_background_object(create_fnfloor14_1784(1368, 800), 3);
    add_background_object(create_fnfloor14_1784(6360, 1512), 3);
    add_background_object(create_fnfloor14_1784(2776, 416), 3);
    add_background_object(create_fnfloor15_1817(2152, 1040), 3);
    add_background_object(create_fnfloor15_1817(2408, 1136), 3);
    add_background_object(create_fnfloor15_1817(2536, 1232), 3);
    add_background_object(create_fnfloor15_1817(2664, 1328), 3);
    add_background_object(create_fnfloor15_1817(2792, 1424), 3);
    add_background_object(create_fnfloor16_1818(2408, 1136), 3);
    add_background_object(create_fnfloor16_1818(2536, 1232), 3);
    add_background_object(create_fnfloor16_1818(2664, 1328), 3);
    add_background_object(create_fnfloor16_1818(2792, 1424), 3);
    add_background_object(create_fnwall18_1819(2976, 1376), 3);
    add_background_object(create_fnwall16_1793(3240, 1424), 3);
    add_background_object(create_fnapartmentwall2_1801(3176, 1376), 3);
    add_background_object(create_fnwall16_1793(3368, 1424), 3);
    add_background_object(create_fnwall18_1819(2976, 944), 3);
    add_background_object(create_fnwall19_1820(2992, 800), 3);
    add_background_object(create_fnapartmentwall2_1801(3432, 1376), 3);
    add_background_object(create_fnapartmentwall3_1800(3176, 1040), 3);
    add_background_object(create_fnapartmentwall2_1801(3304, 1376), 3);
    add_background_object(create_fnladder_1786(3352, 1232), 3);
    add_background_object(create_fnladder_1786(3352, 1200), 3);
    add_background_object(create_fnladder_1786(3352, 1168), 3);
    add_background_object(create_fnapartmentwall1_1779(3176, 1280), 3);
    add_background_object(create_fnapartmentwall1_1779(3176, 1184), 3);
    add_background_object(create_fnapartmentwall1_1779(3496, 1280), 3);
    add_background_object(create_fnapartmentwindow_1780(3240, 1280), 3);
    add_background_object(create_fnapartmentwall1_1779(3496, 1184), 3);
    add_background_object(create_fnwall21_1789(3176, 1328), 3);
    add_background_object(create_fnwall21_1789(3176, 1232), 3);
    add_background_object(create_fnwall21_1789(3176, 1136), 3);
    add_background_object(create_fnwall21_1789(3544, 1328), 3);
    add_background_object(create_fnwall21_1789(3544, 1232), 3);
    add_background_object(create_fnwall21_1789(3544, 1136), 3);
    add_background_object(create_fnladder_1786(3136, 1400), 3);
    add_background_object(create_fnladder_1786(3136, 1368), 3);
    add_background_object(create_fnapartmentwindow_1780(3432, 1280), 3);
    add_background_object(create_fnapartmentwindow_1780(3432, 1184), 3);
    add_background_object(create_fnapartmentwindow_1780(3240, 1184), 3);
    add_background_object(create_fnapartmentwall3_1800(3304, 1040), 3);
    add_background_object(create_fnapartmentwall3_1800(3432, 1040), 3);
    add_background_object(create_fnwall21_1789(3176, 1040), 3);
    add_background_object(create_fnwall21_1789(3544, 1040), 3);
    add_background_object(create_fnfloor8_1773(3560, 1520), 3);
    add_background_object(create_fnfloor8_1773(3688, 1520), 3);
    add_background_object(create_fnfloor12_1783(3560, 1520), 3);
    add_background_object(create_fnfloor12_1783(3688, 1520), 3);
    add_background_object(create_fnwall14_1792(3176, 1424), 3);
    add_background_object(create_fnwall14_1792(3496, 1424), 3);
    add_background_object(create_fnapartmentwall1_1779(2568, 1112), 3);
    add_background_object(create_fnapartmentwall1_1779(2696, 1112), 3);
    add_background_object(create_fnapartmentwindow_1780(2632, 1208), 3);
    add_background_object(create_fnapartmentwindow_1780(2632, 1112), 3);
    add_background_object(create_fnapartmentwall3_1800(2568, 1064), 3);
    add_background_object(create_fnapartmentwall3_1800(2632, 1064), 3);
    add_background_object(create_fnwall21_1789(2568, 1064), 3);
    add_background_object(create_fnwall21_1789(2744, 1064), 3);
    add_background_object(create_fnwall21_1789(2568, 1160), 3);
    add_background_object(create_fnwall21_1789(2744, 1160), 3);
    add_background_object(create_fnwall21_1789(2744, 1256), 3);
    add_background_object(create_fnsoil_1802(2280, 1312), 3);
    add_background_object(create_fnsoil_1802(2408, 1440), 3);
    add_background_object(create_fnsoil_1802(2792, 1616), 3);
    add_background_object(create_fnsoil_1802(2664, 1616), 3);
    add_background_object(create_fnsoil_1802(2536, 1616), 3);
    add_background_object(create_fnsoil_1802(2920, 1616), 3);
    add_background_object(create_fnsoil_1802(3048, 1616), 3);
    add_background_object(create_fnsoil_1802(3176, 1616), 3);
    add_background_object(create_fnsoil_1802(3304, 1616), 3);
    add_background_object(create_fnsoil_1802(3432, 1616), 3);
    add_background_object(create_fnsoil_1802(3560, 1616), 3);
    add_background_object(create_fnsoil_1802(3688, 1616), 3);
    add_background_object(create_fnsoil_1802(2792, 1744), 3);
    add_background_object(create_fnsoil_1802(2920, 1744), 3);
    add_background_object(create_fnsoil_1802(3048, 1744), 3);
    add_background_object(create_fnsoil_1802(3176, 1744), 3);
    add_background_object(create_fnsoil_1802(3304, 1744), 3);
    add_background_object(create_fnsoil_1802(3432, 1744), 3);
    add_background_object(create_fnsoil_1802(3560, 1744), 3);
    add_background_object(create_fnsoil_1802(3688, 1744), 3);
    add_background_object(create_fnsoil_1802(2664, 1744), 3);
    add_background_object(create_fnsoil_1802(2536, 1744), 3);
    add_background_object(create_fnsoil_1802(2408, 1568), 3);
    add_background_object(create_fnsoil_1802(2408, 1696), 3);
    add_background_object(create_fnsoil_1802(2280, 1440), 3);
    add_background_object(create_fnsoil_1802(2280, 1568), 3);
    add_background_object(create_fnsoil_1802(2280, 1696), 3);
    add_background_object(create_fnsoil_1802(2152, 1312), 3);
    add_background_object(create_fnsoil_1802(2152, 1440), 3);
    add_background_object(create_fnfloor9_1812(2536, 1328), 3);
    add_background_object(create_fnfloor9_1812(2664, 1424), 3);
    add_background_object(create_fnfloor9_1812(2792, 1520), 3);
    add_background_object(create_fnfloor8_1773(2536, 608), 3);
    add_background_object(create_fnfloor8_1773(2664, 608), 3);
    add_background_object(create_fnbackwall1_1769(2408, 368), 3);
    add_background_object(create_fnfloor9_1812(2536, 608), 3);
    add_background_object(create_fnfloor10_1816(2776, 608), 3);
    add_background_object(create_fnfloor17_1785(2280, 888), 3);
    add_background_object(create_fnfloor17_1785(2152, 888), 3);
    add_background_object(create_fnfloor17_1785(2024, 888), 3);
    add_background_object(create_fnfloor17_1785(1896, 888), 3);
    add_background_object(create_fnfloor17_1785(1768, 888), 3);
    add_background_object(create_fnfloor17_1785(1512, 888), 3);
    add_background_object(create_fnwall18_1819(2976, 1232), 3);
    add_background_object(create_fnwall18_1819(2976, 1088), 3);
    add_background_object(create_fnfloor8_1773(3816, 1328), 3);
    add_background_object(create_fnfloor8_1773(3816, 1424), 3);
    add_background_object(create_fnfloor9_1812(3816, 1328), 3);
    add_background_object(create_fnfloor9_1812(3816, 1424), 3);
    add_background_object(create_fnfloor11_1814(3736, 1424), 3);
    add_background_object(create_fnfloor8_1773(3816, 1520), 3);
    add_background_object(create_fnfloor8_1773(3944, 1328), 3);
    add_background_object(create_fnsoil_1802(3816, 1616), 3);
    add_background_object(create_fnsoil_1802(3944, 1616), 3);
    add_background_object(create_fnsoil_1802(3816, 1744), 3);
    add_background_object(create_fnsoil_1802(3944, 1744), 3);
    add_background_object(create_fnsoil_1802(3944, 1488), 3);
    add_background_object(create_fnfloor12_1783(3816, 1328), 3);
    add_background_object(create_fnfloor13_1815(3816, 1328), 3);
    add_background_object(create_fnfloor8_1773(3944, 1232), 3);
    add_background_object(create_fnfloor9_1812(3944, 1232), 3);
    add_background_object(create_fnfloor8_1773(4200, 1184), 3);
    add_background_object(create_fnfloor8_1773(3944, 1184), 3);
    add_background_object(create_fnfloor9_1812(3944, 1184), 3);
    add_background_object(create_fnfloor12_1783(3944, 1184), 3);
    add_background_object(create_fnfloor13_1815(3944, 1184), 3);
    add_background_object(create_fnfloor12_1783(4200, 1184), 3);
    add_background_object(create_fnsoil_1802(4072, 1360), 3);
    add_background_object(create_fnsoil_1802(4200, 1360), 3);
    add_background_object(create_fnsoil_1802(4200, 1488), 3);
    add_background_object(create_fnsoil_1802(4200, 1616), 3);
    add_background_object(create_fnsoil_1802(4200, 1744), 3);
    add_background_object(create_fnfloor8_1773(4200, 1328), 3);
    add_background_object(create_fnsoil_1802(4072, 1616), 3);
    add_background_object(create_fnsoil_1802(4072, 1744), 3);
    add_background_object(create_fnsoil_1802(4072, 1488), 3);
    add_background_object(create_fnfloor8_1773(4200, 1232), 3);
    add_background_object(create_fnfloor8_1773(3944, 1424), 3);
    add_background_object(create_fnfloor10_1816(4056, 1424), 3);
    add_background_object(create_fnfloor10_1816(3928, 1520), 3);
    add_background_object(create_fnwall21_1789(3688, 1336), 3);
    add_background_object(create_fnwall7_1795(4224, 1056), 3);
    add_background_object(create_fnredcolumn_1797(4280, 1056), 3);
    add_background_object(create_fnredcolumn_1797(4120, 1056), 3);
    add_background_object(create_fnwall19_1820(3224, 888), 3);
    add_background_object(create_fnfloor8_1773(3944, 960), 3);
    add_background_object(create_fnfloor9_1812(3944, 960), 3);
    add_background_object(create_fnfloor12_1783(3944, 960), 3);
    add_background_object(create_fnfloor13_1815(3944, 960), 3);
    add_background_object(create_fnfloor8_1773(4328, 960), 3);
    add_background_object(create_floor19_1821(4296, 696), 3);
    add_background_object(create_floor22_1822(4520, 912), 3);
    add_background_object(create_floor23_1823(4656, 912), 3);
    add_background_object(create_fnfloor12_1783(4328, 960), 3);
    add_background_object(create_fnfloor10_1816(4312, 1184), 3);
    add_background_object(create_fnfloor10_1816(4312, 1232), 3);
    add_background_object(create_fnfloor14_1784(4312, 1184), 3);
    add_background_object(create_fnfloor10_1816(4440, 960), 3);
    add_background_object(create_fnfloor14_1784(4440, 960), 3);
    add_background_object(create_fnfloor8_1773(4072, 1328), 3);
    add_background_object(create_fnfloor8_1773(4072, 1232), 3);
    add_background_object(create_fnfloor8_1773(4200, 960), 3);
    add_background_object(create_fnfloor12_1783(4200, 960), 3);
    add_background_object(create_fnredcolumnback_1770(3944, 1056), 3);
    add_background_object(create_rooftop5_1775(4008, 816), 3);
    add_background_object(create_fnredcolumnback_1770(4056, 832), 3);
    add_background_object(create_fnrooftop3_1782(3976, 704), 3);
    add_background_object(create_fnfloor8_1773(4072, 960), 3);
    add_background_object(create_fnfloor12_1783(4072, 960), 3);
    add_background_object(create_floor25_1778(4792, 576), 3);
    add_background_object(create_floor26_1777(4656, 576), 3);
    add_background_object(create_floor32_1824(3072, 344), 3);
    add_background_object(create_floor22_1822(4848, 960), 3);
    add_background_object(create_fnwall6_1794(5048, 1120), 3);
    add_background_object(create_fnwall7_1795(5176, 1120), 3);
    add_background_object(create_fnredcolumn_1797(5232, 1120), 3);
    add_background_object(create_fnredcolumn_1797(5008, 1120), 3);
    add_background_object(create_fnrooftop2_1811(5096, 992), 3);
    add_background_object(create_fnrooftop1_1810(5032, 992), 3);
    add_background_object(create_fnrooftop1_1810(4968, 992), 3);
    add_background_object(create_backdrop3_1825(3360, -120), 3);
    add_background_object(create_dragonslope1_1826(4800, 912), 3);
    add_background_object(create_dragonslope1_1826(4376, 768), 3);
    add_background_object(create_fnfloor17_1785(2536, 792), 3);
    add_background_object(create_fnfloor17_1785(2664, 792), 3);
    add_background_object(create_fnfloor8_1773(3040, 384), 3);
    add_background_object(create_fnfloor8_1773(2944, 192), 3);
    add_background_object(create_fnfloor9_1812(2944, 192), 3);
    add_background_object(create_fnfloor17_1785(2944, 272), 3);
    add_background_object(create_fnfloor8_1773(3040, 192), 3);
    add_background_object(create_fnfloor24_1827(3024, 240), 3);
    add_background_object(create_fnfloor9_1812(3040, 384), 3);
    add_background_object(create_fnfloor8_1773(2944, 96), 3);
    add_background_object(create_fnfloor9_1812(2944, 96), 3);
    add_background_object(create_fnfloor8_1773(3040, 96), 3);
    add_background_object(create_fnfloor24_1827(3024, 144), 3);
    add_background_object(create_fnfloor8_1773(3048, 0), 3);
    add_background_object(create_fnfloor8_1773(2920, 0), 3);
    add_background_object(create_fnfloor8_1773(2792, 0), 3);
    add_background_object(create_fnfloor17_1785(2792, 80), 3);
    add_background_object(create_fnfloor8_1773(2664, 0), 3);
    add_background_object(create_fnfloor8_1773(2664, 96), 3);
    add_background_object(create_fnfloor17_1785(2824, 80), 3);
    add_background_object(create_fnfloor10_1816(2776, 96), 3);
    add_background_object(create_fnfloor8_1773(2664, 192), 3);
    add_background_object(create_fnfloor10_1816(2776, 192), 3);
    add_background_object(create_fnfloor9_1812(2664, 192), 3);
    add_background_object(create_fnfloor9_1812(2664, 96), 3);
    add_background_object(create_fnfloor9_1812(2664, 0), 3);
    add_background_object(create_fnfloor17_1785(2664, 272), 3);
    add_background_object(create_fnbackwall1_1769(2408, 464), 3);
    add_background_object(create_fnbackwall1_1769(2408, 560), 3);
    add_background_object(create_fnbackwall1_1769(2408, 656), 3);
    add_background_object(create_fnbackwall3_1787(2408, 752), 3);
    add_background_object(create_fnredcolumnback_1770(2680, 288), 3);
    add_background_object(create_dragonslope1_1826(4424, 816), 3);
    add_background_object(create_dragonslope1_1826(4472, 864), 3);
    add_background_object(create_fnrooftop3_1782(4688, 992), 3);
    add_background_object(create_fnredcolumn_1797(4408, 832), 3);
    add_background_object(create_fnfloor8_1773(4328, 1328), 3);
    add_background_object(create_fnfloor8_1773(4456, 1328), 3);
    add_background_object(create_fnfloor8_1773(4584, 1328), 3);
    add_background_object(create_fnfloor8_1773(4712, 1328), 3);
    add_background_object(create_fnfloor8_1773(4840, 1328), 3);
    add_background_object(create_fnfloor12_1783(4776, 1248), 3);
    add_background_object(create_fnfloor13_1815(4776, 1248), 3);
    add_background_object(create_fnfloor12_1783(4904, 1248), 3);
    add_background_object(create_fnfloor12_1783(5032, 1248), 3);
    add_background_object(create_fnfloor12_1783(5160, 1248), 3);
    add_background_object(create_fnfloor14_1784(5272, 1248), 3);
    add_background_object(create_fnfloor17_1785(4776, 1264), 3);
    add_background_object(create_fnfloor17_1785(4904, 1264), 3);
    add_background_object(create_fnfloor17_1785(5032, 1264), 3);
    add_background_object(create_fnfloor17_1785(5160, 1264), 3);
    add_background_object(create_fnfloor12_1783(4840, 1328), 3);
    add_background_object(create_fnfloor12_1783(4712, 1328), 3);
    add_background_object(create_fnfloor12_1783(4584, 1328), 3);
    add_background_object(create_fnfloor12_1783(4456, 1328), 3);
    add_background_object(create_fnfloor12_1783(4328, 1328), 3);
    add_background_object(create_fnsoil_1802(4328, 1424), 3);
    add_background_object(create_fnsoil_1802(4456, 1424), 3);
    add_background_object(create_fnsoil_1802(4584, 1424), 3);
    add_background_object(create_fnsoil_1802(4712, 1424), 3);
    add_background_object(create_fnsoil_1802(4328, 1552), 3);
    add_background_object(create_fnsoil_1802(4456, 1552), 3);
    add_background_object(create_fnsoil_1802(4584, 1552), 3);
    add_background_object(create_fnsoil_1802(4712, 1552), 3);
    add_background_object(create_fnsoil_1802(4328, 1680), 3);
    add_background_object(create_fnsoil_1802(4456, 1680), 3);
    add_background_object(create_fnsoil_1802(4584, 1680), 3);
    add_background_object(create_fnsoil_1802(4712, 1680), 3);
    add_background_object(create_fnfloor8_1773(4968, 1328), 3);
    add_background_object(create_fnfloor8_1773(5096, 1328), 3);
    add_background_object(create_fnfloor12_1783(5096, 1328), 3);
    add_background_object(create_fnfloor12_1783(4968, 1328), 3);
    add_background_object(create_fnfloor8_1773(5224, 1328), 3);
    add_background_object(create_fnfloor12_1783(5224, 1328), 3);
    add_background_object(create_fnfloor8_1773(5352, 1328), 3);
    add_background_object(create_fnfloor12_1783(5352, 1328), 3);
    add_background_object(create_fnfloor10_1816(5464, 1328), 3);
    add_background_object(create_fnfloor14_1784(5464, 1328), 3);
    add_background_object(create_fnfloor8_1773(5352, 1424), 3);
    add_background_object(create_fnfloor10_1816(5464, 1424), 3);
    add_background_object(create_fnfloor8_1773(4840, 1424), 3);
    add_background_object(create_fnfloor8_1773(744, 1088), 3);
    add_background_object(create_fnfloor9_1812(1352, 896), 3);
    add_background_object(create_fnfloor10_1816(1368, 896), 3);
    add_background_object(create_fnfloor8_1773(1384, 896), 3);
    add_background_object(create_fnfloor9_1812(1384, 896), 3);
    add_background_object(create_fnfloor10_1816(1496, 896), 3);
    add_background_object(create_fnfloor17_1785(1384, 976), 3);
    add_background_object(create_fnfloor17_1785(4072, 1040), 3);
    add_background_object(create_fnfloor17_1785(4200, 1040), 3);
    add_background_object(create_fnfloor17_1785(4328, 1040), 3);
    add_background_object(create_fnfloor17_1785(3944, 1040), 3);
    add_background_object(create_fnfloor8_1773(1128, 1088), 3);
    add_background_object(create_fnfloor8_1773(1128, 1040), 3);
    add_background_object(create_fnfloor20_1791(1256, 1088), 3);
    add_background_object(create_fnfloor20_1791(1384, 1088), 3);
    add_background_object(create_fnfloor12_1783(1128, 1040), 3);
    add_background_object(create_fnbrokenceiling_1828(1352, 992), 3);
    add_background_object(create_fnfloor8_1773(1000, 1040), 3);
    add_background_object(create_fnfloor12_1783(1000, 1040), 3);
    add_background_object(create_fnfloor8_1773(872, 1088), 3);
    add_background_object(create_fnfloor12_1783(760, 1072), 3);
    add_background_object(create_fnfloor14_1784(888, 1072), 3);
    add_background_object(create_fnfloor12_1783(872, 1088), 3);
    add_background_object(create_fnfloor8_1773(616, 1088), 3);
    add_background_object(create_fnfloor12_1783(632, 1072), 3);
    add_background_object(create_fnfloor12_1783(744, 1088), 3);
    add_background_object(create_fnfloor12_1783(504, 1072), 3);
    add_background_object(create_fnfloor12_1783(616, 1088), 3);
    add_background_object(create_fnfloor8_1773(488, 1088), 3);
    add_background_object(create_fnfloor12_1783(376, 1072), 3);
    add_background_object(create_fnfloor12_1783(488, 1088), 3);
    add_background_object(create_fnfloor8_1773(360, 1088), 3);
    add_background_object(create_fnfloor12_1783(248, 1072), 3);
    add_background_object(create_fnfloor12_1783(360, 1088), 3);
    add_background_object(create_fnfloor8_1773(232, 1088), 3);
    add_background_object(create_fnfloor12_1783(120, 1072), 3);
    add_background_object(create_fnfloor12_1783(232, 1088), 3);
    add_background_object(create_fnfloor8_1773(104, 1088), 3);
    add_background_object(create_fnfloor12_1783(-8, 1072), 3);
    add_background_object(create_fnfloor12_1783(104, 1088), 3);
    add_background_object(create_fnfloor8_1773(-24, 1088), 3);
    add_background_object(create_fnfloor12_1783(-136, 1072), 3);
    add_background_object(create_fnfloor12_1783(-24, 1088), 3);
    add_background_object(create_fnsoil_1802(-24, 1184), 3);
    add_background_object(create_fnsoil_1802(104, 1184), 3);
    add_background_object(create_fnsoil_1802(232, 1184), 3);
    add_background_object(create_fnsoil_1802(360, 1184), 3);
    add_background_object(create_fnsoil_1802(488, 1184), 3);
    add_background_object(create_fnsoil_1802(616, 1184), 3);
    add_background_object(create_fnsoil_1802(744, 1184), 3);
    add_background_object(create_fnsoil_1802(872, 1184), 3);
    add_background_object(create_fnfloor8_1773(1640, 992), 3);
    add_background_object(create_fnfloor8_1773(2024, 1040), 3);
    add_background_object(create_fnfloor12_1783(2024, 1040), 3);
    add_background_object(create_fnfloor8_1773(1896, 1040), 3);
    add_background_object(create_fnfloor12_1783(1896, 1040), 3);
    add_background_object(create_fnfloor8_1773(2024, 1280), 3);
    add_background_object(create_fnfloor8_1773(2152, 1136), 3);
    add_background_object(create_fnsoil_1802(-24, 1312), 3);
    add_background_object(create_fnsoil_1802(104, 1312), 3);
    add_background_object(create_fnsoil_1802(232, 1312), 3);
    add_background_object(create_fnsoil_1802(360, 1312), 3);
    add_background_object(create_fnsoil_1802(488, 1312), 3);
    add_background_object(create_fnsoil_1802(616, 1312), 3);
    add_background_object(create_fnsoil_1802(744, 1312), 3);
    add_background_object(create_fnsoil_1802(872, 1312), 3);
    add_background_object(create_fnfloor10_1816(1752, 992), 3);
    add_background_object(create_fnfloor9_1812(1896, 1040), 3);
    add_background_object(create_fnfloor13_1815(1896, 1040), 3);
    add_background_object(create_fnfloor8_1773(1000, 1088), 3);
    add_background_object(create_fnfloor13_1815(1000, 1040), 3);
    add_background_object(create_fnfloor16_1818(2152, 1040), 3);
    add_background_object(create_fnfloor12_1783(2280, 1136), 3);
    add_background_object(create_fnfloor8_1773(1000, 1184), 3);
    add_background_object(create_fnfloor8_1773(1128, 1184), 3);
    add_background_object(create_fnfloor8_1773(1128, 1280), 3);
    add_background_object(create_fnfloor8_1773(1128, 1472), 3);
    add_background_object(create_fnfloor8_1773(1128, 1568), 3);
    add_background_object(create_fnfloor8_1773(1000, 1280), 3);
    add_background_object(create_fnfloor14_1784(1240, 1040), 3);
    add_background_object(create_fnfloor10_1816(1240, 1184), 3);
    add_background_object(create_fnbrokenceiling_1828(1352, 1136), 3);
    add_background_object(create_fnfloor12_1783(1256, 1088), 3);
    add_background_object(create_fnfloor8_1773(1384, 1280), 3);
    add_background_object(create_fnfloor12_1783(1384, 1232), 3);
    add_background_object(create_fnfloor8_1773(1512, 1280), 3);
    add_background_object(create_fnfloor9_1812(1640, 1088), 3);
    add_background_object(create_fnfloor9_1812(1640, 992), 3);
    add_background_object(create_fnfloor8_1773(1640, 896), 3);
    add_background_object(create_fnfloor9_1812(1640, 896), 3);
    add_background_object(create_fnfloor10_1816(1752, 896), 3);
    add_background_object(create_fnfloor12_1783(1384, 1088), 3);
    add_background_object(create_fnfloor14_1784(1496, 1088), 3);
    add_background_object(create_fnbackwall1_1769(1512, 1136), 3);
    add_background_object(create_backwall2_1766(1384, 1136), 3);
    add_background_object(create_fnsoil_1802(872, 1440), 3);
    add_background_object(create_fnfloor9_1812(1000, 1184), 3);
    add_background_object(create_fnfloor9_1812(1000, 1280), 3);
    add_background_object(create_fnsoil_1802(744, 1440), 3);
    add_background_object(create_fnsoil_1802(1000, 1568), 3);
    add_background_object(create_fnsoil_1802(872, 1568), 3);
    add_background_object(create_fnsoil_1802(744, 1568), 3);
    add_background_object(create_fnfloor10_1816(1752, 1088), 3);
    add_background_object(create_fnbackwall1_1769(1640, 1184), 3);
    add_background_object(create_fnfloor8_1773(1640, 1184), 3);
    add_background_object(create_fnfloor8_1773(1640, 1280), 3);
    add_background_object(create_fnfloor8_1773(1768, 1280), 3);
    add_background_object(create_fnfloor12_1783(1768, 1280), 3);
    add_background_object(create_fnbackwall1_1769(1768, 1184), 3);
    add_background_object(create_fnfloor9_1812(1640, 1136), 3);
    add_background_object(create_fnfloor10_1816(1752, 1184), 3);
    add_background_object(create_fnfloor10_1816(1240, 1280), 3);
    add_background_object(create_fnfloor8_1773(1000, 1376), 3);
    add_background_object(create_fnfloor9_1812(1000, 1376), 3);
    add_background_object(create_fnfloor10_1816(1112, 1376), 3);
    add_background_object(create_fnfloor9_1812(1352, 1280), 3);
    add_background_object(create_fnfloor10_1816(1368, 1280), 3);
    add_background_object(create_fnbrokenceiling_1828(1352, 1376), 3);
    add_background_object(create_fnfloor8_1773(1000, 1472), 3);
    add_background_object(create_fnfloor9_1812(1000, 1472), 3);
    add_background_object(create_fnsoil_1802(1128, 1568), 3);
    add_background_object(create_fnsoil_1802(1000, 1696), 3);
    add_background_object(create_fnsoil_1802(872, 1696), 3);
    add_background_object(create_fnsoil_1802(744, 1696), 3);
    add_background_object(create_fnsoil_1802(1128, 1696), 3);
    add_background_object(create_fnfloor8_1773(1256, 1472), 3);
    add_background_object(create_fnfloor12_1783(1256, 1472), 3);
    add_background_object(create_fnsoil_1802(1256, 1568), 3);
    add_background_object(create_fnsoil_1802(1256, 1696), 3);
    add_background_object(create_fnfloor8_1773(1384, 1472), 3);
    add_background_object(create_fnfloor12_1783(1384, 1472), 3);
    add_background_object(create_fnsoil_1802(1384, 1568), 3);
    add_background_object(create_fnsoil_1802(1384, 1696), 3);
    add_background_object(create_fnfloor9_1812(1384, 1232), 3);
    add_background_object(create_fnfloor9_1812(1384, 1280), 3);
    add_background_object(create_fnfloor17_1785(1384, 1360), 3);
    add_background_object(create_fnfloor13_1815(1384, 1232), 3);
    add_background_object(create_fnfloor17_1785(1512, 1360), 3);
    add_background_object(create_fnfloor8_1773(1512, 1472), 3);
    add_background_object(create_fnfloor12_1783(1512, 1472), 3);
    add_background_object(create_fnsoil_1802(1512, 1568), 3);
    add_background_object(create_fnsoil_1802(1512, 1696), 3);
    add_background_object(create_fnfloor8_1773(1640, 1472), 3);
    add_background_object(create_fnfloor12_1783(1640, 1472), 3);
    add_background_object(create_fnsoil_1802(1640, 1568), 3);
    add_background_object(create_fnsoil_1802(1640, 1696), 3);
    add_background_object(create_fnfloor8_1773(1768, 1472), 3);
    add_background_object(create_fnfloor12_1783(1768, 1472), 3);
    add_background_object(create_fnsoil_1802(1768, 1568), 3);
    add_background_object(create_fnsoil_1802(1768, 1696), 3);
    add_background_object(create_fnfloor8_1773(1896, 1472), 3);
    add_background_object(create_fnfloor12_1783(1896, 1472), 3);
    add_background_object(create_fnsoil_1802(1896, 1568), 3);
    add_background_object(create_fnsoil_1802(1896, 1696), 3);
    add_background_object(create_fnsoil_1802(2152, 1568), 3);
    add_background_object(create_fnsoil_1802(2024, 1568), 3);
    add_background_object(create_fnsoil_1802(2152, 1696), 3);
    add_background_object(create_fnsoil_1802(2024, 1696), 3);
    add_background_object(create_fnfloor17_1785(1640, 1360), 3);
    add_background_object(create_fnfloor17_1785(1128, 1360), 3);
    add_background_object(create_fnfloor12_1783(1128, 1472), 3);
    add_background_object(create_fnfloor8_1773(2024, 1472), 3);
    add_background_object(create_fnfloor8_1773(2024, 1376), 3);
    add_background_object(create_fnfloor9_1812(2024, 1376), 3);
    add_background_object(create_fnfloor8_1773(2152, 1232), 3);
    add_background_object(create_fnfloor9_1812(2024, 1280), 3);
    add_background_object(create_fnbackwall1_1769(1896, 1184), 3);
    add_background_object(create_fnbackwall1_1769(1896, 1280), 3);
    add_background_object(create_fnbackwall1_1769(1896, 1376), 3);
    add_background_object(create_fnbackwall1_1769(1768, 1376), 3);
    add_background_object(create_backwall2_1766(1640, 1376), 3);
    add_background_object(create_fnbackwall1_1769(1128, 1376), 3);
    add_background_object(create_fnfloor17_1785(1896, 1120), 3);
    add_background_object(create_fnfloor10_1816(1880, 1280), 3);
    add_background_object(create_fnfloor17_1785(1768, 1360), 3);
    add_background_object(create_fnfloor14_1784(1880, 1280), 3);
    add_background_object(create_fnbackwall1_1769(1768, 1088), 3);
    add_background_object(create_fnbackwall4_1771(1768, 992), 3);
    add_background_object(create_fnfloor11_1814(1944, 1376), 3);
    add_background_object(create_fnladder_1786(1768, 1040), 3);
    add_background_object(create_fnladder_1786(1768, 1072), 3);
    add_background_object(create_fnladder_1786(1768, 1104), 3);
    add_background_object(create_fnladder_1786(1768, 1136), 3);
    add_background_object(create_fnladder_1786(1768, 1168), 3);
    add_background_object(create_fnladder_1786(1768, 1200), 3);
    add_background_object(create_fnfloor17_1785(1384, 1120), 3);
    add_background_object(create_fnfloor17_1785(1256, 1120), 3);
    add_background_object(create_backwall2_1766(1512, 1040), 3);
    add_background_object(create_fnfloor10_1816(1240, 1136), 3);
    add_background_object(create_fnfloor9_1812(1352, 1232), 3);
    add_background_object(create_fnfloor10_1816(1368, 1232), 3);
    add_background_object(create_fnladder_1786(1312, 1344), 3);
    add_background_object(create_fnladder_1786(1312, 1312), 3);
    add_background_object(create_fnladder_1786(1312, 1280), 3);
    add_background_object(create_fnladder_1786(1312, 1248), 3);
    add_background_object(create_fnladder_1786(1312, 1232), 3);
    add_background_object(create_fnbrokenceiling_1828(1896, 1376), 3);
    add_background_object(create_fnfloor9_1812(1896, 1280), 3);
    add_background_object(create_fnfloor10_1816(1912, 1280), 3);
    add_background_object(create_fnfloor13_1815(1896, 1280), 3);
    add_background_object(create_fnfloor14_1784(1912, 1280), 3);
    add_background_object(create_fnfloor9_1812(4840, 1424), 3);
    add_background_object(create_fnfloor8_1773(4840, 1520), 3);
    add_background_object(create_fnfloor8_1773(4968, 1520), 3);
    add_background_object(create_fnfloor9_1812(4840, 1520), 3);
    add_background_object(create_fnfloor10_1816(2136, 1328), 3);
    add_background_object(create_fnfloor10_1816(2136, 1376), 3);
    add_background_object(create_fnfloor10_1816(2136, 1472), 3);
    add_background_object(create_fnfloor8_1773(3392, 384), 3);
    add_background_object(create_fnfloor8_1773(3552, 288), 3);
    add_background_object(create_fnfloor8_1773(3552, 192), 3);
    add_background_object(create_fnfloor8_1773(3552, 96), 3);
    add_background_object(create_fnfloor8_1773(3552, 0), 3);
    add_background_object(create_fnfloor10_1816(3664, 0), 3);
    add_background_object(create_fnfloor10_1816(3664, 96), 3);
    add_background_object(create_fnfloor10_1816(3664, 192), 3);
    add_background_object(create_fnfloor10_1816(3664, 288), 3);
    add_background_object(create_fnfloor8_1773(3392, 672), 3);
    add_background_object(create_fnfloor9_1812(3392, 672), 3);
    add_background_object(create_fnfloor10_1816(3504, 672), 3);
    add_background_object(create_fnfloor17_1785(3392, 760), 3);
    add_background_object(create_fnfloor8_1773(3296, 192), 3);
    add_background_object(create_fnfloor8_1773(3296, 96), 3);
    add_background_object(create_fnfloor8_1773(3296, 0), 3);
    add_background_object(create_fnfloor8_1773(3168, 192), 3);
    add_background_object(create_fnfloor8_1773(3168, 96), 3);
    add_background_object(create_fnfloor8_1773(3168, 0), 3);
    add_background_object(create_fnfloor8_1773(3392, 576), 3);
    add_background_object(create_fnfloor9_1812(3392, 576), 3);
    add_background_object(create_fnfloor10_1816(3504, 576), 3);
    add_background_object(create_fnfloor8_1773(3392, 480), 3);
    add_background_object(create_fnfloor9_1812(3392, 480), 3);
    add_background_object(create_fnfloor10_1816(3504, 480), 3);
    add_background_object(create_fnfloor8_1773(3392, 288), 3);
    add_background_object(create_fnfloor8_1773(3424, 192), 3);
    add_background_object(create_fnfloor8_1773(3424, 96), 3);
    add_background_object(create_fnfloor8_1773(3424, 0), 3);
    add_background_object(create_fnfloor17_1785(3552, 368), 3);
    add_background_object(create_fnfloor24_1827(3552, 360), 3);
    add_background_object(create_fnfloor24_1827(3536, 432), 3);
    add_background_object(create_fnfloor10_1816(3568, 384), 3);
    add_background_object(create_fnfloor17_1785(3456, 464), 3);
    add_background_object(create_fnfloor24_1827(3488, 456), 3);
    add_background_object(create_fnfloor24_1827(3456, 456), 3);
    add_background_object(create_fnfloor20_1791(2024, 1232), 3);
    add_background_object(create_fnfloor9_1812(2024, 1232), 3);
    add_background_object(create_fnbackwall1_1769(2024, 1136), 3);
    add_background_object(create_fnfloor17_1785(2024, 1120), 3);
    add_background_object(create_fnfloor9_1812(2152, 1136), 3);
    add_background_object(create_fnfloor12_1783(2024, 1232), 3);
    add_background_object(create_fnfloor13_1815(2024, 1232), 3);
    add_background_object(create_fnfloor8_1773(2280, 1232), 3);
    add_background_object(create_fnfloor8_1773(4840, 1616), 3);
    add_background_object(create_fnfloor9_1812(4840, 1616), 3);
    add_background_object(create_fnfloor8_1773(4840, 1712), 3);
    add_background_object(create_fnfloor9_1812(4840, 1712), 3);
    add_background_object(create_fnsoil_1802(4584, 1808), 3);
    add_background_object(create_fnsoil_1802(4712, 1808), 3);
    add_background_object(create_fnsoil_1802(4840, 1808), 3);
    add_background_object(create_fnsoil_1802(4456, 1808), 3);
    add_background_object(create_fnfloor8_1773(4968, 1808), 3);
    add_background_object(create_fnfloor9_1812(4968, 1808), 3);
    add_background_object(create_fnfloor8_1773(5096, 1712), 3);
    add_background_object(create_fnfloor8_1773(5096, 1808), 3);
    add_background_object(create_fnfloor12_1783(5096, 1712), 3);
    add_background_object(create_fnfloor10_1816(5080, 1616), 3);
    add_background_object(create_fnfloor8_1773(5224, 1712), 3);
    add_background_object(create_fnfloor8_1773(5224, 1808), 3);
    add_background_object(create_fnfloor12_1783(5224, 1712), 3);
    add_background_object(create_fnfloor8_1773(5352, 1712), 3);
    add_background_object(create_fnfloor8_1773(5352, 1808), 3);
    add_background_object(create_fnfloor12_1783(5352, 1712), 3);
    add_background_object(create_fnfloor8_1773(5480, 1712), 3);
    add_background_object(create_fnfloor8_1773(5608, 1712), 3);
    add_background_object(create_fnfloor8_1773(5736, 1712), 3);
    add_background_object(create_fnfloor12_1783(5480, 1712), 3);
    add_background_object(create_fnfloor12_1783(5608, 1712), 3);
    add_background_object(create_fnfloor8_1773(5480, 1808), 3);
    add_background_object(create_fnfloor8_1773(5608, 1808), 3);
    add_background_object(create_fnfloor8_1773(5736, 1808), 3);
    add_background_object(create_fnrooftop3_1782(6008, 1080), 3);
    add_background_object(create_fnfloor8_1773(6120, 1512), 3);
    add_background_object(create_fnfloor9_1812(6120, 1512), 3);
    add_background_object(create_fnfloor12_1783(6096, 1336), 3);
    add_background_object(create_fnfloor13_1815(6096, 1336), 3);
    add_background_object(create_fnfloor12_1783(6224, 1336), 3);
    add_background_object(create_fnfloor8_1773(5864, 1712), 3);
    add_background_object(create_fnfloor8_1773(5992, 1712), 3);
    add_background_object(create_fnfloor12_1783(5864, 1712), 3);
    add_background_object(create_fnfloor12_1783(5992, 1712), 3);
    add_background_object(create_fnfloor8_1773(5864, 1808), 3);
    add_background_object(create_fnfloor8_1773(5992, 1808), 3);
    add_background_object(create_fnfloor8_1773(4968, 1424), 3);
    add_background_object(create_fnfloor8_1773(4968, 1712), 3);
    add_background_object(create_fnfloor8_1773(5352, 1520), 3);
    add_background_object(create_fnfloor10_1816(5464, 1520), 3);
    add_background_object(create_fnfloor10_1816(5080, 1520), 3);
    add_background_object(create_fnfloor10_1816(5080, 1424), 3);
    add_background_object(create_fnfloor17_1785(5096, 1416), 3);
    add_background_object(create_fnfloor17_1785(5224, 1416), 3);
    add_background_object(create_fnfloor20_1791(5736, 1664), 3);
    add_background_object(create_fnfloor12_1783(5736, 1664), 3);
    add_background_object(create_fnfloor13_1815(5736, 1664), 3);
    add_background_object(create_fnfloor14_1784(5848, 1664), 3);
    add_background_object(create_fnfloor17_1785(6120, 1600), 3);
    add_background_object(create_fnrooftop1_1810(6288, 1080), 3);
    add_background_object(create_fnfloor9_1812(5352, 1424), 3);
    add_background_object(create_fnfloor17_1785(6248, 1600), 3);
    add_background_object(create_fnfloor8_1773(6120, 1712), 3);
    add_background_object(create_fnfloor12_1783(6120, 1712), 3);
    add_background_object(create_fnfloor8_1773(6120, 1808), 3);
    add_background_object(create_fnfloor8_1773(6248, 1712), 3);
    add_background_object(create_fnfloor12_1783(6248, 1712), 3);
    add_background_object(create_fnfloor8_1773(6248, 1808), 3);
    add_background_object(create_fnfloor8_1773(6376, 1712), 3);
    add_background_object(create_fnfloor12_1783(6376, 1712), 3);
    add_background_object(create_fnfloor8_1773(6376, 1808), 3);
    add_background_object(create_fnfloor8_1773(6504, 1712), 3);
    add_background_object(create_fnfloor12_1783(6504, 1712), 3);
    add_background_object(create_fnfloor8_1773(6504, 1808), 3);
    add_background_object(create_fnfloor8_1773(6632, 1616), 3);
    add_background_object(create_fnfloor8_1773(6760, 1616), 3);
    add_background_object(create_fnfloor8_1773(6888, 1616), 3);
    add_background_object(create_fnfloor9_1812(6632, 1616), 3);
    add_background_object(create_fnfloor8_1773(6632, 1712), 3);
    add_background_object(create_fnfloor8_1773(6760, 1712), 3);
    add_background_object(create_fnfloor8_1773(6888, 1712), 3);
    add_background_object(create_fnfloor8_1773(6632, 1808), 3);
    add_background_object(create_fnfloor8_1773(6760, 1808), 3);
    add_background_object(create_fnfloor8_1773(6888, 1808), 3);
    add_background_object(create_fnfloor8_1773(7400, 1712), 3);
    add_background_object(create_fnfloor8_1773(7016, 1616), 3);
    add_background_object(create_fnfloor8_1773(7016, 1712), 3);
    add_background_object(create_fnfloor8_1773(7016, 1808), 3);
    add_background_object(create_fnfloor12_1783(6120, 1512), 3);
    add_background_object(create_fnfloor13_1815(6120, 1512), 3);
    add_background_object(create_fnfloor9_1812(6352, 1168), 3);
    add_background_object(create_fnfloor9_1812(6352, 1264), 3);
    add_background_object(create_fnfloor20_1791(6352, 1360), 3);
    add_background_object(create_fnfloor20_1791(6224, 1360), 3);
    add_background_object(create_fnfloor10_1816(6464, 1312), 3);
    add_background_object(create_fnfloor17_1785(6352, 1400), 3);
    add_background_object(create_fnfloor17_1785(6224, 1400), 3);
    add_background_object(create_fnfloor17_1785(6632, 1320), 3);
    add_background_object(create_fnfloor17_1785(6760, 1320), 3);
    add_background_object(create_fnfloor8_1773(6352, 976), 3);
    add_background_object(create_fnfloor8_1773(6480, 880), 3);
    add_background_object(create_fnfloor8_1773(6352, 880), 3);
    add_background_object(create_fnfloor9_1812(6352, 880), 3);
    add_background_object(create_fnfloor10_1816(6464, 976), 3);
    add_background_object(create_fnfloor10_1816(6592, 880), 3);
    add_background_object(create_fnfloor9_1812(6352, 976), 3);
    add_background_object(create_fnfloor8_1773(6480, 784), 3);
    add_background_object(create_fnfloor8_1773(6352, 784), 3);
    add_background_object(create_fnfloor9_1812(6352, 784), 3);
    add_background_object(create_fnfloor10_1816(6592, 784), 3);
    add_background_object(create_fnfloor8_1773(6608, 688), 3);
    add_background_object(create_fnfloor8_1773(6608, 592), 3);
    add_background_object(create_fnfloor10_1816(6728, 688), 3);
    add_background_object(create_fnfloor10_1816(6728, 592), 3);
    add_background_object(create_fnfloor8_1773(6224, 688), 3);
    add_background_object(create_fnfloor8_1773(6224, 592), 3);
    add_background_object(create_fnfloor9_1812(6224, 592), 3);
    add_background_object(create_fnfloor9_1812(6224, 688), 3);
    add_background_object(create_fnfloor17_1785(6224, 776), 3);
    add_background_object(create_fnfloor8_1773(6608, 496), 3);
    add_background_object(create_fnfloor10_1816(6728, 496), 3);
    add_background_object(create_fnfloor8_1773(6224, 496), 3);
    add_background_object(create_fnfloor9_1812(6224, 496), 3);
    add_background_object(create_fnfloor8_1773(6352, 688), 3);
    add_background_object(create_fnfloor8_1773(6352, 592), 3);
    add_background_object(create_fnfloor8_1773(6352, 496), 3);
    add_background_object(create_fnfloor17_1785(6480, 968), 3);
    add_background_object(create_fnfloor17_1785(6608, 768), 3);
    add_background_object(create_fnfloor8_1773(6480, 688), 3);
    add_background_object(create_fnfloor8_1773(6480, 592), 3);
    add_background_object(create_fnfloor8_1773(6480, 496), 3);
    add_background_object(create_fnfloor8_1773(6608, 400), 3);
    add_background_object(create_fnfloor8_1773(6608, 304), 3);
    add_background_object(create_fnfloor10_1816(6728, 400), 3);
    add_background_object(create_fnfloor10_1816(6728, 304), 3);
    add_background_object(create_fnfloor8_1773(6224, 400), 3);
    add_background_object(create_fnfloor8_1773(6224, 304), 3);
    add_background_object(create_fnfloor9_1812(6224, 304), 3);
    add_background_object(create_fnfloor9_1812(6224, 400), 3);
    add_background_object(create_fnfloor8_1773(6608, 208), 3);
    add_background_object(create_fnfloor10_1816(6728, 208), 3);
    add_background_object(create_fnfloor8_1773(6224, 208), 3);
    add_background_object(create_fnfloor9_1812(6224, 208), 3);
    add_background_object(create_fnfloor8_1773(6352, 400), 3);
    add_background_object(create_fnfloor8_1773(6352, 304), 3);
    add_background_object(create_fnfloor8_1773(6352, 208), 3);
    add_background_object(create_fnfloor8_1773(6480, 400), 3);
    add_background_object(create_fnfloor8_1773(6480, 304), 3);
    add_background_object(create_fnfloor8_1773(6480, 208), 3);
    add_background_object(create_fnfloor8_1773(6608, 112), 3);
    add_background_object(create_fnfloor10_1816(6728, 112), 3);
    add_background_object(create_fnfloor8_1773(6224, 112), 3);
    add_background_object(create_fnfloor9_1812(6224, 112), 3);
    add_background_object(create_fnfloor8_1773(6608, 16), 3);
    add_background_object(create_fnfloor10_1816(6728, 16), 3);
    add_background_object(create_fnfloor8_1773(6224, 16), 3);
    add_background_object(create_fnfloor9_1812(6224, 16), 3);
    add_background_object(create_fnfloor8_1773(6352, 112), 3);
    add_background_object(create_fnfloor8_1773(6352, 16), 3);
    add_background_object(create_fnfloor8_1773(6480, 112), 3);
    add_background_object(create_fnfloor8_1773(6480, 16), 3);
    add_background_object(create_fnfloor8_1773(6608, -80), 3);
    add_background_object(create_fnfloor10_1816(6728, -80), 3);
    add_background_object(create_fnfloor8_1773(6224, -80), 3);
    add_background_object(create_fnfloor9_1812(6224, -80), 3);
    add_background_object(create_fnfloor8_1773(6352, -80), 3);
    add_background_object(create_fnfloor8_1773(6480, -80), 3);
    add_background_object(create_fnfloor20_1791(6096, 1360), 3);
    add_background_object(create_fnfloor11_1814(6552, 1616), 3);
    add_background_object(create_fnwall14_1792(6120, 1616), 3);
    add_background_object(create_fnwall14_1792(6312, 1616), 3);
    add_background_object(create_fnfloor17_1785(6096, 1400), 3);
    add_background_object(create_fnfloor8_1773(7272, 1616), 3);
    add_background_object(create_fnfloor8_1773(7144, 1616), 3);
    add_background_object(create_fnfloor8_1773(7144, 1712), 3);
    add_background_object(create_fnfloor8_1773(7144, 1808), 3);
    add_background_object(create_fnfloor8_1773(7272, 1712), 3);
    add_background_object(create_fnfloor8_1773(7272, 1808), 3);
    add_background_object(create_fnfloor8_1773(7528, 1040), 3);
    add_background_object(create_fnfloor8_1773(7528, 944), 3);
    add_background_object(create_fnfloor8_1773(7528, 848), 3);
    add_background_object(create_fnfloor8_1773(7400, 752), 3);
    add_background_object(create_fnfloor8_1773(7528, 1136), 3);
    add_background_object(create_fnfloor8_1773(7528, 1232), 3);
    add_background_object(create_fnfloor8_1773(7400, 656), 3);
    add_background_object(create_fnfloor8_1773(7400, 560), 3);
    add_background_object(create_fnfloor8_1773(7272, 656), 3);
    add_background_object(create_fnfloor8_1773(7272, 560), 3);
    add_background_object(create_fnfloor8_1773(7144, 656), 3);
    add_background_object(create_fnfloor8_1773(7144, 560), 3);
    add_background_object(create_fnfloor8_1773(7016, 656), 3);
    add_background_object(create_fnfloor8_1773(7016, 560), 3);
    add_background_object(create_fnfloor8_1773(6888, 656), 3);
    add_background_object(create_fnfloor8_1773(6888, 560), 3);
    add_background_object(create_fnfloor8_1773(6760, 656), 3);
    add_background_object(create_fnfloor8_1773(6760, 560), 3);
    add_background_object(create_fnfloor17_1785(6760, 736), 3);
    add_background_object(create_fnfloor9_1812(6744, 560), 3);
    add_background_object(create_fnfloor9_1812(6744, 656), 3);
    add_background_object(create_fnfloor17_1785(6888, 736), 3);
    add_background_object(create_fnfloor17_1785(7016, 736), 3);
    add_background_object(create_fnfloor17_1785(7144, 936), 3);
    add_background_object(create_fnfloor17_1785(7272, 840), 3);
    add_background_object(create_fnfloor9_1812(7528, 848), 3);
    add_background_object(create_fnfloor9_1812(7528, 944), 3);
    add_background_object(create_fnfloor9_1812(7528, 1040), 3);
    add_background_object(create_fnfloor9_1812(7528, 1136), 3);
    add_background_object(create_fnfloor8_1773(7400, 1808), 3);
    add_background_object(create_fnfloor8_1773(7528, 1808), 3);
    add_background_object(create_fnfloor8_1773(7656, 1712), 3);
    add_background_object(create_fnfloor8_1773(7656, 1808), 3);
    add_background_object(create_fnfloor12_1783(7016, 1616), 3);
    add_background_object(create_fnfloor12_1783(7144, 1616), 3);
    add_background_object(create_fnfloor12_1783(7272, 1616), 3);
    add_background_object(create_fnfloor12_1783(7656, 1712), 3);
    add_background_object(create_fnfloor10_1816(7000, 1424), 3);
    add_background_object(create_fnfloor10_1816(7000, 1520), 3);
    add_background_object(create_fnfloor10_1816(7640, 1232), 3);
    add_background_object(create_fnfloor10_1816(7640, 1136), 3);
    add_background_object(create_fnfloor10_1816(7640, 1040), 3);
    add_background_object(create_fnfloor8_1773(8808, 1424), 3);
    add_background_object(create_fnfloor8_1773(8808, 1520), 3);
    add_background_object(create_fnfloor8_1773(8808, 1328), 3);
    add_background_object(create_fnfloor8_1773(7400, 1328), 3);
    add_background_object(create_fnfloor12_1783(8808, 1328), 3);
    add_background_object(create_fnfloor8_1773(8936, 1424), 3);
    add_background_object(create_fnfloor8_1773(8936, 1328), 3);
    add_background_object(create_fnfloor8_1773(8936, 1520), 3);
    add_background_object(create_fnfloor8_1773(9064, 1424), 3);
    add_background_object(create_fnfloor8_1773(9064, 1520), 3);
    add_background_object(create_fnfloor12_1783(9064, 1424), 3);
    add_background_object(create_fnfloor10_1816(9048, 1328), 3);
    add_background_object(create_fnfloor8_1773(9320, 1712), 3);
    add_background_object(create_fnfloor8_1773(9320, 1808), 3);
    add_background_object(create_fnfloor12_1783(9320, 1712), 3);
    add_background_object(create_fnfloor8_1773(9448, 1712), 3);
    add_background_object(create_fnfloor8_1773(9448, 1616), 3);
    add_background_object(create_fnfloor8_1773(9448, 1808), 3);
    add_background_object(create_fnfloor8_1773(9448, 1520), 3);
    add_background_object(create_fnfloor11_1814(9368, 1616), 3);
    add_background_object(create_fnfloor9_1812(9448, 1520), 3);
    add_background_object(create_fnfloor8_1773(9448, 1424), 3);
    add_background_object(create_fnfloor9_1812(9448, 1424), 3);
    add_background_object(create_fnfloor8_1773(9448, 1328), 3);
    add_background_object(create_fnfloor8_1773(9576, 1328), 3);
    add_background_object(create_gimmickrollingarchback_1813(9544, 1296), 3);
    add_background_object(create_fnfloor8_1773(9576, 1520), 3);
    add_background_object(create_fnfloor8_1773(9576, 1424), 3);
    add_background_object(create_fnfloor8_1773(9576, 1712), 3);
    add_background_object(create_fnfloor8_1773(9576, 1616), 3);
    add_background_object(create_fnfloor8_1773(9576, 1808), 3);
    add_background_object(create_fnfloor15_1817(9704, 1424), 3);
    add_background_object(create_fnfloor16_1818(9704, 1424), 3);
    add_background_object(create_fnfloor12_1783(9832, 1520), 3);
    add_background_object(create_fnfloor12_1783(9960, 1520), 3);
    add_background_object(create_fnfloor8_1773(9960, 1616), 3);
    add_background_object(create_fnfloor8_1773(9960, 1712), 3);
    add_background_object(create_fnfloor8_1773(9960, 1808), 3);
    add_background_object(create_fnfloor20_1791(10088, 1520), 3);
    add_background_object(create_fnfloor8_1773(10344, 1520), 3);
    add_background_object(create_fnfloor8_1773(10472, 1520), 3);
    add_background_object(create_fnfloor12_1783(10088, 1520), 3);
    add_background_object(create_fnfloor12_1783(10344, 1520), 3);
    add_background_object(create_fnfloor8_1773(10344, 1616), 3);
    add_background_object(create_fnfloor8_1773(10344, 1712), 3);
    add_background_object(create_fnfloor8_1773(10344, 1808), 3);
    add_background_object(create_fnfloor20_1791(10216, 1520), 3);
    add_background_object(create_fnfloor12_1783(10216, 1520), 3);
    add_background_object(create_fnfloor8_1773(10728, 1328), 3);
    add_background_object(create_fnfloor12_1783(10472, 1520), 3);
    add_background_object(create_fnfloor12_1783(10728, 1328), 3);
    add_background_object(create_fnfloor8_1773(10728, 1616), 3);
    add_background_object(create_fnfloor8_1773(10728, 1712), 3);
    add_background_object(create_fnfloor8_1773(10728, 1808), 3);
    add_background_object(create_fnfloor20_1791(10600, 1568), 3);
    add_background_object(create_fnfloor12_1783(10600, 1568), 3);
    add_background_object(create_fnfloor8_1773(10728, 1424), 3);
    add_background_object(create_fnfloor8_1773(10728, 1520), 3);
    add_background_object(create_fnfloor27_1808(9704, 1568), 3);
    add_background_object(create_fnfloor28_1809(9880, 1568), 3);
    add_background_object(create_fnfloor27_1808(10088, 1568), 3);
    add_background_object(create_fnfloor28_1809(10264, 1568), 3);
    add_background_object(create_fnfloor27_1808(10472, 1616), 3);
    add_background_object(create_fnfloor28_1809(10648, 1616), 3);
    add_background_object(create_fnfloor20_1791(10856, 1328), 3);
    add_background_object(create_fnfloor8_1773(11112, 1328), 3);
    add_background_object(create_fnfloor12_1783(10856, 1328), 3);
    add_background_object(create_fnfloor8_1773(11112, 1424), 3);
    add_background_object(create_fnfloor8_1773(11112, 1520), 3);
    add_background_object(create_fnfloor8_1773(11112, 1616), 3);
    add_background_object(create_fnfloor20_1791(10984, 1328), 3);
    add_background_object(create_fnfloor12_1783(10984, 1328), 3);
    add_background_object(create_fnfloor27_1808(10856, 1376), 3);
    add_background_object(create_fnfloor28_1809(11032, 1376), 3);
    add_background_object(create_fnfloor8_1773(11112, 1712), 3);
    add_background_object(create_fnfloor8_1773(11112, 1808), 3);
    add_background_object(create_fnfloor20_1791(11240, 1328), 3);
    add_background_object(create_fnfloor8_1773(11496, 1328), 3);
    add_background_object(create_fnfloor12_1783(11240, 1328), 3);
    add_background_object(create_fnfloor12_1783(11496, 1328), 3);
    add_background_object(create_fnfloor8_1773(11496, 1424), 3);
    add_background_object(create_fnfloor8_1773(11496, 1520), 3);
    add_background_object(create_fnfloor8_1773(11496, 1616), 3);
    add_background_object(create_fnfloor20_1791(11368, 1328), 3);
    add_background_object(create_fnfloor12_1783(11368, 1328), 3);
    add_background_object(create_fnfloor27_1808(11240, 1376), 3);
    add_background_object(create_fnfloor28_1809(11416, 1376), 3);
    add_background_object(create_fnfloor8_1773(11496, 1712), 3);
    add_background_object(create_fnfloor8_1773(11496, 1808), 3);
    add_background_object(create_fnfloor8_1773(10728, 1136), 3);
    add_background_object(create_fnfloor8_1773(10728, 1040), 3);
    add_background_object(create_fnfloor8_1773(10600, 944), 3);
    add_background_object(create_fnfloor8_1773(10728, 944), 3);
    add_background_object(create_fnfloor8_1773(10472, 752), 3);
    add_background_object(create_fnfloor8_1773(10600, 752), 3);
    add_background_object(create_fnfloor8_1773(10984, 752), 3);
    add_background_object(create_fnfloor8_1773(10472, 656), 3);
    add_background_object(create_fnfloor8_1773(10600, 656), 3);
    add_background_object(create_fnfloor8_1773(10984, 656), 3);
    add_background_object(create_fnfloor8_1773(10472, 560), 3);
    add_background_object(create_fnfloor8_1773(10600, 560), 3);
    add_background_object(create_fnfloor8_1773(10984, 560), 3);
    add_background_object(create_fnfloor8_1773(10472, 464), 3);
    add_background_object(create_fnfloor8_1773(10600, 464), 3);
    add_background_object(create_fnfloor8_1773(10984, 464), 3);
    add_background_object(create_fnfloor8_1773(10472, 368), 3);
    add_background_object(create_fnfloor8_1773(10600, 368), 3);
    add_background_object(create_fnfloor8_1773(10984, 368), 3);
    add_background_object(create_fnfloor8_1773(10472, 272), 3);
    add_background_object(create_fnfloor8_1773(10600, 272), 3);
    add_background_object(create_fnfloor8_1773(10984, 272), 3);
    add_background_object(create_fnfloor8_1773(10472, 176), 3);
    add_background_object(create_fnfloor8_1773(10600, 176), 3);
    add_background_object(create_fnfloor8_1773(10984, 176), 3);
    add_background_object(create_fnfloor8_1773(10472, 80), 3);
    add_background_object(create_fnfloor8_1773(10600, 80), 3);
    add_background_object(create_fnfloor8_1773(10984, 80), 3);
    add_background_object(create_fnfloor8_1773(10472, -16), 3);
    add_background_object(create_fnfloor8_1773(10600, -16), 3);
    add_background_object(create_fnfloor8_1773(10984, -16), 3);
    add_background_object(create_fnfloor8_1773(10984, 1136), 3);
    add_background_object(create_fnfloor8_1773(11112, 1136), 3);
    add_background_object(create_fnfloor8_1773(11240, 1136), 3);
    add_background_object(create_fnfloor8_1773(11368, 1136), 3);
    add_background_object(create_fnfloor8_1773(11496, 1136), 3);
    add_background_object(create_fnfloor8_1773(11624, 1136), 3);
    add_background_object(create_fnfloor12_1783(11624, 1328), 3);
    add_background_object(create_fnfloor17_1785(11240, 1216), 3);
    add_background_object(create_fnfloor17_1785(11368, 1216), 3);
    add_background_object(create_fnfloor17_1785(11496, 1216), 3);
    add_background_object(create_fnfloor9_1812(10728, 1328), 3);
    add_background_object(create_fnfloor13_1815(10728, 1328), 3);
    add_background_object(create_fnfloor9_1812(10728, 1424), 3);
    add_background_object(create_fnfloor9_1812(10600, 944), 3);
    add_background_object(create_fnfloor17_1785(10600, 1024), 3);
    add_background_object(create_fnfloor9_1812(10472, 752), 3);
    add_background_object(create_fnfloor9_1812(10472, 656), 3);
    add_background_object(create_fnfloor9_1812(10472, 560), 3);
    add_background_object(create_fnfloor9_1812(10472, 464), 3);
    add_background_object(create_fnfloor9_1812(10472, 368), 3);
    add_background_object(create_fnfloor9_1812(10472, 272), 3);
    add_background_object(create_fnfloor9_1812(10472, 176), 3);
    add_background_object(create_fnfloor9_1812(10472, 80), 3);
    add_background_object(create_fnfloor9_1812(10472, -16), 3);
    add_background_object(create_fnfloor9_1812(10728, 1472), 3);
    add_background_object(create_fnfloor14_1784(10584, 1520), 3);
    add_background_object(create_fnbackwall1_1769(10856, 1232), 3);
    add_background_object(create_fnbackwall3_1787(10984, 1232), 3);
    add_background_object(create_fnbackwall1_1769(11240, 1232), 3);
    add_background_object(create_fnbackwall1_1769(11368, 1232), 3);
    add_background_object(create_fnfloor9_1812(10728, 1136), 3);
    add_background_object(create_fnfloor12_1783(10984, 1136), 3);
    add_background_object(create_fnfloor12_1783(11112, 1136), 3);
    add_background_object(create_fnfloor12_1783(11240, 1136), 3);
    add_background_object(create_fnfloor12_1783(11368, 1136), 3);
    add_background_object(create_fnfloor12_1783(11496, 1136), 3);
    add_background_object(create_fnfloor10_1816(10840, 1040), 3);
    add_background_object(create_fnfloor10_1816(10840, 944), 3);
    add_background_object(create_fnfloor10_1816(11096, 752), 3);
    add_background_object(create_fnfloor10_1816(11096, 656), 3);
    add_background_object(create_fnbackhedge_1790(1448, 1408), 3);
    add_background_object(create_fnbackhedge_1790(1704, 1408), 3);
    add_background_object(create_fnbackhedge_1790(1576, 1408), 3);
    add_background_object(create_fnbackhedge_1790(1128, 976), 3);
    add_background_object(create_fnbackhedge_1790(1000, 976), 3);
    add_background_object(create_fnbackhedge_1790(1384, 1024), 3);
    add_background_object(create_fnbackhedge_1790(1896, 976), 3);
    add_background_object(create_fnbackhedge_1790(2024, 976), 3);
    add_background_object(create_fnbackhedge_1790(4328, 1264), 3);
    add_background_object(create_fnbackhedge_1790(4456, 1264), 3);
    add_background_object(create_fnbackhedge_1790(2024, 544), 3);
    add_background_object(create_fnbackhedge_1790(6752, 1456), 3);
    add_background_object(create_fnbackhedge_1790(6632, 1456), 3);
    add_background_object(create_fnsoil_1802(4328, 1808), 3);
    add_background_object(create_fnbackhedge_1790(6760, 1168), 3);
    add_background_object(create_fnbackhedge_1790(6888, 1168), 3);
    add_background_object(create_fnfloor9_1812(10728, 1040), 3);
    add_background_object(create_fnfloor28_1809(10648, 1040), 3);
    add_background_object(create_fnwall10_1752(10464, 1160), 3);
    add_background_object(create_fnapartmentwall1_1779(10408, 1128), 3);
    add_background_object(create_fnapartmentwall1_1779(10536, 1128), 3);
    add_background_object(create_fnapartmentwall1_1779(10408, 1032), 3);
    add_background_object(create_fnapartmentwall1_1779(10536, 1032), 3);
    add_background_object(create_fnapartmentwindow_1780(10472, 1128), 3);
    add_background_object(create_fnapartmentwindow_1780(10472, 1032), 3);
    add_background_object(create_fnapartmentwall3_1800(10408, 984), 3);
    add_background_object(create_fnapartmentwall3_1800(10472, 984), 3);
    add_background_object(create_fnwall21_1789(10408, 984), 3);
    add_background_object(create_fnwall21_1789(10584, 984), 3);
    add_background_object(create_fnwall21_1789(10408, 1080), 3);
    add_background_object(create_fnwall21_1789(10584, 1080), 3);
    add_background_object(create_fnapartmentwindow_1780(10472, 1224), 3);
    add_background_object(create_fnwall21_1789(10408, 1176), 3);
    add_background_object(create_fnwall21_1789(10584, 1176), 3);
    add_background_object(create_fnfloor8_1773(7400, 464), 3);
    add_background_object(create_fnfloor8_1773(7272, 464), 3);
    add_background_object(create_fnfloor8_1773(7144, 464), 3);
    add_background_object(create_fnfloor8_1773(7016, 464), 3);
    add_background_object(create_fnfloor8_1773(6888, 464), 3);
    add_background_object(create_fnfloor8_1773(6760, 464), 3);
    add_background_object(create_fnfloor9_1812(6744, 464), 3);
    add_background_object(create_fnfloor8_1773(7400, 368), 3);
    add_background_object(create_fnfloor8_1773(7272, 368), 3);
    add_background_object(create_fnfloor8_1773(7144, 368), 3);
    add_background_object(create_fnfloor8_1773(7016, 368), 3);
    add_background_object(create_fnfloor8_1773(6888, 368), 3);
    add_background_object(create_fnfloor8_1773(6760, 368), 3);
    add_background_object(create_fnfloor9_1812(6744, 368), 3);
    add_background_object(create_fnfloor8_1773(7400, 272), 3);
    add_background_object(create_fnfloor8_1773(7272, 272), 3);
    add_background_object(create_fnfloor8_1773(7144, 272), 3);
    add_background_object(create_fnfloor8_1773(7016, 272), 3);
    add_background_object(create_fnfloor8_1773(6888, 272), 3);
    add_background_object(create_fnfloor8_1773(6760, 272), 3);
    add_background_object(create_fnfloor9_1812(6744, 272), 3);
    add_background_object(create_fnfloor8_1773(7400, 176), 3);
    add_background_object(create_fnfloor8_1773(7272, 176), 3);
    add_background_object(create_fnfloor8_1773(7144, 176), 3);
    add_background_object(create_fnfloor8_1773(7016, 176), 3);
    add_background_object(create_fnfloor8_1773(6888, 176), 3);
    add_background_object(create_fnfloor8_1773(6760, 176), 3);
    add_background_object(create_fnfloor9_1812(6744, 176), 3);
    add_background_object(create_fnfloor8_1773(7400, 80), 3);
    add_background_object(create_fnfloor8_1773(7272, 80), 3);
    add_background_object(create_fnfloor8_1773(7144, 80), 3);
    add_background_object(create_fnfloor8_1773(7016, 80), 3);
    add_background_object(create_fnfloor8_1773(6888, 80), 3);
    add_background_object(create_fnfloor8_1773(6760, 80), 3);
    add_background_object(create_fnfloor9_1812(6744, 80), 3);
    add_background_object(create_fnfloor8_1773(7400, -16), 3);
    add_background_object(create_fnfloor8_1773(7272, -16), 3);
    add_background_object(create_fnfloor8_1773(7144, -16), 3);
    add_background_object(create_fnfloor8_1773(7016, -16), 3);
    add_background_object(create_fnfloor8_1773(6888, -16), 3);
    add_background_object(create_fnfloor8_1773(6760, -16), 3);
    add_background_object(create_fnfloor9_1812(6744, -16), 3);
    add_background_object(create_fnbustedwall_1829(7016, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7080, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7144, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7208, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7272, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7336, 1232), 3);
    add_background_object(create_fnbustedwall_1829(7016, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7080, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7144, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7208, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7272, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7336, 1280), 3);
    add_background_object(create_fnbustedwall_1829(7016, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7080, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7144, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7208, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7272, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7336, 1328), 3);
    add_background_object(create_fnbustedwall_1829(7016, 1376), 3);
    add_background_object(create_fnbustedwall_1829(7080, 1376), 3);
    add_background_object(create_fnbustedwall_1829(7144, 1376), 3);
    add_background_object(create_fnbustedwall_1829(7208, 1376), 3);
    add_background_object(create_fnbustedwall_1829(7272, 1376), 3);
    add_background_object(create_fnbustedwall_1829(7336, 1376), 3);
    add_background_object(create_fnfloor8_1773(7400, 1232), 3);
    add_background_object(create_fnfloor8_1773(7528, 1328), 3);
    add_background_object(create_fnfloor10_1816(7640, 1304), 3);
    add_background_object(create_fnfloor17_1785(7400, 840), 3);
    add_background_object(create_fnfloor8_1773(7528, 752), 3);
    add_background_object(create_fnfloor12_1783(7400, 1232), 3);
    add_background_object(create_fnfloor11_1814(7448, 1136), 3);
    add_background_object(create_fnfloor28_1809(7448, 856), 3);
    add_background_object(create_fnfloor8_1773(7272, 752), 3);
    add_background_object(create_fnfloor8_1773(7144, 752), 3);
    add_background_object(create_fnfloor8_1773(7144, 848), 3);
    add_background_object(create_fnfloor9_1812(7144, 752), 3);
    add_background_object(create_fnfloor9_1812(7144, 848), 3);
    add_background_object(create_fnfloor10_1816(7256, 848), 3);
    add_background_object(create_fnfloor27_1808(7272, 856), 3);
    add_background_object(create_fnladder_1786(3560, 1032), 3);
    add_background_object(create_fnladder_1786(3560, 1064), 3);
    add_background_object(create_fnladder_1786(3560, 1096), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 984), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 1048), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 1112), 3);
    add_background_object(create_ferriswheelbase2_1768(3768, 1240), 3);
    add_background_object(create_fnbackhedge_1790(5608, 1648), 3);
    add_background_object(create_fnbackhedge_1790(5864, 1648), 3);
    add_background_object(create_fnfloor17_1785(7528, 1416), 3);
    add_background_object(create_fnfloor17_1785(7400, 1416), 3);
    add_background_object(create_fnbackwall4_1771(5224, 1616), 3);
    add_background_object(create_fnbackwall1_1769(5096, 1616), 3);
    add_background_object(create_fnbackwall4_1771(5096, 1520), 3);
    add_background_object(create_fnbackwall1_1769(7016, 1424), 3);
    add_background_object(create_fnfloor10_1816(7384, 1616), 3);
    add_background_object(create_fnfloor14_1784(7384, 1616), 3);
    add_background_object(create_fnfloor8_1773(7400, 1664), 3);
    add_background_object(create_fnfloor8_1773(7528, 1664), 3);
    add_background_object(create_fnfloor8_1773(7272, 1664), 3);
    add_background_object(create_fnfloor12_1783(7528, 1664), 3);
    add_background_object(create_fnfloor12_1783(7400, 1664), 3);
    add_background_object(create_fnfloor10_1816(7640, 1664), 3);
    add_background_object(create_fnfloor8_1773(7528, 1712), 3);
    add_background_object(create_fnfloor14_1784(7640, 1664), 3);
    add_background_object(create_fnbackhedge_1790(7400, 1600), 3);
    add_background_object(create_fnbackhedge_1790(7528, 1600), 3);
    add_background_object(create_fnfloor8_1773(7784, 1712), 3);
    add_background_object(create_fnfloor8_1773(7784, 1808), 3);
    add_background_object(create_fnfloor12_1783(7784, 1712), 3);
    add_background_object(create_fnwall18_1819(7768, 1280), 3);
    add_background_object(create_fnwall19_1820(7784, 1136), 3);
    add_background_object(create_fnwall18_1819(7768, 1568), 3);
    add_background_object(create_fnwall18_1819(7768, 1424), 3);
    add_background_object(create_fnfloor8_1773(7912, 1712), 3);
    add_background_object(create_fnfloor8_1773(7912, 1808), 3);
    add_background_object(create_fnfloor12_1783(7912, 1712), 3);
    add_background_object(create_fnfloor8_1773(8040, 1712), 3);
    add_background_object(create_fnfloor8_1773(8040, 1808), 3);
    add_background_object(create_fnfloor12_1783(8040, 1712), 3);
    add_background_object(create_ferriswheelbase2_1768(8136, 1456), 3);
    add_background_object(create_ferriswheelbase_1788(8120, 1400), 3);
    add_background_object(create_ferriswheelbase2_1768(8136, 1520), 3);
    add_background_object(create_ferriswheelbase2_1768(8136, 1584), 3);
    add_background_object(create_ferriswheelbase2_1768(8136, 1648), 3);
    add_background_object(create_fnladder_1786(7880, 1496), 3);
    add_background_object(create_fnladder_1786(7880, 1464), 3);
    add_background_object(create_fnfloor8_1773(8168, 1712), 3);
    add_background_object(create_fnfloor8_1773(8168, 1808), 3);
    add_background_object(create_fnfloor12_1783(8168, 1712), 3);
    add_background_object(create_fnfloor8_1773(8296, 1712), 3);
    add_background_object(create_fnfloor8_1773(8296, 1808), 3);
    add_background_object(create_fnfloor12_1783(8296, 1712), 3);
    add_background_object(create_fnfloor8_1773(8424, 1712), 3);
    add_background_object(create_fnfloor8_1773(8424, 1808), 3);
    add_background_object(create_fnfloor8_1773(8552, 1712), 3);
    add_background_object(create_fnfloor8_1773(8552, 1808), 3);
    add_background_object(create_fnfloor8_1773(8680, 1520), 3);
    add_background_object(create_fnfloor8_1773(8552, 1616), 3);
    add_background_object(create_fnfloor8_1773(8680, 1424), 3);
    add_background_object(create_fnfloor8_1773(8552, 1328), 3);
    add_background_object(create_fnfloor8_1773(8552, 1520), 3);
    add_background_object(create_fnfloor8_1773(8680, 1376), 3);
    add_background_object(create_fnfloor12_1783(8424, 1712), 3);
    add_background_object(create_fnfloor8_1773(8424, 1328), 3);
    add_background_object(create_fnfloor12_1783(8680, 1376), 3);
    add_background_object(create_fnfloor12_1783(8552, 1328), 3);
    add_background_object(create_fnfloor12_1783(8424, 1328), 3);
    add_background_object(create_fnbustedwall_1829(1512, 1232), 3);
    add_background_object(create_fnbustedwall_1829(1576, 1232), 3);
    add_background_object(create_fnbustedwall_1829(4136, 1184), 3);
    add_background_object(create_fnbustedwall_1829(4072, 1184), 3);
    add_background_object(create_fnfloor8_1773(8552, 1424), 3);
    add_background_object(create_fnfloor14_1784(8664, 1328), 3);
    add_background_object(create_fnfloor13_1815(8808, 1328), 3);
    add_background_object(create_fnfloor9_1812(8424, 1328), 3);
    add_background_object(create_fnfloor13_1815(8424, 1328), 3);
    add_background_object(create_fnfloor17_1785(8424, 1416), 3);
    add_background_object(create_fnfloor9_1812(8552, 1424), 3);
    add_background_object(create_fnfloor9_1812(8552, 1520), 3);
    add_background_object(create_fnfloor9_1812(8552, 1616), 3);
    add_background_object(create_fnfloor8_1773(9296, 1040), 3);
    add_background_object(create_fnfloor8_1773(8808, 1616), 3);
    add_background_object(create_fnfloor8_1773(8936, 1616), 3);
    add_background_object(create_fnfloor8_1773(9064, 1616), 3);
    add_background_object(create_fnfloor8_1773(8680, 1616), 3);
    add_background_object(create_fnfloor8_1773(8808, 1712), 3);
    add_background_object(create_fnfloor8_1773(8936, 1712), 3);
    add_background_object(create_fnfloor8_1773(9064, 1712), 3);
    add_background_object(create_fnfloor8_1773(8680, 1712), 3);
    add_background_object(create_fnfloor8_1773(8808, 1808), 3);
    add_background_object(create_fnfloor8_1773(8936, 1808), 3);
    add_background_object(create_fnfloor8_1773(9064, 1808), 3);
    add_background_object(create_fnfloor8_1773(8680, 1808), 3);
    add_background_object(create_fnfloor8_1773(8552, 1040), 3);
    add_background_object(create_fnfloor12_1783(8936, 1328), 3);
    add_background_object(create_fnfloor14_1784(9048, 1328), 3);
    add_background_object(create_fnfloor29_1830(9192, 1616), 3);
    add_background_object(create_fnfloor10_1816(9176, 1424), 3);
    add_background_object(create_fnfloor14_1784(9176, 1424), 3);
    add_background_object(create_fnfloor10_1816(9176, 1520), 3);
    add_background_object(create_fnfloor10_1816(9176, 1616), 3);
    add_background_object(create_fnfloor8_1773(9192, 1712), 3);
    add_background_object(create_fnfloor8_1773(9192, 1808), 3);
    add_background_object(create_fnfloor12_1783(9192, 1712), 3);
    add_background_object(create_fnfloor8_1773(9296, 944), 3);
    add_background_object(create_fnfloor8_1773(8552, 944), 3);
    add_background_object(create_fnfloor8_1773(9296, 848), 3);
    add_background_object(create_fnfloor8_1773(8552, 848), 3);
    add_background_object(create_fnfloor9_1812(7920, 1400), 3);
    add_background_object(create_fnfloor10_1816(7936, 1400), 3);
    add_background_object(create_fnfloor13_1815(7920, 1400), 3);
    add_background_object(create_fnfloor14_1784(7936, 1400), 3);
    add_background_object(create_fnfloor9_1812(7920, 1520), 3);
    add_background_object(create_fnfloor10_1816(7936, 1520), 3);
    add_background_object(create_fnfloor9_1812(7920, 1448), 3);
    add_background_object(create_fnfloor10_1816(7936, 1448), 3);
    add_background_object(create_fnbrokenceiling_1828(7920, 1616), 3);
    add_background_object(create_fnladder_1786(7880, 1592), 3);
    add_background_object(create_fnfloor8_1773(8552, 1136), 3);
    add_background_object(create_fnfloor9_1812(8552, 1136), 3);
    add_background_object(create_fnfloor10_1816(8664, 1136), 3);
    add_background_object(create_fnfloor17_1785(8552, 1216), 3);
    add_background_object(create_fnfloor9_1812(8552, 1040), 3);
    add_background_object(create_fnfloor10_1816(8664, 1040), 3);
    add_background_object(create_fnfloor9_1812(8552, 944), 3);
    add_background_object(create_fnfloor10_1816(8664, 944), 3);
    add_background_object(create_fnfloor9_1812(8552, 848), 3);
    add_background_object(create_fnfloor10_1816(8664, 848), 3);
    add_background_object(create_fnfloor8_1773(8552, 752), 3);
    add_background_object(create_fnfloor9_1812(8552, 752), 3);
    add_background_object(create_fnfloor10_1816(8664, 752), 3);
    add_background_object(create_fnfloor12_1783(9296, 848), 3);
    add_background_object(create_fnfloor9_1812(9296, 848), 3);
    add_background_object(create_fnfloor13_1815(9296, 848), 3);
    add_background_object(create_fnfloor9_1812(9296, 944), 3);
    add_background_object(create_fnfloor9_1812(9296, 1040), 3);
    add_background_object(create_floor19_1821(9424, 848), 3);
    add_background_object(create_fnfloor10_1816(9408, 848), 3);
    add_background_object(create_fnfloor14_1784(9408, 848), 3);
    add_background_object(create_fnfloor10_1816(9408, 944), 3);
    add_background_object(create_fnfloor10_1816(9408, 1040), 3);
    add_background_object(create_dragonslope1_1826(9504, 920), 3);
    add_background_object(create_dragonslope1_1826(9552, 968), 3);
    add_background_object(create_dragonslope1_1826(9600, 1016), 3);
    add_background_object(create_dragonslope1_1826(9648, 1064), 3);
    add_background_object(create_dragonslope1_1826(9696, 1112), 3);
    add_background_object(create_floor22_1822(9744, 1160), 3);
    add_background_object(create_floor23_1823(9880, 1160), 3);
    add_background_object(create_floor25_1778(10016, 824), 3);
    add_background_object(create_floor30_1831(10160, 1096), 3);
    add_background_object(create_floor26_1777(9880, 824), 3);
    add_background_object(create_floor22_1822(10024, 1160), 3);
    add_background_object(create_floor26_1777(10248, 976), 3);
    add_background_object(create_fnfloor17_1785(10472, 832), 3);
    add_background_object(create_fnfloor17_1785(10600, 832), 3);
    add_background_object(create_fnfloor12_1783(10600, 944), 3);
    add_background_object(create_fnfloor12_1783(10728, 944), 3);
    add_background_object(create_fnfloor13_1815(10600, 944), 3);
    add_background_object(create_fnfloor14_1784(10840, 944), 3);
    add_background_object(create_fnwall21_1789(10408, 1368), 3);
    add_background_object(create_fnwall21_1789(10584, 1368), 3);
    add_background_object(create_fnbackhedge_1790(10472, 1456), 3);
    add_background_object(create_fnbackhedge_1790(10344, 1456), 3);
    add_background_object(create_fnbackhedge_1790(10600, 1456), 3);
    add_background_object(create_fnfloor10_1816(10840, 1136), 3);
    add_background_object(create_fnbackwall4_1771(10856, 1040), 3);
    add_background_object(create_ferriswheelbase2_1768(10984, 1072), 3);
    add_background_object(create_ferriswheelbase2_1768(10984, 1008), 3);
    add_background_object(create_ferriswheelbase2_1768(10984, 944), 3);
    add_background_object(create_fnfloor8_1773(10728, 752), 3);
    add_background_object(create_fnfloor8_1773(10728, 656), 3);
    add_background_object(create_fnfloor8_1773(10728, 560), 3);
    add_background_object(create_fnfloor8_1773(10728, 464), 3);
    add_background_object(create_fnfloor8_1773(10728, 368), 3);
    add_background_object(create_fnfloor8_1773(10728, 272), 3);
    add_background_object(create_fnfloor8_1773(10728, 176), 3);
    add_background_object(create_fnfloor8_1773(10728, 80), 3);
    add_background_object(create_fnfloor8_1773(10728, -16), 3);
    add_background_object(create_fnfloor17_1785(10728, 832), 3);
    add_background_object(create_fnfloor8_1773(10856, 752), 3);
    add_background_object(create_fnfloor8_1773(10856, 656), 3);
    add_background_object(create_fnfloor8_1773(10856, 560), 3);
    add_background_object(create_fnfloor8_1773(10856, 464), 3);
    add_background_object(create_fnfloor8_1773(10856, 368), 3);
    add_background_object(create_fnfloor8_1773(10856, 272), 3);
    add_background_object(create_fnfloor8_1773(10856, 176), 3);
    add_background_object(create_fnfloor8_1773(10856, 80), 3);
    add_background_object(create_fnfloor8_1773(10856, -16), 3);
    add_background_object(create_fnfloor17_1785(10856, 832), 3);
    add_background_object(create_fnfloor8_1773(11112, 560), 3);
    add_background_object(create_fnfloor8_1773(11112, 464), 3);
    add_background_object(create_fnfloor8_1773(11112, 368), 3);
    add_background_object(create_fnfloor8_1773(11112, 272), 3);
    add_background_object(create_fnfloor8_1773(11112, 176), 3);
    add_background_object(create_fnfloor8_1773(11112, 80), 3);
    add_background_object(create_fnfloor8_1773(11112, -16), 3);
    add_background_object(create_fnfloor8_1773(11240, 560), 3);
    add_background_object(create_fnfloor8_1773(11240, 464), 3);
    add_background_object(create_fnfloor8_1773(11240, 368), 3);
    add_background_object(create_fnfloor8_1773(11240, 272), 3);
    add_background_object(create_fnfloor8_1773(11240, 176), 3);
    add_background_object(create_fnfloor8_1773(11240, 80), 3);
    add_background_object(create_fnfloor8_1773(11240, -16), 3);
    add_background_object(create_fnfloor8_1773(11368, 560), 3);
    add_background_object(create_fnfloor8_1773(11368, 464), 3);
    add_background_object(create_fnfloor8_1773(11368, 368), 3);
    add_background_object(create_fnfloor8_1773(11368, 272), 3);
    add_background_object(create_fnfloor8_1773(11368, 176), 3);
    add_background_object(create_fnfloor8_1773(11368, 80), 3);
    add_background_object(create_fnfloor8_1773(11368, -16), 3);
    add_background_object(create_fnfloor8_1773(11496, 560), 3);
    add_background_object(create_fnfloor8_1773(11496, 464), 3);
    add_background_object(create_fnfloor8_1773(11496, 368), 3);
    add_background_object(create_fnfloor8_1773(11496, 272), 3);
    add_background_object(create_fnfloor8_1773(11496, 176), 3);
    add_background_object(create_fnfloor8_1773(11496, 80), 3);
    add_background_object(create_fnfloor8_1773(11496, -16), 3);
    add_background_object(create_fnfloor17_1785(11496, 648), 3);
    add_background_object(create_fnfloor17_1785(11368, 648), 3);
    add_background_object(create_fnfloor17_1785(11240, 648), 3);
    add_background_object(create_fnfloor17_1785(11112, 648), 3);
    add_background_object(create_fnfloor8_1773(11624, 560), 3);
    add_background_object(create_fnfloor17_1785(11624, 648), 3);
    add_background_object(create_fnfloor17_1785(9296, 1128), 3);
    add_background_object(create_fnrooftop3_1782(9776, 1288), 3);
    add_background_object(create_fnrooftop2_1811(10056, 1288), 3);
    add_background_object(create_fnfloor8_1773(8552, 656), 3);
    add_background_object(create_fnfloor9_1812(8552, 656), 3);
    add_background_object(create_fnfloor10_1816(8664, 656), 3);
    add_background_object(create_fnfloor8_1773(7528, 656), 3);
    add_background_object(create_fnfloor8_1773(7656, 944), 3);
    add_background_object(create_fnfloor10_1816(7768, 944), 3);
    add_background_object(create_fnfloor17_1785(7656, 1032), 3);
    add_background_object(create_fnfloor8_1773(7656, 848), 3);
    add_background_object(create_fnfloor8_1773(7656, 752), 3);
    add_background_object(create_fnfloor8_1773(7784, 656), 3);
    add_background_object(create_fnfloor10_1816(7896, 656), 3);
    add_background_object(create_fnfloor10_1816(7768, 752), 3);
    add_background_object(create_fnfloor10_1816(7768, 848), 3);
    add_background_object(create_fnfloor8_1773(7528, 560), 3);
    add_background_object(create_fnfloor8_1773(7528, 464), 3);
    add_background_object(create_fnfloor8_1773(7784, 560), 3);
    add_background_object(create_fnfloor8_1773(7784, 464), 3);
    add_background_object(create_fnfloor10_1816(7896, 464), 3);
    add_background_object(create_fnfloor10_1816(7896, 560), 3);
    add_background_object(create_fnfloor8_1773(7528, 368), 3);
    add_background_object(create_fnfloor8_1773(7784, 368), 3);
    add_background_object(create_fnfloor10_1816(7896, 368), 3);
    add_background_object(create_fnfloor8_1773(7528, 272), 3);
    add_background_object(create_fnfloor8_1773(7528, 176), 3);
    add_background_object(create_fnfloor8_1773(7784, 272), 3);
    add_background_object(create_fnfloor8_1773(7784, 176), 3);
    add_background_object(create_fnfloor10_1816(7896, 176), 3);
    add_background_object(create_fnfloor10_1816(7896, 272), 3);
    add_background_object(create_fnfloor8_1773(7528, 80), 3);
    add_background_object(create_fnfloor8_1773(7528, -16), 3);
    add_background_object(create_fnfloor8_1773(7784, 80), 3);
    add_background_object(create_fnfloor8_1773(7784, -16), 3);
    add_background_object(create_fnfloor10_1816(7896, -16), 3);
    add_background_object(create_fnfloor10_1816(7896, 80), 3);
    add_background_object(create_fnfloor8_1773(8552, 560), 3);
    add_background_object(create_fnfloor9_1812(8552, 560), 3);
    add_background_object(create_fnfloor10_1816(8664, 560), 3);
    add_background_object(create_fnfloor12_1783(8552, 560), 3);
    add_background_object(create_fnfloor13_1815(8552, 560), 3);
    add_background_object(create_fnfloor14_1784(8664, 560), 3);
    add_background_object(create_fnbackwall4_1771(11112, 1040), 3);
    add_background_object(create_backwall2_1766(11112, 1040), 3);
    add_background_object(create_fnbackwall4_1771(11240, 1040), 3);
    add_background_object(create_backwall2_1766(11240, 1040), 3);
    add_background_object(create_fnbackwall4_1771(11368, 1040), 3);
    add_background_object(create_backwall2_1766(11368, 1040), 3);
    add_background_object(create_fnbackwall4_1771(11496, 1040), 3);
    add_background_object(create_backwall2_1766(11496, 1040), 3);
    add_background_object(create_backwall2_1766(10856, 1088), 3);
    add_background_object(create_ferriswheelbase2_1768(10776, 880), 3);
    add_background_object(create_ferriswheelbase2_1768(10776, 848), 3);
    add_background_object(create_ferriswheelbase2_1768(10648, 880), 3);
    add_background_object(create_ferriswheelbase2_1768(10648, 848), 3);
    add_background_object(create_fnfloor11_1814(8472, 1616), 3);
    add_background_object(create_fnfloor28_1809(8472, 1432), 3);
    add_background_object(create_fnfloor17_1785(3168, 272), 3);
    add_background_object(create_fnfloor17_1785(3040, 272), 3);
    add_background_object(create_fnfloor10_1816(3152, 384), 3);
    add_background_object(create_fnfloor17_1785(3040, 464), 3);
    add_background_object(create_fnfloor12_1783(3040, 384), 3);
    add_background_object(create_fnfloor13_1815(3040, 384), 3);
    add_background_object(create_fnfloor14_1784(3152, 384), 3);
    add_background_object(create_floor31_1832(3680, -176), 3);
    add_background_object(create_fnfloor17_1785(3296, 272), 3);
    add_background_object(create_fnfloor9_1812(3392, 384), 3);
    add_background_object(create_fnfloor9_1812(3392, 288), 3);
    add_background_object(create_fnfloor24_1827(3392, 264), 3);
    add_background_object(create_fnfloor24_1827(3536, 336), 3);
    add_background_object(create_fnfloor17_1785(5352, 1608), 3);
    add_background_object(create_fnfloor9_1812(5352, 1520), 3);
    add_background_object(create_fnwall18_1819(7976, 1280), 3);
    add_background_object(create_fnwall19_1820(7992, 1136), 3);
    add_background_object(create_fnwall18_1819(7976, 1568), 3);
    add_background_object(create_fnwall18_1819(7976, 1424), 3);
    add_background_object(create_backwall2_1766(8296, 1432), 3);
    add_background_object(create_fnbackwall6_1772(8296, 1528), 3);
    add_background_object(create_fnfloor8_1773(10984, 848), 3);
    add_background_object(create_fnfloor10_1816(11096, 848), 3);
    add_background_object(create_fnfloor9_1812(10984, 848), 3);
    add_background_object(create_fnfloor17_1785(10984, 936), 3);
    add_background_object(create_ferriswheelbase2_1768(11080, 1072), 3);
    add_background_object(create_ferriswheelbase2_1768(11080, 1008), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 912), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 976), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 1040), 3);
    add_background_object(create_ferriswheelbase2_1768(7464, 1104), 3);
    add_background_object(create_fnfloor17_1785(7784, 744), 3);
    add_background_object(create_fnfloor8_1773(7656, 656), 3);
    add_background_object(create_fnfloor8_1773(7656, 560), 3);
    add_background_object(create_fnfloor8_1773(7656, 464), 3);
    add_background_object(create_fnfloor8_1773(7656, 368), 3);
    add_background_object(create_fnfloor8_1773(7656, 272), 3);
    add_background_object(create_fnfloor8_1773(7656, 176), 3);
    add_background_object(create_fnfloor8_1773(7656, 80), 3);
    add_background_object(create_fnfloor8_1773(7656, -16), 3);
    add_background_object(create_lamppostback_1833(1672, 528), 3);
    add_background_object(create_lamppostback_1833(936, 1008), 3);
    add_background_object(create_lamppostback_1833(4568, 1248), 3);
    add_background_object(create_lamppostback_1833(5576, 1632), 3);
    add_background_object(create_lamppostback_1833(5992, 1632), 3);
    add_background_object(create_lamppostback_1833(5336, 1248), 3);
    add_background_object(create_lamppostback_1833(8808, 1248), 3);
    add_background_object(create_lamppostback_1833(8936, 1248), 3);
    add_background_object(create_fnfloor35_1834(2728, 1936), 3);
    add_background_object(create_fnfloor36_1835(2728, 1936), 3);
    add_background_object(create_fnbackwall1_1769(9112, 2000), 3);
    add_background_object(create_backwall2_1766(9240, 2000), 3);
    add_background_object(create_fnbackwall3_1787(9368, 2000), 3);
    add_background_object(create_fnbackwall4_1771(9368, 2096), 3);
    add_background_object(create_fnbackwall5_1767(9112, 2096), 3);
    add_background_object(create_fnbackwall6_1772(9240, 2096), 3);
    add_background_object(create_fnbackwall5_1767(8424, 944), 3);
    add_background_object(create_backwall2_1766(8424, 848), 3);
    add_background_object(create_poster1_1836(6352, 1360), 3);
    add_background_object(create_poster2_1837(6920, 1424), 3);
    add_background_object(create_poster1_1836(8520, 1344), 3);
    add_background_object(create_fnstatue_1838(5760, 1552), 3);
    add_background_object(create_fnstatue_1838(8848, 1216), 3);
    add_background_object(create_lamppostback_1833(5544, 1632), 3);
    add_background_object(create_lamppostback_1833(6024, 1632), 3);
    add_background_object(create_fnfloor8_1773(11112, 1232), 3);
    add_background_object(create_fnfloor9_1812(11112, 1232), 3);
    add_background_object(create_fnfloor10_1816(11224, 1232), 3);
    add_background_object(create_fnbackwall1_1769(10856, 1136), 3);
    add_background_object(create_fnfloor17_1785(10728, 1216), 3);
    add_background_object(create_fnfloor9_1812(10984, 1136), 3);
    add_background_object(create_fnfloor13_1815(10984, 1136), 3);
    add_background_object(create_fnfloor17_1785(10984, 1216), 3);
    add_background_object(create_fnclothesline_1765(3560, 1208), 3);
    add_background_object(create_fnclothesline_1765(3624, 1208), 3);
    add_background_object(create_fnclothesline_1765(3688, 1208), 3);
    add_background_object(create_fnclothesline_1765(3752, 1208), 3);
    add_background_object(create_fnclothesline_1765(3816, 1208), 3);
    add_background_object(create_fnclothesline_1765(3880, 1208), 3);
    add_background_object(create_fnclothesline_1765(7400, 928), 3);
    add_background_object(create_fnclothesline_1765(7336, 928), 3);
    add_background_object(create_fnclothesline_1765(7016, 1488), 3);
    add_background_object(create_fnclothesline_1765(7080, 1488), 3);
    add_background_object(create_fnclothesline_1765(7144, 1488), 3);
    add_background_object(create_fnclothesline_1765(7208, 1488), 3);
    add_background_object(create_fnclothesline_1765(7272, 1488), 3);
    add_background_object(create_fnclothesline_1765(7336, 1488), 3);
    add_background_object(create_fnclothesline_1765(7400, 1488), 3);
    add_background_object(create_fnclothesline_1765(7464, 1488), 3);
    add_background_object(create_fnclothesline_1765(7528, 1488), 3);
    add_background_object(create_fnclothesline_1765(7592, 1488), 3);
    add_background_object(create_fnclothesline_1765(7656, 1488), 3);
    add_background_object(create_fnclothesline_1765(7720, 1488), 3);
    add_background_object(create_fnclothesline_1765(10856, 984), 3);
    add_background_object(create_fnclothesline_1765(10920, 984), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_gimmickrollingarch_1839(1896, 416), 3);
    add_object(create_gimmickrollingarch_1839(2280, 416), 3);
    add_object(create_gimmickrollingarch_1839(9576, 1328), 3);
    add_object(create_objectjumppad_1634(7912, 728), 3);
    add_object(create_objectjumppad_1634(7784, 1016), 3);
    add_object(create_objectjumppad_1634(7656, 1168), 3);
    add_object(create_objectjumppad_1634(10472, 128), 3);
    add_object(create_objectjumppad_1634(10472, 416), 3);
    add_object(create_objectjumppad_1634(10472, 704), 3);
    add_object(create_paperlantern_544(3592, 1272), 3);
    add_object(create_signstop_1840(7144, 1232), 3);
    add_object(create_enemytrafficle_1841(8420, 792), 3);
    add_object(create_enemytrafficle_1841(10620, 888), 3);
    add_object(create_enemytrafficle_1841(9420, 776), 3);
    add_object(create_objectcodec_371(10506, 1093), 3);
    add_object(create_minibossbulldozerdoor_1842(11235, 1115), 3);
    add_object(create_monitorbomb_580(7920, 1680), 3);
    add_object(create_objectcrystal_296(7165, 1530), 3);
    add_object(create_objectcrystal_296(7197, 1530), 3);
    add_object(create_objectcrystal_296(7293, 1530), 3);
    add_object(create_objectcrystal_296(7325, 1530), 3);
    add_object(create_minibossbulldozer_1843(11231, 1120), 3);
    add_object(create_objectjumppad_1634(7208, 952), 3);
    add_object(create_enemytrafficle_1841(3620, 1368), 3);
    add_object(create_objectjumppad_1634(7528, 1072), 3);
    add_object(create_enemytrafficle_1841(5220, 1576), 3);
    add_object(create_enemytrafficle_1841(6764, 1408), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_levelferriswheelpiece_1844(3784, 896), 3);
    add_object(create_minibossufobeam_1845(6560, 1128), 3);
    add_object(create_paperlantern_544(2928, 1152), 3);
    add_object(create_minibossufohatch1_1846(6561, 1088), 3);
    add_object(create_minibossufohatch2_1847(6560, 1088), 3);
    add_object(create_paperlantern_544(2776, 1104), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(11992, -51), 3);
    add_object(create_playerstartingpoint_375(61, 517), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_579(-216, 168), 3);
    add_object(create_objectjumppad_1634(-296, 168), 3);
    add_object(create_laddertop_374(3372, 1191), 3);
    add_object(create_pigeon_1848(1436, 584), 3);
    add_object(create_pigeon_1848(1404, 591), 3);
    add_object(create_redspringup_457(488, 800), 3);
    add_object(create_gimmickrollingarchbase_1849(1768, 288), 3);
    add_object(create_gimmickrollingarchbase_1849(2152, 288), 3);
    add_object(create_yellowspringup_451(1736, 592), 3);
    add_object(create_gimmickrollingarch2_1850(1992, 416), 3);
    add_object(create_yellowspringup_451(2024, 592), 3);
    add_object(create_yellowspringup_451(2120, 592), 3);
    add_object(create_gimmickrollingarch2_1850(2376, 416), 3);
    add_object(create_gimmicklanternbridge1_1851(6632, 1520), 3);
    add_object(create_gimmicklanternbridge1_1851(2792, 416), 3);
    add_object(create_gimmicklanternbridge2_1852(6632, 1488), 3);
    add_object(create_gimmicklanternbridge2_1852(2824, 416), 3);
    add_object(create_gimmicklanternbridge3_1853(6640, 1488), 3);
    add_object(create_gimmicklanternbridge3_1853(2856, 416), 3);
    add_object(create_gimmicklanternbridge4_1854(6648, 1488), 3);
    add_object(create_gimmicklanternbridge4_1854(2888, 416), 3);
    add_object(create_gimmicklanternbridge5_1855(6656, 1488), 3);
    add_object(create_gimmicklanternbridge5_1855(2920, 416), 3);
    add_object(create_gimmicklanternbridge6_1856(6664, 1488), 3);
    add_object(create_gimmicklanternbridge6_1856(2952, 416), 3);
    add_object(create_gimmicklanternbridge7_1857(6672, 1488), 3);
    add_object(create_gimmicklanternbridge7_1857(2984, 416), 3);
    add_object(create_gimmicklanternbridge8_1858(6680, 1488), 3);
    add_object(create_gimmicklanternbridge8_1858(3016, 416), 3);
    add_object(create_goldplatform1_1859(3176, 1368), 3);
    add_object(create_goldplatform2_1860(3240, 1336), 3);
    add_object(create_goldplatform2_1860(3272, 1320), 3);
    add_object(create_goldplatform1_1859(3336, 1320), 3);
    add_object(create_goldplatform1_1859(3336, 1168), 3);
    add_object(create_goldplatform2_1860(3400, 1136), 3);
    add_object(create_goldplatform2_1860(3432, 1120), 3);
    add_object(create_goldplatform1_1859(3496, 1120), 3);
    add_object(create_laddertop_374(3156, 1391), 3);
    add_object(create_goldplatform3_1861(3176, 1032), 3);
    add_object(create_goldplatform1_1859(2632, 1200), 3);
    add_object(create_signyield_1862(2952, 1520), 3);
    add_object(create_signstop_1840(3152, 1520), 3);
    add_object(create_flag_1863(3096, 960), 3);
    add_object(create_flag_1863(3008, 960), 3);
    add_object(create_gimmickclothesline2_1864(2832, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2752, 1112), 3);
    add_object(create_gimmickclothesline2_1864(2904, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2976, 1112), 3);
    add_object(create_gimmickclothesline2_1864(3160, 1168), 3);
    add_object(create_gimmickclothesline2_1864(2968, 1104), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3168, 1176), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3080, 1176), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3552, 1232), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3928, 1232), 3);
    add_object(create_gimmickclothesline2_1864(3632, 1224), 3);
    add_object(create_gimmickclothesline2_1864(3704, 1224), 3);
    add_object(create_gimmickclothesline2_1864(3776, 1224), 3);
    add_object(create_gimmickclothesline2_1864(3848, 1224), 3);
    add_object(create_flag_1863(3328, 1048), 3);
    add_object(create_flag_1863(3240, 1048), 3);
    add_object(create_gimmickclothesline2_1864(3920, 1224), 3);
    add_object(create_objectpetal_319(4097, 1081), 3);
    add_object(create_objectpetal_319(4017, 1081), 3);
    add_object(create_objectpetal_319(4057, 1081), 3);
    add_object(create_layer0loop_1866(4816, 704), 3);
    add_object(create_layer0loop2_1867(4776, 816), 3);
    add_object(create_layer1loop2_1868(4704, 816), 3);
    add_object(create_layer1loop_1869(4656, 704), 3);
    add_object(create_layerchangeto0_422(4624, 752), 3);
    add_object(create_layerchangeto0_422(4624, 688), 3);
    add_object(create_layerchangeto1_423(4944, 752), 3);
    add_object(create_layerchangeto1_423(4944, 688), 3);
    add_object(create_layerchangeto0_422(4624, 816), 3);
    add_object(create_layerchangeto0_422(4624, 880), 3);
    add_object(create_layerchangeto1_423(4944, 880), 3);
    add_object(create_layerchangeto1_423(4944, 816), 3);
    add_object(create_layerchangeswitch_421(4784, 616), 3);
    add_object(create_objectcrystal_296(2957, 1130), 3);
    add_object(create_objectcrystal_296(2837, 1130), 3);
    add_object(create_objectcrystal_296(2917, 1130), 3);
    add_object(create_objectcrystal_296(2877, 1130), 3);
    add_object(create_objectcrystal_296(3117, 1194), 3);
    add_object(create_objectcrystal_296(3149, 1194), 3);
    add_object(create_monitorkeystone_579(3512, 1088), 3);
    add_object(create_monitorkeystone_579(3256, 1000), 3);
    add_object(create_monitorkeystone_579(2648, 1024), 3);
    add_object(create_layer1loop3_1870(2752, 288), 3);
    add_object(create_layer1loop3_1870(2752, 352), 3);
    add_object(create_layerchangeswitch_421(2864, 104), 3);
    add_object(create_layerchangeto0_422(2712, 296), 3);
    add_object(create_layerchangeto0_422(2712, 360), 3);
    add_object(create_layerchangeto0_422(2856, 296), 3);
    add_object(create_layerchangeto0_422(2856, 352), 3);
    add_object(create_goldplatform3_1861(3240, 1032), 3);
    add_object(create_goldplatform3_1861(3304, 1032), 3);
    add_object(create_goldplatform3_1861(3368, 1032), 3);
    add_object(create_goldplatform3_1861(3432, 1032), 3);
    add_object(create_goldplatform3_1861(3496, 1032), 3);
    add_object(create_goldplatform3_1861(2568, 1056), 3);
    add_object(create_goldplatform3_1861(2632, 1056), 3);
    add_object(create_goldplatform3_1861(2696, 1056), 3);
    add_object(create_layer0loop2_1867(4728, 864), 3);
    add_object(create_layer1loop2_1868(4752, 864), 3);
    add_object(create_paperlantern_544(2928, 1104), 3);
    add_object(create_paperlantern_544(3856, 1224), 3);
    add_object(create_paperlantern_544(3592, 1224), 3);
    add_object(create_paperlantern_544(3352, 1320), 3);
    add_object(create_paperlantern_544(3208, 1416), 3);
    add_object(create_paperlantern_544(3720, 1424), 3);
    add_object(create_objectcrystal_296(4997, 970), 3);
    add_object(create_objectcrystal_296(5045, 970), 3);
    add_object(create_objectcrystal_296(5093, 970), 3);
    add_object(create_objectcrystal_296(5133, 978), 3);
    add_object(create_objectcrystal_296(5173, 994), 3);
    add_object(create_objectcrystal_296(5213, 1010), 3);
    add_object(create_objectcrystal_296(5253, 1026), 3);
    add_object(create_objectcrystal_296(5293, 1018), 3);
    add_object(create_objectcrystal_296(5333, 1002), 3);
    add_object(create_objectcrystal_296(5605, 834), 3);
    add_object(create_objectcrystal_296(5621, 810), 3);
    add_object(create_objectcrystal_296(5621, 858), 3);
    add_object(create_objectcrystal_296(5637, 786), 3);
    add_object(create_objectcrystal_296(5637, 882), 3);
    add_object(create_objectcrystal_296(5653, 810), 3);
    add_object(create_objectcrystal_296(5653, 858), 3);
    add_object(create_objectcrystal_296(5669, 834), 3);
    add_object(create_monitor1up_427(4424, 1296), 3);
    add_object(create_pigeon_1848(3188, 1032), 3);
    add_object(create_pigeon_1848(3204, 1032), 3);
    add_object(create_pigeon_1848(4484, 744), 3);
    add_object(create_pigeon_1848(3508, 1032), 3);
    add_object(create_pigeon_1848(3372, 1032), 3);
    add_object(create_pigeon_1848(3396, 1032), 3);
    add_object(create_pigeon_1848(3044, 848), 3);
    add_object(create_pigeon_1848(1028, 264), 3);
    add_object(create_pigeon_1848(1052, 264), 3);
    add_object(create_pigeon_1848(1076, 272), 3);
    add_object(create_pigeon_1848(908, 312), 3);
    add_object(create_monitorkeystone_579(384, 760), 3);
    add_object(create_gimmickboostblock_1871(1320, 1056), 3);
    add_object(create_breakablewall_1872(1352, 992), 3);
    add_object(create_gimmickboostblock_1871(1928, 936), 3);
    add_object(create_signyield_1862(2392, 1136), 3);
    add_object(create_gimmickboostblockturn_1873(1912, 920), 3);
    add_object(create_gimmickboostblockflame_1874(1930, 938), 3);
    add_object(create_gimmickboostblockflame_1874(1322, 1058), 3);
    add_object(create_monitorrings_424(968, 1056), 3);
    add_object(create_objectcrystal_296(1117, 842), 3);
    add_object(create_objectcrystal_296(1085, 834), 3);
    add_object(create_objectcrystal_296(1053, 818), 3);
    add_object(create_breakablewall_1872(1352, 1136), 3);
    add_object(create_breakablewall_1872(1352, 1376), 3);
    add_object(create_gimmickboostblock_1871(1864, 1104), 3);
    add_object(create_gimmickboostblockflame_1874(1866, 1106), 3);
    add_object(create_laddertop_374(1788, 1063), 3);
    add_object(create_redspringright_458(1128, 1376), 3);
    add_object(create_redspringright_458(1128, 1408), 3);
    add_object(create_redspringright_458(1128, 1440), 3);
    add_object(create_laddertop_374(1332, 1255), 3);
    add_object(create_breakablewall_1872(1896, 1376), 3);
    add_object(create_objectcrystal_296(1877, 266), 3);
    add_object(create_objectcrystal_296(1917, 266), 3);
    add_object(create_objectcrystal_296(1837, 282), 3);
    add_object(create_objectcrystal_296(1957, 282), 3);
    add_object(create_objectjumppad_1634(3584, 440), 3);
    add_object(create_objectjumppad_1634(3520, 744), 3);
    add_object(create_objectjumppad_1634(3464, 1032), 3);
    add_object(create_objectjumppad_1634(3944, 1008), 3);
    add_object(create_objectjumppad_1634(3880, 1328), 3);
    add_object(create_objectcrystal_296(3573, 554), 3);
    add_object(create_objectcrystal_296(3581, 514), 3);
    add_object(create_objectcrystal_296(3565, 594), 3);
    add_object(create_objectcrystal_296(3557, 634), 3);
    add_object(create_monitorfireshield_345(2088, 1200), 3);
    add_object(create_layerchangeto0_422(6352, 1416), 3);
    add_object(create_layerchangeto0_422(6352, 1464), 3);
    add_object(create_layerchangeto0_422(6632, 1464), 3);
    add_object(create_layerchangeto0_422(6632, 1408), 3);
    add_object(create_monitorcrystals_341(4176, 928), 3);
    add_object(create_monitorcrystals_341(4144, 928), 3);
    add_object(create_redspringleft_459(6336, 1048), 3);
    add_object(create_redspringleft_459(6336, 1016), 3);
    add_object(create_redspringleft_459(6336, 984), 3);
    add_object(create_redspringleft_459(6336, 952), 3);
    add_object(create_redspringleft_459(6336, 920), 3);
    add_object(create_redspringleft_459(6336, 888), 3);
    add_object(create_redspringleft_459(6336, 856), 3);
    add_object(create_redspringleft_459(6336, 824), 3);
    add_object(create_redspringleft_459(6336, 792), 3);
    add_object(create_enemycoilpiece1_1875(912, 536), 3);
    add_object(create_enemycoilpiece3_1876(911, 536), 3);
    add_object(create_enemycoilpiece2_1877(912, 536), 3);
    add_object(create_enemycoilpiece4_1878(911, 536), 3);
    add_object(create_enemycoil_1879(912, 536), 3);
    add_object(create_enemylimiter_367(845, 538), 3);
    add_object(create_enemylimiter_367(1261, 538), 3);
    add_object(create_enemylimiter_367(1285, 538), 3);
    add_object(create_enemylimiter_367(821, 538), 3);
    add_object(create_monitorinvincibility_425(6304, 1304), 3);
    add_object(create_enemycoilpiece1_1875(6248, 1616), 3);
    add_object(create_enemycoilpiece3_1876(6247, 1616), 3);
    add_object(create_enemycoilpiece2_1877(6248, 1616), 3);
    add_object(create_enemycoilpiece4_1878(6247, 1616), 3);
    add_object(create_enemycoil_1879(6248, 1616), 3);
    add_object(create_enemylimiter_367(6149, 1618), 3);
    add_object(create_enemylimiter_367(6125, 1618), 3);
    add_object(create_enemylimiter_367(6397, 1618), 3);
    add_object(create_enemylimiter_367(6373, 1618), 3);
    add_object(create_layerchangeto0_422(6632, 1352), 3);
    add_object(create_layerchangeswitch_421(6352, 1616), 3);
    add_object(create_layerchangeswitch_421(6352, 1664), 3);
    add_object(create_gimmickrollingarchbase_1849(9448, 1200), 3);
    add_object(create_objectcrystal_296(9557, 1178), 3);
    add_object(create_objectcrystal_296(9597, 1178), 3);
    add_object(create_objectcrystal_296(9517, 1194), 3);
    add_object(create_objectcrystal_296(9637, 1194), 3);
    add_object(create_yellowspringup_451(10664, 1552), 3);
    add_object(create_yellowspringup_451(10632, 1552), 3);
    add_object(create_yellowspringup_451(10600, 1552), 3);
    add_object(create_enemycoilflip_1880(6184, 1936), 3);
    add_object(create_goldplatform1_1859(10472, 1120), 3);
    add_object(create_monitorkeystone_579(10568, 944), 3);
    add_object(create_gimmickrollingarch2_1850(9672, 1328), 3);
    add_object(create_goldplatform3_1861(10408, 976), 3);
    add_object(create_goldplatform3_1861(10472, 976), 3);
    add_object(create_goldplatform3_1861(10536, 976), 3);
    add_object(create_objectcrystal_296(1205, 298), 3);
    add_object(create_objectcrystal_296(1173, 290), 3);
    add_object(create_objectcrystal_296(1141, 274), 3);
    add_object(create_objectcrystal_296(1237, 290), 3);
    add_object(create_objectcrystal_296(1269, 274), 3);
    add_object(create_enemytrafficle1_1881(5220, 1555), 3);
    add_object(create_enemytrafficle2_1882(5220, 1579), 3);
    add_object(create_enemytrafficle3_1883(5220, 1603), 3);
    add_object(create_breakablefloor1_1884(7016, 1280), 3);
    add_object(create_breakablefloor1_1884(7080, 1280), 3);
    add_object(create_breakablefloor1_1884(7144, 1280), 3);
    add_object(create_breakablefloor1_1884(7208, 1280), 3);
    add_object(create_breakablefloor1_1884(7272, 1280), 3);
    add_object(create_breakablefloor1_1884(7336, 1280), 3);
    add_object(create_breakablefloor1_1884(7016, 1328), 3);
    add_object(create_breakablefloor1_1884(7080, 1328), 3);
    add_object(create_breakablefloor1_1884(7144, 1328), 3);
    add_object(create_breakablefloor1_1884(7208, 1328), 3);
    add_object(create_breakablefloor1_1884(7272, 1328), 3);
    add_object(create_breakablefloor1_1884(7336, 1328), 3);
    add_object(create_breakablefloor1_1884(7016, 1376), 3);
    add_object(create_breakablefloor1_1884(7080, 1376), 3);
    add_object(create_breakablefloor1_1884(7144, 1376), 3);
    add_object(create_breakablefloor1_1884(7208, 1376), 3);
    add_object(create_breakablefloor1_1884(7272, 1376), 3);
    add_object(create_breakablefloor1_1884(7336, 1376), 3);
    add_object(create_breakablefloor2_1885(7080, 1232), 3);
    add_object(create_breakablefloor2_1885(7016, 1232), 3);
    add_object(create_breakablefloor2_1885(7208, 1232), 3);
    add_object(create_breakablefloor2_1885(7144, 1232), 3);
    add_object(create_breakablefloor2_1885(7336, 1232), 3);
    add_object(create_breakablefloor2_1885(7272, 1232), 3);
    add_object(create_minibossufoborder_1886(7424, 1088), 3);
    add_object(create_minibossufoborder_1886(6968, 1088), 3);
    add_object(create_minibossufo_1887(6560, 1088), 3);
    add_object(create_minibossufo2_1888(6660, 1088), 3);
    add_object(create_minibossufo2_1888(6684, 1088), 3);
    add_object(create_minibossufo2_1888(6708, 1088), 3);
    add_object(create_minibossufo2_1888(6732, 1088), 3);
    add_object(create_redspringup_457(520, 800), 3);
    add_object(create_objectfuel_545(644, 780), 3);
    add_object(create_goldplatform1_1859(3400, 1320), 3);
    add_object(create_goldplatform1_1859(3464, 1320), 3);
    add_object(create_laddertop_374(3580, 1055), 3);
    add_object(create_levelferriswheel1_1889(3784, 896), 3);
    add_object(create_levelferriswheel2_1890(3784, 896), 3);
    add_object(create_levelferriswheel3_1891(3784, 896), 3);
    add_object(create_levelferriswheel4_1892(3784, 896), 3);
    add_object(create_objectcrystal_296(1277, 1242), 3);
    add_object(create_objectcrystal_296(1293, 1266), 3);
    add_object(create_objectcrystal_296(1277, 1290), 3);
    add_object(create_objectcrystal_296(1293, 1314), 3);
    add_object(create_objectcrystal_296(1277, 1338), 3);
    add_object(create_objectcrystal_296(1293, 1362), 3);
    add_object(create_objectcrystal_296(1405, 1458), 3);
    add_object(create_objectcrystal_296(1429, 1458), 3);
    add_object(create_objectcrystal_296(1429, 1434), 3);
    add_object(create_objectcrystal_296(1405, 1434), 3);
    add_object(create_objectcrystal_296(1853, 1458), 3);
    add_object(create_objectcrystal_296(1877, 1458), 3);
    add_object(create_objectcrystal_296(1877, 1434), 3);
    add_object(create_objectcrystal_296(1853, 1434), 3);
    add_object(create_objectcrystal_296(4445, 754), 3);
    add_object(create_objectcrystal_296(4469, 778), 3);
    add_object(create_objectcrystal_296(4421, 730), 3);
    add_object(create_objectcrystal_296(1541, 930), 3);
    add_object(create_objectcrystal_296(1613, 930), 3);
    add_object(create_objectcrystal_296(1613, 962), 3);
    add_object(create_objectcrystal_296(1589, 962), 3);
    add_object(create_objectcrystal_296(1589, 930), 3);
    add_object(create_objectcrystal_296(1565, 962), 3);
    add_object(create_objectcrystal_296(1565, 930), 3);
    add_object(create_objectcrystal_296(1541, 962), 3);
    add_object(create_objectcrystal_296(4757, 1266), 3);
    add_object(create_objectcrystal_296(4733, 1266), 3);
    add_object(create_objectcrystal_296(4709, 1266), 3);
    add_object(create_objectcrystal_296(4733, 1234), 3);
    add_object(create_objectcrystal_296(4709, 1234), 3);
    add_object(create_objectcrystal_296(4757, 1234), 3);
    add_object(create_objectcrystal_296(4733, 1202), 3);
    add_object(create_objectcrystal_296(4709, 1202), 3);
    add_object(create_objectcrystal_296(4757, 1202), 3);
    add_object(create_objectcrystal_296(6093, 1114), 3);
    add_object(create_objectcrystal_296(6117, 1114), 3);
    add_object(create_objectcrystal_296(6141, 1114), 3);
    add_object(create_objectcrystal_296(6069, 1106), 3);
    add_object(create_objectcrystal_296(6165, 1106), 3);
    add_object(create_objectcrystal_296(6045, 1090), 3);
    add_object(create_objectcrystal_296(6189, 1090), 3);
    add_object(create_monitorearthshield_343(6216, 1480), 3);
    add_object(create_monitorcrystals_341(6248, 1480), 3);
    add_object(create_enemytrafficle1_1881(6764, 1387), 3);
    add_object(create_enemytrafficle2_1882(6764, 1411), 3);
    add_object(create_enemytrafficle3_1883(6764, 1435), 3);
    add_object(create_enemytrafficle1_1881(3620, 1347), 3);
    add_object(create_enemytrafficle2_1882(3620, 1371), 3);
    add_object(create_enemytrafficle3_1883(3620, 1395), 3);
    add_object(create_signyield_1862(6488, 1712), 3);
    add_object(create_gimmickhanginglongsensor2_1865(7008, 1512), 3);
    add_object(create_gimmickhanginglongsensor2_1865(7776, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7088, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7160, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7232, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7304, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7376, 1504), 3);
    add_object(create_gimmickboostblock_1871(7464, 1464), 3);
    add_object(create_gimmickboostblockturn_1873(7448, 1448), 3);
    add_object(create_gimmickboostblockflame_1874(7466, 1466), 3);
    add_object(create_gimmickboostblock_1871(7592, 1584), 3);
    add_object(create_gimmickboostblockturn_1873(7576, 1568), 3);
    add_object(create_gimmickboostblockflame_1874(7594, 1586), 3);
    add_object(create_hazardspikesup_1893(7016, 1584), 3);
    add_object(create_hazardspikesup_1893(7048, 1584), 3);
    add_object(create_hazardspikesup_1893(7080, 1584), 3);
    add_object(create_hazardspikesup_1893(7112, 1584), 3);
    add_object(create_hazardspikesup_1893(7144, 1584), 3);
    add_object(create_hazardspikesup_1893(7176, 1584), 3);
    add_object(create_hazardspikesup_1893(7208, 1584), 3);
    add_object(create_hazardspikesup_1893(7240, 1584), 3);
    add_object(create_hazardspikesup_1893(7272, 1584), 3);
    add_object(create_hazardspikesup_1893(7304, 1584), 3);
    add_object(create_hazardspikesup_1893(7336, 1584), 3);
    add_object(create_hazardspikesup_1893(7368, 1584), 3);
    add_object(create_gimmickclothesline2_1864(7448, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7520, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7592, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7664, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7736, 1504), 3);
    add_object(create_gimmickclothesline2_1864(7768, 1504), 3);
    add_object(create_yellowspringup_451(7688, 1696), 3);
    add_object(create_yellowspringup_451(7656, 1696), 3);
    add_object(create_yellowspringup_451(7720, 1696), 3);
    add_object(create_flag_1863(7888, 1296), 3);
    add_object(create_flag_1863(7800, 1296), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheelpiece_1844(8152, 1432), 3);
    add_object(create_levelferriswheel1_1889(8152, 1432), 3);
    add_object(create_levelferriswheel2_1890(8152, 1432), 3);
    add_object(create_levelferriswheel3_1891(8152, 1432), 3);
    add_object(create_levelferriswheel4_1892(8152, 1432), 3);
    add_object(create_laddertop_374(7900, 1423), 3);
    add_object(create_monitorcrystals_341(7688, 1368), 3);
    add_object(create_monitorbomb_580(7656, 1368), 3);
    add_object(create_gimmickclothesline2_1864(7344, 944), 3);
    add_object(create_gimmickclothesline2_1864(7416, 944), 3);
    add_object(create_gimmickclothesline2_1864(7448, 944), 3);
    add_object(create_gimmickhanginglongsensor2_1865(7264, 952), 3);
    add_object(create_gimmickhanginglongsensor2_1865(7456, 952), 3);
    add_object(create_objectcrystal_296(6493, 1242), 3);
    add_object(create_objectcrystal_296(6493, 1362), 3);
    add_object(create_objectcrystal_296(6493, 1282), 3);
    add_object(create_objectcrystal_296(6493, 1322), 3);
    add_object(create_objectcrystal_296(6493, 1202), 3);
    add_object(create_objectcrystal_296(6493, 1402), 3);
    add_object(create_paperlantern_544(7352, 848), 3);
    add_object(create_paperlantern_544(7416, 848), 3);
    add_object(create_monitorbomb_580(1480, 1200), 3);
    add_object(create_monitorbomb_580(1512, 1200), 3);
    add_object(create_monitorbomb_580(1544, 1200), 3);
    add_object(create_monitorbomb_580(1576, 1200), 3);
    add_object(create_monitorbomb_580(1608, 1200), 3);
    add_object(create_breakablefloor2_1885(1576, 1232), 3);
    add_object(create_breakablefloor2_1885(1512, 1232), 3);
    add_object(create_breakablefloor2_1885(4136, 1184), 3);
    add_object(create_breakablefloor2_1885(4072, 1184), 3);
    add_object(create_monitorbomb_580(4088, 1152), 3);
    add_object(create_objectcrystal_296(7037, 1530), 3);
    add_object(create_objectcrystal_296(7069, 1530), 3);
    add_object(create_objectcrystal_296(7101, 1530), 3);
    add_object(create_objectcrystal_296(7133, 1530), 3);
    add_object(create_objectcrystal_296(7229, 1530), 3);
    add_object(create_objectcrystal_296(7261, 1530), 3);
    add_object(create_dragontunnelhide3_1894(5368, 1424), 3);
    add_object(create_cameratriggerboss_441(6936, 1040), 3);
    add_object(create_cameratriggerboss_441(6936, 848), 3);
    add_object(create_cameratriggerboss_441(6936, 656), 3);
    add_object(create_breakablewall_1872(7920, 1616), 3);
    add_object(create_monitorbomb_580(7888, 1680), 3);
    add_object(create_monitorbomb_580(7952, 1680), 3);
    add_object(create_yellowspringup_451(8744, 1360), 3);
    add_object(create_yellowspringup_451(8712, 1360), 3);
    add_object(create_yellowspringup_451(8776, 1360), 3);
    add_object(create_objectpetal_319(4793, 633), 3);
    add_object(create_objectpetal_319(4849, 665), 3);
    add_object(create_objectpetal_319(4737, 665), 3);
    add_object(create_layer0loop_1866(10040, 952), 3);
    add_object(create_layer0loop2_1867(10000, 1064), 3);
    add_object(create_layer1loop2_1868(9928, 1064), 3);
    add_object(create_layer1loop_1869(9880, 952), 3);
    add_object(create_layer0loop2_1867(9952, 1112), 3);
    add_object(create_layer1loop2_1868(9976, 1112), 3);
    add_object(create_goldplatform1_1859(10472, 1216), 3);
    add_object(create_gimmickclothesline2_1864(10928, 1000), 3);
    add_object(create_gimmickhanginglongsensor2_1865(10848, 1008), 3);
    add_object(create_gimmickclothesline2_1864(10968, 1000), 3);
    add_object(create_gimmickhanginglongsensor2_1865(10976, 1008), 3);
    add_object(create_minibosslimiter_1895(11048, 1072), 3);
    add_object(create_minibosslimiter_1895(11368, 1072), 3);
    add_object(create_minibossbulldozerarm_1896(11239, 1096), 3);
    add_object(create_minibossbulldozerwheel1_1897(11195, 1123), 3);
    add_object(create_minibossbulldozerwheel2_1898(11272, 1128), 3);
    add_object(create_minibossbulldozerclaw_1899(11246, 1096), 3);
    add_object(create_minibossbulldozerhitbox_1900(11231, 1008), 3);
    add_object(create_layerchangeto0_422(9848, 1008), 3);
    add_object(create_layerchangeto0_422(9848, 944), 3);
    add_object(create_layerchangeto1_423(10168, 1008), 3);
    add_object(create_layerchangeto1_423(10168, 944), 3);
    add_object(create_layerchangeto0_422(9848, 1072), 3);
    add_object(create_layerchangeto0_422(9848, 1136), 3);
    add_object(create_layerchangeto1_423(10168, 1136), 3);
    add_object(create_layerchangeto1_423(10168, 1072), 3);
    add_object(create_layerchangeswitch_421(10008, 872), 3);
    add_object(create_layerchangeto1_423(4944, 944), 3);
    add_object(create_pigeon_1848(9852, 1336), 3);
    add_object(create_pigeon_1848(10188, 1336), 3);
    add_object(create_pigeon_1848(10220, 1344), 3);
    add_object(create_paperlantern_544(7704, 1424), 3);
    add_object(create_pigeon_1848(10004, 824), 3);
    add_object(create_pigeon_1848(10028, 824), 3);
    add_object(create_pigeon_1848(10532, 976), 3);
    add_object(create_pigeon_1848(10428, 976), 3);
    add_object(create_pigeon_1848(10500, 976), 3);
    add_object(create_goldplatform1_1859(10472, 1312), 3);
    add_object(create_objectpetal_319(10105, 1281), 3);
    add_object(create_objectpetal_319(10145, 1305), 3);
    add_object(create_objectpetal_319(9961, 1305), 3);
    add_object(create_objectpetal_319(10001, 1281), 3);
    add_object(create_objectcrystal_296(9085, 1290), 3);
    add_object(create_objectcrystal_296(9117, 1298), 3);
    add_object(create_objectcrystal_296(9149, 1314), 3);
    add_object(create_objectcrystal_296(9173, 1338), 3);
    add_object(create_objectcrystal_296(9189, 1370), 3);
    add_object(create_objectcrystal_296(8725, 1002), 3);
    add_object(create_objectcrystal_296(8773, 1002), 3);
    add_object(create_objectcrystal_296(8821, 1002), 3);
    add_object(create_objectcrystal_296(8869, 1002), 3);
    add_object(create_objectcrystal_296(8917, 1002), 3);
    add_object(create_objectcrystal_296(8965, 1002), 3);
    add_object(create_objectcrystal_296(9013, 1002), 3);
    add_object(create_objectcrystal_296(9061, 1002), 3);
    add_object(create_objectcrystal_296(9109, 1002), 3);
    add_object(create_objectcrystal_296(9157, 1002), 3);
    add_object(create_objectcrystal_296(9205, 1002), 3);
    add_object(create_objectcrystal_296(9253, 1002), 3);
    add_object(create_objectcrystal_296(8725, 818), 3);
    add_object(create_objectcrystal_296(8773, 818), 3);
    add_object(create_objectcrystal_296(8821, 818), 3);
    add_object(create_objectcrystal_296(8869, 818), 3);
    add_object(create_objectcrystal_296(8917, 818), 3);
    add_object(create_objectcrystal_296(8965, 818), 3);
    add_object(create_objectcrystal_296(9013, 818), 3);
    add_object(create_objectcrystal_296(9061, 818), 3);
    add_object(create_objectcrystal_296(9109, 818), 3);
    add_object(create_objectcrystal_296(9157, 818), 3);
    add_object(create_objectcrystal_296(9205, 818), 3);
    add_object(create_objectcrystal_296(9253, 818), 3);
    add_object(create_enemytrafficle1_1881(9420, 755), 3);
    add_object(create_enemytrafficle2_1882(9420, 779), 3);
    add_object(create_enemytrafficle3_1883(9420, 803), 3);
    add_object(create_enemytrafficle1_1881(10620, 867), 3);
    add_object(create_enemytrafficle2_1882(10620, 891), 3);
    add_object(create_enemytrafficle3_1883(10620, 915), 3);
    add_object(create_dragontunnelhide1_1901(9296, 848), 3);
    add_object(create_enemytrafficle1_1881(8420, 771), 3);
    add_object(create_enemytrafficle2_1882(8420, 795), 3);
    add_object(create_enemytrafficle3_1883(8420, 819), 3);
    add_object(create_monitorcrate_426(8136, 1680), 3);
    add_object(create_objectcrystal_296(3317, 362), 3);
    add_object(create_objectcrystal_296(3317, 594), 3);
    add_object(create_objectcrystal_296(3341, 562), 3);
    add_object(create_objectcrystal_296(3341, 394), 3);
    add_object(create_objectcrystal_296(3357, 442), 3);
    add_object(create_objectcrystal_296(3357, 514), 3);
    add_object(create_objectcrystal_296(3285, 618), 3);
    add_object(create_objectcrystal_296(3285, 338), 3);
    add_object(create_objectcodec_371(3058, 493), 3);
    add_object(create_dragontunnelhide3_1894(5368, 1520), 3);
    add_object(create_flag_1863(8096, 1296), 3);
    add_object(create_flag_1863(8008, 1296), 3);
    add_object(create_largesign1_1759(9344, 1360), 3);
    add_object(create_largesign1_1759(8456, 560), 3);
    add_object(create_objectcrystal_296(10453, 474), 3);
    add_object(create_objectcrystal_296(10453, 506), 3);
    add_object(create_objectcrystal_296(10453, 538), 3);
    add_object(create_objectcrystal_296(10453, 570), 3);
    add_object(create_objectcrystal_296(10453, 602), 3);
    add_object(create_objectcrystal_296(10453, 634), 3);
    add_object(create_objectcrystal_296(10453, 666), 3);
    add_object(create_objectcrystal_296(10453, 186), 3);
    add_object(create_objectcrystal_296(10453, 218), 3);
    add_object(create_objectcrystal_296(10453, 250), 3);
    add_object(create_objectcrystal_296(10453, 282), 3);
    add_object(create_objectcrystal_296(10453, 314), 3);
    add_object(create_objectcrystal_296(10453, 346), 3);
    add_object(create_objectcrystal_296(10453, 378), 3);
    add_object(create_objectcrystal_296(9933, 1498), 3);
    add_object(create_objectcrystal_296(10053, 1498), 3);
    add_object(create_objectcrystal_296(10173, 1498), 3);
    add_object(create_objectfuel_545(8620, 548), 3);
    add_object(create_flag_1863(8672, 584), 3);
    add_object(create_flag_1863(8576, 584), 3);
    add_object(create_redspringup_457(10696, 1552), 3);
    add_object(create_objectcrystal_296(8413, 1282), 3);
    add_object(create_objectcrystal_296(8381, 1282), 3);
    add_object(create_objectcrystal_296(8349, 1282), 3);
    add_object(create_redspringup_457(8680, 1360), 3);
    add_object(create_objectpetal_319(7841, 913), 3);
    add_object(create_objectpetal_319(7857, 873), 3);
    add_object(create_lamppostfront_1902(1688, 546), 3);
    add_object(create_lamppostfront_1902(952, 1026), 3);
    add_object(create_lamppostfront_1902(4584, 1266), 3);
    add_object(create_lamppostfront_1902(5592, 1650), 3);
    add_object(create_lamppostfront_1902(6008, 1650), 3);
    add_object(create_lamppostfront_1902(5352, 1266), 3);
    add_object(create_lamppostfront_1902(8824, 1266), 3);
    add_object(create_lamppostfront_1902(8952, 1266), 3);
    add_object(create_objectcrystal_296(8533, 1002), 3);
    add_object(create_objectcrystal_296(8533, 970), 3);
    add_object(create_objectcrystal_296(8533, 938), 3);
    add_object(create_pigeon_1848(8908, 1217), 3);
    add_object(create_pigeon_1848(8860, 1248), 3);
    add_object(create_lamppostfront_1902(5560, 1650), 3);
    add_object(create_lamppostfront_1902(6040, 1650), 3);
    add_object(create_objectchair_1903(1053, 1017), 3);
    add_object(create_objectchair_1903(3053, 1497), 3);
    add_object(create_objectchair_1903(3989, 1161), 3);
    add_object(create_objectchair_1903(3517, 1497), 3);
    add_object(create_objectchair_1903(4621, 1305), 3);
    add_object(create_objectchair_1903(4373, 1305), 3);
    add_object(create_objectchair_1903(5397, 1305), 3);
    add_object(create_objectchair_1903(5909, 1689), 3);
    add_object(create_objectchair_1903(5701, 1689), 3);
    add_object(create_objectchair_1903(8597, 1305), 3);
    add_object(create_objectchair_1903(10413, 1497), 3);
    add_object(create_objectchair_1903(10493, 1497), 3);
    add_object(create_objectchair_1903(10573, 1497), 3);
    add_object(create_yellowspringleft_453(6872, 1488), 3);
    add_object(create_yellowspringleft_453(6872, 1456), 3);
    add_object(create_hazardspikesup_1893(11080, 1296), 3);
    add_object(create_objectpetal_319(11049, 1305), 3);
    add_object(create_objectpetal_319(11001, 1305), 3);
    add_object(create_gimmickdragontunnelmask1_1904(6132, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(6092, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(6052, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(6012, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5972, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5932, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5892, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5852, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5812, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5772, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5732, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5692, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5652, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5612, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5572, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5532, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5492, 1366), 3);
    add_object(create_gimmickdragontunnelmask1_1904(5452, 1366), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5468, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5508, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5548, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5588, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5628, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5668, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5708, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5748, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5788, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5828, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5868, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5908, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5948, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(5988, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6028, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6068, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6108, 1558), 3);
    add_object(create_gimmickdragontunnelmask2_1905(6148, 1558), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9332, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9292, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9252, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9212, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9172, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9132, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9092, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9052, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9012, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8972, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8932, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8892, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8852, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8812, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8772, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8732, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8692, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8652, 894), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9332, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9292, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9252, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9212, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9172, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9132, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9092, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9052, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(9012, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8972, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8932, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8892, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8852, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8812, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8772, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8732, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8692, 1086), 3);
    add_object(create_gimmickdragontunnelmask1_1904(8652, 1086), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8644, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8684, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8724, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8764, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8804, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8844, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8884, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8924, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(8964, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9004, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9044, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9084, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9124, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9164, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9204, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9244, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9284, 1006), 3);
    add_object(create_gimmickdragontunnelmask2_1905(9324, 1006), 3);
    add_object(create_enemycoilhead_1906(6248, 1576), 3);
    add_object(create_enemycoilhead_1906(912, 496), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fnfloor8_1773(1896, 512), 4);
    add_background_object(create_fnfloor8_1773(1768, 416), 4);
    add_background_object(create_fnfloor8_1773(1896, 416), 4);
    add_background_object(create_fnfloor8_1773(1768, 512), 4);
    add_background_object(create_fnfloor8_1773(2152, 416), 4);
    add_background_object(create_fnfloor8_1773(2280, 416), 4);
    add_background_object(create_fnfloor8_1773(2152, 512), 4);
    add_background_object(create_fnfloor9_1812(1768, 416), 4);
    add_background_object(create_fnfloor9_1812(1768, 512), 4);
    add_background_object(create_fnfloor9_1812(2152, 416), 4);
    add_background_object(create_fnfloor9_1812(2152, 512), 4);
    add_background_object(create_fnfloor12_1783(1768, 416), 4);
    add_background_object(create_fnfloor12_1783(1896, 416), 4);
    add_background_object(create_fnfloor12_1783(2152, 416), 4);
    add_background_object(create_fnfloor12_1783(2280, 416), 4);
    add_background_object(create_fnfloor13_1815(1768, 416), 4);
    add_background_object(create_fnfloor13_1815(2152, 416), 4);
    add_background_object(create_fnfloor10_1816(2008, 416), 4);
    add_background_object(create_fnfloor10_1816(2008, 512), 4);
    add_background_object(create_fnfloor10_1816(2392, 416), 4);
    add_background_object(create_fnfloor14_1784(2008, 416), 4);
    add_background_object(create_fnfloor14_1784(2392, 416), 4);
    add_background_object(create_fnrailing_1908(3176, 1344), 4);
    add_background_object(create_fnrailing_1908(3336, 1296), 4);
    add_background_object(create_fnrailingslope_1909(3240, 1312), 4);
    add_background_object(create_fnrailingslope_1909(3272, 1296), 4);
    add_background_object(create_fnrailing_1908(3336, 1144), 4);
    add_background_object(create_fnrailing_1908(3496, 1096), 4);
    add_background_object(create_fnrailingslope_1909(3400, 1112), 4);
    add_background_object(create_fnrailingslope_1909(3432, 1096), 4);
    add_background_object(create_fnrailing_1908(2632, 1176), 4);
    add_background_object(create_fnrooftop2_1811(4256, 704), 4);
    add_background_object(create_fnfloor13_1815(6096, 1336), 4);
    add_background_object(create_fnfloor8_1773(9448, 1328), 4);
    add_background_object(create_fnfloor8_1773(9576, 1328), 4);
    add_background_object(create_fnfloor9_1812(9448, 1328), 4);
    add_background_object(create_fnfloor12_1783(9448, 1328), 4);
    add_background_object(create_fnfloor13_1815(9448, 1328), 4);
    add_background_object(create_fnfloor12_1783(9576, 1328), 4);
    add_background_object(create_fnfloor10_1816(9688, 1328), 4);
    add_background_object(create_fnfloor14_1784(9688, 1328), 4);
    add_background_object(create_fnrailing_1908(3400, 1296), 4);
    add_background_object(create_fnrailing_1908(3464, 1296), 4);
    add_background_object(create_fnrailing_1908(10472, 1096), 4);
    add_background_object(create_fnrailing_1908(10472, 1192), 4);
    add_background_object(create_fnrailing_1908(10472, 1288), 4);
    add_object(create_layer1loop2_1868(4704, 816), 4);
    add_object(create_layer1loop_1869(4656, 704), 4);
    add_object(create_layer1loop2_1868(4752, 864), 4);
    add_object(create_layer1loop2_1868(9928, 1064), 4);
    add_object(create_layer1loop_1869(9880, 952), 4);
    add_object(create_layer1loop2_1868(9976, 1112), 4);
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
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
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
    add_object(create_hazardspikesup_1893(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(7264, 1831), 5);
    add_object(create_cameralimitbossleft_438(6984, 1168), 5);
    add_object(create_cameralimitbossright_439(7559, 1160), 5);
    add_object(create_cameralimitbosstop_440(7248, 824), 5);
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
    add_object(create_layerchangeswitch2_1363(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(272, -72), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guiweaponslot_472(256, -72), 6);
    add_object(create_guiweaponslot_472(240, -72), 6);
    add_object(create_guiweaponslot_472(224, -72), 6);
    add_object(create_guiweaponslot_472(208, -72), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_monitormetalshield_346(5128, 1680), 6);
    add_object(create_monitorfireshield_345(5288, 1680), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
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
    loop_dt_running = false;
    loop_dt_index = 0;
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
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_29, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_29, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_29, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_29, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_29, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_29, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_29, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_29, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_29, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_29, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_29, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_29, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_29, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_29, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_29, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_29, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_29, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_29, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_29, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_29, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_29, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_29, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_29, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_29, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_29, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_29, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_29, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_29, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_29, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_29, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_29, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_29, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_29, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_29, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_29, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_29, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_29, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_29, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_29, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_29, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_29, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_29, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_29, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_29, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_29, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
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
    not_always_1411_29 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1416_29 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1408_29 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1410_29 = loop_count;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1409_29 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1419_21 = loop_count;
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
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_240_14 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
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
    not_always_1602_29 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_1418_14 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1417_29 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1413_29 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_602_13 = loop_count;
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
    not_always_1418_29 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_1430_13 = loop_count;
    not_always_41_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = true;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_176_8 = loop_count;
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
    not_always_1407_29 = loop_count;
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
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1414_29 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    not_always_1415_29 = loop_count;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_7215()
{
    // event 1610_30
    {
        if (!(group_main_engine_1)) goto event_1610_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1610_30_end;
        FrameObject * single_instance_1610_30_0; single_instance_1610_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1610_30_0 == NULL)
                    single_instance_1610_30_0 = new_obj;
            }
        }
        if (single_instance_1610_30_0 == NULL) {
            single_instance_1610_30_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1610_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1610_30_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1610_30_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1610_30_end: ;
}
void Frames::event_func_7216()
{
    // event 1644_30
    {
        if (!(group_main_engine_1)) goto event_1644_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1644_30_end;
        FrameObject * single_instance_1644_30_0; single_instance_1644_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1644_30_0 == NULL)
                    single_instance_1644_30_0 = new_obj;
            }
        }
        if (single_instance_1644_30_0 == NULL) {
            single_instance_1644_30_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1644_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1644_30_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1644_30_0))->force_frame(((Active*)get_single(enemysuperturretus_1952_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1644_30_end: ;
}
void Frames::loop_spawndebris_30()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_6903();
    event_func_7215();
    event_func_7216();
}
void Frames::loop_wrapper_sound_kick1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_30(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
