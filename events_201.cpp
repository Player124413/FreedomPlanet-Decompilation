#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15709()
{
    // event 1596_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1596_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1596_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (90))) goto event_1596_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(10);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(17);
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->get_y()-48);
        brevondummycape_3898_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3898_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-26);
        }
    }
    event_1596_72_end: ;
}
void Frames::event_func_15710()
{
    // event 1597_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1597_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1597_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (90))) goto event_1597_72_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(brevon_3823_instances))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1597_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        brevondummycape_3898_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3898_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
    }
    event_1597_72_end: ;
}
void Frames::event_func_15711()
{
    // event 1598_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1598_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_1598_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->get_y()-8);
    }
    event_1598_72_end: ;
}
void Frames::event_func_15712()
{
    // event 1599_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1599_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_1599_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_y()) < (((Active*)get_instance(brevonmechhead_2669_instances, default_active_instance))->get_y()))) goto event_1599_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3823_instances))->set_x(0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(4, -1);
            ((Active*)*it)->alterables->values.set(15, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) {
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1599_72_end: ;
}
void Frames::event_func_15713()
{
    // event 1600_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1600_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (0))) goto event_1600_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1600_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1600_72_end: ;
}
void Frames::event_func_15714()
{
    // event 1601_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1601_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (0))) goto event_1601_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1601_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
    }
    event_1601_72_end: ;
}
void Frames::event_func_15715()
{
    // event 1602_72
    bool or_result_1602_72 = false;
    bool or_temp_result_1602_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1602_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1602_72_0_end;
        or_result_1602_72 = true;
        or_temp_result_1602_72_0 = true;
    }
    or_event_1602_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1602_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1602_72
    bool or_temp_result_1602_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1602_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1602_72_1_end;
        or_result_1602_72 = true;
        or_temp_result_1602_72_1 = true;
    }
    or_event_1602_72_1_end: ;
    if (or_temp_result_1602_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1602_72
    bool or_temp_result_1602_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1602_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1602_72_2_end;
        or_result_1602_72 = true;
        or_temp_result_1602_72_2 = true;
        or_event_1602_72_2_end: ;
        if (or_temp_result_1602_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1602_72) goto or_final_or_event_1602_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1602_72_0 || or_temp_result_1602_72_1 || or_temp_result_1602_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1602_72_2_end: ;
}
void Frames::event_func_15716()
{
    // event 1603_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1603_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (1))) goto event_1603_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(8)) < (2))) goto event_1603_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(8, 1);
    }
    event_1603_72_end: ;
}
void Frames::event_func_15717()
{
    // event 1604_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1604_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1604_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1604_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1604_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1604_72_end: ;
}
void Frames::event_func_15718()
{
    // event 1605_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1605_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1605_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1605_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1605_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1605_72_end: ;
}
void Frames::event_func_15719()
{
    // event 1606_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1606_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1606_72_end;
        if (once_condition_1606_72) goto event_1606_72_end;
        once_condition_1606_72 = true;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
    }
    event_1606_72_end: ;
}
void Frames::event_func_15720()
{
    // event 1607_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1607_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1607_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1607_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1607_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
    }
    event_1607_72_end: ;
}
void Frames::event_func_15721()
{
    // event 1608_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1608_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (2))) goto event_1608_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(8, 1);
    }
    event_1608_72_end: ;
}
void Frames::event_func_15722()
{
    // event 1609_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1609_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (2))) goto event_1609_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(8)) > (60))) goto event_1609_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1609_72_end: ;
}
void Frames::event_func_15723()
{
    // event 1610_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1610_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1610_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1610_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1610_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1610_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
    }
    event_1610_72_end: ;
}
void Frames::event_func_15724()
{
    // event 1611_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1611_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1611_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1611_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1611_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1611_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 8);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1611_72_end: ;
}
void Frames::event_func_15725()
{
    // event 1612_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1612_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1612_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (8))) goto event_1612_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1612_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1612_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1612_72_end: ;
}
void Frames::event_func_15726()
{
    // event 1613_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1613_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (4))) goto event_1613_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(8, 1);
    }
    event_1613_72_end: ;
}
void Frames::event_func_15727()
{
    // event 1614_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1614_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (4))) goto event_1614_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(8)) == (50))) goto event_1614_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1614_72_end: ;
}
void Frames::event_func_15728()
{
    // event 1615_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1615_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(7)) == (4))) goto event_1615_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(8)) > (100))) goto event_1615_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1615_72_end: ;
}
void Frames::event_func_15729()
{
    // event 1616_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1616_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1616_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (3))) goto event_1616_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1616_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 58);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
    }
    event_1616_72_end: ;
}
void Frames::event_func_15730()
{
    // event 1617_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1617_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1617_72_end: ;
}
void Frames::event_func_15731()
{
    // event 1618_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1618_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) <= (40))) goto event_1618_72_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1618_72_end: ;
}
void Frames::event_func_15732()
{
    // event 1619_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1619_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (1))) goto event_1619_72_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 2);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_direction(8);
        }
        media.play_id(SOUND_DARKSURGE_395, -1, 1);
    }
    event_1619_72_end: ;
}
void Frames::event_func_15733()
{
    // event 1620_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1620_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (0))) goto event_1620_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (70))) goto event_1620_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1620_72_end: ;
}
void Frames::event_func_15734()
{
    // event 1621_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1621_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (70))) goto event_1621_72_end;
        ((SystemBox*)get_instance(parallaxspaceback_3895_instances))->set_visible(true);
        ((SystemBox*)get_instance(parallaxspaceback2_3896_instances))->set_visible(true);
        ((SystemBox*)get_instance(parallaxspaceback3_3897_instances))->set_visible(true);
    }
    event_1621_72_end: ;
}
void Frames::event_func_15735()
{
    // event 1622_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1622_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (70))) goto event_1622_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
    }
    event_1622_72_end: ;
}
void Frames::event_func_15736()
{
    // event 1623_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1)) goto event_1623_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (135))) goto event_1623_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = false;
    
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1623_72_end: ;
}
void Frames::event_func_15737()
{
    // event 1625_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1625_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1625_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1625_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1625_72_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_5000_251);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1625_72_end: ;
}
void Frames::event_func_15738()
{
    // event 1626_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1626_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1626_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1626_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_BREVONMECH_BEAMDOWN_396, -1, 1);
    }
    event_1626_72_end: ;
}
void Frames::event_func_15739()
{
    // event 1627_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1627_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1627_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        bosstractorbeam_3899_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3899_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2665_instances, it.current_index));
            if (parent == NULL) goto pos_end_1627_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1627_72_0: ;
        }
        for (ObjectIterator it(bosstractorbeam_3899_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(30);
            ((Active*)*it)->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)*0.05, 1));
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1627_72_end: ;
}
void Frames::event_func_15740()
{
    // event 1628_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1628_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1628_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_1628_72_end;
        {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2665_instances));
            if (parent == NULL) goto pos_end_1628_72_0;
            ((Active*)get_instance(brevon_3823_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 32);
            pos_end_1628_72_0: ;
        }
        ((Active*)get_instance(brevon_3823_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->restore_speed();
        ((Active*)get_instance(brevon_3823_instances))->set_direction(get_direction_int(((Active*)get_instance(brevon_3823_instances))->x, ((Active*)get_instance(brevon_3823_instances))->y, ((Active*)get_instance(brevonmechtorso_2668_instances))->x + 0, ((Active*)get_instance(brevonmechtorso_2668_instances))->y + 0));
        ((Active*)get_instance(brevon_3823_instances))->move_back();
    }
    event_1628_72_end: ;
}
void Frames::event_func_15741()
{
    // event 1629_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1629_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1629_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_1629_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (180))) goto event_1629_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->get_y()+1);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->move_back();
    }
    event_1629_72_end: ;
}
void Frames::event_func_15742()
{
    // event 1630_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1630_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1630_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (180))) goto event_1630_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -1);
        }
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(brevon_3823_instances))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevon_3823_instances))->get_y()-32);
        }
        media.play_id(SOUND_BREVON_HYPERSPIN_397, -1, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = true;
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1630_72_end: ;
}
void Frames::event_func_15743()
{
    // event 1631_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1631_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1631_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (200))) goto event_1631_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1631_72_0; single_instance_1631_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitpelvis_3911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1631_72_0 == NULL)
                    single_instance_1631_72_0 = new_obj;
            }
        }
        if (single_instance_1631_72_0 == NULL) {
            single_instance_1631_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1631_72_0->destroy();
        }
    }
    event_1631_72_end: ;
}
void Frames::event_func_15744()
{
    // event 1632_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1632_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1632_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (220))) goto event_1632_72_end;
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1632_72_0; single_instance_1632_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackleg_3907_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1632_72_0 == NULL)
                    single_instance_1632_72_0 = new_obj;
            }
        }
        if (single_instance_1632_72_0 == NULL) {
            single_instance_1632_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1632_72_0->destroy();
        }
    }
    event_1632_72_end: ;
}
void Frames::event_func_15745()
{
    // event 1633_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1633_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1633_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (239))) goto event_1633_72_end;
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1633_72_0; single_instance_1633_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackknee_3908_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1633_72_0 == NULL)
                    single_instance_1633_72_0 = new_obj;
            }
        }
        if (single_instance_1633_72_0 == NULL) {
            single_instance_1633_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1633_72_0->destroy();
        }
    }
    event_1633_72_end: ;
}
void Frames::event_func_15746()
{
    // event 1634_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1634_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1634_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (257))) goto event_1634_72_end;
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1634_72_0; single_instance_1634_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackfoot_3909_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_72_0 == NULL)
                    single_instance_1634_72_0 = new_obj;
            }
        }
        if (single_instance_1634_72_0 == NULL) {
            single_instance_1634_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1634_72_0->destroy();
        }
    }
    event_1634_72_end: ;
}
void Frames::event_func_15747()
{
    // event 1635_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1635_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1635_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (274))) goto event_1635_72_end;
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1635_72_0; single_instance_1635_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontleg_3912_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_72_0 == NULL)
                    single_instance_1635_72_0 = new_obj;
            }
        }
        if (single_instance_1635_72_0 == NULL) {
            single_instance_1635_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1635_72_0->destroy();
        }
    }
    event_1635_72_end: ;
}
void Frames::event_func_15748()
{
    // event 1636_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1636_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1636_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (290))) goto event_1636_72_end;
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1636_72_0; single_instance_1636_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontknee_3913_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_72_0 == NULL)
                    single_instance_1636_72_0 = new_obj;
            }
        }
        if (single_instance_1636_72_0 == NULL) {
            single_instance_1636_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1636_72_0->destroy();
        }
    }
    event_1636_72_end: ;
}
void Frames::event_func_15749()
{
    // event 1637_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1637_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1637_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (305))) goto event_1637_72_end;
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1637_72_0; single_instance_1637_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontfoot_3914_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_72_0 == NULL)
                    single_instance_1637_72_0 = new_obj;
            }
        }
        if (single_instance_1637_72_0 == NULL) {
            single_instance_1637_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1637_72_0->destroy();
        }
    }
    event_1637_72_end: ;
}
void Frames::event_func_15750()
{
    // event 1638_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1638_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1638_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (319))) goto event_1638_72_end;
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1638_72_0; single_instance_1638_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackarm_3906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1638_72_0 == NULL)
                    single_instance_1638_72_0 = new_obj;
            }
        }
        if (single_instance_1638_72_0 == NULL) {
            single_instance_1638_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1638_72_0->destroy();
        }
    }
    event_1638_72_end: ;
}
void Frames::event_func_15751()
{
    // event 1639_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1639_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1639_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (332))) goto event_1639_72_end;
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1639_72_0; single_instance_1639_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitbackgun_3905_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_72_0 == NULL)
                    single_instance_1639_72_0 = new_obj;
            }
        }
        if (single_instance_1639_72_0 == NULL) {
            single_instance_1639_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1639_72_0->destroy();
        }
    }
    event_1639_72_end: ;
}
void Frames::event_func_15752()
{
    // event 1640_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1640_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1640_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (344))) goto event_1640_72_end;
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1640_72_0; single_instance_1640_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1640_72_0 == NULL)
                    single_instance_1640_72_0 = new_obj;
            }
        }
        if (single_instance_1640_72_0 == NULL) {
            single_instance_1640_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1640_72_0->destroy();
        }
    }
    event_1640_72_end: ;
}
void Frames::event_func_15753()
{
    // event 1641_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1641_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1641_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (355))) goto event_1641_72_end;
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1641_72_0; single_instance_1641_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontarm_3916_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1641_72_0 == NULL)
                    single_instance_1641_72_0 = new_obj;
            }
        }
        if (single_instance_1641_72_0 == NULL) {
            single_instance_1641_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1641_72_0->destroy();
        }
    }
    event_1641_72_end: ;
}
void Frames::event_func_15754()
{
    // event 1642_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1642_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1642_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (365))) goto event_1642_72_end;
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1642_72_0; single_instance_1642_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitfrontgun_3917_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_72_0 == NULL)
                    single_instance_1642_72_0 = new_obj;
            }
        }
        if (single_instance_1642_72_0 == NULL) {
            single_instance_1642_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1642_72_0->destroy();
        }
    }
    event_1642_72_end: ;
}
void Frames::event_func_15755()
{
    // event 1643_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1643_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1643_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (375))) goto event_1643_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1643_72_0; single_instance_1643_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuithead_3910_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_72_0 == NULL)
                    single_instance_1643_72_0 = new_obj;
            }
        }
        if (single_instance_1643_72_0 == NULL) {
            single_instance_1643_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1643_72_0->destroy();
        }
        ((Active*)get_instance(brevon_3823_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3823_instances))->set_x(0);
    }
    event_1643_72_end: ;
}
void Frames::event_func_15756()
{
    // event 1644_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1644_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1644_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (475))) goto event_1644_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (500))) goto event_1644_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.1, 0));
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1644_72_end: ;
}
void Frames::event_func_15757()
{
    // event 1645_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1645_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1645_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (500))) goto event_1645_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1645_72_end: ;
}
void Frames::event_func_15758()
{
    // event 1646_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1646_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1646_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (500))) goto event_1646_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_1646_72_end;
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5)-80);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1646_72_end: ;
}
void Frames::event_func_15759()
{
    // event 1647_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1647_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1647_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1647_72_end: ;
}
void Frames::event_func_15760()
{
    // event 1648_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1648_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1648_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (20))) goto event_1648_72_end;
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
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-0.1, 0));
        }
    }
    event_1648_72_end: ;
}
void Frames::event_func_15761()
{
    // event 1649_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1649_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1649_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (20))) goto event_1649_72_end;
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
    event_1649_72_end: ;
}
void Frames::event_func_15762()
{
    // event 1650_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1650_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1650_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (25))) goto event_1650_72_end;
        bosstractorbeam_3899_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3899_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(get_max(((Active*)*it)->x_scale-0.1, 0));
        }
    }
    event_1650_72_end: ;
}
void Frames::event_func_15763()
{
    // event 1651_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1651_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1651_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (35))) goto event_1651_72_end;
        bosstractorbeam_3899_instances.clear_selection();
        for (ObjectIterator it(bosstractorbeam_3899_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
    }
    event_1651_72_end: ;
}
void Frames::event_func_15764()
{
    // event 1652_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1652_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1652_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (35))) goto event_1652_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 20);
        }
    }
    event_1652_72_end: ;
}
void Frames::event_func_15765()
{
    // event 1653_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1653_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1653_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (100))) goto event_1653_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1653_72_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1653_72_end: ;
}
void Frames::event_func_15766()
{
    // event 1654_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mech_defeated_1)) goto event_1654_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1654_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (100))) goto event_1654_72_end;
            group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) {
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = false;
    
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechcharge_3450_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_3450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), 10));
        }
    }
    event_1654_72_end: ;
}
void Frames::event_func_15767()
{
    // event 1656_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1656_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1656_72_end: ;
}
void Frames::event_func_15768()
{
    // event 1657_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1657_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1657_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1657_72_end: ;
}
void Frames::event_func_15769()
{
    // event 1658_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1658_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(brevon_3823_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1658_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0-((Active*)*it)->alterables->values.get(24));
        }
    }
    event_1658_72_end: ;
}
void Frames::event_func_15770()
{
    // event 1659_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1659_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1659_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1659_72_end: ;
}
void Frames::event_func_15771()
{
    // event 1660_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1660_72_end;
        qualifier_34.clear_selection();
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+50))) { it.deselect(); continue; }
        }
        if (!qualifier_34.has_selection()) goto event_1660_72_end;
        for (QualifierIterator it(qualifier_34); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1660_72_end: ;
}
void Frames::event_func_15772()
{
    // event 1661_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1661_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1661_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (75))) goto event_1661_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(3))) goto event_1661_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1661_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(2);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1661_72_end: ;
}
void Frames::event_func_15773()
{
    // event 1662_72
    bool or_result_1662_72 = false;
    bool or_temp_result_1662_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1662_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1662_72_0_end;
        or_result_1662_72 = true;
        or_temp_result_1662_72_0 = true;
    }
    or_event_1662_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1662_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1662_72
    bool or_temp_result_1662_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1662_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1662_72_1_end;
        or_result_1662_72 = true;
        or_temp_result_1662_72_1 = true;
    }
    or_event_1662_72_1_end: ;
    if (or_temp_result_1662_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1662_72
    bool or_temp_result_1662_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto or_event_1662_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1662_72_2_end;
        or_result_1662_72 = true;
        or_temp_result_1662_72_2 = true;
        or_event_1662_72_2_end: ;
        if (or_temp_result_1662_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1662_72) goto or_final_or_event_1662_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1662_72_0 || or_temp_result_1662_72_1 || or_temp_result_1662_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1662_72_2_end: ;
}
void Frames::event_func_15774()
{
    // event 1663_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1663_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1663_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1663_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1663_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(48);
    }
    event_1663_72_end: ;
}
void Frames::event_func_15775()
{
    // event 1664_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1664_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1664_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (80))) goto event_1664_72_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_201+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1664_72_end: ;
}
void Frames::event_func_15776()
{
    // event 1665_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1665_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1665_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1665_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_1665_72_end: ;
}
void Frames::event_func_15777()
{
    // event 1666_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1666_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1666_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1666_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1666_72_end;
        if (!((global_values->get(12)) < (1))) goto event_1666_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 6);
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, -10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1666_72_end: ;
}
void Frames::event_func_15778()
{
    // event 1667_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1)) goto event_1667_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1667_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1667_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1667_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_1667_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 6);
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, -30);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1667_72_end: ;
}
void Frames::event_func_15779()
{
    // event 1668_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1)) goto event_1668_72_end;
        ((Active*)get_instance(redflash_3877_instances))->alterables->values.set(1, (((Active*)get_instance(redflash_3877_instances))->alterables->values.get(1)+4)%MathHelper()%360);
        ((Active*)get_instance(redflash_3877_instances))->set_visible(true);
        ((Active*)get_instance(redflash_3877_instances))->blend_color.set_alpha_coefficient(255-64+cos_deg(((Active*)get_instance(redflash_3877_instances))->alterables->values.get(1))*64);
    }
    event_1668_72_end: ;
}
void Frames::event_func_15780()
{
    // event 1669_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1669_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1669_72_end: ;
}
void Frames::event_func_15781()
{
    // event 1670_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1670_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1670_72_end;
        if (once_condition_1670_72) goto event_1670_72_end;
        once_condition_1670_72 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1711_instances))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1711_instances))->get_y()+30);
        bosshealthbar1_3900_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshealthbar2_3901_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevondummycape_3898_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3898_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
    event_1670_72_end: ;
}
void Frames::event_func_15782()
{
    // event 1671_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1671_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1671_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1671_72_end: ;
}
void Frames::event_func_15783()
{
    // event 1672_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1672_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1672_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1672_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(player_406_instances))->set_x(frame_left()-60);
        ((Active*)get_instance(player_406_instances))->set_y(306);
    }
    event_1672_72_end: ;
}
void Frames::event_func_15784()
{
    // event 1673_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1673_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1673_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1673_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1673_72_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1673_72_end: ;
}
void Frames::event_func_15785()
{
    // event 1674_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1674_72_end;
        if (!((global_values->get(1)) >= (2))) goto event_1674_72_end;
        if (!((global_values->get(1)) <= (3))) goto event_1674_72_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1674_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1674_72_0: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1674_72_end: ;
}
void Frames::event_func_15786()
{
    // event 1675_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1675_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1675_72_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1675_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1675_72_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1675_72_end: ;
}
void Frames::event_func_15787()
{
    // event 1676_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1676_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1676_72_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1676_72_end: ;
}
void Frames::event_func_15788()
{
    // event 1677_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1677_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1677_72_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) goto event_1677_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1677_72_end: ;
}
void Frames::event_func_15789()
{
    // event 1678_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1678_72_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1678_72_end;
        FrameObject * single_instance_1678_72_0; single_instance_1678_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1678_72_0 == NULL)
                    single_instance_1678_72_0 = new_obj;
            }
        }
        if (single_instance_1678_72_0 == NULL) {
            single_instance_1678_72_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1678_72_0->destroy();
        }
    }
    event_1678_72_end: ;
}
void Frames::event_func_15790()
{
    // event 1679_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1679_72_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1679_72_end;
        FrameObject * single_instance_1679_72_0; single_instance_1679_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_72_0 == NULL)
                    single_instance_1679_72_0 = new_obj;
            }
        }
        if (single_instance_1679_72_0 == NULL) {
            single_instance_1679_72_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1679_72_0->destroy();
        }
    }
    event_1679_72_end: ;
}
void Frames::event_func_15791()
{
    // event 1680_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1680_72_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1680_72_end;
        FrameObject * single_instance_1680_72_0; single_instance_1680_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1680_72_0 == NULL)
                    single_instance_1680_72_0 = new_obj;
            }
        }
        if (single_instance_1680_72_0 == NULL) {
            single_instance_1680_72_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1680_72_0->destroy();
        }
    }
    event_1680_72_end: ;
}
void Frames::event_func_15792()
{
    // event 1681_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1681_72_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1681_72_end;
        FrameObject * single_instance_1681_72_0; single_instance_1681_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1681_72_0 == NULL)
                    single_instance_1681_72_0 = new_obj;
            }
        }
        if (single_instance_1681_72_0 == NULL) {
            single_instance_1681_72_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1681_72_0->destroy();
        }
    }
    event_1681_72_end: ;
}
void Frames::event_func_15793()
{
    // event 1682_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1682_72_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1682_72_end;
        FrameObject * single_instance_1682_72_0; single_instance_1682_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1682_72_0 == NULL)
                    single_instance_1682_72_0 = new_obj;
            }
        }
        if (single_instance_1682_72_0 == NULL) {
            single_instance_1682_72_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1682_72_0->destroy();
        }
    }
    event_1682_72_end: ;
}
void Frames::event_func_15794()
{
    // event 1683_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1683_72_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1683_72_end;
        FrameObject * single_instance_1683_72_0; single_instance_1683_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1683_72_0 == NULL)
                    single_instance_1683_72_0 = new_obj;
            }
        }
        if (single_instance_1683_72_0 == NULL) {
            single_instance_1683_72_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1683_72_0->destroy();
        }
    }
    event_1683_72_end: ;
}
void Frames::event_func_15795()
{
    // event 1684_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1684_72_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1684_72_end;
        FrameObject * single_instance_1684_72_0; single_instance_1684_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1684_72_0 == NULL)
                    single_instance_1684_72_0 = new_obj;
            }
        }
        if (single_instance_1684_72_0 == NULL) {
            single_instance_1684_72_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1684_72_0->destroy();
        }
    }
    event_1684_72_end: ;
}
void Frames::event_func_15796()
{
    // event 1685_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1685_72_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1685_72_end;
        FrameObject * single_instance_1685_72_0; single_instance_1685_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1685_72_0 == NULL)
                    single_instance_1685_72_0 = new_obj;
            }
        }
        if (single_instance_1685_72_0 == NULL) {
            single_instance_1685_72_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1685_72_0->destroy();
        }
    }
    event_1685_72_end: ;
}
void Frames::event_func_15797()
{
    // event 1686_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1686_72_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1686_72_end;
        FrameObject * single_instance_1686_72_0; single_instance_1686_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1686_72_0 == NULL)
                    single_instance_1686_72_0 = new_obj;
            }
        }
        if (single_instance_1686_72_0 == NULL) {
            single_instance_1686_72_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1686_72_0->destroy();
        }
    }
    event_1686_72_end: ;
}
void Frames::event_func_15798()
{
    // event 1687_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1687_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1687_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1687_72_end: ;
}
void Frames::event_func_15799()
{
    // event 1688_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1688_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1688_72_end;
        if (not_always_1688_72 > loop_count) {
            not_always_1688_72 = loop_count + 2;
            goto event_1688_72_end;
        }
        not_always_1688_72 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1688_72_end: ;
}
void Frames::event_func_15800()
{
    // event 1689_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1689_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1689_72_end;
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
                loop_voice_72();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1689_72_end: ;
}
void Frames::event_func_15801()
{
    // event 1690_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1690_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1690_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1690_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1690_72_end: ;
}
void Frames::event_func_15802()
{
    // event 1691_72
    bool or_result_1691_72 = false;
    bool or_temp_result_1691_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto or_event_1691_72_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1691_72_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1691_72_0_end;
        if (not_always_1691_72 > loop_count) {
            not_always_1691_72 = loop_count + 2;
            goto or_event_1691_72_0_end;
        }
        not_always_1691_72 = loop_count + 2;
        or_result_1691_72 = true;
        or_temp_result_1691_72_0 = true;
    }
    or_event_1691_72_0_end: ;
    // event 1691_72
    bool or_temp_result_1691_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto or_event_1691_72_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1691_72_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1691_72_1_end;
        if (not_always_1691_72 > loop_count) {
            not_always_1691_72 = loop_count + 2;
            goto or_event_1691_72_1_end;
        }
        not_always_1691_72 = loop_count + 2;
        or_result_1691_72 = true;
        or_temp_result_1691_72_1 = true;
        or_event_1691_72_1_end: ;
        if (!or_result_1691_72) goto or_final_or_event_1691_72_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1691_72_1_end: ;
}
void Frames::event_func_15803()
{
    // event 1692_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1692_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1692_72_end;
        if (not_always_1692_72 > loop_count) {
            not_always_1692_72 = loop_count + 2;
            goto event_1692_72_end;
        }
        not_always_1692_72 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1692_72_end: ;
}
void Frames::event_func_15804()
{
    // event 1693_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1693_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1693_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1693_72_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1693_72_end: ;
}
void Frames::event_func_15805()
{
    // event 1694_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1694_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1694_72_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1694_72_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1694_72_end: ;
}
void Frames::event_func_15806()
{
    // event 1695_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1695_72_end;
        if (!((global_values->get(27)) == (0))) goto event_1695_72_end;
        if (not_always_1695_72 > loop_count) {
            not_always_1695_72 = loop_count + 2;
            goto event_1695_72_end;
        }
        not_always_1695_72 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1695_72_end: ;
}
void Frames::event_func_15807()
{
    // event 1699_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1699_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1699_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1699_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1699_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1699_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1699_72_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1699_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1699_72_end: ;
}
void Frames::event_func_15808()
{
    // event 1700_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1700_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1700_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1700_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1700_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1700_72_end;
        if (!media.is_channel_playing(20-1)) goto event_1700_72_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1700_72_end: ;
}
