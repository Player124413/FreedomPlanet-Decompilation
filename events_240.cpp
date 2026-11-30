#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19077()
{
    // event 1579_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1579_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1579_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1579_82_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(5+((Active*)*it)->alterables->values.get(0)*0.5, 30));
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1579_82_end: ;
}
void Frames::event_func_19078()
{
    // event 1580_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1580_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1580_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1580_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1580_82_end;
        if (not_always_1580_82 > loop_count) {
            not_always_1580_82 = loop_count + 2;
            goto event_1580_82_end;
        }
        not_always_1580_82 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
        ((Active*)get_instance(npcmayor_4091_instances))->set_y(((Active*)get_instance(npcmayor_4091_instances))->get_y()-1);
        ((Active*)get_instance(zaosnowmound_4148_instances))->set_y(((Active*)get_instance(zaosnowmound_4148_instances))->get_y()-1);
    }
    event_1580_82_end: ;
}
void Frames::event_func_19079()
{
    // event 1581_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1581_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1581_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1581_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1581_82_end;
        if (not_always_1581_82 > loop_count) {
            not_always_1581_82 = loop_count + 2;
            goto event_1581_82_end;
        }
        not_always_1581_82 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
        ((Active*)get_instance(npcmayor_4091_instances))->set_y(((Active*)get_instance(npcmayor_4091_instances))->get_y()-1);
        ((Active*)get_instance(zaosnowmound_4148_instances))->set_y(((Active*)get_instance(zaosnowmound_4148_instances))->get_y()-1);
    }
    event_1581_82_end: ;
}
void Frames::event_func_19080()
{
    // event 1582_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1582_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1582_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1582_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (100))) goto event_1582_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_visible(true);
    }
    event_1582_82_end: ;
}
void Frames::event_func_19081()
{
    // event 1583_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1583_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1583_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (100))) goto event_1583_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (140))) goto event_1583_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
        }
    }
    event_1583_82_end: ;
}
void Frames::event_func_19082()
{
    // event 1584_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1584_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1584_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (140))) goto event_1584_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1584_82_end: ;
}
void Frames::event_func_19083()
{
    // event 1585_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1585_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (17))) goto event_1585_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (260))) goto event_1585_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        FrameObject * single_instance_1585_82_0; single_instance_1585_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4091_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectzaobuff_4088(parent->x + 0, parent->y + -50), parent->layer);
                if (single_instance_1585_82_0 == NULL)
                    single_instance_1585_82_0 = new_obj;
            }
        }
        if (single_instance_1585_82_0 == NULL) {
            single_instance_1585_82_0 = add_object(create_effectzaobuff_4088(0, 0), 0);
            single_instance_1585_82_0->destroy();
        }
        ((Active*)((Active*)single_instance_1585_82_0))->set_direction(3);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1585_82_end: ;
}
void Frames::event_func_19084()
{
    // event 1586_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1586_82_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1586_82_end;
        effectzaobuff_4088_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1586_82_end: ;
}
void Frames::event_func_19085()
{
    // event 1587_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1587_82_end;
        effectzaobuff_4088_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4088_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
        }
        if (!effectzaobuff_4088_instances.has_selection()) goto event_1587_82_end;
        for (ObjectIterator it(effectzaobuff_4088_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1587_82_end: ;
}
void Frames::event_func_19086()
{
    // event 1588_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1588_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1588_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (60))) goto event_1588_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->move_front();
        }
    }
    event_1588_82_end: ;
}
void Frames::event_func_19087()
{
    // event 1589_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1589_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (18))) goto event_1589_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (70))) goto event_1589_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1589_82_end: ;
}
void Frames::event_func_19088()
{
    // event 1590_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1590_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1590_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1590_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1590_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1590_82_end: ;
}
void Frames::event_func_19089()
{
    // event 1591_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1591_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1591_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (30))) goto event_1591_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(7);
        ((Active*)get_instance(npcgong_651_instances))->force_frame(0);
        media.play(str_data_voices_88+global_strings->get(11)+str_za_za_04_03_ogg_302, 29-1);
        media.play_id(SOUND_TURNPAGE_445, -1, 1);
    }
    event_1591_82_end: ;
}
void Frames::event_func_19090()
{
    // event 1592_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1592_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1592_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (180))) goto event_1592_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1592_82_end: ;
}
void Frames::event_func_19091()
{
    // event 1593_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1593_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1593_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (240))) goto event_1593_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1593_82_end: ;
}
void Frames::event_func_19092()
{
    // event 1594_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1594_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1594_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (320))) goto event_1594_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1594_82_end: ;
}
void Frames::event_func_19093()
{
    // event 1595_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1595_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (20))) goto event_1595_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (420))) goto event_1595_82_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        magisterletter_4156_instances.clear_selection();
        for (ObjectIterator it(magisterletter_4156_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4091_instances));
            if (parent == NULL) goto pos_end_1595_82_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + 0);
            pos_end_1595_82_0: ;
        }
        for (ObjectIterator it(magisterletter_4156_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
    }
    event_1595_82_end: ;
}
void Frames::event_func_19094()
{
    // event 1596_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1596_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (21))) goto event_1596_82_end;
        magisterletter_4156_instances.clear_selection();
        for (ObjectIterator it(magisterletter_4156_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, 1524));
        }
    }
    event_1596_82_end: ;
}
void Frames::event_func_19095()
{
    // event 1597_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1597_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1597_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (7))) goto event_1597_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (11))) goto event_1597_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1597_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1597_82_end: ;
}
void Frames::event_func_19096()
{
    // event 1598_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1598_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (8))) goto event_1598_82_end;
        if (once_condition_1598_82) goto event_1598_82_end;
        once_condition_1598_82 = true;
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
    }
    event_1598_82_end: ;
}
void Frames::event_func_19097()
{
    // event 1599_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1599_82_end;
        if (once_condition_1599_82) goto event_1599_82_end;
        once_condition_1599_82 = true;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_1599_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1599_82_end: ;
}
void Frames::event_func_19098()
{
    // event 1600_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1600_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1600_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1600_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1600_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_go_go_06_05_ogg_303, 29-1);
    }
    event_1600_82_end: ;
}
void Frames::event_func_19099()
{
    // event 1601_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1601_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1601_82_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(19);
    }
    event_1601_82_end: ;
}
void Frames::event_func_19100()
{
    // event 1602_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1602_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1602_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1602_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1602_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(32768)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+80))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1602_82_end;
        FrameObject * single_instance_1602_82_0; single_instance_1602_82_0 = pick_random(npcshieldguard_4135_instances);
        if (single_instance_1602_82_0 == NULL) goto event_1602_82_end;
        ((Active*)((Active*)single_instance_1602_82_0))->set_direction(15);
        FrameObject * single_instance_1602_82_1; single_instance_1602_82_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1602_82_0)->x + -10, ((Active*)single_instance_1602_82_0)->y + -10), ((Active*)single_instance_1602_82_0)->layer);
            if (single_instance_1602_82_1 == NULL)
                single_instance_1602_82_1 = new_obj;
        }
    }
    event_1602_82_end: ;
}
void Frames::event_func_19101()
{
    // event 1603_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1603_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1603_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1603_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%6) == (3))) goto event_1603_82_end;
        media.play_id(SOUND_DRAWWEAPON_2_444, -1, 1);
    }
    event_1603_82_end: ;
}
void Frames::event_func_19102()
{
    // event 1604_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1604_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1604_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (50))) goto event_1604_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1604_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1604_82_end;
        FrameObject * single_instance_1604_82_0; single_instance_1604_82_0 = pick_random(npcmerc_1407_instances);
        if (single_instance_1604_82_0 == NULL) goto event_1604_82_end;
        ((Active*)((Active*)single_instance_1604_82_0))->set_direction(1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1604_82_end: ;
}
void Frames::event_func_19103()
{
    // event 1605_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1605_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1605_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1605_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(21);
    }
    event_1605_82_end: ;
}
void Frames::event_func_19104()
{
    // event 1606_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1606_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1606_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (80))) goto event_1606_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(40);
        }
    }
    event_1606_82_end: ;
}
void Frames::event_func_19105()
{
    // event 1607_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1607_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (22))) goto event_1607_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (80))) goto event_1607_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcmayor_4091_instances))->get_x()+36))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1607_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 13);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(21);
        }
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()+20);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(3);
    }
    event_1607_82_end: ;
}
void Frames::event_func_19106()
{
    // event 1608_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1608_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (23))) goto event_1608_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (14))) goto event_1608_82_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(24);
        ((Active*)get_instance(npcgong_651_instances))->set_x(((Active*)get_instance(npcgong_651_instances))->get_x()+2);
    }
    event_1608_82_end: ;
}
void Frames::event_func_19107()
{
    // event 1609_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1609_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1609_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (13))) goto event_1609_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (16))) goto event_1609_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1609_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1609_82_end: ;
}
void Frames::event_func_19108()
{
    // event 1610_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1610_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1610_82_end;
        if (once_condition_1610_82) goto event_1610_82_end;
        once_condition_1610_82 = true;
        ((Active*)get_instance(dialogbox2_584_instances))->set_y(((Active*)get_instance(dialogbox2_584_instances))->get_y()-20);
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(0);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1610_82_end: ;
}
void Frames::event_func_19109()
{
    // event 1611_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1611_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1611_82_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1611_82_end;
        if (!((media.get_channel_position(-1 +20)) < (2050))) goto event_1611_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(6);
        ((Active*)get_instance(npcmayor_4091_instances))->restore_speed();
    }
    event_1611_82_end: ;
}
void Frames::event_func_19110()
{
    // event 1612_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1612_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1612_82_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1612_82_end;
        if (!((media.get_channel_position(-1 +20)) < (2050))) goto event_1612_82_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1612_82_end;
        FrameObject * single_instance_1612_82_0; single_instance_1612_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4091_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1612_82_0 == NULL)
                    single_instance_1612_82_0 = new_obj;
            }
        }
        if (single_instance_1612_82_0 == NULL) {
            single_instance_1612_82_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1612_82_0->destroy();
        }
        ((Active*)((Active*)single_instance_1612_82_0))->move_back();
        ((Active*)((Active*)single_instance_1612_82_0))->set_direction(pick_random(3, 7, 8, 9));
        ((Active*)((Active*)single_instance_1612_82_0))->get_movement()->set_speed(20);
    }
    event_1612_82_end: ;
}
void Frames::event_func_19111()
{
    // event 1613_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1613_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (15))) goto event_1613_82_end;
        if (!((media.get_channel_position(-1 +20)) > (2050))) goto event_1613_82_end;
        if (once_condition_1613_82) goto event_1613_82_end;
        once_condition_1613_82 = true;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(36);
    }
    event_1613_82_end: ;
}
void Frames::event_func_19112()
{
    // event 1614_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1614_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1614_82_end;
        if (once_condition_1614_82) goto event_1614_82_end;
        once_condition_1614_82 = true;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(36);
    }
    event_1614_82_end: ;
}
void Frames::event_func_19113()
{
    // event 1615_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1615_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1615_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (16))) goto event_1615_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1615_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_DRAGONROAR_2_335, -1, 1);
        npcmerc_1407_instances.clear_selection();
        spread_value(npcmerc_1407_instances, 0, 0);
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
        npcshieldguard_4135_instances.clear_selection();
        spread_value(npcshieldguard_4135_instances, 0, 0);
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
    }
    event_1615_82_end: ;
}
void Frames::event_func_19114()
{
    // event 1616_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1616_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1616_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (20))) goto event_1616_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
    }
    event_1616_82_end: ;
}
void Frames::event_func_19115()
{
    // event 1617_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1617_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1617_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (34))) goto event_1617_82_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(21);
    }
    event_1617_82_end: ;
}
void Frames::event_func_19116()
{
    // event 1618_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1618_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1618_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (49))) goto event_1618_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(39);
    }
    event_1618_82_end: ;
}
void Frames::event_func_19117()
{
    // event 1619_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1619_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1619_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (54))) goto event_1619_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1619_82_end: ;
}
void Frames::event_func_19118()
{
    // event 1620_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1620_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1620_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (70))) goto event_1620_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1620_82_end: ;
}
void Frames::event_func_19119()
{
    // event 1621_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1621_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1621_82_end;
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 30);
            ((Active*)*it)->set_direction(pick_random(4, 0, 1, 16, 17));
        }
    }
    event_1621_82_end: ;
}
void Frames::event_func_19120()
{
    // event 1622_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1622_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1622_82_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 30);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(pick_random(2, 0, 16));
        }
    }
    event_1622_82_end: ;
}
void Frames::event_func_19121()
{
    // event 1623_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1623_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1623_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (150))) goto event_1623_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1623_82_end: ;
}
void Frames::event_func_19122()
{
    // event 1624_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1624_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (24))) goto event_1624_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (180))) goto event_1624_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1624_82_end: ;
}
void Frames::event_func_19123()
{
    // event 1625_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1625_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1625_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (17))) goto event_1625_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1625_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        npcmerc_1407_instances.clear_selection();
        spread_value(npcmerc_1407_instances, 0, 0);
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
        }
        npcshieldguard_4135_instances.clear_selection();
        spread_value(npcshieldguard_4135_instances, 0, 0);
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(npcmerc_1407_instances, it.current_index, default_active_instance))->alterables->values.get(0)*10);
        }
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(16);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1625_82_end: ;
}
void Frames::event_func_19124()
{
    // event 1626_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1626_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1626_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1626_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1626_82_end;
        FrameObject * single_instance_1626_82_0; single_instance_1626_82_0 = pick_random(npcmerc_1407_instances);
        if (single_instance_1626_82_0 == NULL) goto event_1626_82_end;
        ((Active*)((Active*)single_instance_1626_82_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1626_82_0))->set_direction(16);
    }
    event_1626_82_end: ;
}
void Frames::event_func_19125()
{
    // event 1627_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1627_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1627_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1627_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1627_82_end;
        FrameObject * single_instance_1627_82_0; single_instance_1627_82_0 = pick_random(npcshieldguard_4135_instances);
        if (single_instance_1627_82_0 == NULL) goto event_1627_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1627_82_end: ;
}
void Frames::event_func_19126()
{
    // event 1628_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1628_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1628_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (80))) goto event_1628_82_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 0.5);
    }
    event_1628_82_end: ;
}
void Frames::event_func_19127()
{
    // event 1629_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1629_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (25))) goto event_1629_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) >= (80))) goto event_1629_82_end;
        playerdragonrider_4126_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(0, frame_left()-80);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(1, frame_top()+60);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(5, 4);
        media.play_id(SOUND_DRAGONROAR_5_333, -1, 1);
    }
    event_1629_82_end: ;
}
void Frames::event_func_19128()
{
    // event 1630_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1630_82_end;
        FrameObject * single_instance_1630_82_0; single_instance_1630_82_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4125_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_dragontailpath_4136(parent->x + 8, parent->y + 0), parent->layer);
                if (single_instance_1630_82_0 == NULL)
                    single_instance_1630_82_0 = new_obj;
            }
        }
        if (single_instance_1630_82_0 == NULL) {
            single_instance_1630_82_0 = add_object(create_dragontailpath_4136(0, 0), 0);
            single_instance_1630_82_0->destroy();
        }
        ((Active*)((Active*)single_instance_1630_82_0))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4125_instances))->get_angle());
        ((Active*)((Active*)single_instance_1630_82_0))->set_y(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1));
    }
    event_1630_82_end: ;
}
void Frames::event_func_19129()
{
    // event 1631_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1631_82_end;
        dragontailpath_4136_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4136_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        spread_value(dragontailpath_4136_instances, 0, 0);
        {
            SavedSelection extra_dragontailpath_4136_instances(dragontailpath_4136_instances);
            for (SavedIterator it(extra_dragontailpath_4136_instances); !it.end(); ++it) {
                foreach_instance_t = ((Active*)*it);
                foreach_t_82();
            }
        }
    }
    event_1631_82_end: ;
}
void Frames::event_func_19130()
{
    // event 1633_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1633_82_end;
        dragontailpath_4136_instances.clear_selection();
        for (ObjectIterator it(dragontailpath_4136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!dragontailpath_4136_instances.has_selection()) goto event_1633_82_end;
        for (ObjectIterator it(dragontailpath_4136_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1633_82_end: ;
}
void Frames::event_func_19131()
{
    // event 1634_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1634_82_end;
        playerdragontail_4124_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(0)-((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*30)*-10, 0);
        }
    }
    event_1634_82_end: ;
}
void Frames::event_func_19132()
{
    // event 1635_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1635_82_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(2, (((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(2)+5)%MathHelper()%360);
        ((Active*)get_instance(playerdragonhead_4125_instances))->set_x(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerdragonhead_4125_instances))->set_y(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(2))*8);
        ((Active*)get_instance(playerdragonhead_4125_instances))->set_angle(cos_deg(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(2))*-10, 0);
        ((Active*)get_instance(playerdragonhead_4125_instances))->force_frame(get_ceil(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(3)));
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.add(0, ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(5));
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.add(1, ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(6));
        playerdragonrider_4126_instances.clear_selection();
        for (ObjectIterator it(playerdragonrider_4126_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerdragonhead_4125_instances));
            if (parent == NULL) goto pos_end_1635_82_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1635_82_0: ;
        }
    }
    event_1635_82_end: ;
}
void Frames::event_func_19133()
{
    // event 1636_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1636_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1636_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1636_82_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1636_82_end: ;
}
void Frames::event_func_19134()
{
    // event 1637_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1637_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1637_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1637_82_end;
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1637_82_end: ;
}
void Frames::event_func_19135()
{
    // event 1638_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1638_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1638_82_end;
        if (!((((Active*)get_instance(npcmayor_4091_instances))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) goto event_1638_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(0);
    }
    event_1638_82_end: ;
}
void Frames::event_func_19136()
{
    // event 1639_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1639_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1639_82_end;
        if (!((((Active*)get_instance(npcgong_651_instances))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) goto event_1639_82_end;
        ((Active*)get_instance(npcgong_651_instances))->set_direction(0);
    }
    event_1639_82_end: ;
}
void Frames::event_func_19137()
{
    // event 1640_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1640_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1640_82_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1640_82_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1640_82_end: ;
}
void Frames::event_func_19138()
{
    // event 1641_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1641_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1641_82_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1641_82_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1641_82_end: ;
}
void Frames::event_func_19139()
{
    // event 1642_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1642_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1642_82_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerdragonhead_4125_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1642_82_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1642_82_end: ;
}
void Frames::event_func_19140()
{
    // event 1643_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1643_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1643_82_end;
        if (!((((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(0)) > (width))) goto event_1643_82_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(5, 0);
    }
    event_1643_82_end: ;
}
void Frames::event_func_19141()
{
    // event 1644_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1644_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (26))) goto event_1644_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (180))) goto event_1644_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1644_82_end: ;
}
void Frames::event_func_19142()
{
    // event 1645_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1645_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1645_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (18))) goto event_1645_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1645_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 2);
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
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1645_82_end: ;
}
void Frames::event_func_19143()
{
    // event 1646_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1646_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1646_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
            ((Active*)*it)->move_back();
        }
    }
    event_1646_82_end: ;
}
void Frames::event_func_19144()
{
    // event 1647_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1647_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1647_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (80))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1647_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->set_y(get_min(((Active*)get_instance(npcmayor_4091_instances))->get_y()+3, 1514));
    }
    event_1647_82_end: ;
}
void Frames::event_func_19145()
{
    // event 1648_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1648_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (27))) goto event_1648_82_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (180))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1648_82_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5200);
            ((Active*)*it)->alterables->values.set(8, -15);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_DRAGONROAR_6_334, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4091_instances));
            if (parent == NULL) goto pos_end_1648_82_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1648_82_0: ;
        }
    }
    event_1648_82_end: ;
}
void Frames::event_func_19146()
{
    // event 1649_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1649_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1649_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->set_y(get_min(((Active*)get_instance(npcmayor_4091_instances))->get_y()+3, 1514));
    }
    event_1649_82_end: ;
}
void Frames::event_func_19147()
{
    // event 1650_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1650_82_end;
        if (once_condition_1650_82) goto event_1650_82_end;
        once_condition_1650_82 = true;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x()-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y()-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y());
        }
        spread_value(bossholodragonscale2_3177_instances, 0, 0);
        spread_value(bossholodragonscale3_3178_instances, 0, 0);
        spread_value(bossholodragonscale4_3179_instances, 0, 0);
        spread_value(bossholodragontoptooth_3174_instances, 0, 0);
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1-(((Active*)*it)->alterables->values.get(0)*0.05));
        }
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_single(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_single(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y());
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
        }
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1650_82_end: ;
}
void Frames::event_func_19148()
{
    // event 1651_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1651_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(6))%MathHelper()%360);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1651_82_end: ;
}
void Frames::event_func_19149()
{
    // event 1652_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1652_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto event_1652_82_end;
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1652_82_end: ;
}
void Frames::event_func_19150()
{
    // event 1653_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1653_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto event_1653_82_end;
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1653_82_end: ;
}
void Frames::event_func_19151()
{
    // event 1654_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1654_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (6))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto event_1654_82_end;
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1654_82_end: ;
}
void Frames::event_func_19152()
{
    // event 1655_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1655_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(0)+10)*((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)*it)->alterables->values.get(0)+100)*((Active*)*it)->alterables->values.get(5)*0.25-get_min(((Active*)*it)->alterables->values.get(5)*0.25, 20)-((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1655_82_end: ;
}
void Frames::event_func_19153()
{
    // event 1656_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1656_82_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1656_82_end: ;
}
void Frames::event_func_19154()
{
    // event 1657_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1657_82_end;
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(9)), 0);
        }
    }
    event_1657_82_end: ;
}
void Frames::event_func_19155()
{
    // event 1658_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1658_82_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
    }
    event_1658_82_end: ;
}
void Frames::event_func_19156()
{
    // event 1659_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1659_82_end;
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(0);
        }
    }
    event_1659_82_end: ;
}
void Frames::event_func_19157()
{
    // event 1660_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1660_82_end;
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale2_3177_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_82_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1660_82_0: ;
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale3_3178_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_82_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1660_82_1: ;
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale4_3179_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_82_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -18);
            pos_end_1660_82_2: ;
        }
    }
    event_1660_82_end: ;
}
void Frames::event_func_19158()
{
    // event 1661_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1661_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (28))) goto event_1661_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) != (34))) goto event_1661_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 20-((Active*)*it)->alterables->values.get(8)*6);
            ((Active*)*it)->alterables->values.set(6, 2-((Active*)*it)->alterables->values.get(8)*0.2);
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1661_82_end: ;
}
void Frames::event_func_19159()
{
    // event 1662_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1662_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1662_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1662_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.15, 0));
        }
    }
    event_1662_82_end: ;
}
void Frames::event_func_19160()
{
    // event 1663_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1663_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (28))) goto event_1663_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) <= (31))) goto event_1663_82_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossholodragonneck_3182_instances, default_active_instance))->alterables->values.get(3)-250)*0.05);
    }
    event_1663_82_end: ;
}
void Frames::event_func_19161()
{
    // event 1664_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1664_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1664_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossholodragonpupil_3181_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1664_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%5) == (1))) goto event_1664_82_end;
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1664_82_end: ;
}
void Frames::event_func_19162()
{
    // event 1665_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1665_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (28))) goto event_1665_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (200))) goto event_1665_82_end;
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1665_82_end: ;
}
void Frames::event_func_19163()
{
    // event 1666_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1666_82_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1666_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (19))) goto event_1666_82_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (23))) goto event_1666_82_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1666_82_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1666_82_end: ;
}
void Frames::event_func_19164()
{
    // event 1667_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1667_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (30))) goto event_1667_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) <= (33))) goto event_1667_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1667_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1667_82_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1667_82_end;
        FrameObject * single_instance_1667_82_0; single_instance_1667_82_0 = pick_random(npcmerc_1407_instances);
        if (single_instance_1667_82_0 == NULL) goto event_1667_82_end;
        ((Active*)((Active*)single_instance_1667_82_0))->force_animation(10);
    }
    event_1667_82_end: ;
}
void Frames::event_func_19165()
{
    // event 1668_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1668_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) >= (30))) goto event_1668_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) <= (33))) goto event_1668_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (30))) goto event_1668_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1668_82_end;
        npcshieldguard_4135_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4135_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(4)) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4135_instances.has_selection()) goto event_1668_82_end;
        FrameObject * single_instance_1668_82_0; single_instance_1668_82_0 = pick_random(npcshieldguard_4135_instances);
        if (single_instance_1668_82_0 == NULL) goto event_1668_82_end;
        ((Active*)((Active*)single_instance_1668_82_0))->set_direction(2);
    }
    event_1668_82_end: ;
}
void Frames::event_func_19166()
{
    // event 1669_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1669_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1669_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (40))) goto event_1669_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(3);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1669_82_end: ;
}
void Frames::event_func_19167()
{
    // event 1670_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1670_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1670_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (50))) goto event_1670_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(npcgong_651_instances))->force_frame(12);
    }
    event_1670_82_end: ;
}
void Frames::event_func_19168()
{
    // event 1671_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1671_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1671_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (60))) goto event_1671_82_end;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4091_instances))->set_direction(3);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1671_82_end: ;
}
void Frames::event_func_19169()
{
    // event 1672_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1672_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1672_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (110))) goto event_1672_82_end;
        media.play_id(SOUND_DRAGONROAR_4_336, -1, 1);
    }
    event_1672_82_end: ;
}
void Frames::event_func_19170()
{
    // event 1673_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1673_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1673_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (110))) goto event_1673_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (140))) goto event_1673_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+1, 12));
        }
    }
    event_1673_82_end: ;
}
void Frames::event_func_19171()
{
    // event 1674_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1674_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1674_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (140))) goto event_1674_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
    }
    event_1674_82_end: ;
}
void Frames::event_func_19172()
{
    // event 1675_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1675_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (30))) goto event_1675_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (190))) goto event_1675_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4091_instances))->force_frame(39);
        ((Active*)get_instance(npcgong_651_instances))->force_frame(15);
    }
    event_1675_82_end: ;
}
void Frames::event_func_19173()
{
    // event 1676_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1676_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (32))) goto event_1676_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) == (1))) goto event_1676_82_end;
        media.play_id(SOUND_DRAGONROAR_4_336, -1, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1676_82_end: ;
}
void Frames::event_func_19174()
{
    // event 1677_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1677_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (32))) goto event_1677_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (1))) goto event_1677_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) < (32))) goto event_1677_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+1, 12));
        }
    }
    event_1677_82_end: ;
}
void Frames::event_func_19175()
{
    // event 1678_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1678_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (32))) goto event_1678_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (32))) goto event_1678_82_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
    }
    event_1678_82_end: ;
}
void Frames::event_func_19176()
{
    // event 1679_82
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1679_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(0)) == (32))) goto event_1679_82_end;
        if (!((((Active*)get_instance(themagister_2240_instances))->alterables->values.get(1)) > (80))) goto event_1679_82_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2240_instances))->alterables->values.set(1, 0);
    }
    event_1679_82_end: ;
}
