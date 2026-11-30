#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13923()
{
    // event 1562_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1562_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1562_64_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (1900))) goto event_1562_64_end;
        if (once_condition_1562_64) goto event_1562_64_end;
        once_condition_1562_64 = true;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 11);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1562_64_end: ;
}
void Frames::event_func_13924()
{
    // event 1563_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1563_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1563_64_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (2260))) goto event_1563_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
    }
    event_1563_64_end: ;
}
void Frames::event_func_13925()
{
    // event 1564_64
    bool or_result_1564_64 = false;
    bool or_temp_result_1564_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1564_64_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1564_64_0_end;
        or_result_1564_64 = true;
        or_temp_result_1564_64_0 = true;
    }
    or_event_1564_64_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1564_64_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1564_64
    bool or_temp_result_1564_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1564_64_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1564_64_1_end;
        or_result_1564_64 = true;
        or_temp_result_1564_64_1 = true;
    }
    or_event_1564_64_1_end: ;
    if (or_temp_result_1564_64_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1564_64
    bool or_temp_result_1564_64_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1564_64_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1564_64_2_end;
        or_result_1564_64 = true;
        or_temp_result_1564_64_2 = true;
        or_event_1564_64_2_end: ;
        if (or_temp_result_1564_64_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1564_64) goto or_final_or_event_1564_64_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1564_64_0 || or_temp_result_1564_64_1 || or_temp_result_1564_64_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1564_64_2_end: ;
}
void Frames::event_func_13926()
{
    // event 1565_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1565_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1565_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1565_64_end: ;
}
void Frames::event_func_13927()
{
    // event 1566_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1566_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1566_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1566_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1566_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1566_64_end: ;
}
void Frames::event_func_13928()
{
    // event 1567_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1567_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (1))) goto event_1567_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1567_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
    }
    event_1567_64_end: ;
}
void Frames::event_func_13929()
{
    // event 1568_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1568_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (2))) goto event_1568_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1568_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1568_64_end: ;
}
void Frames::event_func_13930()
{
    // event 1569_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1569_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (2))) goto event_1569_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (60))) goto event_1569_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1569_64_end: ;
}
void Frames::event_func_13931()
{
    // event 1570_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1570_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1570_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (12))) goto event_1570_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (14))) goto event_1570_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1570_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1570_64_end: ;
}
void Frames::event_func_13932()
{
    // event 1571_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1571_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1571_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1571_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1571_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
    }
    event_1571_64_end: ;
}
void Frames::event_func_13933()
{
    // event 1572_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1572_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (4))) goto event_1572_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1572_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1572_64_end: ;
}
void Frames::event_func_13934()
{
    // event 1573_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1573_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (4))) goto event_1573_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (50))) goto event_1573_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        FrameObject * single_instance_1573_64_0; single_instance_1573_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_64_0 == NULL)
                    single_instance_1573_64_0 = new_obj;
            }
        }
        if (single_instance_1573_64_0 == NULL) {
            single_instance_1573_64_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1573_64_0->destroy();
        }
        {
            ((Active*)single_instance_1573_64_0)->set_shader(Render::ADDITIVE);
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1573_64_end: ;
}
void Frames::event_func_13935()
{
    // event 1574_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1574_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (4))) goto event_1574_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (50))) goto event_1574_64_end;
        FrameObject * single_instance_1574_64_0; single_instance_1574_64_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1574_64_0 == NULL)
                    single_instance_1574_64_0 = new_obj;
            }
        }
        if (single_instance_1574_64_0 == NULL) {
            single_instance_1574_64_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1574_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1574_64_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1574_64_0))->move_back();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_1574_64_end: ;
}
void Frames::event_func_13936()
{
    // event 1575_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1575_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (4))) goto event_1575_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (110))) goto event_1575_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1575_64_end: ;
}
void Frames::event_func_13937()
{
    // event 1576_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1576_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1576_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (20))) goto event_1576_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1576_64_end: ;
}
void Frames::event_func_13938()
{
    // event 1577_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1577_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1577_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1577_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1577_64_end: ;
}
void Frames::event_func_13939()
{
    // event 1578_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1578_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1578_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (50))) goto event_1578_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1578_64_end: ;
}
void Frames::event_func_13940()
{
    // event 1579_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1579_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1579_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (60))) goto event_1579_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1579_64_end: ;
}
void Frames::event_func_13941()
{
    // event 1580_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1580_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1580_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (80))) goto event_1580_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1580_64_end: ;
}
void Frames::event_func_13942()
{
    // event 1581_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1581_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (5))) goto event_1581_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (90))) goto event_1581_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1581_64_end: ;
}
void Frames::event_func_13943()
{
    // event 1582_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1582_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1582_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1582_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1582_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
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
    }
    event_1582_64_end: ;
}
void Frames::event_func_13944()
{
    // event 1583_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1583_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (6))) goto event_1583_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) < (60))) goto event_1583_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
    }
    event_1583_64_end: ;
}
void Frames::event_func_13945()
{
    // event 1584_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1584_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (6))) goto event_1584_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (40))) goto event_1584_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) < (80))) goto event_1584_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1584_64_end: ;
}
void Frames::event_func_13946()
{
    // event 1585_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1585_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (6))) goto event_1585_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) >= (80))) goto event_1585_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1585_64_end: ;
}
void Frames::event_func_13947()
{
    // event 1586_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1586_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1586_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (16))) goto event_1586_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (22))) goto event_1586_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1586_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1586_64_end: ;
}
void Frames::event_func_13948()
{
    // event 1587_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1587_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (7))) goto event_1587_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1587_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1587_64_end: ;
}
void Frames::event_func_13949()
{
    // event 1588_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1588_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (7))) goto event_1588_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (50))) goto event_1588_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1588_64_end: ;
}
void Frames::event_func_13950()
{
    // event 1589_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1589_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1589_64_end;
        if (once_condition_1589_64) goto event_1589_64_end;
        once_condition_1589_64 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1589_64_end: ;
}
void Frames::event_func_13951()
{
    // event 1590_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1590_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (21))) goto event_1590_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1590_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1590_64_end: ;
}
void Frames::event_func_13952()
{
    // event 1591_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1591_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (21))) goto event_1591_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1591_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1591_64_end: ;
}
void Frames::event_func_13953()
{
    // event 1592_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1592_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (22))) goto event_1592_64_end;
        if (once_condition_1592_64) goto event_1592_64_end;
        once_condition_1592_64 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x()-40);
        }
    }
    event_1592_64_end: ;
}
void Frames::event_func_13954()
{
    // event 1593_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1593_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1593_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (22))) goto event_1593_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1593_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
    }
    event_1593_64_end: ;
}
void Frames::event_func_13955()
{
    // event 1594_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1594_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (8))) goto event_1594_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (5))) goto event_1594_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1594_64_end: ;
}
void Frames::event_func_13956()
{
    // event 1595_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1595_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (8))) goto event_1595_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (20))) goto event_1595_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1595_64_end: ;
}
void Frames::event_func_13957()
{
    // event 1596_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1596_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (8))) goto event_1596_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (40))) goto event_1596_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1596_64_end: ;
}
void Frames::event_func_13958()
{
    // event 1597_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1597_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (8))) goto event_1597_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (80))) goto event_1597_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1597_64_end: ;
}
void Frames::event_func_13959()
{
    // event 1598_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1598_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (8))) goto event_1598_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (150))) goto event_1598_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1598_64_end: ;
}
void Frames::event_func_13960()
{
    // event 1599_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1599_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1599_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (23))) goto event_1599_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (29))) goto event_1599_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1599_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1599_64_end: ;
}
void Frames::event_func_13961()
{
    // event 1600_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1600_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (25))) goto event_1600_64_end;
        if (once_condition_1600_64) goto event_1600_64_end;
        once_condition_1600_64 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1600_64_end: ;
}
void Frames::event_func_13962()
{
    // event 1601_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1601_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1601_64_end;
        if (once_condition_1601_64) goto event_1601_64_end;
        once_condition_1601_64 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1601_64_end: ;
}
void Frames::event_func_13963()
{
    // event 1602_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1602_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1602_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (29))) goto event_1602_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1602_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1602_64_end: ;
}
void Frames::event_func_13964()
{
    // event 1603_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1603_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (10))) goto event_1603_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1603_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1603_64_end: ;
}
void Frames::event_func_13965()
{
    // event 1604_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1604_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (10))) goto event_1604_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (60))) goto event_1604_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1604_64_end: ;
}
void Frames::event_func_13966()
{
    // event 1605_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1605_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (10))) goto event_1605_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (80))) goto event_1605_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1605_64_end: ;
}
void Frames::event_func_13967()
{
    // event 1606_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1606_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (10))) goto event_1606_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (110))) goto event_1606_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1606_64_end: ;
}
void Frames::event_func_13968()
{
    // event 1607_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1607_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (10))) goto event_1607_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (130))) goto event_1607_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1607_64_end: ;
}
void Frames::event_func_13969()
{
    // event 1608_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1608_64_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1608_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (30))) goto event_1608_64_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1608_64_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        spread_value(device_3507_instances, 2, 0);
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_1608_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -4);
            pos_end_1608_64_0: ;
        }
    }
    event_1608_64_end: ;
}
void Frames::event_func_13970()
{
    // event 1609_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1609_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1609_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1609_64_end;
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1609_64_end: ;
}
void Frames::event_func_13971()
{
    // event 1610_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1610_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1610_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (30))) goto event_1610_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1610_64_end;
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1610_64_end: ;
}
void Frames::event_func_13972()
{
    // event 1611_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1611_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1611_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (60))) goto event_1611_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1611_64_end;
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_y()-65)*0.1);
        }
    }
    event_1611_64_end: ;
}
void Frames::event_func_13973()
{
    // event 1612_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1612_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1612_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (30))) goto event_1612_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1612_64_end;
        FrameObject * single_instance_1612_64_0; single_instance_1612_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3507_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1612_64_0 == NULL)
                    single_instance_1612_64_0 = new_obj;
            }
        }
        if (single_instance_1612_64_0 == NULL) {
            single_instance_1612_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1612_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_287, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1612_64_end: ;
}
void Frames::event_func_13974()
{
    // event 1613_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1613_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1613_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (60))) goto event_1613_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1613_64_end;
        FrameObject * single_instance_1613_64_0; single_instance_1613_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3507_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1613_64_0 == NULL)
                    single_instance_1613_64_0 = new_obj;
            }
        }
        if (single_instance_1613_64_0 == NULL) {
            single_instance_1613_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1613_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_287, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1613_64_end: ;
}
void Frames::event_func_13975()
{
    // event 1614_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1614_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1614_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (90))) goto event_1614_64_end;
        device_3507_instances.clear_selection();
        for (ObjectIterator it(device_3507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!device_3507_instances.has_selection()) goto event_1614_64_end;
        FrameObject * single_instance_1614_64_0; single_instance_1614_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(device_3507_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_64_0 == NULL)
                    single_instance_1614_64_0 = new_obj;
            }
        }
        if (single_instance_1614_64_0 == NULL) {
            single_instance_1614_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1614_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_KEYCARD_287, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1614_64_end: ;
}
void Frames::event_func_13976()
{
    // event 1615_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1615_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (12))) goto event_1615_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (150))) goto event_1615_64_end;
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
    }
    event_1615_64_end: ;
}
void Frames::event_func_13977()
{
    // event 1616_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1616_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (13))) goto event_1616_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1616_64_end: ;
}
void Frames::event_func_13978()
{
    // event 1617_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1617_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (13))) goto event_1617_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1617_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(18, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1024);
    }
    event_1617_64_end: ;
}
void Frames::event_func_13979()
{
    // event 1618_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1618_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (14))) goto event_1618_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
    }
    event_1618_64_end: ;
}
void Frames::event_func_13980()
{
    // event 1619_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1619_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (14))) goto event_1619_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1619_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(19, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_cutscenes_team_meeting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1) {
            group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1 = true;
        }
    }
    event_1619_64_end: ;
}
void Frames::event_func_13981()
{
    // event 1620_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1620_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(19, 1);
    }
    event_1620_64_end: ;
}
void Frames::event_func_13982()
{
    // event 1621_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1621_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1621_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1700)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1621_64_end: ;
}
void Frames::event_func_13983()
{
    // event 1622_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1622_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1622_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) == (180))) goto event_1622_64_end;
        media.play_id(SOUND_DREADNOUGHT_FLAME_437, 25-1, 0);
    }
    event_1622_64_end: ;
}
void Frames::event_func_13984()
{
    // event 1623_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1623_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1623_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (180))) goto event_1623_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) < (700))) goto event_1623_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 20);
    }
    event_1623_64_end: ;
}
void Frames::event_func_13985()
{
    // event 1624_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1624_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1624_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (240))) goto event_1624_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(20, get_max(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(20)-0.005, -10));
        ((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(20));
        ((SystemBox*)get_instance(levelbrevonshipclose2_3460_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(20));
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(liftoffjet1_3494_instances))->set_visible(true);
        ((Active*)get_instance(liftoffjet2_3495_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(20)*10);
    }
    event_1624_64_end: ;
}
void Frames::event_func_13986()
{
    // event 1625_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1625_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1625_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (240))) goto event_1625_64_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 0);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->get_x()+192-10+randrange_event(21));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->get_y()+670);
            ((Active*)*it)->set_scale(0.8+randrange_event(40)*0.01);
            ((Active*)*it)->force_speed(20+randrange_event(20));
            ((Active*)*it)->alterables->values.set(1, 6+randrange_event(6));
        }
    }
    event_1625_64_end: ;
}
void Frames::event_func_13987()
{
    // event 1626_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1626_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1626_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (240))) goto event_1626_64_end;
        effectsexplosion02_428_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(0, 0), 0);
            effectsexplosion02_428_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((SystemBox*)get_instance(levelbrevonshipclose2_3460_instances))->get_x()+116-10+randrange_event(21));
            ((Active*)*it)->set_y(((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->get_y()+670);
            ((Active*)*it)->set_scale(0.8+randrange_event(40)*0.01);
            ((Active*)*it)->force_speed(20+randrange_event(20));
            ((Active*)*it)->alterables->values.set(1, 6+randrange_event(6));
        }
    }
    event_1626_64_end: ;
}
void Frames::event_func_13988()
{
    // event 1627_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1627_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1627_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (600))) goto event_1627_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1627_64_end;
        media.set_channel_volume(25-1, get_max(media.get_channel_volume(-1 +25)-1, 0));
    }
    event_1627_64_end: ;
}
void Frames::event_func_13989()
{
    // event 1628_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1)) goto event_1628_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1628_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(19)) > (900))) goto event_1628_64_end;
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        media.stop_channel(25-1);
        media.set_channel_volume(25-1, 100);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1628_64_end: ;
}
void Frames::event_func_13990()
{
    // event 1629_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1629_64_end;
        bgplatform1_3443_instances.clear_selection();
        for (ObjectIterator it(bgplatform1_3443_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
        objectsiren_3462_instances.clear_selection();
        for (ObjectIterator it(objectsiren_3462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1629_64_end: ;
}
void Frames::event_func_13991()
{
    // event 1630_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1630_64_end;
        bosshatchdoor_3442_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshatchdoor_3442_instances.has_selection()) goto event_1630_64_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(bossshadebeast_3497_instances, default_active_instance))->get_y()))) goto event_1630_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7), -50)));
    }
    event_1630_64_end: ;
}
void Frames::event_func_13992()
{
    // event 1636_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1636_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(bossshadebeast_3497_instances, default_active_instance))->get_x()-200))) goto event_1636_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1636_64_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1636_64_end: ;
}
void Frames::event_func_13993()
{
    // event 1637_64
    bool or_result_1637_64 = false;
    bool or_temp_result_1637_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1637_64_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(bossshadebeast_3497_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1637_64_0_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto or_event_1637_64_0_end;
        or_result_1637_64 = true;
        or_temp_result_1637_64_0 = true;
    }
    or_event_1637_64_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    bossdail_3499_instances.clear_saved_selection();
    if (or_temp_result_1637_64_0) {
        playermovementvalues_257_instances.save_selection();
        bossdail_3499_instances.save_selection();
    }
    // event 1637_64
    bool or_temp_result_1637_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1637_64_1_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto or_event_1637_64_1_end;
        or_result_1637_64 = true;
        or_temp_result_1637_64_1 = true;
        or_event_1637_64_1_end: ;
        if (or_temp_result_1637_64_1) {
            bossdail_3499_instances.save_selection();
        }
        if (!or_result_1637_64) goto or_final_or_event_1637_64_1_end;
        bossdail_3499_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1637_64_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1637_64_0 || or_temp_result_1637_64_1) {
            bossdail_3499_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1) {
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 3);
        }
        bosshatchdoor_3442_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1824);
        }
        media.play_id(SOUND_SHADEBEAST_VORTEXFADE_353, -1, 1);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
    }
    or_final_or_event_1637_64_1_end: ;
}
void Frames::event_func_13994()
{
    // event 1638_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1638_64_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1638_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)) < (72))) goto event_1638_64_end;
        FrameObject * single_instance_1638_64_0; single_instance_1638_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbossshade_3487(parent->x + -600, parent->y + 0), parent->layer);
                if (single_instance_1638_64_0 == NULL)
                    single_instance_1638_64_0 = new_obj;
            }
        }
        if (single_instance_1638_64_0 == NULL) {
            single_instance_1638_64_0 = add_object(create_effectbossshade_3487(0, 0), 0);
            single_instance_1638_64_0->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1638_64_0))->alterables->values.set(3, -64-randrange_event(64));
        ((Active*)((Active*)single_instance_1638_64_0))->alterables->values.set(2, 0.5*((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)%MathHelper()%2)*2-1));
        ((Active*)((Active*)single_instance_1638_64_0))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)%MathHelper()%2)*180);
        ((Active*)((Active*)single_instance_1638_64_0))->alterables->values.set(4, randrange_event(360));
    }
    event_1638_64_end: ;
}
void Frames::event_func_13995()
{
    // event 1639_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1639_64_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (5))) goto event_1639_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)) > (10))) goto event_1639_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)) < (72))) goto event_1639_64_end;
        FrameObject * single_instance_1639_64_0; single_instance_1639_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbossshade_3487(parent->x + -600, parent->y + 0), parent->layer);
                if (single_instance_1639_64_0 == NULL)
                    single_instance_1639_64_0 = new_obj;
            }
        }
        if (single_instance_1639_64_0 == NULL) {
            single_instance_1639_64_0 = add_object(create_effectbossshade_3487(0, 0), 0);
            single_instance_1639_64_0->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(4, 1);
        ((Active*)((Active*)single_instance_1639_64_0))->alterables->values.set(3, -64-randrange_event(64));
        ((Active*)((Active*)single_instance_1639_64_0))->alterables->values.set(2, 0.5*((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)%MathHelper()%2)*2-1));
        ((Active*)((Active*)single_instance_1639_64_0))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)%MathHelper()%2)*180);
        ((Active*)((Active*)single_instance_1639_64_0))->alterables->values.set(4, randrange_event(360));
    }
    event_1639_64_end: ;
}
void Frames::event_func_13996()
{
    // event 1640_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1640_64_end;
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_x()-cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_y()+((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(4))*40);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+360+((Active*)*it)->alterables->values.get(2))%MathHelper()%360);
            ((Active*)*it)->move_back();
        }
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(24)+sin_deg(global_values->get_int(3)*2)*12);
        }
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossshadebeast_3497_instances, it.current_index));
            if (parent == NULL) goto pos_end_1640_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1640_64_0: ;
        }
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_y()-56);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_single(bossshadebeast_3497_instances, default_active_instance))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_single(bossshadebeast_3497_instances, default_active_instance))->alterables->values.get(24)-((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4))*0.05);
    }
    event_1640_64_end: ;
}
void Frames::event_func_13997()
{
    // event 1641_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1641_64_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1641_64_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1641_64_end: ;
}
void Frames::event_func_13998()
{
    // event 1642_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1642_64_end;
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3487_instances.has_selection()) goto event_1642_64_end;
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-5, 100));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.01, 4));
        }
    }
    event_1642_64_end: ;
}
void Frames::event_func_13999()
{
    // event 1643_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1643_64_end;
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3487_instances.has_selection()) goto event_1643_64_end;
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-5, 100));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.01, -4));
        }
    }
    event_1643_64_end: ;
}
void Frames::event_func_14000()
{
    // event 1644_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1644_64_end;
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3487_instances.has_selection()) goto event_1644_64_end;
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1644_64_end: ;
}
void Frames::event_func_14001()
{
    // event 1645_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1645_64_end;
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (180))) { it.deselect(); continue; }
        }
        if (!effectbossshade_3487_instances.has_selection()) goto event_1645_64_end;
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1645_64_end: ;
}
void Frames::event_func_14002()
{
    // event 1646_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1646_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)) >= (8))) goto event_1646_64_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1646_64_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_eng_da_da_05_02_ogg_217, 28-1);
    }
    event_1646_64_end: ;
}
void Frames::event_func_14003()
{
    // event 1647_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1647_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(4)) >= (64))) goto event_1647_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(5)) == (0))) goto event_1647_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(5, 1);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        media.play_id(SOUND_SHADEBEAST_RUMBLE_351, -1, 1);
    }
    event_1647_64_end: ;
}
void Frames::event_func_14004()
{
    // event 1648_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1648_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(5)) == (1))) goto event_1648_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(0), 0));
        }
    }
    event_1648_64_end: ;
}
void Frames::event_func_14005()
{
    // event 1649_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1649_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(5)) == (1))) goto event_1649_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1649_64_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(5, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 = true;
        }
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectfuel_545_instances.clear_selection();
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1940);
        }
    }
    event_1649_64_end: ;
}
void Frames::event_func_14006()
{
    // event 1650_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1650_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(5)) == (2))) goto event_1650_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(128, ((Active*)*it)->alterables->values.get(0)));
        }
    }
    event_1650_64_end: ;
}
void Frames::event_func_14007()
{
    // event 1651_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1651_64_end;
        if (!((((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(5)) == (2))) goto event_1651_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1651_64_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(5, 1);
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1651_64_end: ;
}
void Frames::event_func_14008()
{
    // event 1652_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_intro_1)) goto event_1652_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 37)) == (0))) goto event_1652_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1652_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 37);
    }
    event_1652_64_end: ;
}
void Frames::event_func_14009()
{
    // event 1653_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1653_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 576);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1472);
    }
    event_1653_64_end: ;
}
void Frames::event_func_14010()
{
    // event 1654_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1654_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1654_64_end;
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (50))) { it.deselect(); continue; }
        }
        if (!bossshadebeastcrown_3498_instances.has_selection()) goto event_1654_64_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1654_64_end;
        SavedSelection extra_bossshadebeastcrown_3498_instances(bossshadebeastcrown_3498_instances);
        // Problem objs: set([(3498, 2)])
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
        // {(3498, 2): 'extra_bossshadebeastcrown_3498_instances'}
        // {(3498, 2): 'extra_bossshadebeastcrown_3498_instances'}
        for (SavedIterator it(extra_bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1654_64_end: ;
}
void Frames::event_func_14011()
{
    // event 1655_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1655_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1655_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1655_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->set_x(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.add(3, ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(1));
    }
    event_1655_64_end: ;
}
void Frames::event_func_14012()
{
    // event 1656_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1656_64_end;
        if (!(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->flags.is_off(1))) goto event_1656_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(1)-0.05, -2));
    }
    event_1656_64_end: ;
}
void Frames::event_func_14013()
{
    // event 1657_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1657_64_end;
        if (!(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->flags.is_on(1))) goto event_1657_64_end;
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(1)+0.05, 2));
    }
    event_1657_64_end: ;
}
void Frames::event_func_14014()
{
    // event 1658_64
    bool or_result_1658_64 = false;
    bool or_temp_result_1658_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto or_event_1658_64_0_end;
        bossdailspawnpoint_3496_instances.clear_selection();
        for (ObjectIterator it(bossdailspawnpoint_3496_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_single(bossdailspawnpoint_3496_instances, default_active_instance))->alterables->values.get(2)-160))) { it.deselect(); continue; }
        }
        if (!bossdailspawnpoint_3496_instances.has_selection()) goto or_event_1658_64_0_end;
        or_result_1658_64 = true;
        or_temp_result_1658_64_0 = true;
    }
    or_event_1658_64_0_end: ;
    bossdailspawnpoint_3496_instances.clear_saved_selection();
    if (or_temp_result_1658_64_0) {
        bossdailspawnpoint_3496_instances.save_selection();
    }
    // event 1658_64
    bool or_temp_result_1658_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto or_event_1658_64_1_end;
        bossdailspawnpoint_3496_instances.clear_selection();
        for (ObjectIterator it(bossdailspawnpoint_3496_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(bossdailspawnpoint_3496_instances, default_active_instance))->alterables->values.get(2)+160))) { it.deselect(); continue; }
        }
        if (!bossdailspawnpoint_3496_instances.has_selection()) goto or_event_1658_64_1_end;
        or_result_1658_64 = true;
        or_temp_result_1658_64_1 = true;
        or_event_1658_64_1_end: ;
        if (or_temp_result_1658_64_1) {
            bossdailspawnpoint_3496_instances.save_selection();
        }
        if (!or_result_1658_64) goto or_final_or_event_1658_64_1_end;
        bossdailspawnpoint_3496_instances.empty_selection();
        if (or_temp_result_1658_64_0 || or_temp_result_1658_64_1) {
            bossdailspawnpoint_3496_instances.restore_selection();
        }
        for (ObjectIterator it(bossdailspawnpoint_3496_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_1658_64_1_end: ;
}
void Frames::event_func_14015()
{
    // event 1659_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1659_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (bossshadebeasteye_3486_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1659_64_end;
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeasteye_3486_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeasteye_3486_instances, it.current_index, default_active_instance))->get_y()-64+6-((Active*)*it)->alterables->values.get(5)*0.4);
            ((Active*)*it)->alterables->values.set(3, 15+sin_deg(((Active*)get_single(bossshadebeasteye_3486_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2)*1);
            ((Active*)*it)->alterables->values.set(4, 2+sin_deg(((Active*)get_single(bossshadebeasteye_3486_instances, it.current_index, default_active_instance))->alterables->values.get(4)*2-90)*2*(1-((Active*)*it)->alterables->values.get(7)));
        }
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_y()-56);
        }
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(bossshadebeasteye_3486_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1659_64_end: ;
}
void Frames::event_func_14016()
{
    // event 1660_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1660_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_exp((((Active*)*it)->alterables->values.get_int(3)+((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(5))*0.025));
            ((Active*)*it)->set_y(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_y()+((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5-((Active*)*it)->alterables->values.get(5)*24+sin_deg(((Active*)*it)->alterables->values.get(4)*2)*8);
            ((Active*)*it)->set_x(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_x()+sin_deg(((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get_int(3))*(80+get_max(0, ((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-1)-((Active*)*it)->alterables->values.get(5)*15)+sin_deg(((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(0)*2-((Active*)*it)->alterables->values.get(5)*((Active*)*it)->alterables->values.get(5)*10)*3);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+3)%MathHelper()%360);
            ((Active*)*it)->set_scale(0.75+cos_deg(((Active*)*it)->alterables->values.get(4))*0.25);
        }
        ((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.set(0, (((Active*)get_instance(bossdailspawnpoint_3496_instances))->alterables->values.get(0)+3)%MathHelper()%360);
        bossshadebeasttoptooth_3503_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3503_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_x()+cos_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50-((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_y()-20-(sin_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50-((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(4)))*(1-((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(7)));
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*5*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1), 0);
        }
        bossshadebeastbottomtooth_3504_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3504_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_x()+cos_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50+((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->get_y()-sin_deg((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(3)*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1)-90)*(50+((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_angle((((Active*)*it)->alterables->values.get(0)/MathHelper()/2)*5*((((Active*)*it)->alterables->values.get(0)%MathHelper()%2)*2-1), 0);
        }
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossshadebeast_3497_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_64_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1660_64_0: ;
        }
        bossshadebeastmouth_3501_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3501_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossshadebeast_3497_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_64_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1660_64_1: ;
        }
        for (ObjectIterator it(bossshadebeastmouth_3501_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(0.2+((Active*)get_instance(bossshadebeast_3497_instances, it.current_index, default_active_instance))->alterables->values.get(7)*0.7);
        }
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1660_64_end: ;
}
void Frames::event_func_14017()
{
    // event 1661_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1661_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1661_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(6)/MathHelper()/2);
        }
    }
    event_1661_64_end: ;
}
void Frames::event_func_14018()
{
    // event 1662_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1662_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (210))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1662_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1662_64_end: ;
}
void Frames::event_func_14019()
{
    // event 1663_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1663_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1663_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1663_64_end: ;
}
void Frames::event_func_14020()
{
    // event 1664_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1664_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        FrameObject * single_instance_1664_64_0; single_instance_1664_64_0 = pick_random(bossshadebeasteye_3486_instances);
        if (single_instance_1664_64_0 == NULL) goto event_1664_64_end;
        ((Active*)((Active*)single_instance_1664_64_0))->alterables->flags.enable(1);
    }
    event_1664_64_end: ;
}
void Frames::event_func_14021()
{
    // event 1665_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1665_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1665_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1665_64_end: ;
}
void Frames::event_func_14022()
{
    // event 1666_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1)) goto event_1666_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1666_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1666_64_end: ;
}
