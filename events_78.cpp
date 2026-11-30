#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6407()
{
    // event 1608_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1608_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (11))) goto event_1608_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+4, 128));
        }
    }
    event_1608_28_end: ;
}
void Frames::event_func_6408()
{
    // event 1609_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1609_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (11))) goto event_1609_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1609_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1609_28_end: ;
}
void Frames::event_func_6409()
{
    // event 1610_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1610_28_end;
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile1_1649_instances.has_selection()) goto event_1610_28_end;
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1610_28_end: ;
}
void Frames::event_func_6410()
{
    // event 1611_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1611_28_end;
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile2_1730_instances.has_selection()) goto event_1611_28_end;
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1611_28_end: ;
}
void Frames::event_func_6411()
{
    // event 1612_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1612_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1612_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (80))) goto event_1612_28_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1612_28_end;
        FrameObject * single_instance_1612_28_0; single_instance_1612_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 4), parent->layer);
                if (single_instance_1612_28_0 == NULL)
                    single_instance_1612_28_0 = new_obj;
            }
        }
        if (single_instance_1612_28_0 == NULL) {
            single_instance_1612_28_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1612_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1612_28_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1612_28_0))->set_x(((Active*)single_instance_1612_28_0)->get_x()-20+randrange_event(41));
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1612_28_end: ;
}
void Frames::event_func_6412()
{
    // event 1613_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1613_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1613_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (140))) goto event_1613_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1613_28_0; single_instance_1613_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1613_28_0 == NULL)
                    single_instance_1613_28_0 = new_obj;
            }
        }
        if (single_instance_1613_28_0 == NULL) {
            single_instance_1613_28_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1613_28_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1613_28_end: ;
}
void Frames::event_func_6413()
{
    // event 1614_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1614_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (12))) goto event_1614_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(1, get_max(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(1)-0.1, -16));
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(0, ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(1));
        ((Active*)get_instance(kingdomstone_1711_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(2)+((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(npchookline_1725_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_box_index(1));
    }
    event_1614_28_end: ;
}
void Frames::event_func_6414()
{
    // event 1615_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1615_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1615_28_end;
        ksprojectile1_1649_instances.clear_selection();
        playerskinsash_435_instances.clear_selection();
        if (!check_overlap(ksprojectile1_1649_instances, playerskinsash_435_instances)) goto event_1615_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_off(1))) goto event_1615_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(5, -4);
        media.play_id(SOUND_LILAC_HURT_2_81, -1, 1);
    }
    event_1615_28_end: ;
}
void Frames::event_func_6415()
{
    // event 1616_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1616_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1616_28_end;
        ksprojectile1_1649_instances.clear_selection();
        playerskincarol_462_instances.clear_selection();
        if (!check_overlap(ksprojectile1_1649_instances, playerskincarol_462_instances)) goto event_1616_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_off(2))) goto event_1616_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(6, -7);
        media.play_id(SOUND_CAROL_HURT1_115, -1, 1);
    }
    event_1616_28_end: ;
}
void Frames::event_func_6416()
{
    // event 1617_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1617_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1617_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (23))) goto event_1617_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_off(1))) goto event_1617_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1617_28_end: ;
}
void Frames::event_func_6417()
{
    // event 1618_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1618_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1618_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (23))) goto event_1618_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_1618_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(5)) < (0))) goto event_1618_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(5));
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(5, get_min(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(5)+0.2, 0));
    }
    event_1618_28_end: ;
}
void Frames::event_func_6418()
{
    // event 1619_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1619_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1619_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (23))) goto event_1619_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_1619_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(5)) >= (0))) goto event_1619_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1619_28_end: ;
}
void Frames::event_func_6419()
{
    // event 1620_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1620_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1620_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (20))) goto event_1620_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_off(2))) goto event_1620_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1620_28_end: ;
}
void Frames::event_func_6420()
{
    // event 1621_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1621_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1621_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (23))) goto event_1621_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(2))) goto event_1621_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(6)) < (0))) goto event_1621_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(6, get_min(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(6)+0.2, 0));
    }
    event_1621_28_end: ;
}
void Frames::event_func_6421()
{
    // event 1622_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1622_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1622_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (23))) goto event_1622_28_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(2))) goto event_1622_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(6)) >= (0))) goto event_1622_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1622_28_end: ;
}
void Frames::event_func_6422()
{
    // event 1623_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1623_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1623_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1623_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1623_28_end: ;
}
void Frames::event_func_6423()
{
    // event 1624_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1624_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1624_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1624_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1624_28_end: ;
}
void Frames::event_func_6424()
{
    // event 1625_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1625_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1625_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1625_28_end: ;
}
void Frames::event_func_6425()
{
    // event 1626_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1626_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1626_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (5))) goto event_1626_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
    }
    event_1626_28_end: ;
}
void Frames::event_func_6426()
{
    // event 1627_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1627_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1627_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (20))) goto event_1627_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(30);
        }
    }
    event_1627_28_end: ;
}
void Frames::event_func_6427()
{
    // event 1628_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1628_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1628_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (80))) goto event_1628_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 2);
    }
    event_1628_28_end: ;
}
void Frames::event_func_6428()
{
    // event 1629_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1629_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1629_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (140))) goto event_1629_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 4);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(54);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1629_28_end: ;
}
void Frames::event_func_6429()
{
    // event 1630_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1630_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (12))) goto event_1630_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (180))) goto event_1630_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
    }
    event_1630_28_end: ;
}
void Frames::event_func_6430()
{
    // event 1631_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1631_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1631_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (13))) goto event_1631_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1631_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1631_28_end: ;
}
void Frames::event_func_6431()
{
    // event 1632_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1632_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1632_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1632_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1632_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1632_28_end: ;
}
void Frames::event_func_6432()
{
    // event 1633_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1633_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (14))) goto event_1633_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1633_28_end: ;
}
void Frames::event_func_6433()
{
    // event 1634_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1634_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (14))) goto event_1634_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1634_28_end;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = true;
        }
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 3200);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
    }
    event_1634_28_end: ;
}
void Frames::event_func_6434()
{
    // event 1635_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1635_28_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1635_28_end;
        FrameObject * single_instance_1635_28_0; single_instance_1635_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1635_28_0 == NULL)
                    single_instance_1635_28_0 = new_obj;
            }
        }
        if (single_instance_1635_28_0 == NULL) {
            single_instance_1635_28_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1635_28_0->destroy();
        }
    }
    event_1635_28_end: ;
}
void Frames::event_func_6435()
{
    // event 1636_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1636_28_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1636_28_end;
        FrameObject * single_instance_1636_28_0; single_instance_1636_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1636_28_0 == NULL)
                    single_instance_1636_28_0 = new_obj;
            }
        }
        if (single_instance_1636_28_0 == NULL) {
            single_instance_1636_28_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1636_28_0->destroy();
        }
    }
    event_1636_28_end: ;
}
void Frames::event_func_6436()
{
    // event 1637_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1637_28_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1637_28_end;
        FrameObject * single_instance_1637_28_0; single_instance_1637_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_28_0 == NULL)
                    single_instance_1637_28_0 = new_obj;
            }
        }
        if (single_instance_1637_28_0 == NULL) {
            single_instance_1637_28_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1637_28_0->destroy();
        }
    }
    event_1637_28_end: ;
}
void Frames::event_func_6437()
{
    // event 1638_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1638_28_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1638_28_end;
        FrameObject * single_instance_1638_28_0; single_instance_1638_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1638_28_0 == NULL)
                    single_instance_1638_28_0 = new_obj;
            }
        }
        if (single_instance_1638_28_0 == NULL) {
            single_instance_1638_28_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1638_28_0->destroy();
        }
    }
    event_1638_28_end: ;
}
void Frames::event_func_6438()
{
    // event 1639_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1639_28_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1639_28_end;
        FrameObject * single_instance_1639_28_0; single_instance_1639_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1639_28_0 == NULL)
                    single_instance_1639_28_0 = new_obj;
            }
        }
        if (single_instance_1639_28_0 == NULL) {
            single_instance_1639_28_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1639_28_0->destroy();
        }
    }
    event_1639_28_end: ;
}
void Frames::event_func_6439()
{
    // event 1640_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1640_28_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1640_28_end;
        FrameObject * single_instance_1640_28_0; single_instance_1640_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1640_28_0 == NULL)
                    single_instance_1640_28_0 = new_obj;
            }
        }
        if (single_instance_1640_28_0 == NULL) {
            single_instance_1640_28_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1640_28_0->destroy();
        }
    }
    event_1640_28_end: ;
}
void Frames::event_func_6440()
{
    // event 1641_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1641_28_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1641_28_end;
        FrameObject * single_instance_1641_28_0; single_instance_1641_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1641_28_0 == NULL)
                    single_instance_1641_28_0 = new_obj;
            }
        }
        if (single_instance_1641_28_0 == NULL) {
            single_instance_1641_28_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1641_28_0->destroy();
        }
    }
    event_1641_28_end: ;
}
void Frames::event_func_6441()
{
    // event 1642_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1642_28_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1642_28_end;
        FrameObject * single_instance_1642_28_0; single_instance_1642_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_28_0 == NULL)
                    single_instance_1642_28_0 = new_obj;
            }
        }
        if (single_instance_1642_28_0 == NULL) {
            single_instance_1642_28_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1642_28_0->destroy();
        }
    }
    event_1642_28_end: ;
}
void Frames::event_func_6442()
{
    // event 1643_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1643_28_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1643_28_end;
        FrameObject * single_instance_1643_28_0; single_instance_1643_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_28_0 == NULL)
                    single_instance_1643_28_0 = new_obj;
            }
        }
        if (single_instance_1643_28_0 == NULL) {
            single_instance_1643_28_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1643_28_0->destroy();
        }
    }
    event_1643_28_end: ;
}
void Frames::event_func_6443()
{
    // event 1644_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1644_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1644_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1644_28_end: ;
}
void Frames::event_func_6444()
{
    // event 1645_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1645_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1645_28_end;
        if (not_always_1645_28 > loop_count) {
            not_always_1645_28 = loop_count + 2;
            goto event_1645_28_end;
        }
        not_always_1645_28 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1645_28_end: ;
}
void Frames::event_func_6445()
{
    // event 1646_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1646_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1646_28_end;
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
                loop_voice_28();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1646_28_end: ;
}
void Frames::event_func_6446()
{
    // event 1647_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1647_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1647_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1647_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1647_28_end: ;
}
void Frames::event_func_6447()
{
    // event 1648_28
    bool or_result_1648_28 = false;
    bool or_temp_result_1648_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1648_28_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1648_28_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1648_28_0_end;
        if (not_always_1648_28 > loop_count) {
            not_always_1648_28 = loop_count + 2;
            goto or_event_1648_28_0_end;
        }
        not_always_1648_28 = loop_count + 2;
        or_result_1648_28 = true;
        or_temp_result_1648_28_0 = true;
    }
    or_event_1648_28_0_end: ;
    // event 1648_28
    bool or_temp_result_1648_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1648_28_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1648_28_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1648_28_1_end;
        if (not_always_1648_28 > loop_count) {
            not_always_1648_28 = loop_count + 2;
            goto or_event_1648_28_1_end;
        }
        not_always_1648_28 = loop_count + 2;
        or_result_1648_28 = true;
        or_temp_result_1648_28_1 = true;
        or_event_1648_28_1_end: ;
        if (!or_result_1648_28) goto or_final_or_event_1648_28_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1648_28_1_end: ;
}
void Frames::event_func_6448()
{
    // event 1649_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1649_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1649_28_end;
        if (not_always_1649_28 > loop_count) {
            not_always_1649_28 = loop_count + 2;
            goto event_1649_28_end;
        }
        not_always_1649_28 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1649_28_end: ;
}
void Frames::event_func_6449()
{
    // event 1650_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1650_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1650_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1650_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1650_28_end: ;
}
void Frames::event_func_6450()
{
    // event 1651_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1651_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1651_28_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1651_28_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1651_28_end: ;
}
void Frames::event_func_6451()
{
    // event 1652_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1652_28_end;
        if (!((global_values->get(27)) == (0))) goto event_1652_28_end;
        if (not_always_1652_28 > loop_count) {
            not_always_1652_28 = loop_count + 2;
            goto event_1652_28_end;
        }
        not_always_1652_28 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1652_28_end: ;
}
void Frames::event_func_6452()
{
    // event 1656_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1656_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1656_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1656_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1656_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1656_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1656_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1656_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1656_28_end: ;
}
void Frames::event_func_6453()
{
    // event 1657_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1657_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1657_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1657_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1657_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1657_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1657_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1657_28_end: ;
}
void Frames::event_func_6454()
{
    // event 1658_28
    bool or_result_1658_28 = false;
    bool or_temp_result_1658_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1658_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1658_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1658_28_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1658_28_0_end;
        or_result_1658_28 = true;
        or_temp_result_1658_28_0 = true;
    }
    or_event_1658_28_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1658_28_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1658_28
    bool or_temp_result_1658_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1658_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1658_28_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1658_28_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1658_28_1_end;
        or_result_1658_28 = true;
        or_temp_result_1658_28_1 = true;
        or_event_1658_28_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1658_28_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1658_28) goto or_final_or_event_1658_28_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1658_28_0 || or_temp_result_1658_28_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1658_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1658_28_1_end: ;
}
void Frames::event_func_6455()
{
    // event 1659_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1659_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1659_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1659_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1659_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1659_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1659_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1659_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1659_28_end: ;
}
void Frames::event_func_6456()
{
    // event 1660_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1660_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1660_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1660_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1660_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1660_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1660_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1660_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1660_28_end: ;
}
void Frames::event_func_6457()
{
    // event 1661_28
    bool or_result_1661_28 = false;
    bool or_temp_result_1661_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1661_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1661_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1661_28_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1661_28_0_end;
        or_result_1661_28 = true;
        or_temp_result_1661_28_0 = true;
    }
    or_event_1661_28_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1661_28_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1661_28
    bool or_temp_result_1661_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1661_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1661_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1661_28_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1661_28_1_end;
        or_result_1661_28 = true;
        or_temp_result_1661_28_1 = true;
        or_event_1661_28_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1661_28_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1661_28) goto or_final_or_event_1661_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1661_28_0 || or_temp_result_1661_28_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1661_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1661_28_1_end: ;
}
void Frames::event_func_6458()
{
    // event 1662_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1662_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1662_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1662_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1662_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1662_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1662_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1662_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1662_28_end: ;
}
void Frames::event_func_6459()
{
    // event 1663_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1663_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1663_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1663_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1663_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1663_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1663_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1663_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1663_28_end: ;
}
void Frames::event_func_6460()
{
    // event 1664_28
    bool or_result_1664_28 = false;
    bool or_temp_result_1664_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1664_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1664_28_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1664_28_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1664_28_0_end;
        or_result_1664_28 = true;
        or_temp_result_1664_28_0 = true;
    }
    or_event_1664_28_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1664_28_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1664_28
    bool or_temp_result_1664_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1664_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1664_28_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1664_28_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1664_28_1_end;
        or_result_1664_28 = true;
        or_temp_result_1664_28_1 = true;
        or_event_1664_28_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1664_28_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1664_28) goto or_final_or_event_1664_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1664_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1664_28_0 || or_temp_result_1664_28_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1664_28_1_end: ;
}
void Frames::event_func_6461()
{
    // event 1665_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1665_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1665_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1665_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1665_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1665_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1665_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1665_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1665_28_end: ;
}
void Frames::event_func_6462()
{
    // event 1666_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1666_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1666_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1666_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1666_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1666_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1666_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1666_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1666_28_end: ;
}
void Frames::event_func_6463()
{
    // event 1667_28
    bool or_result_1667_28 = false;
    bool or_temp_result_1667_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1667_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1667_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1667_28_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1667_28_0_end;
        or_result_1667_28 = true;
        or_temp_result_1667_28_0 = true;
    }
    or_event_1667_28_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1667_28_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1667_28
    bool or_temp_result_1667_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1667_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1667_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1667_28_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1667_28_1_end;
        or_result_1667_28 = true;
        or_temp_result_1667_28_1 = true;
        or_event_1667_28_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1667_28_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1667_28) goto or_final_or_event_1667_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1667_28_0 || or_temp_result_1667_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1667_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1667_28_1_end: ;
}
void Frames::event_func_6464()
{
    // event 1668_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1668_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1668_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1668_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1668_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1668_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1668_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1668_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1668_28_end: ;
}
void Frames::event_func_6465()
{
    // event 1669_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto event_1669_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1669_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1669_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1669_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1669_28_end;
        if (!media.is_channel_playing(20-1)) goto event_1669_28_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1669_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1669_28_end: ;
}
void Frames::event_func_6466()
{
    // event 1670_28
    bool or_result_1670_28 = false;
    bool or_temp_result_1670_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1670_28_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1670_28_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1670_28_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1670_28_0_end;
        or_result_1670_28 = true;
        or_temp_result_1670_28_0 = true;
    }
    or_event_1670_28_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1670_28_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1670_28
    bool or_temp_result_1670_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1670_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1670_28_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1670_28_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1670_28_1_end;
        or_result_1670_28 = true;
        or_temp_result_1670_28_1 = true;
        or_event_1670_28_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1670_28_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1670_28) goto or_final_or_event_1670_28_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1670_28_0 || or_temp_result_1670_28_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1670_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1670_28_1_end: ;
}
void Frames::event_func_6467()
{
    // event 1671_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1671_28_end;
        if (!((global_values->get(27)) == (1))) goto event_1671_28_end;
        if (not_always_1671_28 > loop_count) {
            not_always_1671_28 = loop_count + 2;
            goto event_1671_28_end;
        }
        not_always_1671_28 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1671_28_end: ;
}
void Frames::event_func_6468()
{
    // event 1672_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1672_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1672_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1672_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1672_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1672_28_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1672_28_end: ;
}
void Frames::event_func_6469()
{
    // event 1673_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1673_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1673_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1673_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1673_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1673_28_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1673_28_end: ;
}
void Frames::event_func_6470()
{
    // event 1674_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1674_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1674_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1674_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1674_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1674_28_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1674_28_end: ;
}
void Frames::event_func_6471()
{
    // event 1675_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1675_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1675_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1675_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1675_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1675_28_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1675_28_end: ;
}
void Frames::event_func_6472()
{
    // event 1676_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1676_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1676_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1676_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1676_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1676_28_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1676_28_end: ;
}
void Frames::event_func_6473()
{
    // event 1677_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1677_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1677_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1677_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1677_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1677_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1677_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1677_28_end: ;
}
void Frames::event_func_6474()
{
    // event 1678_28
    bool or_result_1678_28 = false;
    bool or_temp_result_1678_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1678_28_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1678_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1678_28_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1678_28_0_end;
        or_result_1678_28 = true;
        or_temp_result_1678_28_0 = true;
    }
    or_event_1678_28_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1678_28_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1678_28
    bool or_temp_result_1678_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1678_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1678_28_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1678_28_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1678_28_1_end;
        or_result_1678_28 = true;
        or_temp_result_1678_28_1 = true;
        or_event_1678_28_1_end: ;
        if (or_temp_result_1678_28_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1678_28) goto or_final_or_event_1678_28_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1678_28_0 || or_temp_result_1678_28_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1678_28_0 || or_temp_result_1678_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1678_28_1_end: ;
}
void Frames::event_func_6475()
{
    // event 1679_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1679_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1679_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1679_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1679_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1679_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1679_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1679_28_end: ;
}
void Frames::event_func_6476()
{
    // event 1680_28
    bool or_result_1680_28 = false;
    bool or_temp_result_1680_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1680_28_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1680_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1680_28_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_28_0_end;
        or_result_1680_28 = true;
        or_temp_result_1680_28_0 = true;
    }
    or_event_1680_28_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1680_28_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1680_28
    bool or_temp_result_1680_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1680_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1680_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1680_28_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1680_28_1_end;
        or_result_1680_28 = true;
        or_temp_result_1680_28_1 = true;
        or_event_1680_28_1_end: ;
        if (or_temp_result_1680_28_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1680_28) goto or_final_or_event_1680_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1680_28_0 || or_temp_result_1680_28_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1680_28_0 || or_temp_result_1680_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1680_28_1_end: ;
}
void Frames::event_func_6477()
{
    // event 1681_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1681_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1681_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1681_28_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1681_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1681_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1681_28_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1681_28_end: ;
}
void Frames::event_func_6478()
{
    // event 1682_28
    bool or_result_1682_28 = false;
    bool or_temp_result_1682_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1682_28_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1682_28_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1682_28_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1682_28_0_end;
        or_result_1682_28 = true;
        or_temp_result_1682_28_0 = true;
    }
    or_event_1682_28_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1682_28_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1682_28
    bool or_temp_result_1682_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1682_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1682_28_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1682_28_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1682_28_1_end;
        or_result_1682_28 = true;
        or_temp_result_1682_28_1 = true;
        or_event_1682_28_1_end: ;
        if (or_temp_result_1682_28_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1682_28) goto or_final_or_event_1682_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1682_28_0 || or_temp_result_1682_28_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1682_28_0 || or_temp_result_1682_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1682_28_1_end: ;
}
void Frames::event_func_6479()
{
    // event 1683_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1683_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1683_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1683_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1683_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1683_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1683_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1683_28_end: ;
}
void Frames::event_func_6480()
{
    // event 1684_28
    bool or_result_1684_28 = false;
    bool or_temp_result_1684_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1684_28_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1684_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1684_28_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1684_28_0_end;
        or_result_1684_28 = true;
        or_temp_result_1684_28_0 = true;
    }
    or_event_1684_28_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1684_28_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1684_28
    bool or_temp_result_1684_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1684_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1684_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1684_28_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1684_28_1_end;
        or_result_1684_28 = true;
        or_temp_result_1684_28_1 = true;
        or_event_1684_28_1_end: ;
        if (or_temp_result_1684_28_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1684_28) goto or_final_or_event_1684_28_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1684_28_0 || or_temp_result_1684_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1684_28_0 || or_temp_result_1684_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1684_28_1_end: ;
}
void Frames::event_func_6481()
{
    // event 1685_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto event_1685_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1685_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1685_28_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1685_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1685_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1685_28_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1685_28_end: ;
}
void Frames::event_func_6482()
{
    // event 1686_28
    bool or_result_1686_28 = false;
    bool or_temp_result_1686_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1686_28_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1686_28_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1686_28_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_28_0_end;
        or_result_1686_28 = true;
        or_temp_result_1686_28_0 = true;
    }
    or_event_1686_28_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1686_28_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1686_28
    bool or_temp_result_1686_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_dialog_system_dialog_voices_blips_1)) goto or_event_1686_28_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1686_28_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1686_28_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1686_28_1_end;
        or_result_1686_28 = true;
        or_temp_result_1686_28_1 = true;
        or_event_1686_28_1_end: ;
        if (or_temp_result_1686_28_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1686_28) goto or_final_or_event_1686_28_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1686_28_0 || or_temp_result_1686_28_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1686_28_0 || or_temp_result_1686_28_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1686_28_1_end: ;
}
void Frames::event_func_6483()
{
    // event 1688_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1688_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1688_28_end: ;
}
void Frames::event_func_6484()
{
    // event 1691_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1691_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1691_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1691_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1691_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1691_28_end;
        if (not_always_1691_28 > loop_count) {
            not_always_1691_28 = loop_count + 2;
            goto event_1691_28_end;
        }
        not_always_1691_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1691_28_end: ;
}
void Frames::event_func_6485()
{
    // event 1692_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1692_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1692_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1692_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1692_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1692_28_end: ;
}
void Frames::event_func_6486()
{
    // event 1693_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1693_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1693_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1693_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(-2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1693_28_end: ;
}
void Frames::event_func_6487()
{
    // event 1694_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1694_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1694_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1694_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1694_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1694_28_end;
        global_values->set(4, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 1024);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1816);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1694_28_end: ;
}
void Frames::event_func_6488()
{
    // event 1695_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1695_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1695_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1695_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1695_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1096))) goto event_1695_28_end;
        global_values->set(4, -3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 704);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 920);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1695_28_end: ;
}
void Frames::event_func_6489()
{
    // event 1696_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1696_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (840))) goto event_1696_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1696_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (900))) goto event_1696_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (704-50))) goto event_1696_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1696_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1696_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1696_28_end;
        if (not_always_1696_28 > loop_count) {
            not_always_1696_28 = loop_count + 2;
            goto event_1696_28_end;
        }
        not_always_1696_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1696_28_end: ;
}
void Frames::event_func_6490()
{
    // event 1697_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1697_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1697_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1864))) goto event_1697_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1024-50))) goto event_1697_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1697_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1697_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1697_28_end;
        if (not_always_1697_28 > loop_count) {
            not_always_1697_28 = loop_count + 2;
            goto event_1697_28_end;
        }
        not_always_1697_28 = loop_count + 2;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1697_28_end: ;
}
void Frames::event_func_6491()
{
    // event 1698_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1698_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (900))) goto event_1698_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (840))) goto event_1698_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1698_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (704-50))) goto event_1698_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1698_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1698_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1698_28_end: ;
}
void Frames::event_func_6492()
{
    // event 1699_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (840))) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (900))) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (704-50))) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1699_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1699_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1699_28_end: ;
}
void Frames::event_func_6493()
{
    // event 1700_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1700_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (840))) goto event_1700_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1700_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (900))) goto event_1700_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (704-50))) goto event_1700_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1700_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1700_28_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1700_28_end: ;
}
void Frames::event_func_6494()
{
    // event 1701_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1701_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1701_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1864))) goto event_1701_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1024-50))) goto event_1701_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1701_28_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1701_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_1701_28_end: ;
}
void Frames::event_func_6495()
{
    // event 1702_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1702_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1702_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1864))) goto event_1702_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1024-50))) goto event_1702_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1702_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1702_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1702_28_end: ;
}
void Frames::event_func_6496()
{
    // event 1703_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_1703_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1703_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1864))) goto event_1703_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1024-50))) goto event_1703_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1703_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1703_28_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 920);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1703_28_end: ;
}
void Frames::event_func_6497()
{
    // event 1705_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1705_28_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), frame_right())));
            ((Active*)*it)->set_y(get_max(frame_top(), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24), frame_bottom())));
        }
            group_main_engine_level_specific_methods_rooms_crusher_room_1 = false;
    
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        lightstonetop_1695_instances.clear_selection();
        for (ObjectIterator it(lightstonetop_1695_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        lightstonetop2_1698_instances.clear_selection();
        for (ObjectIterator it(lightstonetop2_1698_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1705_28_end: ;
}
void Frames::event_func_6498()
{
    // event 1706_28
    bool or_result_1706_28 = false;
    bool or_temp_result_1706_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto or_event_1706_28_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (840))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1706_28_0_end;
        or_result_1706_28 = true;
        or_temp_result_1706_28_0 = true;
    }
    or_event_1706_28_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1706_28_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1706_28
    bool or_temp_result_1706_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto or_event_1706_28_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) < (1096))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (900))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1706_28_1_end;
        or_result_1706_28 = true;
        or_temp_result_1706_28_1 = true;
        or_event_1706_28_1_end: ;
        if (or_temp_result_1706_28_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1706_28) goto or_final_or_event_1706_28_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1706_28_0 || or_temp_result_1706_28_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2920);
            ((Active*)*it)->alterables->values.set(5, 1480);
        }
    }
    or_final_or_event_1706_28_1_end: ;
}
void Frames::event_func_6499()
{
    // event 1707_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1707_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (840))) goto event_1707_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1096))) goto event_1707_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (900))) goto event_1707_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 768);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1707_28_end: ;
}
void Frames::event_func_6500()
{
    // event 1708_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1708_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1096))) goto event_1708_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1608))) goto event_1708_28_end;
        if (!((minibossrailing_967_instances.size()) > (0))) goto event_1708_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 896);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1708_28_end: ;
}
void Frames::event_func_6501()
{
    // event 1709_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1709_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1096))) goto event_1709_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1608))) goto event_1709_28_end;
        if (!((minibossrailing_967_instances.size()) == (0))) goto event_1709_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 1480);
    }
    event_1709_28_end: ;
}
void Frames::event_func_6502()
{
    // event 1710_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1710_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (1096))) goto event_1710_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (1608))) goto event_1710_28_end;
        if (!group_main_engine_level_specific_methods_rooms_miniboss_room_1) {
            group_main_engine_level_specific_methods_rooms_miniboss_room_1 = true;
        }
    }
    event_1710_28_end: ;
}
void Frames::event_func_6503()
{
    // event 1711_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1)) goto event_1711_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1608))) goto event_1711_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 1280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2888);
        if (!group_main_engine_level_specific_methods_rooms_crusher_room_1) {
            group_main_engine_level_specific_methods_rooms_crusher_room_1 = true;
        }
    }
    event_1711_28_end: ;
}
void Frames::event_func_6504()
{
    // event 1712_28
    bool or_result_1712_28 = false;
    bool or_temp_result_1712_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto or_event_1712_28_0_end;
        spikeceiling_1692_instances.clear_selection();
        for (ObjectIterator it(spikeceiling_1692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!spikeceiling_1692_instances.has_selection()) goto or_event_1712_28_0_end;
        if (not_always_1712_28 > loop_count) {
            not_always_1712_28 = loop_count + 2;
            goto or_event_1712_28_0_end;
        }
        not_always_1712_28 = loop_count + 2;
        or_result_1712_28 = true;
        or_temp_result_1712_28_0 = true;
    }
    or_event_1712_28_0_end: ;
    spikeceiling_1692_instances.clear_saved_selection();
    if (or_temp_result_1712_28_0) {
        spikeceiling_1692_instances.save_selection();
    }
    // event 1712_28
    bool or_temp_result_1712_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto or_event_1712_28_1_end;
        spikeceiling_1692_instances.clear_selection();
        for (ObjectIterator it(spikeceiling_1692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!spikeceiling_1692_instances.has_selection()) goto or_event_1712_28_1_end;
        if (not_always_1712_28 > loop_count) {
            not_always_1712_28 = loop_count + 2;
            goto or_event_1712_28_1_end;
        }
        not_always_1712_28 = loop_count + 2;
        or_result_1712_28 = true;
        or_temp_result_1712_28_1 = true;
        or_event_1712_28_1_end: ;
        if (or_temp_result_1712_28_1) {
            spikeceiling_1692_instances.save_selection();
        }
        if (!or_result_1712_28) goto or_final_or_event_1712_28_1_end;
        spikeceiling_1692_instances.empty_selection();
        if (or_temp_result_1712_28_0 || or_temp_result_1712_28_1) {
            spikeceiling_1692_instances.restore_selection();
        }
        media.stop_sample(SOUND_RUMBLEDEEP_110);
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 0);
    }
    or_final_or_event_1712_28_1_end: ;
}
void Frames::event_func_6505()
{
    // event 1713_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1713_28_end;
        ((Active*)get_instance(spikeceiling_1692_instances))->set_x(frame_left()-(frame_left()%MathHelper()%32));
        ((Active*)get_instance(spikeceiling_1692_instances))->move_front();
    }
    event_1713_28_end: ;
}
void Frames::event_func_6506()
{
    // event 1714_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_rooms_1 && group_main_engine_level_specific_methods_rooms_crusher_room_1)) goto event_1714_28_end;
        if (!((((Active*)get_instance(spikeceiling_1692_instances))->alterables->values.get(0)) == (0))) goto event_1714_28_end;
        ((Active*)get_instance(spikeceiling_1692_instances))->set_y(((Active*)get_instance(spikeceiling_1692_instances))->get_y()+1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+2, 2));
    }
    event_1714_28_end: ;
}
