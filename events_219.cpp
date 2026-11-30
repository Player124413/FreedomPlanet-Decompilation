#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17313()
{
    // event 1680_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1680_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (31))) goto event_1680_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1680_76_end;
        FrameObject * single_instance_1680_76_0; single_instance_1680_76_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1680_76_0 == NULL)
                    single_instance_1680_76_0 = new_obj;
            }
        }
        if (single_instance_1680_76_0 == NULL) {
            single_instance_1680_76_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1680_76_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1680_76_end: ;
}
void Frames::event_func_17314()
{
    // event 1681_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1681_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (32))) goto event_1681_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1681_76_end: ;
}
void Frames::event_func_17315()
{
    // event 1682_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1682_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (32))) goto event_1682_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcshellduck_550_instances))->get_x()-160))) goto event_1682_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1682_76_end: ;
}
void Frames::event_func_17316()
{
    // event 1683_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1683_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (33))) goto event_1683_76_end;
        if (!((playerskinsash_435_instances.size()) > (0))) goto event_1683_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (37))) goto event_1683_76_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharactertail_4032_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(placeholdercharacter_1712_instances));
            if (parent == NULL) goto pos_end_1683_76_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1683_76_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1683_76_end: ;
}
void Frames::event_func_17317()
{
    // event 1684_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1684_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1684_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (31))) goto event_1684_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (41))) goto event_1684_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1684_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1684_76_end: ;
}
void Frames::event_func_17318()
{
    // event 1685_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1685_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (33))) goto event_1685_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (37))) goto event_1685_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1685_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1685_76_end: ;
}
void Frames::event_func_17319()
{
    // event 1686_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1686_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (33))) goto event_1686_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (37))) goto event_1686_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1686_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 27);
    }
    event_1686_76_end: ;
}
void Frames::event_func_17320()
{
    // event 1687_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1687_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1687_76_end;
        if (not_always_1687_76 > loop_count) {
            not_always_1687_76 = loop_count + 2;
            goto event_1687_76_end;
        }
        not_always_1687_76 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x()+30);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1687_76_end: ;
}
void Frames::event_func_17321()
{
    // event 1688_76
    bool or_result_1688_76 = false;
    bool or_temp_result_1688_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1688_76_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1688_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1688_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1688_76_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1688_76_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1740))) goto or_event_1688_76_0_end;
        or_result_1688_76 = true;
        or_temp_result_1688_76_0 = true;
    }
    or_event_1688_76_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    npcshellduck_550_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1688_76_0) {
        playerskinsash_435_instances.save_selection();
        npcshellduck_550_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1688_76
    bool or_temp_result_1688_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1688_76_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1688_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1688_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (37))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1688_76_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1688_76_1_end;
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (20))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1688_76_1_end;
        or_result_1688_76 = true;
        or_temp_result_1688_76_1 = true;
        or_event_1688_76_1_end: ;
        if (or_temp_result_1688_76_1) {
            playerskinsash_435_instances.save_selection();
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1688_76) goto or_final_or_event_1688_76_1_end;
        playerskinsash_435_instances.empty_selection();
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1688_76_0 || or_temp_result_1688_76_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1688_76_0 || or_temp_result_1688_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1688_76_0 || or_temp_result_1688_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
        }
    }
    or_final_or_event_1688_76_1_end: ;
}
void Frames::event_func_17322()
{
    // event 1689_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1689_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (33))) goto event_1689_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1689_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1689_76_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1689_76_end: ;
}
void Frames::event_func_17323()
{
    // event 1690_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1690_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (33))) goto event_1690_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (38))) goto event_1690_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1690_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 9);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1690_76_end: ;
}
void Frames::event_func_17324()
{
    // event 1691_76
    bool or_result_1691_76 = false;
    bool or_temp_result_1691_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1691_76_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1691_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1691_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (38))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1691_76_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1691_76_0_end;
        if (!((media.get_channel_position(-1 +20)) > (2380))) goto or_event_1691_76_0_end;
        or_result_1691_76 = true;
        or_temp_result_1691_76_0 = true;
    }
    or_event_1691_76_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    npcshellduck_550_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1691_76_0) {
        playerskinsash_435_instances.save_selection();
        npcshellduck_550_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1691_76
    bool or_temp_result_1691_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1691_76_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1691_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1691_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (38))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1691_76_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1691_76_1_end;
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (35))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1691_76_1_end;
        or_result_1691_76 = true;
        or_temp_result_1691_76_1 = true;
        or_event_1691_76_1_end: ;
        if (or_temp_result_1691_76_1) {
            playerskinsash_435_instances.save_selection();
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1691_76) goto or_final_or_event_1691_76_1_end;
        playerskinsash_435_instances.empty_selection();
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1691_76_0 || or_temp_result_1691_76_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1691_76_0 || or_temp_result_1691_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1691_76_0 || or_temp_result_1691_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 18);
        }
    }
    or_final_or_event_1691_76_1_end: ;
}
void Frames::event_func_17325()
{
    // event 1692_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1692_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1692_76_end;
        if (not_always_1692_76 > loop_count) {
            not_always_1692_76 = loop_count + 2;
            goto event_1692_76_end;
        }
        not_always_1692_76 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+60);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1692_76_end: ;
}
void Frames::event_func_17326()
{
    // event 1693_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1693_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (33))) goto event_1693_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (39))) goto event_1693_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 6);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1693_76_end: ;
}
void Frames::event_func_17327()
{
    // event 1694_76
    bool or_result_1694_76 = false;
    bool or_temp_result_1694_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1694_76_0_end;
        if (!((global_values->get(27)) == (0))) goto or_event_1694_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1694_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (39))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1694_76_0_end;
        if (!((media.get_channel_position(-1 +20)) > (1450))) goto or_event_1694_76_0_end;
        or_result_1694_76 = true;
        or_temp_result_1694_76_0 = true;
    }
    or_event_1694_76_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1694_76_0) {
        npcshellduck_550_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1694_76
    bool or_temp_result_1694_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto or_event_1694_76_1_end;
        if (!((global_values->get(27)) == (1))) goto or_event_1694_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (33))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1694_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (39))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (20))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1694_76_1_end;
        or_result_1694_76 = true;
        or_temp_result_1694_76_1 = true;
        or_event_1694_76_1_end: ;
        if (or_temp_result_1694_76_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1694_76) goto or_final_or_event_1694_76_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1694_76_0 || or_temp_result_1694_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1694_76_0 || or_temp_result_1694_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 12);
        }
    }
    or_final_or_event_1694_76_1_end: ;
}
void Frames::event_func_17328()
{
    // event 1695_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1695_76_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1695_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (41))) goto event_1695_76_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1695_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
    }
    event_1695_76_end: ;
}
void Frames::event_func_17329()
{
    // event 1696_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1696_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (34))) goto event_1696_76_end;
        if (not_always_1696_76 > loop_count) {
            not_always_1696_76 = loop_count + 2;
            goto event_1696_76_end;
        }
        not_always_1696_76 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        media.stop_channel(32-1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1696_76_end: ;
}
void Frames::event_func_17330()
{
    // event 1697_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1697_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (34))) goto event_1697_76_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1697_76_end: ;
}
void Frames::event_func_17331()
{
    // event 1698_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1698_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (34))) goto event_1698_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1698_76_end;
        next_frame = 14 + 0;    
    
        global_values->set(4, 11);
    }
    event_1698_76_end: ;
}
void Frames::event_func_17332()
{
    // event 1705_76
    {
        if (!(group_main_engine_1)) goto event_1705_76_end;
        enemylaser_1750_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemylaser_1750_instances, playercharactersensor_400_instances)) goto event_1705_76_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1705_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1705_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1705_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1705_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1705_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1705_76_0; single_instance_1705_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1750_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1705_76_0 == NULL)
                    single_instance_1705_76_0 = new_obj;
            }
        }
        if (single_instance_1705_76_0 == NULL) {
            single_instance_1705_76_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1705_76_0->destroy();
        }
    }
    event_1705_76_end: ;
}
void Frames::event_func_17333()
{
    // event 1706_76
    {
        if (!(group_main_engine_1)) goto event_1706_76_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1706_76_end;
        FrameObject * single_instance_1706_76_0; single_instance_1706_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1706_76_0 == NULL)
                    single_instance_1706_76_0 = new_obj;
            }
        }
        if (single_instance_1706_76_0 == NULL) {
            single_instance_1706_76_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1706_76_0->destroy();
        }
    }
    event_1706_76_end: ;
}
void Frames::event_func_17334()
{
    // event 1707_76
    {
        if (!(group_main_engine_1)) goto event_1707_76_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1707_76_end;
        FrameObject * single_instance_1707_76_0; single_instance_1707_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1707_76_0 == NULL)
                    single_instance_1707_76_0 = new_obj;
            }
        }
        if (single_instance_1707_76_0 == NULL) {
            single_instance_1707_76_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1707_76_0->destroy();
        }
    }
    event_1707_76_end: ;
}
void Frames::event_func_17335()
{
    // event 1708_76
    {
        if (!(group_main_engine_1)) goto event_1708_76_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1708_76_end;
        FrameObject * single_instance_1708_76_0; single_instance_1708_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1708_76_0 == NULL)
                    single_instance_1708_76_0 = new_obj;
            }
        }
        if (single_instance_1708_76_0 == NULL) {
            single_instance_1708_76_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1708_76_0->destroy();
        }
    }
    event_1708_76_end: ;
}
void Frames::event_func_17336()
{
    // event 1709_76
    {
        if (!(group_main_engine_1)) goto event_1709_76_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1709_76_end;
        FrameObject * single_instance_1709_76_0; single_instance_1709_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_76_0 == NULL)
                    single_instance_1709_76_0 = new_obj;
            }
        }
        if (single_instance_1709_76_0 == NULL) {
            single_instance_1709_76_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1709_76_0->destroy();
        }
    }
    event_1709_76_end: ;
}
void Frames::event_func_17337()
{
    // event 1710_76
    {
        if (!(group_main_engine_1)) goto event_1710_76_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1710_76_end;
        FrameObject * single_instance_1710_76_0; single_instance_1710_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_76_0 == NULL)
                    single_instance_1710_76_0 = new_obj;
            }
        }
        if (single_instance_1710_76_0 == NULL) {
            single_instance_1710_76_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1710_76_0->destroy();
        }
    }
    event_1710_76_end: ;
}
void Frames::event_func_17338()
{
    // event 1711_76
    {
        if (!(group_main_engine_1)) goto event_1711_76_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1711_76_end;
        FrameObject * single_instance_1711_76_0; single_instance_1711_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1711_76_0 == NULL)
                    single_instance_1711_76_0 = new_obj;
            }
        }
        if (single_instance_1711_76_0 == NULL) {
            single_instance_1711_76_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1711_76_0->destroy();
        }
    }
    event_1711_76_end: ;
}
void Frames::event_func_17339()
{
    // event 1712_76
    {
        if (!(group_main_engine_1)) goto event_1712_76_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1712_76_end;
        FrameObject * single_instance_1712_76_0; single_instance_1712_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1712_76_0 == NULL)
                    single_instance_1712_76_0 = new_obj;
            }
        }
        if (single_instance_1712_76_0 == NULL) {
            single_instance_1712_76_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1712_76_0->destroy();
        }
    }
    event_1712_76_end: ;
}
void Frames::event_func_17340()
{
    // event 1713_76
    {
        if (!(group_main_engine_1)) goto event_1713_76_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1713_76_end;
        FrameObject * single_instance_1713_76_0; single_instance_1713_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1713_76_0 == NULL)
                    single_instance_1713_76_0 = new_obj;
            }
        }
        if (single_instance_1713_76_0 == NULL) {
            single_instance_1713_76_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1713_76_0->destroy();
        }
    }
    event_1713_76_end: ;
}
void Frames::event_func_17341()
{
    // event 1714_76
    {
        if (!(group_main_engine_1)) goto event_1714_76_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1714_76_end;
        FrameObject * single_instance_1714_76_0; single_instance_1714_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1714_76_0 == NULL)
                    single_instance_1714_76_0 = new_obj;
            }
        }
        if (single_instance_1714_76_0 == NULL) {
            single_instance_1714_76_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1714_76_0->destroy();
        }
    }
    event_1714_76_end: ;
}
void Frames::event_func_17342()
{
    // event 1715_76
    {
        if (!(group_main_engine_1)) goto event_1715_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1715_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1715_76_end: ;
}
void Frames::event_func_17343()
{
    // event 1716_76
    {
        if (!(group_main_engine_1)) goto event_1716_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1716_76_end;
        if (not_always_1716_76 > loop_count) {
            not_always_1716_76 = loop_count + 2;
            goto event_1716_76_end;
        }
        not_always_1716_76 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1716_76_end: ;
}
void Frames::event_func_17344()
{
    // event 1717_76
    {
        if (!(group_main_engine_1)) goto event_1717_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1717_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_76();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1717_76_end: ;
}
void Frames::event_func_17345()
{
    // event 1718_76
    {
        if (!(group_main_engine_1)) goto event_1718_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1718_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1718_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1718_76_end: ;
}
void Frames::event_func_17346()
{
    // event 1719_76
    bool or_result_1719_76 = false;
    bool or_temp_result_1719_76_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1719_76_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1719_76_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1719_76_0_end;
        if (not_always_1719_76 > loop_count) {
            not_always_1719_76 = loop_count + 2;
            goto or_event_1719_76_0_end;
        }
        not_always_1719_76 = loop_count + 2;
        or_result_1719_76 = true;
        or_temp_result_1719_76_0 = true;
    }
    or_event_1719_76_0_end: ;
    // event 1719_76
    bool or_temp_result_1719_76_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1719_76_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1719_76_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1719_76_1_end;
        if (not_always_1719_76 > loop_count) {
            not_always_1719_76 = loop_count + 2;
            goto or_event_1719_76_1_end;
        }
        not_always_1719_76 = loop_count + 2;
        or_result_1719_76 = true;
        or_temp_result_1719_76_1 = true;
        or_event_1719_76_1_end: ;
        if (!or_result_1719_76) goto or_final_or_event_1719_76_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1719_76_1_end: ;
}
void Frames::event_func_17347()
{
    // event 1720_76
    {
        if (!(group_main_engine_1)) goto event_1720_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1720_76_end;
        if (not_always_1720_76 > loop_count) {
            not_always_1720_76 = loop_count + 2;
            goto event_1720_76_end;
        }
        not_always_1720_76 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1720_76_end: ;
}
void Frames::event_func_17348()
{
    // event 1721_76
    {
        if (!(group_main_engine_1)) goto event_1721_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1721_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1721_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1721_76_end: ;
}
void Frames::event_func_17349()
{
    // event 1722_76
    {
        if (!(group_main_engine_1)) goto event_1722_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1722_76_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1722_76_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1722_76_end: ;
}
void Frames::event_func_17350()
{
    // event 1723_76
    {
        if (!(group_main_engine_1)) goto event_1723_76_end;
        if (!((global_values->get(27)) == (0))) goto event_1723_76_end;
        if (not_always_1723_76 > loop_count) {
            not_always_1723_76 = loop_count + 2;
            goto event_1723_76_end;
        }
        not_always_1723_76 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1723_76_end: ;
}
void Frames::event_func_17351()
{
    // event 1727_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1727_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1727_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1727_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1727_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1727_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1727_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1727_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1727_76_end: ;
}
void Frames::event_func_17352()
{
    // event 1728_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1728_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1728_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1728_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1728_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1728_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1728_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1728_76_end: ;
}
void Frames::event_func_17353()
{
    // event 1729_76
    bool or_result_1729_76 = false;
    bool or_temp_result_1729_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1729_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1729_76_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1729_76_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1729_76_0_end;
        or_result_1729_76 = true;
        or_temp_result_1729_76_0 = true;
    }
    or_event_1729_76_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1729_76_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1729_76
    bool or_temp_result_1729_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1729_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1729_76_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1729_76_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1729_76_1_end;
        or_result_1729_76 = true;
        or_temp_result_1729_76_1 = true;
        or_event_1729_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1729_76_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1729_76) goto or_final_or_event_1729_76_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1729_76_0 || or_temp_result_1729_76_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1729_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1729_76_1_end: ;
}
void Frames::event_func_17354()
{
    // event 1730_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1730_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1730_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1730_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1730_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1730_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1730_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1730_76_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1730_76_end: ;
}
void Frames::event_func_17355()
{
    // event 1731_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1731_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1731_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1731_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1731_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1731_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1731_76_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1731_76_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1731_76_end: ;
}
void Frames::event_func_17356()
{
    // event 1732_76
    bool or_result_1732_76 = false;
    bool or_temp_result_1732_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1732_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1732_76_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1732_76_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1732_76_0_end;
        or_result_1732_76 = true;
        or_temp_result_1732_76_0 = true;
    }
    or_event_1732_76_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1732_76_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1732_76
    bool or_temp_result_1732_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1732_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1732_76_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1732_76_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1732_76_1_end;
        or_result_1732_76 = true;
        or_temp_result_1732_76_1 = true;
        or_event_1732_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1732_76_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1732_76) goto or_final_or_event_1732_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1732_76_0 || or_temp_result_1732_76_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1732_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1732_76_1_end: ;
}
void Frames::event_func_17357()
{
    // event 1733_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1733_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1733_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1733_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1733_76_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1733_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1733_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1733_76_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1733_76_end: ;
}
void Frames::event_func_17358()
{
    // event 1734_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1734_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1734_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1734_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1734_76_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1734_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1734_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1734_76_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1734_76_end: ;
}
void Frames::event_func_17359()
{
    // event 1735_76
    bool or_result_1735_76 = false;
    bool or_temp_result_1735_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1735_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1735_76_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1735_76_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1735_76_0_end;
        or_result_1735_76 = true;
        or_temp_result_1735_76_0 = true;
    }
    or_event_1735_76_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1735_76_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1735_76
    bool or_temp_result_1735_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1735_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1735_76_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1735_76_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1735_76_1_end;
        or_result_1735_76 = true;
        or_temp_result_1735_76_1 = true;
        or_event_1735_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1735_76_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1735_76) goto or_final_or_event_1735_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1735_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1735_76_0 || or_temp_result_1735_76_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1735_76_1_end: ;
}
void Frames::event_func_17360()
{
    // event 1736_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1736_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1736_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1736_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1736_76_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1736_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1736_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1736_76_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1736_76_end: ;
}
void Frames::event_func_17361()
{
    // event 1737_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1737_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1737_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1737_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1737_76_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1737_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1737_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1737_76_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1737_76_end: ;
}
void Frames::event_func_17362()
{
    // event 1738_76
    bool or_result_1738_76 = false;
    bool or_temp_result_1738_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1738_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1738_76_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1738_76_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1738_76_0_end;
        or_result_1738_76 = true;
        or_temp_result_1738_76_0 = true;
    }
    or_event_1738_76_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1738_76_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1738_76
    bool or_temp_result_1738_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1738_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1738_76_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1738_76_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1738_76_1_end;
        or_result_1738_76 = true;
        or_temp_result_1738_76_1 = true;
        or_event_1738_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1738_76_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1738_76) goto or_final_or_event_1738_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1738_76_0 || or_temp_result_1738_76_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1738_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1738_76_1_end: ;
}
void Frames::event_func_17363()
{
    // event 1739_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1739_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1739_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1739_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1739_76_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1739_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1739_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1739_76_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1739_76_end: ;
}
void Frames::event_func_17364()
{
    // event 1740_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1740_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1740_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1740_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1740_76_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1740_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1740_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1740_76_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1740_76_end: ;
}
void Frames::event_func_17365()
{
    // event 1741_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1741_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1741_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1741_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1741_76_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1741_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1741_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1741_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_550_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1741_76_end: ;
}
void Frames::event_func_17366()
{
    // event 1742_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1742_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1742_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1742_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1742_76_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1742_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1742_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1742_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
    }
    event_1742_76_end: ;
}
void Frames::event_func_17367()
{
    // event 1743_76
    bool or_result_1743_76 = false;
    bool or_temp_result_1743_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1743_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1743_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1743_76_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1743_76_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1743_76_0_end;
        or_result_1743_76 = true;
        or_temp_result_1743_76_0 = true;
    }
    or_event_1743_76_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    if (or_temp_result_1743_76_0) {
        npcshellduck_550_instances.save_selection();
    }
    // event 1743_76
    bool or_temp_result_1743_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1743_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1743_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1743_76_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1743_76_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1743_76_1_end;
        or_result_1743_76 = true;
        or_temp_result_1743_76_1 = true;
        or_event_1743_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1743_76_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1743_76) goto or_final_or_event_1743_76_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1743_76_0 || or_temp_result_1743_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1743_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1743_76_1_end: ;
}
void Frames::event_func_17368()
{
    // event 1744_76
    bool or_result_1744_76 = false;
    bool or_temp_result_1744_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1744_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1744_76_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1744_76_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1744_76_0_end;
        or_result_1744_76 = true;
        or_temp_result_1744_76_0 = true;
    }
    or_event_1744_76_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1744_76_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1744_76
    bool or_temp_result_1744_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1744_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1744_76_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1744_76_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1744_76_1_end;
        or_result_1744_76 = true;
        or_temp_result_1744_76_1 = true;
        or_event_1744_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1744_76_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1744_76) goto or_final_or_event_1744_76_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1744_76_0 || or_temp_result_1744_76_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1744_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1744_76_1_end: ;
}
void Frames::event_func_17369()
{
    // event 1745_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1745_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1745_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1745_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_direction()%MathHelper()%16) == (0))) goto event_1745_76_end;
        if (!media.is_channel_playing(20-1)) goto event_1745_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1745_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_997_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1745_76_end: ;
}
void Frames::event_func_17370()
{
    // event 1746_76
    bool or_result_1746_76 = false;
    bool or_temp_result_1746_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1746_76_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1746_76_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1746_76_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1746_76_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1746_76_0_end;
        or_result_1746_76 = true;
        or_temp_result_1746_76_0 = true;
    }
    or_event_1746_76_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1746_76_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1746_76
    bool or_temp_result_1746_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1746_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1746_76_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1746_76_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_direction()%MathHelper()%16) == (0))) goto or_event_1746_76_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1746_76_1_end;
        or_result_1746_76 = true;
        or_temp_result_1746_76_1 = true;
        or_event_1746_76_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1746_76_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1746_76) goto or_final_or_event_1746_76_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1746_76_0 || or_temp_result_1746_76_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1746_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1746_76_1_end: ;
}
void Frames::event_func_17371()
{
    // event 1747_76
    {
        if (!(group_main_engine_1)) goto event_1747_76_end;
        if (!((global_values->get(27)) == (1))) goto event_1747_76_end;
        if (not_always_1747_76 > loop_count) {
            not_always_1747_76 = loop_count + 2;
            goto event_1747_76_end;
        }
        not_always_1747_76 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1747_76_end: ;
}
void Frames::event_func_17372()
{
    // event 1748_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1748_76_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1748_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1748_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1748_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1748_76_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1748_76_end: ;
}
void Frames::event_func_17373()
{
    // event 1749_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1749_76_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1749_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1749_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1749_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1749_76_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1749_76_end: ;
}
void Frames::event_func_17374()
{
    // event 1750_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1750_76_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1750_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1750_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1750_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1750_76_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1750_76_end: ;
}
void Frames::event_func_17375()
{
    // event 1751_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1751_76_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1751_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1751_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1751_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1751_76_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1751_76_end: ;
}
void Frames::event_func_17376()
{
    // event 1752_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1752_76_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1752_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1752_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1752_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1752_76_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1752_76_end: ;
}
void Frames::event_func_17377()
{
    // event 1753_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1753_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1753_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1753_76_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1753_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1753_76_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1753_76_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1753_76_end: ;
}
void Frames::event_func_17378()
{
    // event 1754_76
    bool or_result_1754_76 = false;
    bool or_temp_result_1754_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1754_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1754_76_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1754_76_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1754_76_0_end;
        or_result_1754_76 = true;
        or_temp_result_1754_76_0 = true;
    }
    or_event_1754_76_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1754_76_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1754_76
    bool or_temp_result_1754_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1754_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1754_76_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1754_76_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1754_76_1_end;
        or_result_1754_76 = true;
        or_temp_result_1754_76_1 = true;
        or_event_1754_76_1_end: ;
        if (or_temp_result_1754_76_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1754_76) goto or_final_or_event_1754_76_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1754_76_0 || or_temp_result_1754_76_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1754_76_0 || or_temp_result_1754_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1754_76_1_end: ;
}
void Frames::event_func_17379()
{
    // event 1755_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1755_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1755_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1755_76_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1755_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1755_76_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1755_76_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1755_76_end: ;
}
void Frames::event_func_17380()
{
    // event 1756_76
    bool or_result_1756_76 = false;
    bool or_temp_result_1756_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1756_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1756_76_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1756_76_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_76_0_end;
        or_result_1756_76 = true;
        or_temp_result_1756_76_0 = true;
    }
    or_event_1756_76_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1756_76_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1756_76
    bool or_temp_result_1756_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1756_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1756_76_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1756_76_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1756_76_1_end;
        or_result_1756_76 = true;
        or_temp_result_1756_76_1 = true;
        or_event_1756_76_1_end: ;
        if (or_temp_result_1756_76_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1756_76) goto or_final_or_event_1756_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1756_76_0 || or_temp_result_1756_76_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1756_76_0 || or_temp_result_1756_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1756_76_1_end: ;
}
void Frames::event_func_17381()
{
    // event 1757_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1757_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1757_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1757_76_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1757_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1757_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1757_76_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1757_76_end: ;
}
void Frames::event_func_17382()
{
    // event 1758_76
    bool or_result_1758_76 = false;
    bool or_temp_result_1758_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1758_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_76_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1758_76_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_76_0_end;
        or_result_1758_76 = true;
        or_temp_result_1758_76_0 = true;
    }
    or_event_1758_76_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1758_76_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1758_76
    bool or_temp_result_1758_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1758_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1758_76_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1758_76_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1758_76_1_end;
        or_result_1758_76 = true;
        or_temp_result_1758_76_1 = true;
        or_event_1758_76_1_end: ;
        if (or_temp_result_1758_76_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1758_76) goto or_final_or_event_1758_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1758_76_0 || or_temp_result_1758_76_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1758_76_0 || or_temp_result_1758_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1758_76_1_end: ;
}
void Frames::event_func_17383()
{
    // event 1759_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1759_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1759_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1759_76_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1759_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1759_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1759_76_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1759_76_end: ;
}
void Frames::event_func_17384()
{
    // event 1760_76
    bool or_result_1760_76 = false;
    bool or_temp_result_1760_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1760_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_76_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1760_76_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_76_0_end;
        or_result_1760_76 = true;
        or_temp_result_1760_76_0 = true;
    }
    or_event_1760_76_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1760_76_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1760_76
    bool or_temp_result_1760_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1760_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1760_76_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1760_76_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1760_76_1_end;
        or_result_1760_76 = true;
        or_temp_result_1760_76_1 = true;
        or_event_1760_76_1_end: ;
        if (or_temp_result_1760_76_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1760_76) goto or_final_or_event_1760_76_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1760_76_0 || or_temp_result_1760_76_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1760_76_0 || or_temp_result_1760_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1760_76_1_end: ;
}
void Frames::event_func_17385()
{
    // event 1761_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1761_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1761_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1761_76_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1761_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1761_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1761_76_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1761_76_end: ;
}
void Frames::event_func_17386()
{
    // event 1762_76
    bool or_result_1762_76 = false;
    bool or_temp_result_1762_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1762_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_76_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1762_76_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_76_0_end;
        or_result_1762_76 = true;
        or_temp_result_1762_76_0 = true;
    }
    or_event_1762_76_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1762_76_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1762_76
    bool or_temp_result_1762_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1762_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1762_76_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1762_76_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1762_76_1_end;
        or_result_1762_76 = true;
        or_temp_result_1762_76_1 = true;
        or_event_1762_76_1_end: ;
        if (or_temp_result_1762_76_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1762_76) goto or_final_or_event_1762_76_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1762_76_0 || or_temp_result_1762_76_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1762_76_0 || or_temp_result_1762_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1762_76_1_end: ;
}
void Frames::event_func_17387()
{
    // event 1763_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1763_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1763_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1763_76_end;
        if (!(((Active*)get_instance(npcshellduck_550_instances))->test_animation(5))) goto event_1763_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1763_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1763_76_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcshellduck_550_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1763_76_end: ;
}
void Frames::event_func_17388()
{
    // event 1764_76
    bool or_result_1764_76 = false;
    bool or_temp_result_1764_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1764_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_76_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1764_76_0_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_76_0_end;
        or_result_1764_76 = true;
        or_temp_result_1764_76_0 = true;
    }
    or_event_1764_76_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1764_76_0) {
        npcshellduck_550_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1764_76
    bool or_temp_result_1764_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1764_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1764_76_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1764_76_1_end;
        if (!((((Active*)get_single(npcshellduck_550_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1764_76_1_end;
        or_result_1764_76 = true;
        or_temp_result_1764_76_1 = true;
        or_event_1764_76_1_end: ;
        if (or_temp_result_1764_76_1) {
            npcshellduck_550_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1764_76) goto or_final_or_event_1764_76_1_end;
        npcshellduck_550_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1764_76_0 || or_temp_result_1764_76_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1764_76_0 || or_temp_result_1764_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1764_76_1_end: ;
}
void Frames::event_func_17389()
{
    // event 1765_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1765_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1765_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1765_76_end;
        if (!(((Active*)get_instance(npcserpentine_997_instances))->test_animation(5))) goto event_1765_76_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1765_76_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1765_76_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcserpentine_997_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1765_76_end: ;
}
void Frames::event_func_17390()
{
    // event 1766_76
    bool or_result_1766_76 = false;
    bool or_temp_result_1766_76_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1766_76_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1766_76_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1766_76_0_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_76_0_end;
        or_result_1766_76 = true;
        or_temp_result_1766_76_0 = true;
    }
    or_event_1766_76_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1766_76_0) {
        npcserpentine_997_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1766_76
    bool or_temp_result_1766_76_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1766_76_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1766_76_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1766_76_1_end;
        if (!((((Active*)get_single(npcserpentine_997_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1766_76_1_end;
        or_result_1766_76 = true;
        or_temp_result_1766_76_1 = true;
        or_event_1766_76_1_end: ;
        if (or_temp_result_1766_76_1) {
            npcserpentine_997_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1766_76) goto or_final_or_event_1766_76_1_end;
        dialogbox_583_instances.empty_selection();
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1766_76_0 || or_temp_result_1766_76_1) {
            npcserpentine_997_instances.restore_selection();
        }
        if (or_temp_result_1766_76_0 || or_temp_result_1766_76_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1766_76_1_end: ;
}
void Frames::event_func_17391()
{
    // event 1768_76
    {
        if (!(group_main_engine_1)) goto event_1768_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1768_76_end: ;
}
void Frames::event_func_17392()
{
    // event 1778_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1778_76_end;
            group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    
    }
    event_1778_76_end: ;
}
void Frames::event_func_17393()
{
    // event 1779_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1779_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (1))) goto event_1779_76_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = true;
        }
    }
    event_1779_76_end: ;
}
void Frames::event_func_17394()
{
    // event 1780_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1780_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1780_76_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = true;
        }
    }
    event_1780_76_end: ;
}
void Frames::event_func_17395()
{
    // event 1781_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1781_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (3))) goto event_1781_76_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = true;
        }
    }
    event_1781_76_end: ;
}
void Frames::event_func_17396()
{
    // event 1782_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1782_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (4))) goto event_1782_76_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = true;
        }
    }
    event_1782_76_end: ;
}
void Frames::event_func_17397()
{
    // event 1783_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1)) goto event_1783_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (5))) goto event_1783_76_end;
        if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) {
            group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = true;
        }
    }
    event_1783_76_end: ;
}
void Frames::event_func_17398()
{
    // event 1784_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1784_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1784_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1784_76_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1784_76_end: ;
}
void Frames::event_func_17399()
{
    // event 1785_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1785_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1785_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1785_76_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1785_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1785_76_0_end: ;
    }
    event_1785_76_end: ;
}
void Frames::event_func_17400()
{
    // event 1786_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1786_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1786_76_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1786_76_end;
        FrameObject * single_instance_1786_76_0; single_instance_1786_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1786_76_0 == NULL)
                    single_instance_1786_76_0 = new_obj;
            }
        }
        if (single_instance_1786_76_0 == NULL) {
            single_instance_1786_76_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1786_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1786_76_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1786_76_0))->stop_animation();
        ((Active*)((Active*)single_instance_1786_76_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1786_76_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1786_76_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1786_76_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1786_76_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1786_76_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1786_76_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1786_76_0))->set_angle(randrange_event(360), 0);
    }
    event_1786_76_end: ;
}
void Frames::event_func_17401()
{
    // event 1787_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1787_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1787_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.7);
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*1.3);
            ((Active*)*it)->alterables->values.add(3, 8);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
    }
    event_1787_76_end: ;
}
void Frames::event_func_17402()
{
    // event 1788_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1788_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1788_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1788_76_end: ;
}
void Frames::event_func_17403()
{
    // event 1789_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1789_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1789_76_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1789_76_0; single_instance_1789_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1789_76_0 == NULL)
                    single_instance_1789_76_0 = new_obj;
            }
        }
        if (single_instance_1789_76_0 == NULL) {
            single_instance_1789_76_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1789_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_76_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1789_76_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1789_76_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1789_76_end: ;
}
void Frames::event_func_17404()
{
    // event 1790_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1790_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1790_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1790_76_end: ;
}
void Frames::event_func_17405()
{
    // event 1791_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1791_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1791_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1791_76_end: ;
}
void Frames::event_func_17406()
{
    // event 1792_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1792_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0-((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1792_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1792_76_end: ;
}
void Frames::event_func_17407()
{
    // event 1793_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1793_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0-((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1793_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1793_76_end: ;
}
void Frames::event_func_17408()
{
    // event 1794_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1794_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_single(objectpetal_319_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1794_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1794_76_end: ;
}
void Frames::event_func_17409()
{
    // event 1795_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1)) goto event_1795_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1795_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1795_76_end: ;
}
void Frames::event_func_17410()
{
    // event 1796_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1796_76_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1796_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1796_76_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1796_76_end: ;
}
void Frames::event_func_17411()
{
    // event 1797_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1797_76_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1797_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1797_76_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1797_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1797_76_0_end: ;
    }
    event_1797_76_end: ;
}
void Frames::event_func_17412()
{
    // event 1798_76
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_shields_1 && group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1)) goto event_1798_76_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1798_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1798_76_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1798_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1798_76_0_end: ;
    }
    event_1798_76_end: ;
}
