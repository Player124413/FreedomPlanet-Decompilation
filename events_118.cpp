#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9619()
{
    // event 1708_38
    {
        if (!(group_main_engine_1)) goto event_1708_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+80))) goto event_1708_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1708_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1708_38_end;
        if (!((minibossrailing_967_instances.size()) > (0))) goto event_1708_38_end;
        if (once_condition_1708_38) goto event_1708_38_end;
        once_condition_1708_38 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1708_38_end: ;
}
void Frames::event_func_9620()
{
    // event 1709_38
    {
        if (!(group_main_engine_1)) goto event_1709_38_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1709_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-100))) goto event_1709_38_end;
        if (!((minibossrailing_967_instances.size()) > (0))) goto event_1709_38_end;
        if (not_always_1709_38 > loop_count) {
            not_always_1709_38 = loop_count + 2;
            goto event_1709_38_end;
        }
        not_always_1709_38 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1709_38_end: ;
}
void Frames::event_func_9621()
{
    // event 1710_38
    {
        if (!(group_main_engine_1)) goto event_1710_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1710_38_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1710_38_end;
        if (once_condition_1710_38) goto event_1710_38_end;
        once_condition_1710_38 = true;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_grappler_1) {
            group_main_engine_level_specific_methods_bosses_boss_grappler_1 = true;
        }
    }
    event_1710_38_end: ;
}
void Frames::event_func_9622()
{
    // event 1712_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1712_38_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (-50))) goto event_1712_38_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-3, -50));
    }
    event_1712_38_end: ;
}
void Frames::event_func_9623()
{
    // event 1713_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1713_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1713_38_end: ;
}
void Frames::event_func_9624()
{
    // event 1714_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1714_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (176*2-((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->alterables->values.get(4)*88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1714_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_1714_38_end: ;
}
void Frames::event_func_9625()
{
    // event 1715_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1715_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (176*2-((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->alterables->values.get(4)*88-88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1715_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -4);
        }
    }
    event_1715_38_end: ;
}
void Frames::event_func_9626()
{
    // event 1716_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1)) goto event_1716_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (176*2-((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->alterables->values.get(4)*88))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1716_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -4);
        }
    }
    event_1716_38_end: ;
}
void Frames::event_func_9627()
{
    // event 1717_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1717_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1717_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1717_38_end: ;
}
void Frames::event_func_9628()
{
    // event 1718_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1718_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1718_38_end;
        FrameObject * single_instance_1718_38_0; single_instance_1718_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshomingspark_2403(parent->x + -20, parent->y + -20), parent->layer);
                if (single_instance_1718_38_0 == NULL)
                    single_instance_1718_38_0 = new_obj;
            }
        }
        if (single_instance_1718_38_0 == NULL) {
            single_instance_1718_38_0 = add_object(create_bosshomingspark_2403(0, 0), 0);
            single_instance_1718_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1718_38_0))->alterables->values.set(0, ((Active*)single_instance_1718_38_0)->get_x());
        ((Active*)((Active*)single_instance_1718_38_0))->alterables->values.set(1, ((Active*)single_instance_1718_38_0)->get_y());
        ((Active*)((Active*)single_instance_1718_38_0))->alterables->values.set(2, -6);
        ((Active*)((Active*)single_instance_1718_38_0))->alterables->values.set(3, -6);
    }
    event_1718_38_end: ;
}
void Frames::event_func_9629()
{
    // event 1719_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1719_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1719_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(9));
        }
        FrameObject * single_instance_1719_38_0; single_instance_1719_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosshomingspark_2403(parent->x + 20, parent->y + -20), parent->layer);
                if (single_instance_1719_38_0 == NULL)
                    single_instance_1719_38_0 = new_obj;
            }
        }
        if (single_instance_1719_38_0 == NULL) {
            single_instance_1719_38_0 = add_object(create_bosshomingspark_2403(0, 0), 0);
            single_instance_1719_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1719_38_0))->alterables->values.set(0, ((Active*)single_instance_1719_38_0)->get_x());
        ((Active*)((Active*)single_instance_1719_38_0))->alterables->values.set(1, ((Active*)single_instance_1719_38_0)->get_y());
        ((Active*)((Active*)single_instance_1719_38_0))->alterables->values.set(2, 6);
        ((Active*)((Active*)single_instance_1719_38_0))->alterables->values.set(3, -6);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_1719_38_end: ;
}
void Frames::event_func_9630()
{
    // event 1720_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1720_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1720_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1720_38_end: ;
}
void Frames::event_func_9631()
{
    // event 1721_38
    bool or_result_1721_38 = false;
    bool or_temp_result_1721_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto or_event_1721_38_0_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (80))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1721_38_0_end;
        or_result_1721_38 = true;
        or_temp_result_1721_38_0 = true;
    }
    or_event_1721_38_0_end: ;
    bossgrappler_2441_instances.clear_saved_selection();
    if (or_temp_result_1721_38_0) {
        bossgrappler_2441_instances.save_selection();
    }
    // event 1721_38
    bool or_temp_result_1721_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto or_event_1721_38_1_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1721_38_1_end;
        or_result_1721_38 = true;
        or_temp_result_1721_38_1 = true;
        or_event_1721_38_1_end: ;
        if (or_temp_result_1721_38_1) {
            bossgrappler_2441_instances.save_selection();
        }
        if (!or_result_1721_38) goto or_final_or_event_1721_38_1_end;
        bossgrappler_2441_instances.empty_selection();
        if (or_temp_result_1721_38_0 || or_temp_result_1721_38_1) {
            bossgrappler_2441_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    or_final_or_event_1721_38_1_end: ;
}
void Frames::event_func_9632()
{
    // event 1722_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1722_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (10))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1722_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1722_38_end: ;
}
void Frames::event_func_9633()
{
    // event 1723_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1723_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (40))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1723_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
        ((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.set(0, 1);
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1723_38_end: ;
}
void Frames::event_func_9634()
{
    // event 1724_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1724_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1724_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1724_38_end: ;
}
void Frames::event_func_9635()
{
    // event 1725_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1725_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (20))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1725_38_end;
        ((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.set(0, 3);
    }
    event_1725_38_end: ;
}
void Frames::event_func_9636()
{
    // event 1726_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1)) goto event_1726_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1726_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (0))) goto event_1726_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1726_38_end: ;
}
void Frames::event_func_9637()
{
    // event 1727_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1727_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1727_38_end;
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2);
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1727_38_end: ;
}
void Frames::event_func_9638()
{
    // event 1728_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1728_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1728_38_end;
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->alterables->values.get(5)*2);
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1728_38_end: ;
}
void Frames::event_func_9639()
{
    // event 1729_38
    bool or_result_1729_38 = false;
    bool or_temp_result_1729_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1729_38_0_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1729_38_0_end;
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2440_instances.has_selection()) goto or_event_1729_38_0_end;
        or_result_1729_38 = true;
        or_temp_result_1729_38_0 = true;
    }
    or_event_1729_38_0_end: ;
    bossgrappler_2441_instances.clear_saved_selection();
    bossgrapplerhandleft_2440_instances.clear_saved_selection();
    if (or_temp_result_1729_38_0) {
        bossgrappler_2441_instances.save_selection();
        bossgrapplerhandleft_2440_instances.save_selection();
    }
    // event 1729_38
    bool or_temp_result_1729_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1729_38_1_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1729_38_1_end;
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->get_y()+40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2439_instances.has_selection()) goto or_event_1729_38_1_end;
        or_result_1729_38 = true;
        or_temp_result_1729_38_1 = true;
        or_event_1729_38_1_end: ;
        bossgrapplerhandright_2439_instances.clear_saved_selection();
        if (or_temp_result_1729_38_1) {
            bossgrappler_2441_instances.save_selection();
            bossgrapplerhandright_2439_instances.save_selection();
        }
        if (!or_result_1729_38) goto or_final_or_event_1729_38_1_end;
        bossgrappler_2441_instances.empty_selection();
        bossgrapplerhandleft_2440_instances.empty_selection();
        bossgrapplerhandright_2439_instances.empty_selection();
        if (or_temp_result_1729_38_0 || or_temp_result_1729_38_1) {
            bossgrappler_2441_instances.restore_selection();
        }
        if (or_temp_result_1729_38_0) {
            bossgrapplerhandleft_2440_instances.restore_selection();
        }
        if (or_temp_result_1729_38_1) {
            bossgrapplerhandright_2439_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_GRAPPLE_268, -1, 1);
    }
    or_final_or_event_1729_38_1_end: ;
}
void Frames::event_func_9640()
{
    // event 1730_38
    bool or_result_1730_38 = false;
    bool or_temp_result_1730_38_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1730_38_0_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1730_38_0_end;
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2440_instances.has_selection()) goto or_event_1730_38_0_end;
        or_result_1730_38 = true;
        or_temp_result_1730_38_0 = true;
    }
    or_event_1730_38_0_end: ;
    bossgrappler_2441_instances.clear_saved_selection();
    bossgrapplerhandleft_2440_instances.clear_saved_selection();
    if (or_temp_result_1730_38_0) {
        bossgrappler_2441_instances.save_selection();
        bossgrapplerhandleft_2440_instances.save_selection();
    }
    // event 1730_38
    bool or_temp_result_1730_38_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto or_event_1730_38_1_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto or_event_1730_38_1_end;
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(bossgrappler_2441_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2439_instances.has_selection()) goto or_event_1730_38_1_end;
        or_result_1730_38 = true;
        or_temp_result_1730_38_1 = true;
        or_event_1730_38_1_end: ;
        bossgrapplerhandright_2439_instances.clear_saved_selection();
        if (or_temp_result_1730_38_1) {
            bossgrappler_2441_instances.save_selection();
            bossgrapplerhandright_2439_instances.save_selection();
        }
        if (!or_result_1730_38) goto or_final_or_event_1730_38_1_end;
        bossgrappler_2441_instances.empty_selection();
        bossgrapplerhandleft_2440_instances.empty_selection();
        bossgrapplerhandright_2439_instances.empty_selection();
        if (or_temp_result_1730_38_0 || or_temp_result_1730_38_1) {
            bossgrappler_2441_instances.restore_selection();
        }
        if (or_temp_result_1730_38_0) {
            bossgrapplerhandleft_2440_instances.restore_selection();
        }
        if (or_temp_result_1730_38_1) {
            bossgrapplerhandright_2439_instances.restore_selection();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        media.play_id(SOUND_GRAPPLE_268, -1, 1);
    }
    or_final_or_event_1730_38_1_end: ;
}
void Frames::event_func_9641()
{
    // event 1731_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1)) goto event_1731_38_end;
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_instance(bossgrapplerhandleft_2440_instances, it.current_index, default_active_instance))->get_x()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_box_index(0)*(bossgrapplerarmleft_2437_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2437_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_instance(bossgrapplerhandleft_2440_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmleft_2437_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2437_instances.size());
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_instance(bossgrapplerhandright_2439_instances, it.current_index, default_active_instance))->get_x()*((Active*)get_single(bossgrapplerarmleft_2437_instances, it.current_index, default_active_instance))->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_box_index(2)*(bossgrapplerarmright_2438_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2438_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_instance(bossgrapplerhandright_2439_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_instance(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmright_2438_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2438_instances.size());
        }
        crystalplatform_2442_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2442_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspire_2418_instances));
            if (parent == NULL) goto pos_end_1731_38_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1731_38_0: ;
        }
    }
    event_1731_38_end: ;
}
void Frames::event_func_9642()
{
    // event 1732_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1732_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1732_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(2, 60);
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(6);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1732_38_end: ;
}
void Frames::event_func_9643()
{
    // event 1733_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1733_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1733_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1733_38_end: ;
}
void Frames::event_func_9644()
{
    // event 1734_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1734_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1734_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(8);
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1734_38_end: ;
}
void Frames::event_func_9645()
{
    // event 1735_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1735_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1735_38_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1735_38_end;
        FrameObject * single_instance_1735_38_0; single_instance_1735_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1735_38_0 == NULL)
                    single_instance_1735_38_0 = new_obj;
            }
        }
        if (single_instance_1735_38_0 == NULL) {
            single_instance_1735_38_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1735_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1735_38_0))->set_x(((Active*)single_instance_1735_38_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1735_38_0))->set_y(((Active*)single_instance_1735_38_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            if (loops == NULL) goto dynamic_1735_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1735_38_1_end;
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
        dynamic_1735_38_1_end: ;
        // {}
        // {(2441, 2): 'bossgrappler_2441_instances'}
    }
    event_1735_38_end: ;
}
void Frames::event_func_9646()
{
    // event 1736_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1736_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (7))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1736_38_end;
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(10));
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->alterables->values.get(10)*0.7);
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->alterables->values.get(10)*1.3);
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_single(bossgrapplerhandleft_2440_instances, it.current_index, default_active_instance))->get_x()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_box_index(0)*(bossgrapplerarmleft_2437_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2437_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_single(bossgrapplerhandleft_2440_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmleft_2437_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmleft_2437_instances.size());
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((((Active*)get_single(bossgrapplerhandright_2439_instances, it.current_index, default_active_instance))->get_x()*((Active*)get_single(bossgrapplerarmleft_2437_instances, it.current_index, default_active_instance))->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_box_index(2)*(bossgrapplerarmright_2438_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2438_instances.size());
            ((Active*)*it)->set_y(((((Active*)get_single(bossgrapplerhandright_2439_instances, it.current_index, default_active_instance))->get_y()*((Active*)*it)->alterables->values.get(0))+(((Active*)get_single(bossgrappler_2441_instances, it.current_index, default_active_instance))->get_y()*(bossgrapplerarmright_2438_instances.size()-((Active*)*it)->alterables->values.get(0))))/MathHelper()/bossgrapplerarmright_2438_instances.size());
        }
    }
    event_1736_38_end: ;
}
void Frames::event_func_9647()
{
    // event 1737_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1737_38_end;
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2440_instances.has_selection()) goto event_1737_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1737_38_end;
        FrameObject * single_instance_1737_38_0; single_instance_1737_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerhandleft_2440_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1737_38_0 == NULL)
                    single_instance_1737_38_0 = new_obj;
            }
        }
        if (single_instance_1737_38_0 == NULL) {
            single_instance_1737_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1737_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1737_38_end: ;
}
void Frames::event_func_9648()
{
    // event 1738_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1738_38_end;
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerarmleft_2437_instances.has_selection()) goto event_1738_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1738_38_end;
        FrameObject * single_instance_1738_38_0; single_instance_1738_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerarmleft_2437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_38_0 == NULL)
                    single_instance_1738_38_0 = new_obj;
            }
        }
        if (single_instance_1738_38_0 == NULL) {
            single_instance_1738_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1738_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1738_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1738_38_1_end;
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
        dynamic_1738_38_1_end: ;
        // {}
        // {(2441, 2): 'bossgrappler_2441_instances', (2437, 2): 'bossgrapplerarmleft_2437_instances'}
    }
    event_1738_38_end: ;
}
void Frames::event_func_9649()
{
    // event 1739_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1739_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1739_38_end;
        FrameObject * single_instance_1739_38_0; single_instance_1739_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrappler_2441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1739_38_0 == NULL)
                    single_instance_1739_38_0 = new_obj;
            }
        }
        if (single_instance_1739_38_0 == NULL) {
            single_instance_1739_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1739_38_0->destroy();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1739_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1739_38_1_end;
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
        dynamic_1739_38_1_end: ;
        // {}
        // {(2441, 2): 'bossgrappler_2441_instances'}
    }
    event_1739_38_end: ;
}
void Frames::event_func_9650()
{
    // event 1740_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1740_38_end;
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerarmright_2438_instances.has_selection()) goto event_1740_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1740_38_end;
        FrameObject * single_instance_1740_38_0; single_instance_1740_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerarmright_2438_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1740_38_0 == NULL)
                    single_instance_1740_38_0 = new_obj;
            }
        }
        if (single_instance_1740_38_0 == NULL) {
            single_instance_1740_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1740_38_0->destroy();
        }
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        {
            if (loops == NULL) goto dynamic_1740_38_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1740_38_1_end;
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
        dynamic_1740_38_1_end: ;
        // {}
        // {(2441, 2): 'bossgrappler_2441_instances', (2438, 2): 'bossgrapplerarmright_2438_instances'}
    }
    event_1740_38_end: ;
}
void Frames::event_func_9651()
{
    // event 1741_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1741_38_end;
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (980))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandright_2439_instances.has_selection()) goto event_1741_38_end;
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgrappler_2441_instances.has_selection()) goto event_1741_38_end;
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1741_38_0; single_instance_1741_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgrapplerhandright_2439_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1741_38_0 == NULL)
                    single_instance_1741_38_0 = new_obj;
            }
        }
        if (single_instance_1741_38_0 == NULL) {
            single_instance_1741_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1741_38_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1741_38_end: ;
}
void Frames::event_func_9652()
{
    // event 1742_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1742_38_end;
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bossgrapplerhandleft_2440_instances.has_selection()) goto event_1742_38_end;
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1742_38_end: ;
}
void Frames::event_func_9653()
{
    // event 1743_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_grappler_1)) goto event_1743_38_end;
        if (!((bossgrapplerhandleft_2440_instances.size()) == (0))) goto event_1743_38_end;
        if (!((minibossbarrier_968_instances.size()) > (0))) goto event_1743_38_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(6);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        crystalplatform_2442_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2442_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guicompass_1394_instances))->set_visible(true);
    }
    event_1743_38_end: ;
}
void Frames::event_func_9654()
{
    // event 1744_38
    {
        if (!(group_main_engine_1)) goto event_1744_38_end;
        if (!((minibossbarrier_968_instances.size()) == (0))) goto event_1744_38_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+3, 0));
    }
    event_1744_38_end: ;
}
void Frames::event_func_9655()
{
    // event 1745_38
    {
        if (!(group_main_engine_1)) goto event_1745_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1745_38_end: ;
}
void Frames::event_func_9656()
{
    // event 1746_38
    {
        if (!(group_main_engine_1)) goto event_1746_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (-4))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1746_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -0.25);
        }
    }
    event_1746_38_end: ;
}
void Frames::event_func_9657()
{
    // event 1747_38
    {
        if (!(group_main_engine_1)) goto event_1747_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (4))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1747_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.25);
        }
    }
    event_1747_38_end: ;
}
void Frames::event_func_9658()
{
    // event 1749_38
    {
        if (!(group_main_engine_1)) goto event_1749_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1749_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1749_38_0; single_instance_1749_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshomingspark_2403_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1749_38_0 == NULL)
                    single_instance_1749_38_0 = new_obj;
            }
        }
        if (single_instance_1749_38_0 == NULL) {
            single_instance_1749_38_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1749_38_0->destroy();
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1749_38_end: ;
}
void Frames::event_func_9659()
{
    // event 1752_38
    {
        if (!(group_main_engine_1)) goto event_1752_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1752_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1752_38_end: ;
}
void Frames::event_func_9660()
{
    // event 1753_38
    {
        if (!(group_main_engine_1)) goto event_1753_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1753_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1753_38_end: ;
}
void Frames::event_func_9661()
{
    // event 1754_38
    {
        if (!(group_main_engine_1)) goto event_1754_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1754_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.5, 6));
        }
    }
    event_1754_38_end: ;
}
void Frames::event_func_9662()
{
    // event 1755_38
    {
        if (!(group_main_engine_1)) goto event_1755_38_end;
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshomingspark_2403_instances.has_selection()) goto event_1755_38_end;
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.5, -6));
        }
    }
    event_1755_38_end: ;
}
void Frames::event_func_9663()
{
    // event 1756_38
    {
        if (!(group_main_engine_1)) goto event_1756_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (0))) goto event_1756_38_end;
        ((Active*)get_instance(bosscrystalspire_2418_instances))->set_y(((Active*)get_instance(bossgrappler_2441_instances, default_active_instance))->get_y());
        crystalplatform_2442_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2442_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1756_38_end: ;
}
void Frames::event_func_9664()
{
    // event 1757_38
    {
        if (!(group_main_engine_1)) goto event_1757_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (1))) goto event_1757_38_end;
        ((Active*)get_instance(bosscrystalspire_2418_instances))->set_y(((Active*)get_instance(bosscrystalspire_2418_instances))->get_y()+10);
        ((Active*)get_instance(effectwarning_1189_instances))->set_visible(true);
    }
    event_1757_38_end: ;
}
void Frames::event_func_9665()
{
    // event 1758_38
    {
        if (!(group_main_engine_1)) goto event_1758_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (1))) goto event_1758_38_end;
        if (((Active*)get_instance(bosscrystalspire_2418_instances))->is_near_border(0)) goto event_1758_38_end;
        ((Active*)get_instance(effectwarning_1189_instances))->set_visible(false);
    }
    event_1758_38_end: ;
}
void Frames::event_func_9666()
{
    // event 1760_38
    {
        if (!(group_main_engine_1)) goto event_1760_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (3))) goto event_1760_38_end;
        ((Active*)get_instance(bosscrystalspire_2418_instances))->set_y(((Active*)get_instance(bosscrystalspire_2418_instances))->get_y()-10);
        crystalplatform_2442_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2442_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosscrystalspire_2418_instances))->get_action_y()-10);
        }
    }
    event_1760_38_end: ;
}
void Frames::event_func_9667()
{
    // event 1761_38
    {
        if (!(group_main_engine_1)) goto event_1761_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (3))) goto event_1761_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1761_38_end;
        playersensorbottombig_414_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, crystalplatform_2442_instances)) goto event_1761_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 10);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2442, 2): 'crystalplatform_2442_instances'}
    }
    event_1761_38_end: ;
}
void Frames::event_func_9668()
{
    // event 1762_38
    {
        if (!(group_main_engine_1)) goto event_1762_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.get(0)) == (3))) goto event_1762_38_end;
        if (!((((Active*)get_instance(bosscrystalspire_2418_instances))->get_y()) <= (((Active*)get_instance(bossgrappler_2441_instances, default_active_instance))->get_y()))) goto event_1762_38_end;
        ((Active*)get_instance(bosscrystalspire_2418_instances))->alterables->values.set(0, 0);
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(9, -10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1762_38_end: ;
}
void Frames::event_func_9669()
{
    // event 1764_38
    {
        if (!(group_main_engine_1)) goto event_1764_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_on(1))) goto event_1764_38_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1764_38_end;
        if (not_always_1764_38 > loop_count) {
            not_always_1764_38 = loop_count + 2;
            goto event_1764_38_end;
        }
        not_always_1764_38 = loop_count + 2;
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1764_38_end: ;
}
void Frames::event_func_9670()
{
    // event 1765_38
    {
        if (!(group_main_engine_1)) goto event_1765_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_on(1))) goto event_1765_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.add(2, 1);
    }
    event_1765_38_end: ;
}
void Frames::event_func_9671()
{
    // event 1766_38
    {
        if (!(group_main_engine_1)) goto event_1766_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.get(2)) > (0))) goto event_1766_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_off(2))) goto event_1766_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1766_38_0; single_instance_1766_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner1_2419_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2404(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1766_38_0 == NULL)
                    single_instance_1766_38_0 = new_obj;
            }
        }
        if (single_instance_1766_38_0 == NULL) {
            single_instance_1766_38_0 = add_object(create_bosscrystalspike_2404(0, 0), 0);
            single_instance_1766_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1766_38_0))->set_angle(0-30+randrange_event(61), 0);
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->set_x(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->get_x()-24);
        ((Active*)((Active*)single_instance_1766_38_0))->set_y(((Active*)single_instance_1766_38_0)->get_y()+randrange_event(10));
    }
    event_1766_38_end: ;
}
void Frames::event_func_9672()
{
    // event 1768_38
    {
        if (!(group_main_engine_1)) goto event_1768_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.get(2)) > (0))) goto event_1768_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_on(2))) goto event_1768_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1768_38_0; single_instance_1768_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner1_2419_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2404(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1768_38_0 == NULL)
                    single_instance_1768_38_0 = new_obj;
            }
        }
        if (single_instance_1768_38_0 == NULL) {
            single_instance_1768_38_0 = add_object(create_bosscrystalspike_2404(0, 0), 0);
            single_instance_1768_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1768_38_0))->set_angle(270-30+randrange_event(61), 0);
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->set_y(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->get_y()-24);
        ((Active*)((Active*)single_instance_1768_38_0))->set_x(((Active*)single_instance_1768_38_0)->get_x()-randrange_event(10));
    }
    event_1768_38_end: ;
}
void Frames::event_func_9673()
{
    // event 1769_38
    {
        if (!(group_main_engine_1)) goto event_1769_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_on(2))) goto event_1769_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.is_off(3))) goto event_1769_38_end;
        bosscrystalspikespawner1_2419_instances.clear_selection();
        if (!check_not_overlap(bosscrystalspikespawner1_2419_instances, enemylimiter_367_instances)) goto event_1769_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.enable(3);
    }
    event_1769_38_end: ;
}
void Frames::event_func_9674()
{
    // event 1771_38
    {
        if (!(group_main_engine_1)) goto event_1771_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.is_on(1))) goto event_1771_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.add(2, 1);
    }
    event_1771_38_end: ;
}
void Frames::event_func_9675()
{
    // event 1772_38
    {
        if (!(group_main_engine_1)) goto event_1772_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.get(2)) > (0))) goto event_1772_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.is_off(2))) goto event_1772_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1772_38_0; single_instance_1772_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner2_2420_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2404(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_38_0 == NULL)
                    single_instance_1772_38_0 = new_obj;
            }
        }
        if (single_instance_1772_38_0 == NULL) {
            single_instance_1772_38_0 = add_object(create_bosscrystalspike_2404(0, 0), 0);
            single_instance_1772_38_0->destroy();
        }
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->set_x(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->get_x()+24);
        ((Active*)((Active*)single_instance_1772_38_0))->set_angle(0-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1772_38_0))->set_y(((Active*)single_instance_1772_38_0)->get_y()+randrange_event(10));
    }
    event_1772_38_end: ;
}
void Frames::event_func_9676()
{
    // event 1774_38
    {
        if (!(group_main_engine_1)) goto event_1774_38_end;
        if (!((((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.get(2)) > (0))) goto event_1774_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.is_on(2))) goto event_1774_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.sub(2, 5);
        FrameObject * single_instance_1774_38_0; single_instance_1774_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscrystalspikespawner2_2420_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscrystalspike_2404(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1774_38_0 == NULL)
                    single_instance_1774_38_0 = new_obj;
            }
        }
        if (single_instance_1774_38_0 == NULL) {
            single_instance_1774_38_0 = add_object(create_bosscrystalspike_2404(0, 0), 0);
            single_instance_1774_38_0->destroy();
        }
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->set_y(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->get_y()-24);
        ((Active*)((Active*)single_instance_1774_38_0))->set_angle(90-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1774_38_0))->set_x(((Active*)single_instance_1774_38_0)->get_x()+randrange_event(10));
    }
    event_1774_38_end: ;
}
void Frames::event_func_9677()
{
    // event 1775_38
    {
        if (!(group_main_engine_1)) goto event_1775_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.is_on(2))) goto event_1775_38_end;
        if (!(((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.is_off(3))) goto event_1775_38_end;
        bosscrystalspikespawner2_2420_instances.clear_selection();
        if (!check_not_overlap(bosscrystalspikespawner2_2420_instances, enemylimiter_367_instances)) goto event_1775_38_end;
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.enable(3);
    }
    event_1775_38_end: ;
}
void Frames::event_func_9678()
{
    // event 1777_38
    {
        if (!(group_main_engine_1)) goto event_1777_38_end;
        bosscrystalspike_2404_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
        }
    }
    event_1777_38_end: ;
}
void Frames::event_func_9679()
{
    // event 1778_38
    {
        if (!(group_main_engine_1)) goto event_1778_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1778_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1778_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1778_38_end;
        bosscrystalspike_2404_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bosscrystalspike_2404_instances, player_406_instances)) goto event_1778_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1778_38_end: ;
}
void Frames::event_func_9680()
{
    // event 1779_38
    {
        if (!(group_main_engine_1)) goto event_1779_38_end;
        bosscrystalspike_2404_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1-1-1);
        }
    }
    event_1779_38_end: ;
}
void Frames::event_func_9681()
{
    // event 1780_38
    {
        if (!(group_main_engine_1)) goto event_1780_38_end;
        bosscrystalspike_2404_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 0)) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_2404_instances.has_selection()) goto event_1780_38_end;
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1780_38_0; single_instance_1780_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_2404_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1780_38_0 == NULL)
                    single_instance_1780_38_0 = new_obj;
            }
        }
        if (single_instance_1780_38_0 == NULL) {
            single_instance_1780_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1780_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1780_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1780_38_0))->force_frame(36+randrange_event(5));
        {
            ((Active*)single_instance_1780_38_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1780_38_end: ;
}
void Frames::event_func_9682()
{
    // event 2011_38
    {
        if (!(group_pause_1)) goto event_2011_38_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2011_38_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2011_38_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2011_38_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2011_38_end;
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
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        gimmickfandebris_2250_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerassistcopilot_2344_instances))->stop_animation();
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksbbar_2433_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerassist_2153_instances))->stop_animation();
        bosscrystalspike_2404_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning_1189_instances))->stop_animation();
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemydronelaser_2252_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2011_38_end: ;
}
void Frames::event_func_9683()
{
    // event 2012_38
    bool or_result_2012_38 = false;
    bool or_temp_result_2012_38_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2012_38_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2012_38_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2012_38_0_end;
        or_result_2012_38 = true;
        or_temp_result_2012_38_0 = true;
    }
    or_event_2012_38_0_end: ;
    // event 2012_38
    bool or_temp_result_2012_38_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2012_38_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2012_38_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2012_38_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2012_38_1_end;
        or_result_2012_38 = true;
        or_temp_result_2012_38_1 = true;
        or_event_2012_38_1_end: ;
        if (!or_result_2012_38) goto or_final_or_event_2012_38_1_end;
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
        enemybullet_2223_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2223_instances); !it.end(); ++it) {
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        gimmickfandebris_2250_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassistcopilot_2344_instances))->start_animation();
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelsbplatformflame1_2222_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2222_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksbbar_2433_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerassist_2153_instances))->start_animation();
        bosscrystalspike_2404_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_2404_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning_1189_instances))->start_animation();
        bosshomingspark_2403_instances.clear_selection();
        for (ObjectIterator it(bosshomingspark_2403_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        enemydronelaser_2252_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerhandleft_2440_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandleft_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerhandright_2439_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerhandright_2439_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerarmright_2438_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmright_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossgrapplerarmleft_2437_instances.clear_selection();
        for (ObjectIterator it(bossgrapplerarmleft_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2012_38_1_end: ;
}
void Frames::handle_frame_39_events()
{
    test_collisions_38();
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
    event_func_8952();
    event_func_3944();
    event_func_9002();
    event_func_9003();
    event_func_9011();
    event_func_9681();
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
    event_func_9526();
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
    event_func_9527();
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
    event_func_9528();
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
    event_func_4778();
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
    event_func_4781();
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
    event_func_4998();
    event_func_4999();
    event_func_9529();
    event_func_9530();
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
    event_func_4150();
    event_func_4151();
    event_func_4152();
    event_func_4153();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_9531();
    event_func_9532();
    event_func_9533();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_8896();
    event_func_8897();
    event_func_8898();
    event_func_8899();
    event_func_9377();
    event_func_9378();
    event_func_9379();
    event_func_8903();
    event_func_8904();
    event_func_8905();
    event_func_8906();
    event_func_9534();
    event_func_8908();
    event_func_8909();
    event_func_9385();
    event_func_9386();
    event_func_9387();
    event_func_8508();
    event_func_9388();
    event_func_9389();
    event_func_9390();
    event_func_9391();
    event_func_9535();
    event_func_9536();
    event_func_9392();
    event_func_9537();
    event_func_9538();
    event_func_9539();
    event_func_9540();
    event_func_9541();
    event_func_6136();
    event_func_9542();
    event_func_6138();
    event_func_9543();
    event_func_9544();
    event_func_9545();
    event_func_9546();
    event_func_9547();
    event_func_9548();
    event_func_9549();
    event_func_9550();
    event_func_9551();
    event_func_9552();
    event_func_9553();
    event_func_9554();
    event_func_9555();
    event_func_9556();
    event_func_9557();
    event_func_9558();
    event_func_9559();
    event_func_9560();
    event_func_9561();
    event_func_9562();
    event_func_8931();
    event_func_8932();
    event_func_8933();
    event_func_8934();
    event_func_8935();
    event_func_8936();
    event_func_8937();
    event_func_9563();
    event_func_9564();
    event_func_9565();
    event_func_9566();
    event_func_9567();
    event_func_8938();
    event_func_8939();
    event_func_6954();
    event_func_8940();
    event_func_8941();
    event_func_8942();
    event_func_8943();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_8944();
    event_func_8945();
    event_func_8946();
    event_func_8947();
    event_func_8948();
    event_func_8949();
    event_func_8950();
    event_func_8951();
    event_func_8953();
    event_func_8954();
    event_func_8955();
    event_func_8956();
    event_func_8957();
    event_func_8958();
    event_func_9568();
    event_func_8960();
    event_func_9569();
    event_func_9570();
    event_func_9571();
    event_func_9572();
    event_func_9573();
    event_func_9574();
    event_func_9575();
    event_func_9576();
    event_func_9577();
    event_func_9578();
    event_func_9579();
    event_func_9580();
    event_func_9581();
    event_func_9582();
    event_func_9583();
    event_func_9584();
    event_func_9585();
    event_func_9586();
    event_func_9587();
    event_func_9588();
    event_func_9589();
    event_func_9590();
    event_func_9591();
    event_func_9592();
    event_func_9593();
    event_func_9594();
    event_func_9595();
    event_func_9596();
    event_func_9597();
    event_func_9598();
    event_func_9599();
    event_func_9600();
    event_func_9601();
    event_func_9602();
    event_func_9603();
    event_func_9604();
    event_func_9605();
    event_func_9606();
    event_func_3924();
    event_func_3925();
    event_func_3926();
    event_func_3927();
    event_func_3928();
    event_func_3929();
    event_func_3930();
    event_func_3931();
    event_func_3932();
    event_func_3933();
    event_func_3934();
    event_func_3935();
    event_func_3936();
    event_func_3937();
    event_func_3938();
    event_func_3939();
    event_func_3940();
    event_func_3941();
    event_func_3942();
    event_func_3943();
    event_func_8975();
    event_func_8976();
    event_func_8977();
    event_func_8978();
    event_func_8979();
    event_func_8980();
    event_func_8981();
    event_func_8982();
    event_func_8983();
    event_func_8984();
    event_func_8985();
    event_func_8986();
    event_func_8987();
    event_func_8988();
    event_func_8989();
    event_func_8990();
    event_func_8991();
    event_func_8992();
    event_func_8993();
    event_func_9607();
    event_func_9608();
    event_func_9609();
    event_func_9610();
    event_func_9611();
    event_func_9612();
    event_func_9613();
    event_func_9614();
    event_func_9615();
    event_func_8994();
    event_func_8995();
    event_func_8996();
    event_func_8997();
    event_func_8998();
    event_func_8999();
    event_func_9000();
    event_func_9001();
    event_func_9616();
    event_func_9005();
    event_func_9006();
    event_func_9007();
    event_func_9008();
    event_func_9009();
    event_func_9010();
    event_func_9425();
    event_func_3131();
    event_func_9041();
    event_func_9042();
    event_func_9043();
    event_func_5973();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_fly_in_1) goto group_main_engine_level_specific_methods_cutscenes_fly_in_1_end;
    event_func_9045();
    event_func_9046();
    event_func_9047();
    event_func_9426();
    event_func_9427();
    event_func_9428();
    event_func_9429();
    event_func_9430();
    event_func_9431();
    event_func_9432();
    event_func_9433();
    group_main_engine_level_specific_methods_cutscenes_fly_in_1_end: ;
    event_func_8815();
    event_func_9133();
    event_func_9134();
    event_func_9617();
    event_func_9618();
    event_func_9619();
    event_func_9620();
    event_func_9621();
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_1_end;
    event_func_9622();
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1_end;
    event_func_9623();
    event_func_9624();
    event_func_9625();
    event_func_9626();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1_end;
    event_func_9627();
    event_func_9628();
    event_func_9629();
    event_func_9630();
    event_func_9631();
    event_func_9632();
    event_func_9633();
    event_func_9634();
    event_func_9635();
    event_func_9636();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1) goto group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1_end;
    event_func_9637();
    event_func_9638();
    event_func_9639();
    event_func_9640();
    event_func_9641();
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1_end: ;
    event_func_9642();
    event_func_9643();
    event_func_9644();
    event_func_9645();
    event_func_9646();
    event_func_9647();
    event_func_9648();
    event_func_9649();
    event_func_9650();
    event_func_9651();
    event_func_9652();
    event_func_9653();
    group_main_engine_level_specific_methods_bosses_boss_grappler_1_end: ;
    event_func_9654();
    event_func_9655();
    event_func_9656();
    event_func_9657();
    event_func_9658();
    event_func_9659();
    event_func_9660();
    event_func_9661();
    event_func_9662();
    event_func_9663();
    event_func_9664();
    event_func_9665();
    event_func_9666();
    event_func_9667();
    event_func_9668();
    event_func_9669();
    event_func_9670();
    event_func_9671();
    event_func_9672();
    event_func_9673();
    event_func_9674();
    event_func_9675();
    event_func_9676();
    event_func_9677();
    event_func_9678();
    event_func_9679();
    event_func_9680();
    event_func_9322();
    event_func_9323();
    event_func_9324();
    event_func_9325();
    event_func_9326();
    event_func_9327();
    event_func_9486();
    event_func_9329();
    event_func_9330();
    event_func_9331();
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
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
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
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_8828();
    event_func_9487();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_9682();
    event_func_9683();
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
void Frames::handle_frame_39_pre_events()
{
    event_func_2781();
}
void Frames::event_func_9684()
{
    // event 2_38
    {
        if (!(group_main_engine_1)) goto event_2_38_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 48);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 20);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_2_38_end: ;
}
void Frames::event_func_9685()
{
    // event 1423_38
    {
        if (!(group_main_engine_1)) goto event_1423_38_end;
        {
            loop_spawn_swing_running = true;
            int times = int(qualifier_26.size());
            loop_spawn_swing_index = 0;
            while (loop_spawn_swing_index < times) {
                loop_spawn_swing_38();
                if (!loop_spawn_swing_running) break;
                loop_spawn_swing_index++;
            }
        }
        // {}
        // {}
        {
            loop_order_swing_running = true;
            int times = int(1);
            loop_order_swing_index = 0;
            while (loop_order_swing_index < times) {
                loop_order_swing_38();
                if (!loop_order_swing_running) break;
                loop_order_swing_index++;
            }
        }
        // {}
        // {}
    }
    event_1423_38_end: ;
}
void Frames::event_func_9686()
{
    // event 1468_38
    {
        if (!(group_main_engine_1)) goto event_1468_38_end;
        levelsbplatform1_2221_instances.clear_selection();
        spread_value(levelsbplatform1_2221_instances, 4, 0);
        for (ObjectIterator it(levelsbplatform1_2221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(4)*180);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*180);
        }
        gimmickchainwallmaskup_2432_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskup_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskdown_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        levelscrollingchainup_2413_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchainup_2413_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        levelscrollingchaindown_2414_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchaindown_2414_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(gimmickchainwallmaskup_2432_instances, 1, 0);
        spread_value(gimmickchainwallmaskdown_2430_instances, 1, 0);
        for (ObjectIterator it(gimmickchainwallmaskup_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%2)*-300);
        }
        for (ObjectIterator it(gimmickchainwallmaskdown_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%2)*-300);
        }
    }
    event_1468_38_end: ;
}
void Frames::event_func_9687()
{
    // event 1479_38
    {
        if (!(group_main_engine_1)) goto event_1479_38_end;
        gimmicksbbarmask_2434_instances.clear_selection();
        spread_value(gimmicksbbarmask_2434_instances, 4, 0);
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*36);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmicksbbar_2433_instances.clear_selection();
        spread_value(gimmicksbbar_2433_instances, 4, 0);
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*36);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1479_38_end: ;
}
void Frames::event_func_9688()
{
    // event 1487_38
    {
        if (!(group_main_engine_1)) goto event_1487_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1487_38_end: ;
}
void Frames::event_func_9689()
{
    // event 1547_38
    {
        if (!(group_main_engine_1)) goto event_1547_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemymagnetizer_2425_instances, it.current_index))->get_fixed());
        }
        enemymagnetizerline_2424_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemymagnetizer_2425_instances, it.current_index))->get_fixed());
        }
    }
    event_1547_38_end: ;
}
void Frames::event_func_9690()
{
    // event 1642_38
    {
        if (!(group_main_engine_1)) goto event_1642_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1642_38_end: ;
}
void Frames::event_func_9691()
{
    // event 1711_38
    {
        if (!(group_main_engine_1)) goto event_1711_38_end;
        bossgrapplerarmleft_2437_instances.clear_selection();
        spread_value(bossgrapplerarmleft_2437_instances, 0, 0);
        bossgrapplerarmright_2438_instances.clear_selection();
        spread_value(bossgrapplerarmright_2438_instances, 0, 0);
        bossgrappler_2441_instances.clear_selection();
        for (ObjectIterator it(bossgrappler_2441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1711_38_end: ;
}
void Frames::event_func_9692()
{
    // event 1763_38
    {
        if (!(group_main_engine_1)) goto event_1763_38_end;
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.set(0, ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->get_x());
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->values.set(1, ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->get_y());
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.set(0, ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->get_x());
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->values.set(1, ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->get_y());
    }
    event_1763_38_end: ;
}
void Frames::on_frame_39_start_events()
{
    event_func_4271();
    event_func_9684();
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
    event_func_9491();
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
    event_func_4274();
    event_func_9685();
    event_func_4276();
    event_func_4123();
    event_func_4124();
    event_func_9493();
    event_func_9686();
    event_func_9687();
    event_func_9688();
    event_func_9342();
    event_func_9343();
    event_func_9689();
    event_func_9690();
    event_func_9344();
    event_func_2817();
    event_func_2818();
    event_func_9691();
    event_func_9692();
    event_func_9349();
    event_func_9350();
    event_func_9351();
    event_func_9352();
    event_func_9353();
    event_func_9354();
    event_func_9355();
    event_func_9356();
    event_func_9357();
    event_func_9358();
    event_func_9359();
    event_func_9360();
    event_func_9361();
    event_func_9362();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_9498();
    event_func_4283();
    event_func_9364();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_39_init()
{
    index = 38;
    width = 15624;
    height = 2400;
    virtual_width = 15624;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_39_images();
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
    static ObjectList* qualifier_25_instances[] = {&gimmickswingplatform_785_instances, NULL};
    qualifier_25.set(1, &qualifier_25_instances[0]);
    static ObjectList* qualifier_24_instances[] = {&gimmickswingchain_784_instances, &gimmickswingplatform_785_instances, NULL};
    qualifier_24.set(2, &qualifier_24_instances[0]);
    static ObjectList* qualifier_26_instances[] = {&gimmickswingspawner1_834_instances, &gimmickswingspawner2_848_instances, NULL};
    qualifier_26.set(2, &qualifier_26_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_758_instances, &enemyrotorbladedeath_2251_instances, &gimmickcannonbase_2323_instances, &enemyhoppermkii_2325_instances, &enemyrotorblade_2330_instances, &enemydrone_2347_instances, &enemymagnetizer_2425_instances, &enemypelletizer_2429_instances, &bossgrappler_2441_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmicksbbarmask_2434_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, &gimmickswingplatform_785_instances, &crystalplatform_2442_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickswingplatform_785_instances, &enemymagnetizercrate_2426_instances, &crystalplatform_2442_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &switchdoor_752_instances, &switchplatform_2225_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickcannonbase_2323_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, &levelcrystalspike_2373_instances, &gimmickchainwallup_2416_instances, &gimmickchainwalldown_2417_instances, &bosscrystalspire_2418_instances, &enemymagnetizercrate_2426_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &gimmickchainwallmaskdown_2430_instances, &gimmickcrusherplatform_2431_instances, &gimmickchainwallmaskup_2432_instances, &levelsbmovingblock1_2435_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2221_instances, &gimmicksbbar_2433_instances, &gimmicksbbarmask_2434_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2164(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2166(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2168(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2169(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2170(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2171(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2172(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2246(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2173(0, 0), 0);
    add_background_object(create_sbgreenshipbg_2405(2984, 48), 1);
    add_background_object(create_sbgreenshipbg2_2406(2952, 48), 1);
    add_background_object(create_sbgreenshipbg3_2407(2984, 48), 1);
    add_background_object(create_sbgreenshipbg_2405(4264, 48), 1);
    add_background_object(create_sbgreenshipbg_2405(4520, 48), 1);
    add_background_object(create_sbgreenshipbg2_2406(5832, 48), 1);
    add_background_object(create_sbgreenshipbg3_2407(5800, 48), 1);
    add_background_object(create_sbgreenshipbg_2405(7528, 48), 1);
    add_background_object(create_sbgreenshipbg2_2406(7496, 48), 1);
    add_background_object(create_sbgreenshipbg3_2407(7528, 48), 1);
    add_background_object(create_sbgreenshipbg_2405(8808, 48), 1);
    add_background_object(create_sbgreenshipbg2_2406(10120, 48), 1);
    add_background_object(create_sbgreenshipbg3_2407(10088, 48), 1);
    add_object(create_levelfanblade_2408(3336, 720), 1);
    add_object(create_levelfanblade_2408(3336, 720), 1);
    add_object(create_levelfanblade_2408(3336, 720), 1);
    add_object(create_levelfanblade_2408(3336, 720), 1);
    add_object(create_levelfanblade_2408(3336, 536), 1);
    add_object(create_levelfanblade_2408(3336, 536), 1);
    add_object(create_levelfanblade_2408(3336, 536), 1);
    add_object(create_levelfanblade_2408(3336, 536), 1);
    add_object(create_levelfanblade_2408(3336, 376), 1);
    add_object(create_levelfanblade_2408(3336, 376), 1);
    add_object(create_levelfanblade_2408(3336, 376), 1);
    add_object(create_levelfanblade_2408(3336, 376), 1);
    add_object(create_levelsbbgplatform_2259(375, 356), 1);
    add_object(create_levelsbbgplatform_2259(343, 356), 1);
    add_object(create_levelsbbgplatform_2259(311, 356), 1);
    add_object(create_levelsbbgplatform_2259(279, 356), 1);
    add_background_object(create_sbgreensupportbeam1_2409(12936, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13016, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13096, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13176, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13256, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12856, 368), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12936, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13016, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13096, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13176, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13256, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12856, 696), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12840, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12824, 824), 2);
    add_background_object(create_blimpcable2_2260(13848, 568), 2);
    add_background_object(create_sbironwall2_2410(10400, 32), 2);
    add_background_object(create_sbironwall2_2410(10400, 160), 2);
    add_background_object(create_sbironwall2_2410(10400, 288), 2);
    add_background_object(create_sbironwall2_2410(10400, 416), 2);
    add_background_object(create_blimpcable2_2260(14088, 504), 2);
    add_background_object(create_blimpcable2_2260(13832, 504), 2);
    add_background_object(create_sbironwall_2263(13824, 592), 2);
    add_background_object(create_sbironwall_2263(13568, 592), 2);
    add_background_object(create_sbironwall_2263(13824, 752), 2);
    add_background_object(create_sbironwall_2263(13568, 752), 2);
    add_background_object(create_blimpcable2_2260(13816, 440), 2);
    add_background_object(create_blimpcable3_2268(13712, 376), 2);
    add_background_object(create_blimpcable3_2268(13712, 440), 2);
    add_background_object(create_blimpcable3_2268(13712, 504), 2);
    add_background_object(create_blimpcable2_2260(13800, 376), 2);
    add_background_object(create_blimpcable2_2260(14056, 376), 2);
    add_background_object(create_blimpcable3_2268(13968, 376), 2);
    add_background_object(create_blimpcable3_2268(13968, 440), 2);
    add_background_object(create_blimpcable3_2268(13968, 504), 2);
    add_background_object(create_blimpcable2_2260(14072, 440), 2);
    add_background_object(create_sbironwall_2263(13312, 752), 2);
    add_background_object(create_sbironwall_2263(3840, 112), 2);
    add_background_object(create_sbironwall_2263(4096, 112), 2);
    add_background_object(create_sbironwall_2263(3840, 272), 2);
    add_background_object(create_sbironwall_2263(4096, 272), 2);
    add_background_object(create_sbironwall_2263(4352, 112), 2);
    add_background_object(create_sbbrokenfloor_2275(4480, 272), 2);
    add_background_object(create_sbbrokenfloor_2275(4352, 272), 2);
    add_background_object(create_sbironwall_2263(4608, 112), 2);
    add_background_object(create_sbbrokenfloor_2275(4608, 272), 2);
    add_background_object(create_sbbrokenfloor_2275(4736, 272), 2);
    add_background_object(create_sbironwall_2263(4864, 112), 2);
    add_background_object(create_sbbrokenfloor_2275(4864, 272), 2);
    add_background_object(create_sbbrokenfloor_2275(4992, 272), 2);
    add_background_object(create_sbironwall_2263(6768, 648), 2);
    add_background_object(create_sbbrokenfloor_2275(3968, 432), 2);
    add_background_object(create_sbbrokenfloor_2275(3840, 432), 2);
    add_background_object(create_sbironwall_2263(5136, 184), 2);
    add_background_object(create_sbironwall_2263(5552, 704), 2);
    add_background_object(create_sbironwall_2263(5552, 864), 2);
    add_background_object(create_sbironwall_2263(5136, 24), 2);
    add_background_object(create_sbironwall_2263(5888, 304), 2);
    add_background_object(create_sbironwall_2263(5888, 464), 2);
    add_background_object(create_sbironwall_2263(5888, 624), 2);
    add_background_object(create_sbironwall_2263(6144, 464), 2);
    add_background_object(create_sbironwall_2263(3312, 1264), 2);
    add_background_object(create_sbironwall_2263(3312, 1424), 2);
    add_background_object(create_sbironwall_2263(5632, 400), 2);
    add_background_object(create_sbironwall_2263(5632, 560), 2);
    add_background_object(create_sbironwall_2263(7024, 648), 2);
    add_background_object(create_sbironwall_2263(6512, 800), 2);
    add_background_object(create_sbironwall_2263(6160, 752), 2);
    add_background_object(create_sbironwall_2263(6768, 800), 2);
    add_background_object(create_sbironwall_2263(7024, 800), 2);
    add_background_object(create_sbironwall_2263(6512, 960), 2);
    add_background_object(create_sbironwall_2263(6768, 960), 2);
    add_background_object(create_sbironwall_2263(7024, 960), 2);
    add_background_object(create_sbironwall_2263(9472, 696), 2);
    add_background_object(create_sbironwall_2263(9728, 696), 2);
    add_background_object(create_sbironwall_2263(9984, 696), 2);
    add_background_object(create_sbironwall_2263(9216, 696), 2);
    add_background_object(create_sbironwall_2263(8448, 912), 2);
    add_background_object(create_sbironwall_2263(8704, 912), 2);
    add_background_object(create_sbironwall_2263(9728, 536), 2);
    add_background_object(create_sbironwall_2263(9984, 536), 2);
    add_background_object(create_sbhangingwheel2_2411(10472, 120), 2);
    add_background_object(create_sbhangingwheel2_2411(10472, 440), 2);
    add_background_object(create_sbironwall2_2410(10048, 304), 2);
    add_background_object(create_sbironwall2_2410(9856, 304), 2);
    add_background_object(create_sbironwall2_2410(9664, 304), 2);
    add_background_object(create_sbironwall2_2410(9536, 304), 2);
    add_background_object(create_sbironwall2_2410(10592, 416), 2);
    add_background_object(create_sbironwall2_2410(10592, 288), 2);
    add_background_object(create_sbironwall2_2410(10592, 8), 2);
    add_background_object(create_sbironwall2_2410(10592, 136), 2);
    add_background_object(create_sbironwall2_2410(10784, 96), 2);
    add_background_object(create_sbironwall2_2410(10976, 120), 2);
    add_background_object(create_sbironwall2_2410(10976, 248), 2);
    add_background_object(create_sbironwall2_2410(10976, 376), 2);
    add_background_object(create_sbwallshadow_2267(9216, 696), 2);
    add_background_object(create_sbwallshadow_2267(9344, 696), 2);
    add_background_object(create_sbwallshadow_2267(9472, 696), 2);
    add_background_object(create_sbwallshadow_2267(9600, 696), 2);
    add_background_object(create_sbwallshadow_2267(9728, 568), 2);
    add_background_object(create_sbwallshadow_2267(9856, 568), 2);
    add_background_object(create_sbwallshadow_2267(9984, 568), 2);
    add_background_object(create_sbwallshadow_2267(10112, 568), 2);
    add_background_object(create_sbwallshadow_2267(6768, 648), 2);
    add_background_object(create_sbwallshadow_2267(6896, 656), 2);
    add_background_object(create_sbwallshadow_2267(7024, 656), 2);
    add_background_object(create_sbwallshadow_2267(7152, 656), 2);
    add_background_object(create_sbwallshadow_2267(7056, 928), 2);
    add_background_object(create_sbwallshadow_2267(6928, 928), 2);
    add_background_object(create_sbwallshadow_2267(6800, 928), 2);
    add_background_object(create_sbwallshadow_2267(6512, 800), 2);
    add_background_object(create_sbwallshadow_2267(6640, 800), 2);
    add_background_object(create_sbwallshadow_2267(6288, 752), 2);
    add_background_object(create_sbwallshadow_2267(5888, 304), 2);
    add_background_object(create_sbwallshadow_2267(6016, 304), 2);
    add_background_object(create_sbwallshadow_2267(6064, 496), 2);
    add_background_object(create_sbwallshadow_2267(5552, 704), 2);
    add_background_object(create_sbwallshadow_2267(5264, 144), 2);
    add_background_object(create_sbwallshadow_2267(4992, 112), 2);
    add_background_object(create_sbwallshadow_2267(4864, 112), 2);
    add_background_object(create_sbwallshadow_2267(4736, 112), 2);
    add_background_object(create_sbwallshadow_2267(4608, 112), 2);
    add_background_object(create_sbwallshadow_2267(4480, 112), 2);
    add_background_object(create_sbwallshadow_2267(4352, 112), 2);
    add_background_object(create_sbwallshadow_2267(4560, 224), 2);
    add_background_object(create_sbwallshadow_2267(4224, 112), 2);
    add_background_object(create_sbwallshadow_2267(4096, 112), 2);
    add_background_object(create_sbwallshadow_2267(3968, 112), 2);
    add_background_object(create_sbwallshadow_2267(3840, 112), 2);
    add_background_object(create_sbwallshadow_2267(4016, 368), 2);
    add_background_object(create_sbwallshadow_2267(3792, 368), 2);
    add_background_object(create_sbwallshadow_2267(3312, 1264), 2);
    add_background_object(create_sbwallshadow_2267(3440, 1264), 2);
    add_background_object(create_sbbrokenfloor_2275(12416, 872), 2);
    add_background_object(create_sbironwall_2263(12000, 1016), 2);
    add_background_object(create_sbbrokenfloor_2275(12352, 856), 2);
    add_background_object(create_sbbrokenfloor_2275(12416, 840), 2);
    add_background_object(create_sbbrokenfloor_2275(12480, 856), 2);
    add_background_object(create_sbbrokenfloor_2275(12352, 824), 2);
    add_background_object(create_sbbrokenfloor_2275(12480, 824), 2);
    add_background_object(create_sbbrokenfloor_2275(12416, 808), 2);
    add_background_object(create_sbironwall_2263(12256, 1016), 2);
    add_background_object(create_sbironwall_2263(12256, 856), 2);
    add_background_object(create_sbironwall_2263(12512, 888), 2);
    add_background_object(create_sbironwall_2263(12800, 240), 2);
    add_background_object(create_sbironwall_2263(13056, 240), 2);
    add_background_object(create_sbironwall_2263(13056, 80), 2);
    add_background_object(create_sbwallshadow_2267(12800, 248), 2);
    add_background_object(create_sbwallshadow_2267(12928, 248), 2);
    add_background_object(create_sbwallshadow_2267(13056, 248), 2);
    add_background_object(create_sbwallshadow_2267(13184, 248), 2);
    add_background_object(create_sbironwall_2263(12768, 888), 2);
    add_background_object(create_sbironwall_2263(13024, 888), 2);
    add_background_object(create_sbironwall_2263(13280, 888), 2);
    add_background_object(create_sbironwall_2263(12816, 560), 2);
    add_background_object(create_sbironwall_2263(13072, 560), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12920, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12904, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13000, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12984, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13080, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13064, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13160, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13144, 824), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13240, 760), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13224, 824), 2);
    add_background_object(create_sbsignup_2311(12904, 928), 2);
    add_background_object(create_sbsignup_2311(13032, 928), 2);
    add_background_object(create_sbsignup_2311(13160, 928), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12840, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12824, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12920, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12904, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13000, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(12984, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13080, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13064, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13160, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13144, 496), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13240, 432), 2);
    add_background_object(create_sbgreensupportbeam1_2409(13224, 496), 2);
    add_background_object(create_sbbrokenfloor_2275(12648, 1048), 2);
    add_background_object(create_sbbrokenfloor_2275(12648, 1064), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 856), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 920), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 792), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 856), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 920), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 792), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 600), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 664), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 536), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 600), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 664), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 536), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 472), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 472), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 408), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 344), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 280), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 408), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 344), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 280), 2);
    add_background_object(create_sbgrapplerrope_2412(12904, 216), 2);
    add_background_object(create_sbgrapplerrope_2412(13208, 216), 2);
    add_background_object(create_sbwall_2271(13008, 1000), 2);
    add_background_object(create_sbbrokenfloor_2275(12808, 776), 2);
    add_background_object(create_sbbrokenfloor_2275(12936, 776), 2);
    add_background_object(create_sbbrokenfloor_2275(13064, 776), 2);
    add_background_object(create_sbbrokenfloor_2275(13192, 776), 2);
    add_background_object(create_sbironwall_2263(10240, 696), 2);
    add_background_object(create_sbironwall_2263(10496, 696), 2);
    add_background_object(create_sbironwall_2263(10752, 696), 2);
    add_background_object(create_sbironwall_2263(11008, 696), 2);
    add_background_object(create_sbironwall_2263(10240, 536), 2);
    add_background_object(create_sbironwall_2263(10496, 536), 2);
    add_background_object(create_sbwallshadow_2267(10896, 752), 2);
    add_background_object(create_sbwallshadow_2267(10768, 752), 2);
    add_background_object(create_sbwallshadow_2267(11008, 720), 2);
    add_background_object(create_sbwallshadow_2267(11136, 720), 2);
    add_background_object(create_sbwallshadow_2267(10496, 688), 2);
    add_background_object(create_sbwallshadow_2267(10624, 688), 2);
    add_background_object(create_sbwallshadow_2267(10352, 624), 2);
    add_background_object(create_sbwallshadow_2267(12688, 888), 2);
    add_background_object(create_sbwallshadow_2267(12560, 888), 2);
    add_background_object(create_sbwallshadow_2267(12432, 888), 2);
    add_background_object(create_sbwallshadow_2267(12000, 1016), 2);
    add_background_object(create_sbwallshadow_2267(12128, 1016), 2);
    add_background_object(create_sbwallshadow_2267(13632, 752), 2);
    add_background_object(create_sbwallshadow_2267(13504, 752), 2);
    add_background_object(create_sbwallshadow_2267(13952, 688), 2);
    add_background_object(create_sbwallshadow_2267(13952, 816), 2);
    add_background_object(create_sbwallshadow_2267(13728, 592), 2);
    add_background_object(create_sbwallshadow_2267(13712, 624), 2);
    add_background_object(create_sbironwall_2263(3584, 1296), 2);
    add_background_object(create_sbironwall_2263(3840, 1296), 2);
    add_background_object(create_sbironwall_2263(3840, 1120), 2);
    add_background_object(create_sbironwall_2263(3584, 1120), 2);
    add_background_object(create_sbbrokenfloor_2275(3584, 1280), 2);
    add_background_object(create_sbbrokenfloor_2275(3712, 1280), 2);
    add_background_object(create_sbbrokenfloor_2275(3840, 1280), 2);
    add_background_object(create_sbbrokenfloor_2275(3968, 1280), 2);
    add_background_object(create_sbbrokenfloor_2275(3584, 1104), 2);
    add_object(create_levelscrollingchainup_2413(11448, 568), 2);
    add_object(create_levelscrollingchainup_2413(11448, 632), 2);
    add_object(create_levelscrollingchainup_2413(11448, 696), 2);
    add_object(create_levelscrollingchainup_2413(11448, 760), 2);
    add_object(create_levelscrollingchainup_2413(11448, 824), 2);
    add_object(create_levelscrollingchainup_2413(11448, 1080), 2);
    add_object(create_levelscrollingchainup_2413(11448, 1016), 2);
    add_object(create_levelscrollingchainup_2413(11448, 888), 2);
    add_object(create_levelscrollingchainup_2413(11448, 952), 2);
    add_object(create_levelscrollingchainup_2413(11832, 568), 2);
    add_object(create_levelscrollingchainup_2413(11832, 632), 2);
    add_object(create_levelscrollingchainup_2413(11832, 696), 2);
    add_object(create_levelscrollingchainup_2413(11832, 760), 2);
    add_object(create_levelscrollingchainup_2413(11832, 824), 2);
    add_object(create_levelscrollingchainup_2413(11832, 1080), 2);
    add_object(create_levelscrollingchainup_2413(11832, 1016), 2);
    add_object(create_levelscrollingchainup_2413(11832, 888), 2);
    add_object(create_levelscrollingchainup_2413(11832, 952), 2);
    add_object(create_levelscrollingchainup_2413(12328, 736), 2);
    add_object(create_levelscrollingchainup_2413(12328, 672), 2);
    add_object(create_levelscrollingchainup_2413(12328, 608), 2);
    add_object(create_levelscrollingchainup_2413(12328, 544), 2);
    add_object(create_levelscrollingchainup_2413(5400, 80), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(15624, -51), 2);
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
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_switchplatformmask_2192(12712, 1016), 2);
    add_object(create_levelcrystalspike_2373(-88, 1208), 2);
    add_object(create_levelscrollingchainup_2413(5112, 400), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 400), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 464), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 528), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 592), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 656), 2);
    add_object(create_levelscrollingchainup_2413(5112, 464), 2);
    add_object(create_levelscrollingchainup_2413(5112, 656), 2);
    add_object(create_levelscrollingchainup_2413(5112, 784), 2);
    add_object(create_levelscrollingchainup_2413(5112, 848), 2);
    add_object(create_levelscrollingchainup_2413(5112, 528), 2);
    add_object(create_levelscrollingchainup_2413(5112, 592), 2);
    add_object(create_levelscrollingchainup_2413(5112, 720), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 720), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 784), 2);
    add_object(create_levelscrollingchaindown_2414(5256, 848), 2);
    add_object(create_levelscrollingchainup_2413(5400, 464), 2);
    add_object(create_levelscrollingchainup_2413(5400, 656), 2);
    add_object(create_levelscrollingchainup_2413(5400, 528), 2);
    add_object(create_gimmickcrusherchain_2415(5792, 255), 2);
    add_object(create_levelscrollingchainup_2413(5400, 592), 2);
    add_object(create_levelscrollingchainup_2413(5400, 720), 2);
    add_object(create_levelscrollingchainup_2413(5400, 784), 2);
    add_object(create_levelscrollingchainup_2413(5400, 848), 2);
    add_object(create_levelscrollingchainup_2413(5400, 336), 2);
    add_object(create_levelscrollingchainup_2413(5400, 400), 2);
    add_object(create_levelscrollingchainup_2413(5400, 208), 2);
    add_object(create_levelscrollingchainup_2413(5400, 272), 2);
    add_object(create_levelscrollingchainup_2413(5400, 144), 2);
    add_object(create_gimmickcrusherchain_2415(6720, 751), 2);
    add_object(create_gimmickcrusherchain_2415(5760, 655), 2);
    add_object(create_gimmickcrusherchain_2415(6208, 343), 2);
    add_object(create_gimmickchainwallup_2416(5408, 760), 2);
    add_object(create_gimmickchainwallup_2416(5120, 760), 2);
    add_object(create_gimmickchainwallup_2416(5120, 536), 2);
    add_object(create_gimmickchainwallup_2416(5408, 528), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 400), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 464), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 528), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 592), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 656), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 720), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 784), 2);
    add_object(create_levelscrollingchaindown_2414(4984, 848), 2);
    add_object(create_gimmickchainwalldown_2417(4992, 631), 2);
    add_object(create_gimmickchainwalldown_2417(5264, 831), 2);
    add_object(create_gimmickchainwalldown_2417(5264, 631), 2);
    add_object(create_gimmickcrusherchain_2415(6464, 847), 2);
    add_object(create_gimmickcrusherchain_2415(6952, 751), 2);
    add_object(create_gimmickcrusherchain_2415(7048, 751), 2);
    add_object(create_gimmickcrusherchain_2415(7144, 751), 2);
    add_object(create_gimmickcrusherchain_2415(9648, 391), 2);
    add_object(create_gimmickcrusherchain_2415(9744, 391), 2);
    add_object(create_gimmickcrusherchain_2415(10000, 391), 2);
    add_object(create_gimmickcrusherchain_2415(10096, 391), 2);
    add_object(create_gimmickcrusherchain_2415(9664, 831), 2);
    add_object(create_gimmickcrusherchain_2415(9568, 767), 2);
    add_object(create_gimmickcrusherchain_2415(10192, 391), 2);
    add_object(create_objectcrystal_296(10701, 386), 2);
    add_object(create_objectcrystal_296(10669, 386), 2);
    add_object(create_objectcrystal_296(10637, 386), 2);
    add_object(create_objectcrystal_296(10605, 386), 2);
    add_object(create_objectcrystal_296(10701, 426), 2);
    add_object(create_objectcrystal_296(10669, 426), 2);
    add_object(create_objectcrystal_296(10637, 426), 2);
    add_object(create_objectcrystal_296(10605, 426), 2);
    add_object(create_objectcrystal_296(10701, 466), 2);
    add_object(create_objectcrystal_296(10669, 466), 2);
    add_object(create_objectcrystal_296(10637, 466), 2);
    add_object(create_objectcrystal_296(10605, 466), 2);
    add_object(create_gimmickchainwallup_2416(12336, 640), 2);
    add_object(create_gimmickchainwallup_2416(11840, 944), 2);
    add_object(create_gimmickchainwallup_2416(11456, 968), 2);
    add_object(create_gimmickchainwallup_2416(11840, 712), 2);
    add_object(create_gimmickchainwallup_2416(11456, 736), 2);
    add_object(create_bosscrystalspire_2418(13072, 979), 2);
    add_object(create_bosscrystalspikespawner1_2419(13044, 983), 2);
    add_object(create_bosscrystalspikespawner2_2420(13100, 983), 2);
    add_object(create_enemylimiter_367(12837, 970), 2);
    add_object(create_enemylimiter_367(13317, 970), 2);
    add_object(create_enemylimiter_367(12837, 242), 2);
    add_object(create_enemylimiter_367(13317, 242), 2);
    add_object(create_gimmickfan_2345(13000, 768), 2);
    add_object(create_gimmickfan_2345(13128, 768), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_sbwall_2271(11136, 880), 3);
    add_background_object(create_sbwall_2271(11136, 816), 3);
    add_background_object(create_sbbrokenfloor_2275(12800, 984), 3);
    add_background_object(create_sbbrokenfloor_2275(13184, 984), 3);
    add_background_object(create_sbsmallwall_2269(12736, 1008), 3);
    add_background_object(create_sbwall_2271(12544, 760), 3);
    add_background_object(create_blimpcable2_2260(14344, 440), 3);
    add_background_object(create_blimpcable3_2268(14240, 504), 3);
    add_background_object(create_sbwall_2271(12800, 1008), 3);
    add_background_object(create_sbwall_2271(12544, 184), 3);
    add_background_object(create_blimpcable1_2195(8680, 600), 3);
    add_background_object(create_blimpcable1_2195(8696, 536), 3);
    add_background_object(create_blimpcable1_2195(8616, 856), 3);
    add_background_object(create_blimpcable3_2268(8824, 792), 3);
    add_background_object(create_blimpcable2_2260(9200, 536), 3);
    add_background_object(create_blimpcable3_2268(9352, 472), 3);
    add_background_object(create_blimpcable2_2260(9440, 408), 3);
    add_background_object(create_sbwall_2271(12288, 1168), 3);
    add_background_object(create_sbwall_2271(12032, 952), 3);
    add_background_object(create_sbwall_2271(11904, 496), 3);
    add_background_object(create_sbmetaltube1_2315(11616, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(11648, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(11424, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(11456, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(11808, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(11840, 1144), 3);
    add_background_object(create_sbbigwall2_2270(11008, 944), 3);
    add_background_object(create_sbwall_2271(12672, 504), 3);
    add_background_object(create_sbwall_2271(12544, 504), 3);
    add_background_object(create_sbwall_2271(12672, 688), 3);
    add_background_object(create_sbwall_2271(12544, 688), 3);
    add_background_object(create_sbbigwall_2272(12544, 376), 3);
    add_background_object(create_sbironwall_2263(6584, 240), 3);
    add_background_object(create_sbwallshadow_2267(6584, 240), 3);
    add_background_object(create_sbwallshadow_2267(6712, 240), 3);
    add_background_object(create_ship28_2200(7024, 1120), 3);
    add_background_object(create_sbbrokenfloor_2275(4216, 432), 3);
    add_background_object(create_sbwall_2271(4096, 432), 3);
    add_background_object(create_sbwall_2271(4096, 368), 3);
    add_background_object(create_sbwall_2271(9344, 536), 3);
    add_background_object(create_sbwall_2271(9472, 472), 3);
    add_background_object(create_sbwall_2271(9600, 440), 3);
    add_background_object(create_sbwall_2271(9472, 504), 3);
    add_background_object(create_sbwall_2271(9600, 504), 3);
    add_background_object(create_sbwall_2271(8960, 944), 3);
    add_background_object(create_blimpcable2_2260(8752, 840), 3);
    add_background_object(create_blimpcable3_2268(8600, 840), 3);
    add_background_object(create_blimpcable2_2260(8480, 840), 3);
    add_background_object(create_blimpcable3_2268(8328, 776), 3);
    add_background_object(create_blimpcable2_2260(8192, 712), 3);
    add_background_object(create_blimpcable2_2260(8176, 648), 3);
    add_background_object(create_blimpcable3_2268(8072, 648), 3);
    add_background_object(create_sbwallslope2_2307(8704, 848), 3);
    add_background_object(create_sbwall_2271(8832, 848), 3);
    add_background_object(create_sbdeck10_2308(8704, 824), 3);
    add_background_object(create_sbwall_2271(9216, 816), 3);
    add_background_object(create_sbgreensupportbeam1_2409(7312, 888), 3);
    add_background_object(create_sbgreensupportbeam1_2409(7376, 632), 3);
    add_background_object(create_sbmetaltube2_2316(7440, 976), 3);
    add_background_object(create_sbbrokenfloor_2275(7432, 560), 3);
    add_background_object(create_sbbrokenfloor_2275(7560, 560), 3);
    add_background_object(create_watervent_742(7424, 952), 3);
    add_background_object(create_sbwallright_2294(6272, 880), 3);
    add_background_object(create_sbwall_2271(6272, 912), 3);
    add_background_object(create_sbwallright_2294(6528, 944), 3);
    add_background_object(create_sbwall_2271(6400, 880), 3);
    add_background_object(create_sbgreensupportbeam2_2421(4080, 560), 3);
    add_background_object(create_sbwall_2271(6912, 592), 3);
    add_background_object(create_sbwall_2271(7040, 592), 3);
    add_background_object(create_sbwall_2271(7168, 592), 3);
    add_background_object(create_sbwall_2271(7296, 592), 3);
    add_background_object(create_sbwallleft_2297(6064, 368), 3);
    add_background_object(create_sbwallleft_2297(6064, 304), 3);
    add_background_object(create_sbgreensupportbeam2_2421(4048, 432), 3);
    add_background_object(create_sbgreensupportbeam2_2421(4064, 496), 3);
    add_background_object(create_sbgreensupportbeam2_2421(4032, 368), 3);
    add_background_object(create_sbgreensupportbeam1_2409(3824, 496), 3);
    add_background_object(create_sbgreensupportbeam1_2409(3808, 560), 3);
    add_background_object(create_sbdeck1walkthru_2295(3776, 344), 3);
    add_background_object(create_sbceiling2_2274(5888, 112), 3);
    add_background_object(create_sbbigwall2_2270(4352, -16), 3);
    add_background_object(create_blimpcable3_2268(2840, 760), 3);
    add_background_object(create_sbdeck1_2273(2784, 792), 3);
    add_background_object(create_sbbigwall2_2270(3328, 1136), 3);
    add_background_object(create_sbbigwall2_2270(2816, 1200), 3);
    add_background_object(create_sbbigwall_2272(2816, 1072), 3);
    add_background_object(create_blimpcable3_2268(2584, 504), 3);
    add_background_object(create_sbwallslope5_2291(2432, 496), 3);
    add_background_object(create_sbwallslope3_2289(2560, 528), 3);
    add_background_object(create_blimpcable2_2260(1944, 792), 3);
    add_background_object(create_blimpcable2_2260(1928, 728), 3);
    add_background_object(create_watervent_742(1920, 792), 3);
    add_background_object(create_watervent_742(2240, 792), 3);
    add_background_object(create_sbwall_2271(2432, 528), 3);
    add_background_object(create_blimpcable2_2260(3216, 440), 3);
    add_background_object(create_blimpcable3_2268(3112, 440), 3);
    add_background_object(create_blimpcable2_2260(2944, 440), 3);
    add_background_object(create_blimpcable3_2268(2840, 504), 3);
    add_background_object(create_blimpcable2_2260(2704, 504), 3);
    add_background_object(create_ship28_2200(2080, 1088), 3);
    add_background_object(create_ship28_2200(2000, 1120), 3);
    add_background_object(create_ship28_2200(2040, 1104), 3);
    add_background_object(create_sbbigwall_2272(1152, 688), 3);
    add_background_object(create_shipfront1_2379(14352, 464), 3);
    add_background_object(create_sbshipfront_2277(14096, 624), 3);
    add_background_object(create_ship32_2278(1184, 280), 3);
    add_background_object(create_ship34_2279(1824, 280), 3);
    add_background_object(create_ship35_2280(1280, 280), 3);
    add_background_object(create_ship36_2281(1280, 440), 3);
    add_background_object(create_ship33_2282(1184, 440), 3);
    add_background_object(create_ship37_2283(1824, 440), 3);
    add_background_object(create_blimpcable1_2195(1264, 280), 3);
    add_background_object(create_quickbackdrop7_2284(1296, 440), 3);
    add_background_object(create_quickbackdrop8_2285(1296, 280), 3);
    add_background_object(create_ship35_2280(1536, 280), 3);
    add_background_object(create_ship36_2281(1536, 440), 3);
    add_background_object(create_quickbackdrop7_2284(1552, 440), 3);
    add_background_object(create_quickbackdrop8_2285(1552, 280), 3);
    add_background_object(create_ship35_2280(1808, 280), 3);
    add_background_object(create_ship36_2281(1808, 440), 3);
    add_background_object(create_blimpcable1_2195(1248, 344), 3);
    add_background_object(create_blimpcable1_2195(1232, 408), 3);
    add_background_object(create_blimpcable1_2195(1216, 472), 3);
    add_background_object(create_blimpcable1_2195(1200, 536), 3);
    add_background_object(create_blimpcable2_2260(1816, 280), 3);
    add_background_object(create_blimpcable2_2260(1832, 344), 3);
    add_background_object(create_blimpcable2_2260(1848, 408), 3);
    add_background_object(create_blimpcable2_2260(1864, 472), 3);
    add_background_object(create_blimpcable2_2260(1880, 536), 3);
    add_background_object(create_blimpcable2_2260(1288, 280), 3);
    add_background_object(create_blimpcable2_2260(1304, 344), 3);
    add_background_object(create_blimpcable2_2260(1320, 408), 3);
    add_background_object(create_blimpcable2_2260(1336, 472), 3);
    add_background_object(create_blimpcable2_2260(1352, 536), 3);
    add_background_object(create_blimpcable2_2260(1544, 280), 3);
    add_background_object(create_blimpcable2_2260(1560, 344), 3);
    add_background_object(create_blimpcable2_2260(1576, 408), 3);
    add_background_object(create_blimpcable2_2260(1592, 472), 3);
    add_background_object(create_blimpcable2_2260(1608, 536), 3);
    add_background_object(create_sbdeck1_2273(1024, 664), 3);
    add_background_object(create_sbdeck1_2273(1152, 664), 3);
    add_background_object(create_sbwall_2271(1024, 688), 3);
    add_background_object(create_sbdeck1_2273(1280, 664), 3);
    add_background_object(create_sbdeck4_2313(14224, 504), 3);
    add_background_object(create_sbwallslope4_2312(14248, 528), 3);
    add_background_object(create_sbwall_2271(14224, 560), 3);
    add_background_object(create_sbwall_2271(1920, 976), 3);
    add_background_object(create_blimpcable1_2195(1184, 600), 3);
    add_background_object(create_blimpcable2_2260(1368, 600), 3);
    add_background_object(create_blimpcable3_2268(1280, 600), 3);
    add_background_object(create_blimpcable2_2260(1624, 600), 3);
    add_background_object(create_blimpcable2_2260(1896, 600), 3);
    add_background_object(create_sbwall_2271(13568, 560), 3);
    add_background_object(create_sbdeck1_2273(13568, 536), 3);
    add_background_object(create_sbwall_2271(13696, 560), 3);
    add_background_object(create_sbdeck1_2273(13696, 536), 3);
    add_background_object(create_sbwall_2271(14096, 560), 3);
    add_background_object(create_sbdeck1_2273(14096, 536), 3);
    add_background_object(create_blimpcable3_2268(1536, 600), 3);
    add_background_object(create_blimpcable3_2268(1808, 600), 3);
    add_background_object(create_sbwallleft_2297(1008, 688), 3);
    add_background_object(create_sbwall_2271(13968, 560), 3);
    add_background_object(create_sbdeck1_2273(13968, 536), 3);
    add_background_object(create_sbwallright_2294(1920, 752), 3);
    add_background_object(create_sbdeck8_2296(1920, 728), 3);
    add_background_object(create_sbwall_2271(1280, 816), 3);
    add_background_object(create_sbwall_2271(1152, 880), 3);
    add_background_object(create_sbwall_2271(1152, 816), 3);
    add_background_object(create_sbwall_2271(1408, 816), 3);
    add_background_object(create_sbwall_2271(1536, 752), 3);
    add_background_object(create_sbwallleft_2297(1136, 752), 3);
    add_background_object(create_sbwallleft_2297(1136, 816), 3);
    add_background_object(create_sbwallleft_2297(1136, 880), 3);
    add_background_object(create_ship23_2300(1040, 752), 3);
    add_background_object(create_sbwall_2271(1152, 1008), 3);
    add_background_object(create_sbwall_2271(1152, 944), 3);
    add_background_object(create_sbwall_2271(1280, 1008), 3);
    add_background_object(create_sbwall_2271(1408, 1008), 3);
    add_background_object(create_sbwallleft_2297(1136, 944), 3);
    add_background_object(create_sbwallleft_2297(1136, 1008), 3);
    add_background_object(create_sbwall_2271(1536, 816), 3);
    add_background_object(create_sbwall_2271(1536, 976), 3);
    add_background_object(create_sbwall_2271(1664, 976), 3);
    add_background_object(create_sbdeck1_2273(1664, 728), 3);
    add_background_object(create_sbwall_2271(1792, 976), 3);
    add_background_object(create_sbdeck1_2273(1792, 728), 3);
    add_background_object(create_blimpcable3_2268(1536, 664), 3);
    add_background_object(create_blimpcable2_2260(1640, 664), 3);
    add_background_object(create_blimpcable3_2268(1808, 664), 3);
    add_background_object(create_blimpcable2_2260(1912, 664), 3);
    add_background_object(create_ship32_2278(13616, 56), 3);
    add_background_object(create_ship34_2279(14256, 56), 3);
    add_background_object(create_ship35_2280(13712, 56), 3);
    add_background_object(create_ship36_2281(13712, 216), 3);
    add_background_object(create_ship33_2282(13616, 216), 3);
    add_background_object(create_ship37_2283(14256, 216), 3);
    add_background_object(create_quickbackdrop7_2284(13728, 216), 3);
    add_background_object(create_quickbackdrop8_2285(13728, 56), 3);
    add_background_object(create_ship35_2280(13968, 56), 3);
    add_background_object(create_ship36_2281(13968, 216), 3);
    add_background_object(create_quickbackdrop7_2284(13984, 216), 3);
    add_background_object(create_quickbackdrop8_2285(13984, 56), 3);
    add_background_object(create_ship35_2280(14240, 56), 3);
    add_background_object(create_ship36_2281(14240, 216), 3);
    add_background_object(create_blimpcable2_2260(13720, 56), 3);
    add_background_object(create_blimpcable2_2260(13736, 120), 3);
    add_background_object(create_blimpcable2_2260(13752, 184), 3);
    add_background_object(create_blimpcable2_2260(13768, 248), 3);
    add_background_object(create_blimpcable2_2260(13784, 312), 3);
    add_background_object(create_blimpcable2_2260(13976, 56), 3);
    add_background_object(create_blimpcable2_2260(13992, 120), 3);
    add_background_object(create_blimpcable2_2260(14008, 184), 3);
    add_background_object(create_blimpcable2_2260(14024, 248), 3);
    add_background_object(create_blimpcable2_2260(14040, 312), 3);
    add_background_object(create_blimpcable3_2268(14240, 376), 3);
    add_background_object(create_sbdeck7_2301(1384, 728), 3);
    add_background_object(create_sbdeck7_2301(1000, 664), 3);
    add_background_object(create_sbwall_2271(1920, 1040), 3);
    add_background_object(create_sbwall_2271(13696, 624), 3);
    add_background_object(create_sbwall_2271(13968, 624), 3);
    add_background_object(create_sbwall_2271(1536, 1040), 3);
    add_background_object(create_sbwall_2271(1664, 1040), 3);
    add_background_object(create_sbwall_2271(1792, 1040), 3);
    add_background_object(create_blimpcable3_2268(14240, 440), 3);
    add_background_object(create_sbdeck10_2308(14352, 440), 3);
    add_background_object(create_blimpcable2_2260(14248, 56), 3);
    add_background_object(create_blimpcable2_2260(14264, 120), 3);
    add_background_object(create_blimpcable2_2260(14280, 184), 3);
    add_background_object(create_blimpcable2_2260(14296, 248), 3);
    add_background_object(create_blimpcable2_2260(14312, 312), 3);
    add_background_object(create_blimpcable2_2260(14328, 376), 3);
    add_background_object(create_shipbottomsail_2199(1328, 1208), 3);
    add_background_object(create_shipbottomsail_2199(1624, 1168), 3);
    add_background_object(create_shipbottomsail_2199(1704, 1144), 3);
    add_background_object(create_shipbottomsail_2199(1392, 1184), 3);
    add_background_object(create_shipbottomsail_2199(1136, 1184), 3);
    add_background_object(create_shipbottomsail_2199(1448, 1144), 3);
    add_background_object(create_ship26_2207(1200, 1272), 3);
    add_background_object(create_ship26_2207(1264, 1264), 3);
    add_background_object(create_ship26_2207(1328, 1256), 3);
    add_background_object(create_ship26_2207(1392, 1248), 3);
    add_background_object(create_ship26_2207(1456, 1240), 3);
    add_background_object(create_ship26_2207(1520, 1232), 3);
    add_background_object(create_ship26_2207(1584, 1224), 3);
    add_background_object(create_ship28_2200(1880, 1168), 3);
    add_background_object(create_ship27_2208(1648, 1208), 3);
    add_background_object(create_ship28_2200(1920, 1152), 3);
    add_background_object(create_ship28_2200(1960, 1136), 3);
    add_background_object(create_ship26_2207(1136, 1280), 3);
    add_background_object(create_shipthrusterfront_2210(1392, 1216), 3);
    add_background_object(create_shipthrusterend_2211(1008, 1216), 3);
    add_background_object(create_shipthrustermid_2213(1104, 1216), 3);
    add_background_object(create_shipbottomsailshadow_2214(1336, 1104), 3);
    add_background_object(create_shipthrusterend_2211(1008, 1048), 3);
    add_background_object(create_sbwallleft_2297(1136, 1040), 3);
    add_background_object(create_sbwall_2271(1152, 1040), 3);
    add_background_object(create_sbwall_2271(1280, 1040), 3);
    add_background_object(create_sbwall_2271(1408, 1040), 3);
    add_background_object(create_shipthrustermid_2213(1104, 1048), 3);
    add_background_object(create_shipthrusterfront_2210(1392, 1048), 3);
    add_background_object(create_shipbottomsail_2199(1392, 1144), 3);
    add_background_object(create_shipbottomsail_2199(1136, 1144), 3);
    add_background_object(create_sbinnercurve1_2305(-384, 1384), 3);
    add_background_object(create_sbinnercurve3_2314(-512, 1256), 3);
    add_background_object(create_sbinnercurve4_2309(-256, 1384), 3);
    add_background_object(create_sbinnercurve2_2358(-256, 1256), 3);
    add_background_object(create_sbwall_2271(-384, 1320), 3);
    add_background_object(create_sbwall_2271(-384, 1256), 3);
    add_background_object(create_sbsigndown_2216(12688, 904), 3);
    add_background_object(create_sbdeck8_2296(13824, 536), 3);
    add_background_object(create_sbdeck7_2301(13944, 536), 3);
    add_background_object(create_sbwallright_2294(13824, 560), 3);
    add_background_object(create_sbwallright_2294(13808, 624), 3);
    add_background_object(create_sbwallleft_2297(13952, 560), 3);
    add_background_object(create_sbwallleft_2297(13952, 624), 3);
    add_background_object(create_sbwall_2271(13952, 752), 3);
    add_background_object(create_sbwallleft_2297(13952, 752), 3);
    add_background_object(create_sbwallright_2294(14080, 752), 3);
    add_background_object(create_sbwall_2271(13952, 880), 3);
    add_background_object(create_sbwall_2271(13824, 880), 3);
    add_background_object(create_sbwall_2271(13696, 880), 3);
    add_background_object(create_sbwallright_2294(14080, 880), 3);
    add_background_object(create_sbdeck8_2296(14016, 880), 3);
    add_background_object(create_sboutercurve4_2304(13760, 688), 3);
    add_background_object(create_sbsmallwall_2269(13696, 688), 3);
    add_background_object(create_sbwall_2271(13568, 880), 3);
    add_background_object(create_sbwall_2271(13696, 944), 3);
    add_background_object(create_sbwall_2271(13568, 944), 3);
    add_background_object(create_sbbigwall_2272(1920, 816), 3);
    add_background_object(create_sbbigwall_2272(1664, 752), 3);
    add_background_object(create_sbbigwall_2272(1280, 880), 3);
    add_background_object(create_sbwall_2271(13440, 560), 3);
    add_background_object(create_sbdeck1_2273(13440, 536), 3);
    add_background_object(create_sbdeck1_2273(13888, 880), 3);
    add_background_object(create_sbshipfront_2277(13824, 944), 3);
    add_background_object(create_sbwall_2271(13440, 880), 3);
    add_background_object(create_sbdeck1_2273(13504, 880), 3);
    add_background_object(create_sbdeck1_2273(13632, 880), 3);
    add_background_object(create_sbdeck1_2273(13760, 880), 3);
    add_background_object(create_ship29_2209(2104, 1104), 3);
    add_background_object(create_sbwall_2271(2304, 944), 3);
    add_background_object(create_sbwall_2271(2048, 1040), 3);
    add_background_object(create_sbwall_2271(1408, 752), 3);
    add_background_object(create_sbbigwall_2272(1536, 880), 3);
    add_background_object(create_sbbigwall_2272(2176, 816), 3);
    add_background_object(create_sbwall_2271(2304, 1008), 3);
    add_background_object(create_sbdeck1_2273(1536, 728), 3);
    add_background_object(create_sbwall_2271(1792, 880), 3);
    add_background_object(create_sbwall_2271(1792, 944), 3);
    add_background_object(create_sbwall_2271(1920, 944), 3);
    add_background_object(create_sbbigwall_2272(2048, 944), 3);
    add_background_object(create_sbdeck1_2273(2304, 472), 3);
    add_background_object(create_sbwall_2271(2176, 1040), 3);
    add_background_object(create_sbwall_2271(2304, 1040), 3);
    add_background_object(create_sbdeck8_2296(1408, 664), 3);
    add_background_object(create_sbwallright_2294(1408, 688), 3);
    add_background_object(create_sbdeck1_2273(1408, 728), 3);
    add_background_object(create_sbwall_2271(2560, 560), 3);
    add_background_object(create_sbdeck1_2273(2688, 536), 3);
    add_background_object(create_sbbigwall_2272(2944, 496), 3);
    add_background_object(create_sbwallleft_2297(2928, 496), 3);
    add_background_object(create_ship32_2278(2488, 56), 3);
    add_background_object(create_ship34_2279(3128, 56), 3);
    add_background_object(create_ship35_2280(2584, 56), 3);
    add_background_object(create_ship36_2281(2584, 216), 3);
    add_background_object(create_ship33_2282(2488, 216), 3);
    add_background_object(create_ship37_2283(3128, 216), 3);
    add_background_object(create_quickbackdrop7_2284(2600, 216), 3);
    add_background_object(create_quickbackdrop8_2285(2600, 56), 3);
    add_background_object(create_ship35_2280(2840, 56), 3);
    add_background_object(create_ship36_2281(2840, 216), 3);
    add_background_object(create_quickbackdrop7_2284(2856, 216), 3);
    add_background_object(create_quickbackdrop8_2285(2856, 56), 3);
    add_background_object(create_ship35_2280(3112, 56), 3);
    add_background_object(create_ship36_2281(3112, 216), 3);
    add_background_object(create_blimpcable2_2260(3120, 56), 3);
    add_background_object(create_blimpcable2_2260(3136, 120), 3);
    add_background_object(create_blimpcable2_2260(3152, 184), 3);
    add_background_object(create_blimpcable2_2260(3168, 248), 3);
    add_background_object(create_blimpcable2_2260(3184, 312), 3);
    add_background_object(create_blimpcable2_2260(2592, 56), 3);
    add_background_object(create_blimpcable2_2260(2608, 120), 3);
    add_background_object(create_blimpcable2_2260(2624, 184), 3);
    add_background_object(create_blimpcable2_2260(2640, 248), 3);
    add_background_object(create_blimpcable2_2260(2656, 312), 3);
    add_background_object(create_blimpcable2_2260(2848, 56), 3);
    add_background_object(create_blimpcable2_2260(2864, 120), 3);
    add_background_object(create_blimpcable2_2260(2880, 184), 3);
    add_background_object(create_blimpcable2_2260(2896, 248), 3);
    add_background_object(create_blimpcable2_2260(2912, 312), 3);
    add_background_object(create_blimpcable2_2260(2672, 376), 3);
    add_background_object(create_blimpcable3_2268(2584, 376), 3);
    add_background_object(create_blimpcable2_2260(2928, 376), 3);
    add_background_object(create_blimpcable2_2260(3200, 376), 3);
    add_background_object(create_blimpcable3_2268(2840, 376), 3);
    add_background_object(create_blimpcable3_2268(3112, 376), 3);
    add_background_object(create_blimpcable3_2268(2584, 440), 3);
    add_background_object(create_blimpcable2_2260(2688, 440), 3);
    add_background_object(create_blimpcable3_2268(2840, 440), 3);
    add_background_object(create_sbceiling1_2306(2432, 1040), 3);
    add_background_object(create_sbbigwall_2272(2432, 944), 3);
    add_background_object(create_sbwall_2271(13312, 368), 3);
    add_background_object(create_sbwall_2271(13312, 624), 3);
    add_background_object(create_sbwall_2271(13312, 688), 3);
    add_background_object(create_sbwallleft_2297(13312, 624), 3);
    add_background_object(create_sbwallleft_2297(13312, 688), 3);
    add_background_object(create_sbwall_2271(13312, 880), 3);
    add_background_object(create_sbwallleft_2297(13312, 880), 3);
    add_background_object(create_sbdeck7_2301(13480, 880), 3);
    add_background_object(create_sbceiling1_2306(13568, 1008), 3);
    add_background_object(create_sbceiling1_2306(13440, 1072), 3);
    add_background_object(create_sbwall_2271(13568, 944), 3);
    add_background_object(create_sbwall_2271(13312, 1072), 3);
    add_background_object(create_sbbigwall_2272(13440, 624), 3);
    add_background_object(create_sbbigwall_2272(13312, 944), 3);
    add_background_object(create_sbdeck7_2301(2280, 472), 3);
    add_background_object(create_sbwallleft_2297(2288, 560), 3);
    add_background_object(create_sbwallleft_2297(2288, 496), 3);
    add_background_object(create_watervent_742(2176, 792), 3);
    add_background_object(create_watervent_742(2112, 792), 3);
    add_background_object(create_watervent_742(2048, 792), 3);
    add_background_object(create_watervent_742(1984, 792), 3);
    add_background_object(create_sbbigwall_2272(2304, 560), 3);
    add_background_object(create_sbwallleft_2297(2288, 624), 3);
    add_background_object(create_sbdeck1_2273(2304, 792), 3);
    add_background_object(create_sbdeck7_2301(2280, 792), 3);
    add_background_object(create_sbdeck1_2273(2432, 792), 3);
    add_background_object(create_sbdeck3_2286(2560, 504), 3);
    add_background_object(create_sbdeck2_2288(2432, 472), 3);
    add_background_object(create_sbwallleft_2297(2928, 560), 3);
    add_background_object(create_blimpcable3_2268(2840, 696), 3);
    add_background_object(create_blimpcable3_2268(2840, 568), 3);
    add_background_object(create_blimpcable3_2268(2840, 632), 3);
    add_background_object(create_sbdeck8_2296(2816, 536), 3);
    add_background_object(create_sbwallright_2294(2816, 560), 3);
    add_background_object(create_sbwall_2271(3456, 688), 3);
    add_background_object(create_sbwall_2271(3456, 624), 3);
    add_background_object(create_sbwall_2271(3456, 560), 3);
    add_background_object(create_sboutercurve2_2381(3520, 496), 3);
    add_background_object(create_sbwallright_2294(3568, 560), 3);
    add_background_object(create_sbwallright_2294(3568, 624), 3);
    add_background_object(create_sbwallright_2294(3568, 688), 3);
    add_background_object(create_sbsmallwall_2269(3456, 496), 3);
    add_background_object(create_sbdeck1_2273(3072, 496), 3);
    add_background_object(create_sbdeck7_2301(2920, 496), 3);
    add_background_object(create_sbdeck1_2273(2944, 496), 3);
    add_background_object(create_sbwall_2271(3456, 816), 3);
    add_background_object(create_sbwall_2271(3456, 752), 3);
    add_background_object(create_sbwallright_2294(3568, 752), 3);
    add_background_object(create_sbwallright_2294(3568, 816), 3);
    add_background_object(create_sbdeck8_2296(3456, 496), 3);
    add_background_object(create_sbbigwall_2272(3200, 496), 3);
    add_background_object(create_sbdeck1_2273(3328, 496), 3);
    add_background_object(create_sbdeck1_2273(3200, 496), 3);
    add_background_object(create_sbbigwall_2272(3328, 240), 3);
    add_background_object(create_sbwallleft_2297(3312, 304), 3);
    add_background_object(create_sbwallleft_2297(3312, 240), 3);
    add_background_object(create_sbbigwall_2272(3328, 112), 3);
    add_background_object(create_sbwallleft_2297(3312, 176), 3);
    add_background_object(create_sbwallleft_2297(3312, 112), 3);
    add_background_object(create_sbbigwall_2272(3328, -16), 3);
    add_background_object(create_sbwallleft_2297(3312, 48), 3);
    add_background_object(create_sbwallleft_2297(3312, -16), 3);
    add_background_object(create_sbbigwall_2272(3584, 240), 3);
    add_background_object(create_sbbigwall_2272(3584, 112), 3);
    add_background_object(create_sbwall_2271(3712, 496), 3);
    add_background_object(create_sbwall_2271(3712, 432), 3);
    add_background_object(create_sbwall_2271(3712, 368), 3);
    add_background_object(create_sbwall_2271(3712, 688), 3);
    add_background_object(create_sbwall_2271(3712, 624), 3);
    add_background_object(create_sbwall_2271(3712, 560), 3);
    add_background_object(create_sbinnercurve3_2314(3584, 368), 3);
    add_background_object(create_sbwallleft_2297(3712, 688), 3);
    add_background_object(create_sbwallleft_2297(3712, 624), 3);
    add_background_object(create_sbwallleft_2297(3712, 560), 3);
    add_background_object(create_sbwallleft_2297(3712, 496), 3);
    add_background_object(create_sbwall_2271(3712, 816), 3);
    add_background_object(create_sbwall_2271(3712, 752), 3);
    add_background_object(create_sbwallleft_2297(3712, 816), 3);
    add_background_object(create_sbwallleft_2297(3712, 752), 3);
    add_background_object(create_sbwall_2271(3456, 944), 3);
    add_background_object(create_sbwall_2271(3456, 880), 3);
    add_background_object(create_sbwallright_2294(3568, 880), 3);
    add_background_object(create_sbwallright_2294(3568, 944), 3);
    add_background_object(create_sbwall_2271(3456, 1072), 3);
    add_background_object(create_sbwall_2271(3456, 1008), 3);
    add_background_object(create_sbwallright_2294(3568, 1008), 3);
    add_background_object(create_sbwallright_2294(3568, 1072), 3);
    add_background_object(create_sbwall_2271(3712, 944), 3);
    add_background_object(create_sbwall_2271(3712, 880), 3);
    add_background_object(create_sbwallleft_2297(3712, 944), 3);
    add_background_object(create_sbwallleft_2297(3712, 880), 3);
    add_background_object(create_sbwall_2271(3712, 1200), 3);
    add_background_object(create_sbwall_2271(3712, 1136), 3);
    add_background_object(create_sbwallleft_2297(3712, 1200), 3);
    add_background_object(create_sbwallleft_2297(3712, 1136), 3);
    add_background_object(create_sboutercurve3_2382(3712, 1264), 3);
    add_background_object(create_sboutercurve4_2304(3776, 1264), 3);
    add_background_object(create_sbwall_2271(3712, 1072), 3);
    add_background_object(create_sbwall_2271(3712, 1008), 3);
    add_background_object(create_sbwallleft_2297(3712, 1072), 3);
    add_background_object(create_sbwallleft_2297(3712, 1008), 3);
    add_background_object(create_sbwallright_2294(3568, 1136), 3);
    add_background_object(create_sbwallright_2294(3568, 1200), 3);
    add_background_object(create_sbwallright_2294(3056, 1264), 3);
    add_background_object(create_sbinnercurve2_2358(3072, 1328), 3);
    add_background_object(create_sbbigwall_2272(2944, 1456), 3);
    add_background_object(create_sbwall_2271(3712, 1456), 3);
    add_background_object(create_sbwall_2271(3712, 1520), 3);
    add_background_object(create_sbwall_2271(3840, 1520), 3);
    add_background_object(create_sbwallright_2294(3824, 1456), 3);
    add_background_object(create_watervent_742(3904, 1488), 3);
    add_background_object(create_watervent_742(3840, 1488), 3);
    add_background_object(create_sbwall_2271(3968, 1520), 3);
    add_background_object(create_watervent_742(4032, 1488), 3);
    add_background_object(create_watervent_742(3968, 1488), 3);
    add_background_object(create_sbwall_2271(4096, 1264), 3);
    add_background_object(create_sbwall_2271(4096, 1200), 3);
    add_background_object(create_sbwallleft_2297(4096, 1264), 3);
    add_background_object(create_sbwallleft_2297(4096, 1200), 3);
    add_background_object(create_sbwall_2271(4096, 1456), 3);
    add_background_object(create_sbwall_2271(4096, 1520), 3);
    add_background_object(create_sbwallleft_2297(4096, 1456), 3);
    add_background_object(create_sbwall_2271(4096, 880), 3);
    add_background_object(create_sbwallleft_2297(4096, 880), 3);
    add_background_object(create_sbwall_2271(4096, 1008), 3);
    add_background_object(create_sbwall_2271(4096, 944), 3);
    add_background_object(create_sbwallleft_2297(4096, 1008), 3);
    add_background_object(create_sbwallleft_2297(4096, 944), 3);
    add_background_object(create_sbwall_2271(4096, 624), 3);
    add_background_object(create_sbwallleft_2297(4096, 624), 3);
    add_background_object(create_sbwall_2271(4096, 816), 3);
    add_background_object(create_sbwallleft_2297(4096, 816), 3);
    add_background_object(create_sbwall_2271(4096, 752), 3);
    add_background_object(create_sbwall_2271(4096, 688), 3);
    add_background_object(create_sbwallleft_2297(4096, 752), 3);
    add_background_object(create_sbwallleft_2297(4096, 688), 3);
    add_background_object(create_sbwallleft_2297(4096, 432), 3);
    add_background_object(create_sbwall_2271(4096, 560), 3);
    add_background_object(create_sbwall_2271(4096, 496), 3);
    add_background_object(create_sbwallleft_2297(4096, 560), 3);
    add_background_object(create_sbwallleft_2297(4096, 496), 3);
    add_background_object(create_sbwallright_2294(3824, 1200), 3);
    add_background_object(create_sbwallright_2294(3824, 1136), 3);
    add_background_object(create_sbwallright_2294(3824, 1072), 3);
    add_background_object(create_sbwallright_2294(3824, 1008), 3);
    add_background_object(create_sbwallright_2294(3824, 944), 3);
    add_background_object(create_sbwallright_2294(3824, 880), 3);
    add_background_object(create_sbwallright_2294(3824, 816), 3);
    add_background_object(create_sbwallright_2294(3824, 752), 3);
    add_background_object(create_sbwallright_2294(3824, 688), 3);
    add_background_object(create_sbwallright_2294(3824, 624), 3);
    add_background_object(create_sbwallright_2294(3824, 560), 3);
    add_background_object(create_sbwallright_2294(3824, 496), 3);
    add_background_object(create_sbwallright_2294(3824, 432), 3);
    add_background_object(create_sbwallleft_2297(4096, 368), 3);
    add_background_object(create_sbwallright_2294(3824, 368), 3);
    add_background_object(create_sbwallright_2294(3824, 240), 3);
    add_background_object(create_sbwallright_2294(3824, 176), 3);
    add_background_object(create_sbwallright_2294(3824, 112), 3);
    add_background_object(create_sbbrokenfloor_2275(3840, 1104), 3);
    add_background_object(create_sbbrokenfloor_2275(3968, 1104), 3);
    add_background_object(create_sbbrokenfloor_2275(3840, 704), 3);
    add_background_object(create_sbbrokenfloor_2275(3968, 704), 3);
    add_background_object(create_sbbigwall2_2270(2432, 816), 3);
    add_background_object(create_sbdeck1_2273(2688, 792), 3);
    add_background_object(create_sbwall_2271(2944, 1008), 3);
    add_background_object(create_sbwall_2271(2944, 944), 3);
    add_background_object(create_sbwall_2271(2944, 880), 3);
    add_background_object(create_sbwallright_2294(3056, 880), 3);
    add_background_object(create_sbwallright_2294(3056, 944), 3);
    add_background_object(create_sbwallright_2294(3056, 1008), 3);
    add_background_object(create_sbbigwall2_2270(2688, 944), 3);
    add_background_object(create_sbbigwall2_2270(3200, 1456), 3);
    add_background_object(create_sbbigwall_2272(3456, 1456), 3);
    add_background_object(create_sbwallright_2294(3056, 1072), 3);
    add_background_object(create_sbwallright_2294(3056, 1136), 3);
    add_background_object(create_sbwallright_2294(3056, 1200), 3);
    add_background_object(create_sbbigwall2_2270(2816, 1328), 3);
    add_background_object(create_sbwallleft_2297(3312, 1136), 3);
    add_background_object(create_sbwallleft_2297(3312, 1200), 3);
    add_background_object(create_sbwallleft_2297(3440, 1008), 3);
    add_background_object(create_sbwallleft_2297(3440, 880), 3);
    add_background_object(create_sbwallleft_2297(3440, 944), 3);
    add_background_object(create_sbwallleft_2297(3440, 752), 3);
    add_background_object(create_sbwallleft_2297(3440, 816), 3);
    add_background_object(create_sbwallleft_2297(3440, 624), 3);
    add_background_object(create_sbwallleft_2297(3440, 688), 3);
    add_background_object(create_sbdeck7_2301(3304, 1112), 3);
    add_background_object(create_sbdeck1_2273(3328, 1112), 3);
    add_background_object(create_sbwallleft_2297(3440, 1072), 3);
    add_background_object(create_sbdeck7_2301(3176, 1456), 3);
    add_background_object(create_sbdeck1_2273(3200, 1456), 3);
    add_background_object(create_sbdeck1_2273(3328, 1456), 3);
    add_background_object(create_sbdeck1_2273(3456, 1456), 3);
    add_background_object(create_sbdeck1_2273(3584, 1456), 3);
    add_background_object(create_sbdeck1_2273(3712, 1456), 3);
    add_background_object(create_sbdeck2_2288(2912, 792), 3);
    add_background_object(create_sbsmallwall_2269(2944, 816), 3);
    add_background_object(create_sbbigwall_2272(2688, 816), 3);
    add_background_object(create_sboutercurve2_2381(3008, 816), 3);
    add_background_object(create_sbmetaltube1_2315(4320, 112), 3);
    add_background_object(create_sbmetaltube3_2317(4320, 176), 3);
    add_background_object(create_sbmetaltube4_2318(4560, 192), 3);
    add_background_object(create_sbmetaltube2_2316(4288, 176), 3);
    add_background_object(create_sbmetaltube1_2315(4320, 144), 3);
    add_background_object(create_sbmetaltube2_2316(4256, 176), 3);
    add_background_object(create_sbmetaltube2_2316(4224, 176), 3);
    add_background_object(create_sbmetaltube2_2316(4192, 176), 3);
    add_background_object(create_sbbigwall_2272(4352, 304), 3);
    add_background_object(create_sbdeck1_2273(4352, 280), 3);
    add_background_object(create_sbdeck1_2273(4480, 280), 3);
    add_background_object(create_sbdeck7_2301(4328, 280), 3);
    add_background_object(create_sbwallleft_2297(4336, 304), 3);
    add_background_object(create_sbwall_2271(4352, 432), 3);
    add_background_object(create_sbwall_2271(4480, 432), 3);
    add_background_object(create_sbbigwall_2272(4352, 496), 3);
    add_background_object(create_sbmetaltube1_2315(4560, 288), 3);
    add_background_object(create_sbmetaltube1_2315(4560, 256), 3);
    add_background_object(create_sbmetaltube1_2315(4560, 224), 3);
    add_background_object(create_sbmetaltube2_2316(4592, 192), 3);
    add_background_object(create_sbbigwall_2272(4608, 304), 3);
    add_background_object(create_sbdeck1_2273(4608, 280), 3);
    add_background_object(create_sbdeck1_2273(4736, 280), 3);
    add_background_object(create_sbbigwall_2272(4608, -16), 3);
    add_background_object(create_sbmetaltube2_2316(4624, 192), 3);
    add_background_object(create_sbmetaltube2_2316(4656, 192), 3);
    add_background_object(create_sbmetaltube3_2317(4416, 144), 3);
    add_background_object(create_sbmetaltube4_2318(4416, 80), 3);
    add_background_object(create_sbmetaltube2_2316(4448, 80), 3);
    add_background_object(create_sbmetaltube2_2316(4480, 80), 3);
    add_background_object(create_sbmetaltube3_2317(4576, 80), 3);
    add_background_object(create_sbmetaltube1_2315(4416, 112), 3);
    add_background_object(create_sbmetaltube2_2316(4512, 80), 3);
    add_background_object(create_sbmetaltube1_2315(4576, 48), 3);
    add_background_object(create_sbmetaltube1_2315(4576, 16), 3);
    add_background_object(create_sbmetaltube1_2315(4576, -16), 3);
    add_background_object(create_sbmetaltube2_2316(4544, 80), 3);
    add_background_object(create_sbwallleft_2297(4608, 48), 3);
    add_background_object(create_sbwallleft_2297(4608, -16), 3);
    add_background_object(create_sbwallright_2294(4560, -16), 3);
    add_background_object(create_sbwallright_2294(4560, 16), 3);
    add_background_object(create_sbsmallwall_2269(4352, 112), 3);
    add_background_object(create_sbmetaltube2_2316(4384, 144), 3);
    add_background_object(create_sbwallright_2294(4400, 80), 3);
    add_background_object(create_sbwallleft_2297(4352, 112), 3);
    add_background_object(create_sbmetaltube2_2316(4352, 144), 3);
    add_background_object(create_sbwall_2271(4864, 304), 3);
    add_background_object(create_sbdeck1_2273(4864, 280), 3);
    add_background_object(create_sbbigwall_2272(4864, -16), 3);
    add_background_object(create_sbbigwall2_2270(5120, -16), 3);
    add_background_object(create_sbwallleft_2297(5104, 112), 3);
    add_background_object(create_sbwallleft_2297(5104, 176), 3);
    add_background_object(create_sbwallleft_2297(5104, 240), 3);
    add_background_object(create_sbwallleft_2297(5104, 304), 3);
    add_background_object(create_sbdeck8_2296(4992, 280), 3);
    add_background_object(create_sbwallright_2294(4992, 304), 3);
    add_background_object(create_sbmetaltube1_2315(4976, 432), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 432), 3);
    add_background_object(create_sbbigwall_2272(4224, 944), 3);
    add_background_object(create_sbbigwall2_2270(4480, 944), 3);
    add_background_object(create_sbbigwall_2272(4736, 944), 3);
    add_background_object(create_sbbigwall2_2270(4992, 944), 3);
    add_background_object(create_sbwallright_2294(4208, 752), 3);
    add_background_object(create_sbwallright_2294(4208, 688), 3);
    add_background_object(create_sbwallright_2294(4208, 624), 3);
    add_background_object(create_sbwallright_2294(4608, 560), 3);
    add_background_object(create_sbwallright_2294(4608, 496), 3);
    add_background_object(create_sbwallright_2294(4608, 432), 3);
    add_background_object(create_sbdeck1_2273(4864, 920), 3);
    add_background_object(create_sbdeck1_2273(4992, 920), 3);
    add_background_object(create_sbdeck1_2273(5120, 920), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 912), 3);
    add_background_object(create_sbmetaltube1_2315(4976, 912), 3);
    add_background_object(create_sbwall_2271(4864, 368), 3);
    add_background_object(create_sbmetaltube1_2315(4976, 400), 3);
    add_background_object(create_sbmetaltube1_2315(4976, 368), 3);
    add_background_object(create_sbwallright_2294(4960, 368), 3);
    add_background_object(create_sbwall_2271(5248, 368), 3);
    add_background_object(create_sbwall_2271(5120, 368), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 400), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 368), 3);
    add_background_object(create_sbwallleft_2297(5136, 368), 3);
    add_background_object(create_sbmetaltube1_2315(5248, 432), 3);
    add_background_object(create_sbmetaltube1_2315(5248, 400), 3);
    add_background_object(create_sbmetaltube1_2315(5248, 368), 3);
    add_background_object(create_sbwallright_2294(5232, 368), 3);
    add_background_object(create_sbwallleft_2297(5280, 368), 3);
    add_background_object(create_sbdeck1_2273(5248, 920), 3);
    add_background_object(create_sbdeck1_2273(5376, 920), 3);
    add_background_object(create_sbmetaltube1_2315(5248, 912), 3);
    add_background_object(create_sbbigwall2_2270(5376, -16), 3);
    add_background_object(create_sbwallright_2294(5248, 112), 3);
    add_background_object(create_sbwallright_2294(5248, 176), 3);
    add_background_object(create_sbwallright_2294(5248, 240), 3);
    add_background_object(create_sbwallright_2294(5376, 368), 3);
    add_background_object(create_sbbigwall2_2270(5504, 944), 3);
    add_background_object(create_sbdeck1_2273(5504, 920), 3);
    add_background_object(create_sbbigwall_2272(5248, 944), 3);
    add_background_object(create_sbbigwall_2272(5632, 816), 3);
    add_background_object(create_sbbigwall_2272(5632, 688), 3);
    add_background_object(create_sbbigwall2_2270(5760, 944), 3);
    add_background_object(create_sbwallleft_2297(5616, 880), 3);
    add_background_object(create_sbwallleft_2297(5616, 816), 3);
    add_background_object(create_sbwallleft_2297(5616, 752), 3);
    add_background_object(create_sbwallleft_2297(5616, 688), 3);
    add_background_object(create_sbmetaltube1_2315(5392, 912), 3);
    add_background_object(create_sbbigwall_2272(5632, -16), 3);
    add_background_object(create_sbwallleft_2297(5424, 48), 3);
    add_background_object(create_sbwallleft_2297(5424, -16), 3);
    add_background_object(create_sbwallright_2294(5376, 48), 3);
    add_background_object(create_sbwallright_2294(5376, -16), 3);
    add_background_object(create_sbmetaltube1_2315(5392, -16), 3);
    add_background_object(create_sbmetaltube1_2315(5392, 16), 3);
    add_background_object(create_sbmetaltube1_2315(5392, 48), 3);
    add_background_object(create_sbmetaltube1_2315(5392, 80), 3);
    add_background_object(create_sbmetaltube1_2315(5392, 112), 3);
    add_background_object(create_sbdeck1_2273(5760, 680), 3);
    add_background_object(create_sbwallleft_2297(5552, 496), 3);
    add_background_object(create_sbwallleft_2297(5552, 432), 3);
    add_background_object(create_sbwallleft_2297(5552, 304), 3);
    add_background_object(create_sbdeck1_2273(5696, 280), 3);
    add_background_object(create_sbdeck1_2273(5568, 280), 3);
    add_background_object(create_sbdeck7_2301(5544, 280), 3);
    add_background_object(create_sbbigwall_2272(5888, -16), 3);
    add_background_object(create_sbbigwall_2272(5632, 304), 3);
    add_background_object(create_sbwallleft_2297(5552, 368), 3);
    add_background_object(create_sbmetaltube2_2316(5840, 112), 3);
    add_background_object(create_sbmetaltube3_2317(5904, 112), 3);
    add_background_object(create_sbmetaltube1_2315(5904, 80), 3);
    add_background_object(create_sbmetaltube2_2316(5584, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5712, 112), 3);
    add_background_object(create_sbwallright_2294(5888, 80), 3);
    add_background_object(create_sbmetaltube2_2316(5872, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5680, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5648, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5616, 112), 3);
    add_background_object(create_sbdeck8_2296(6144, 280), 3);
    add_background_object(create_sbbigwall_2272(6144, 368), 3);
    add_background_object(create_sbwallright_2294(6144, 304), 3);
    add_background_object(create_sbbigwall_2272(6144, -16), 3);
    add_background_object(create_sbwall_2271(6016, 112), 3);
    add_background_object(create_sbwallright_2294(6144, 112), 3);
    add_background_object(create_sbwallleft_2297(5936, 64), 3);
    add_background_object(create_sbdeck1_2273(6272, 368), 3);
    add_background_object(create_sbdeck1_2273(6144, 368), 3);
    add_background_object(create_sbwall_2271(6272, 112), 3);
    add_background_object(create_sbwallleft_2297(6256, 112), 3);
    add_background_object(create_sbceiling2_2274(6272, 176), 3);
    add_background_object(create_sbbigwall_2272(6400, -16), 3);
    add_background_object(create_sbbigwall_2272(6400, 112), 3);
    add_background_object(create_sbwall_2271(6400, 432), 3);
    add_background_object(create_sbsmallwall_2269(6400, 368), 3);
    add_background_object(create_sbdeck8_2296(6400, 368), 3);
    add_background_object(create_sboutercurve2_2381(6464, 368), 3);
    add_background_object(create_sbinnercurve2_2358(6528, 496), 3);
    add_background_object(create_sbbigwall_2272(6272, 496), 3);
    add_background_object(create_sbwall_2271(6528, 624), 3);
    add_background_object(create_sbwallleft_2297(6064, 432), 3);
    add_background_object(create_sbwallleft_2297(6128, 496), 3);
    add_background_object(create_sbwallright_2294(6656, 624), 3);
    add_background_object(create_sbbigwall_2272(6656, 112), 3);
    add_background_object(create_sbbigwall_2272(6592, 368), 3);
    add_background_object(create_sbwallleft_2297(6576, 304), 3);
    add_background_object(create_sbwallleft_2297(6576, 368), 3);
    add_background_object(create_sbwallleft_2297(6592, 432), 3);
    add_background_object(create_sbbigwall_2272(6848, 240), 3);
    add_background_object(create_sbbigwall_2272(6848, 368), 3);
    add_background_object(create_sbbigwall_2272(6912, 496), 3);
    add_background_object(create_sbdeck12_2385(6528, 472), 3);
    add_background_object(create_sbdeck8_2296(6656, 600), 3);
    add_background_object(create_sbwall_2271(6592, 304), 3);
    add_background_object(create_sbwall_2271(6720, 304), 3);
    add_background_object(create_sbwallleft_2297(6832, 240), 3);
    add_background_object(create_sbbigwall_2272(6656, -16), 3);
    add_background_object(create_sbbigwall_2272(6912, 112), 3);
    add_background_object(create_sbbigwall_2272(6912, -16), 3);
    add_background_object(create_sbwallleft_2297(6896, 496), 3);
    add_background_object(create_sbwallleft_2297(6896, 560), 3);
    add_background_object(create_sbwallright_2294(6512, 432), 3);
    add_background_object(create_sbdeck1_2273(6656, 776), 3);
    add_background_object(create_sbdeck7walkthru_2292(6760, 624), 3);
    add_background_object(create_sbdeck1walkthru_2295(6784, 624), 3);
    add_background_object(create_sbwallleft_2297(6896, 592), 3);
    add_background_object(create_sbdeck1_2273(6784, 776), 3);
    add_background_object(create_sbladder_2302(4152, 176), 3);
    add_background_object(create_sbladder_2302(4152, 208), 3);
    add_background_object(create_sbwall_2271(3840, 48), 3);
    add_background_object(create_sbwall_2271(3968, 48), 3);
    add_background_object(create_sbwall_2271(4096, 48), 3);
    add_background_object(create_sbwall_2271(4224, 48), 3);
    add_background_object(create_sbwall_2271(3584, 48), 3);
    add_background_object(create_sbwall_2271(3712, 48), 3);
    add_background_object(create_sbwallright_2294(3584, -16), 3);
    add_background_object(create_sbwallleft_2297(4336, -16), 3);
    add_background_object(create_sbwallright_2294(3824, 304), 3);
    add_background_object(create_sbdeck8walkthru_2293(3904, 344), 3);
    add_background_object(create_sbgreensupportbeam1_2409(3856, 368), 3);
    add_background_object(create_sbgreensupportbeam1_2409(3840, 432), 3);
    add_background_object(create_sbdeck1walkthru_2295(4016, 344), 3);
    add_background_object(create_sbdeck7walkthru_2292(4008, 344), 3);
    add_background_object(create_sbmetaltube2_2316(5552, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5456, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5520, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5488, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5424, 112), 3);
    add_background_object(create_sbwall_2271(5120, 176), 3);
    add_background_object(create_sbwall_2271(5120, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5328, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5360, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5296, 112), 3);
    add_background_object(create_sbmetaltube2_2316(5264, 112), 3);
    add_background_object(create_sbwall_2271(5120, 304), 3);
    add_background_object(create_sbwall_2271(5120, 240), 3);
    add_background_object(create_sbdeck7_2301(5224, 280), 3);
    add_background_object(create_sbwallslope1_2298(5248, 304), 3);
    add_background_object(create_sbdeck9_2299(5248, 280), 3);
    add_background_object(create_sbdeck8_2296(5376, 344), 3);
    add_background_object(create_sbsmallwall_2269(5568, 304), 3);
    add_background_object(create_sbsmallwall_2269(5568, 368), 3);
    add_background_object(create_sbdeck6_2276(5824, 280), 3);
    add_background_object(create_sbwallright_2294(5888, 304), 3);
    add_background_object(create_sbwallright_2294(5888, 368), 3);
    add_background_object(create_sbdeck1walkthru_2295(5888, 280), 3);
    add_background_object(create_sbbigwall_2272(5888, 688), 3);
    add_background_object(create_sbdeck1_2273(5888, 680), 3);
    add_background_object(create_sbwall_2271(5568, 432), 3);
    add_background_object(create_sbwall_2271(5568, 496), 3);
    add_background_object(create_sbwallright_2294(5696, 496), 3);
    add_background_object(create_sbwall_2271(5696, 432), 3);
    add_background_object(create_signwarning_1152(5712, 240), 3);
    add_background_object(create_signwarning_1152(5680, 640), 3);
    add_background_object(create_sbwallleft_2297(6128, 624), 3);
    add_background_object(create_sbbigwall_2272(6144, 624), 3);
    add_background_object(create_sbbigwall2_2270(5888, 816), 3);
    add_background_object(create_sbladder_2302(6016, 280), 3);
    add_background_object(create_sbladder_2302(6016, 312), 3);
    add_background_object(create_sbladder_2302(6016, 344), 3);
    add_background_object(create_sbladder_2302(6016, 376), 3);
    add_background_object(create_sbladder_2302(6016, 408), 3);
    add_background_object(create_sbladder_2302(6016, 440), 3);
    add_background_object(create_sbwallleft_2297(6512, 624), 3);
    add_background_object(create_sbwallright_2294(6400, 624), 3);
    add_background_object(create_sbwallright_2294(6400, 688), 3);
    add_background_object(create_sbwallright_2294(6272, 752), 3);
    add_background_object(create_sbceiling2_2274(6656, 864), 3);
    add_background_object(create_sbdeck1_2273(6912, 776), 3);
    add_background_object(create_sbwall_2271(7040, 864), 3);
    add_background_object(create_sbdeck1_2273(7040, 776), 3);
    add_background_object(create_sbbigwall_2272(7168, 496), 3);
    add_background_object(create_sbdeck7walkthru_2292(5544, 680), 3);
    add_background_object(create_sbdeck1walkthru_2295(5568, 680), 3);
    add_background_object(create_sbdeck1_2273(5632, 680), 3);
    add_background_object(create_sbladder_2302(6016, 472), 3);
    add_background_object(create_sbladder_2302(6016, 504), 3);
    add_background_object(create_sbladder_2302(6016, 536), 3);
    add_background_object(create_sbladder_2302(6016, 568), 3);
    add_background_object(create_sbsmallwall_2269(5824, 432), 3);
    add_background_object(create_sbwallright_2294(5888, 432), 3);
    add_background_object(create_sbwallright_2294(5952, 496), 3);
    add_background_object(create_sbwallleft_2297(5808, 496), 3);
    add_background_object(create_sbwall_2271(5824, 496), 3);
    add_background_object(create_sbdeck6_2276(5888, 472), 3);
    add_background_object(create_sbdeck8_2296(5952, 472), 3);
    add_background_object(create_sbwallleft_2297(6128, 560), 3);
    add_background_object(create_sbdeck1_2273(6016, 680), 3);
    add_background_object(create_sbwall_2271(6144, 752), 3);
    add_background_object(create_sbdeck8_2296(6144, 680), 3);
    add_background_object(create_sbwall_2271(6144, 560), 3);
    add_background_object(create_sbwall_2271(6144, 496), 3);
    add_background_object(create_sbsmallwall_2269(6080, 432), 3);
    add_background_object(create_sbsmallwall_2269(6080, 368), 3);
    add_background_object(create_sbdeck7_2301(5864, 472), 3);
    add_background_object(create_sbwall_2271(6016, 944), 3);
    add_background_object(create_sbwall_2271(6016, 1008), 3);
    add_background_object(create_sbbigwall_2272(6400, 1008), 3);
    add_background_object(create_sbwall_2271(6400, 944), 3);
    add_background_object(create_sbwall_2271(6144, 816), 3);
    add_background_object(create_sbwallright_2294(6272, 816), 3);
    add_background_object(create_sbdeck1_2273(6400, 872), 3);
    add_background_object(create_sbbigwall2_2270(6656, 1008), 3);
    add_background_object(create_sbdeck1_2273(6784, 1008), 3);
    add_background_object(create_sbbigwall_2272(6912, 1008), 3);
    add_background_object(create_sbdeck1_2273(6912, 1008), 3);
    add_background_object(create_sbdeck1_2273(7040, 1008), 3);
    add_background_object(create_sbdeck7walkthru_2292(6504, 776), 3);
    add_background_object(create_sbdeck1walkthru_2295(6528, 776), 3);
    add_background_object(create_sbsmallwall_2269(6080, 304), 3);
    add_background_object(create_sbdeck6_2276(6080, 280), 3);
    add_background_object(create_sbdeck7_2301(6056, 280), 3);
    add_background_object(create_sbwallright_2294(6144, 336), 3);
    add_background_object(create_sbrotorbladetunnel_2303(6592, 1048), 3);
    add_background_object(create_sbwallright_2294(6528, 976), 3);
    add_background_object(create_sbwallright_2294(6576, 1072), 3);
    add_background_object(create_sbwallright_2294(6576, 1008), 3);
    add_background_object(create_sbdeck8_2296(6560, 1008), 3);
    add_background_object(create_sbdeck7_2301(6536, 1008), 3);
    add_background_object(create_sbwallleft_2297(6656, 1072), 3);
    add_background_object(create_sbwallleft_2297(6656, 1008), 3);
    add_background_object(create_sbdeck1_2273(6656, 1008), 3);
    add_background_object(create_sbdeck8_2296(7168, 776), 3);
    add_background_object(create_sbwallright_2294(7168, 800), 3);
    add_background_object(create_sbbigwall_2272(7168, 1008), 3);
    add_background_object(create_sbdeck1_2273(7168, 1008), 3);
    add_background_object(create_sbdeck1_2273(7296, 920), 3);
    add_background_object(create_sbwall_2271(7296, 944), 3);
    add_background_object(create_sbwallleft_2297(7280, 944), 3);
    add_background_object(create_sbwallleft_2297(7280, 976), 3);
    add_background_object(create_sbdeck7_2301(7272, 920), 3);
    add_background_object(create_sbwallright_2294(6528, 880), 3);
    add_background_object(create_sbdeck8_2296(6528, 872), 3);
    add_background_object(create_sbbigwall_2272(6144, 944), 3);
    add_background_object(create_sbwallright_2294(7168, 864), 3);
    add_background_object(create_sbwall_2271(7040, 800), 3);
    add_background_object(create_sbwall_2271(6656, 800), 3);
    add_background_object(create_sbwallleft_2297(6656, 800), 3);
    add_background_object(create_sbceiling2_2274(6016, 1072), 3);
    add_background_object(create_sbbigwall_2272(7168, 240), 3);
    add_background_object(create_sbbigwall_2272(7168, -16), 3);
    add_background_object(create_sbsmallwall_2269(7104, 432), 3);
    add_background_object(create_sbsmallwall_2269(7104, 368), 3);
    add_background_object(create_sbsmallwall_2269(7104, 304), 3);
    add_background_object(create_sbsmallwall_2269(7104, 240), 3);
    add_background_object(create_sbwall_2271(6272, 1072), 3);
    add_background_object(create_sbwall_2271(6144, 1072), 3);
    add_background_object(create_sbwall_2271(6144, 880), 3);
    add_background_object(create_sbdeck7_2301(6248, 872), 3);
    add_background_object(create_sbdeck8_2296(7424, 920), 3);
    add_background_object(create_sbwallright_2294(7424, 944), 3);
    add_background_object(create_sbbigwall_2272(7424, 1008), 3);
    add_background_object(create_watervent_742(7488, 952), 3);
    add_background_object(create_watervent_742(7552, 952), 3);
    add_background_object(create_watervent_742(7616, 952), 3);
    add_background_object(create_sbbigwall_2272(7680, 1008), 3);
    add_background_object(create_sbwall_2271(7680, 944), 3);
    add_background_object(create_sbwall_2271(7808, 944), 3);
    add_background_object(create_sbbigwall_2272(7680, 816), 3);
    add_background_object(create_sbwallleft_2297(7680, 816), 3);
    add_background_object(create_sbwallleft_2297(7680, 880), 3);
    add_background_object(create_sbwallleft_2297(7680, 912), 3);
    add_background_object(create_sbbigwall_2272(7680, 688), 3);
    add_background_object(create_sbwallleft_2297(7680, 688), 3);
    add_background_object(create_sbwallleft_2297(7680, 752), 3);
    add_background_object(create_sbwallright_2294(7424, 592), 3);
    add_background_object(create_sbwallright_2294(7424, 528), 3);
    add_background_object(create_sbwallright_2294(7424, 464), 3);
    add_background_object(create_sbwallright_2294(7424, 400), 3);
    add_background_object(create_sbwallright_2294(7424, 336), 3);
    add_background_object(create_sbwallright_2294(7424, 272), 3);
    add_background_object(create_sbwallright_2294(7424, 208), 3);
    add_background_object(create_sbwallright_2294(7424, 144), 3);
    add_background_object(create_sbwallright_2294(7424, 80), 3);
    add_background_object(create_sbwallright_2294(7424, 16), 3);
    add_background_object(create_sbwallright_2294(7424, -16), 3);
    add_background_object(create_sbbigwall_2272(7680, 560), 3);
    add_background_object(create_sbwallleft_2297(7680, 560), 3);
    add_background_object(create_sbwallleft_2297(7680, 624), 3);
    add_background_object(create_sbbigwall_2272(7680, 432), 3);
    add_background_object(create_sbwallleft_2297(7680, 432), 3);
    add_background_object(create_sbwallleft_2297(7680, 496), 3);
    add_background_object(create_sbbigwall2_2270(6784, 800), 3);
    add_background_object(create_sbbigwall2_2270(7168, 368), 3);
    add_background_object(create_sbbigwall2_2270(7168, 112), 3);
    add_background_object(create_sbmetaltube2_2316(7712, 512), 3);
    add_background_object(create_sbmetaltube4_2318(7680, 512), 3);
    add_background_object(create_sbmetaltube2_2316(7744, 512), 3);
    add_background_object(create_sbmetaltube1_2315(7680, 544), 3);
    add_background_object(create_sbmetaltube1_2315(7680, 576), 3);
    add_background_object(create_sbwallleft_2297(7712, 544), 3);
    add_background_object(create_sbmetaltube4_2318(7680, 896), 3);
    add_background_object(create_sbmetaltube2_2316(7744, 896), 3);
    add_background_object(create_sbmetaltube2_2316(7712, 896), 3);
    add_background_object(create_sbmetaltube1_2315(7680, 928), 3);
    add_background_object(create_sbmetaltube1_2315(7680, 944), 3);
    add_background_object(create_sbmetaltube3_2317(7680, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7648, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7616, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7584, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7552, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7520, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7488, 976), 3);
    add_background_object(create_sbmetaltube2_2316(7456, 976), 3);
    add_background_object(create_sbmetaltube4_2318(7824, 480), 3);
    add_background_object(create_sbmetaltube3_2317(7824, 512), 3);
    add_background_object(create_sbwallleft_2297(7856, 480), 3);
    add_background_object(create_sbmetaltube2_2316(7856, 480), 3);
    add_background_object(create_sbwallright_2294(7808, 480), 3);
    add_background_object(create_sbmetaltube2_2316(7792, 512), 3);
    add_background_object(create_sbgreensupportbeam1_2409(7360, 696), 3);
    add_background_object(create_sbgreensupportbeam1_2409(7344, 760), 3);
    add_background_object(create_sbgreensupportbeam1_2409(7328, 824), 3);
    add_background_object(create_sbgreensupportbeam1_2409(6776, 560), 3);
    add_background_object(create_sbgreensupportbeam1_2409(6792, 496), 3);
    add_background_object(create_sbwall_2271(7680, 368), 3);
    add_background_object(create_sbwall_2271(7808, 368), 3);
    add_background_object(create_sbwallleft_2297(7680, 368), 3);
    add_background_object(create_sbbigwall_2272(9216, 880), 3);
    add_background_object(create_ship32_2278(7976, 264), 3);
    add_background_object(create_ship34_2279(8616, 264), 3);
    add_background_object(create_ship35_2280(8072, 264), 3);
    add_background_object(create_ship36_2281(8072, 424), 3);
    add_background_object(create_ship33_2282(7976, 424), 3);
    add_background_object(create_ship37_2283(8616, 424), 3);
    add_background_object(create_quickbackdrop7_2284(8088, 424), 3);
    add_background_object(create_quickbackdrop8_2285(8088, 264), 3);
    add_background_object(create_ship35_2280(8328, 264), 3);
    add_background_object(create_ship36_2281(8328, 424), 3);
    add_background_object(create_quickbackdrop7_2284(8344, 424), 3);
    add_background_object(create_quickbackdrop8_2285(8344, 264), 3);
    add_background_object(create_ship35_2280(8600, 264), 3);
    add_background_object(create_ship36_2281(8600, 424), 3);
    add_background_object(create_blimpcable2_2260(8608, 264), 3);
    add_background_object(create_blimpcable2_2260(8624, 328), 3);
    add_background_object(create_blimpcable2_2260(8640, 392), 3);
    add_background_object(create_blimpcable2_2260(8656, 456), 3);
    add_background_object(create_blimpcable2_2260(8672, 520), 3);
    add_background_object(create_blimpcable2_2260(8080, 264), 3);
    add_background_object(create_blimpcable2_2260(8096, 328), 3);
    add_background_object(create_blimpcable2_2260(8112, 392), 3);
    add_background_object(create_blimpcable2_2260(8128, 456), 3);
    add_background_object(create_blimpcable2_2260(8144, 520), 3);
    add_background_object(create_blimpcable2_2260(8336, 264), 3);
    add_background_object(create_blimpcable2_2260(8352, 328), 3);
    add_background_object(create_blimpcable2_2260(8368, 392), 3);
    add_background_object(create_blimpcable2_2260(8384, 456), 3);
    add_background_object(create_blimpcable2_2260(8400, 520), 3);
    add_background_object(create_blimpcable2_2260(8160, 584), 3);
    add_background_object(create_blimpcable3_2268(8072, 584), 3);
    add_background_object(create_blimpcable2_2260(8416, 584), 3);
    add_background_object(create_blimpcable2_2260(8688, 584), 3);
    add_background_object(create_blimpcable3_2268(8328, 584), 3);
    add_background_object(create_blimpcable3_2268(8600, 584), 3);
    add_background_object(create_sbwallright_2294(7920, 368), 3);
    add_background_object(create_sbwallright_2294(7920, 432), 3);
    add_background_object(create_sbwallright_2294(7920, 496), 3);
    add_background_object(create_sbwallright_2294(7920, 560), 3);
    add_background_object(create_sbmetaltube2_2316(8448, 976), 3);
    add_background_object(create_sbbigwall_2272(8448, 1008), 3);
    add_background_object(create_watervent_742(8512, 952), 3);
    add_background_object(create_watervent_742(8576, 952), 3);
    add_background_object(create_watervent_742(8640, 952), 3);
    add_background_object(create_sbbigwall_2272(8960, 1008), 3);
    add_background_object(create_sbbigwall_2272(8960, 816), 3);
    add_background_object(create_sbwallleft_2297(8960, 912), 3);
    add_background_object(create_sbbigwall_2272(9472, 568), 3);
    add_background_object(create_sbwallleft_2297(9472, 568), 3);
    add_background_object(create_sbwallleft_2297(9472, 632), 3);
    add_background_object(create_sbmetaltube2_2316(9536, 520), 3);
    add_background_object(create_sbwallleft_2297(9504, 536), 3);
    add_background_object(create_sbmetaltube4_2318(8960, 896), 3);
    add_background_object(create_sbmetaltube2_2316(9024, 896), 3);
    add_background_object(create_sbmetaltube2_2316(8992, 896), 3);
    add_background_object(create_sbmetaltube1_2315(8960, 928), 3);
    add_background_object(create_sbmetaltube1_2315(8960, 944), 3);
    add_background_object(create_sbmetaltube3_2317(8960, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8672, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8640, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8608, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8576, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8544, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8512, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8480, 976), 3);
    add_background_object(create_sbmetaltube4_2318(9600, 488), 3);
    add_background_object(create_sbmetaltube3_2317(9600, 520), 3);
    add_background_object(create_sbwallleft_2297(9632, 488), 3);
    add_background_object(create_sbmetaltube2_2316(9632, 488), 3);
    add_background_object(create_sbwallright_2294(9584, 488), 3);
    add_background_object(create_sbmetaltube2_2316(9568, 520), 3);
    add_background_object(create_watervent_742(8448, 952), 3);
    add_background_object(create_sbdeck1_2273(9088, 792), 3);
    add_background_object(create_sbdeck1_2273(8960, 792), 3);
    add_background_object(create_sbbigwall_2272(9472, 184), 3);
    add_background_object(create_sbwallleft_2297(9472, 184), 3);
    add_background_object(create_sbwallleft_2297(9472, 248), 3);
    add_background_object(create_sbbigwall_2272(9472, 56), 3);
    add_background_object(create_sbwallleft_2297(9472, 56), 3);
    add_background_object(create_sbwallleft_2297(9472, 120), 3);
    add_background_object(create_sbmetaltube2_2316(9504, 136), 3);
    add_background_object(create_sbmetaltube4_2318(9472, 136), 3);
    add_background_object(create_sbmetaltube2_2316(9536, 136), 3);
    add_background_object(create_sbmetaltube1_2315(9472, 168), 3);
    add_background_object(create_sbmetaltube1_2315(9472, 200), 3);
    add_background_object(create_sbwallleft_2297(9504, 168), 3);
    add_background_object(create_sbmetaltube4_2318(9616, 104), 3);
    add_background_object(create_sbmetaltube3_2317(9616, 136), 3);
    add_background_object(create_sbwallleft_2297(9648, 104), 3);
    add_background_object(create_sbmetaltube2_2316(9648, 104), 3);
    add_background_object(create_sbwallright_2294(9600, 104), 3);
    add_background_object(create_sbmetaltube2_2316(9584, 136), 3);
    add_background_object(create_sbwall_2271(9472, -8), 3);
    add_background_object(create_sbwall_2271(9600, -8), 3);
    add_background_object(create_sbwallleft_2297(9472, -8), 3);
    add_background_object(create_sbbigwall_2272(8192, 1008), 3);
    add_background_object(create_sbbigwall_2272(7936, 1008), 3);
    add_background_object(create_sbbigwall_2272(7936, 880), 3);
    add_background_object(create_sbbigwall_2272(8192, 880), 3);
    add_background_object(create_sbbigwall_2272(7936, 752), 3);
    add_background_object(create_sbwallslope1_2298(7936, 624), 3);
    add_background_object(create_sbdeck9_2299(7936, 600), 3);
    add_background_object(create_sbwallslope1_2298(8064, 688), 3);
    add_background_object(create_sbwall_2271(7936, 688), 3);
    add_background_object(create_sbdeck9_2299(8064, 664), 3);
    add_background_object(create_sbwallslope1_2298(8192, 752), 3);
    add_background_object(create_sbdeck9_2299(8192, 728), 3);
    add_background_object(create_sbwall_2271(8192, 816), 3);
    add_background_object(create_sbdeck3_2286(8448, 856), 3);
    add_background_object(create_sbwallslope3_2289(8448, 880), 3);
    add_background_object(create_sbwallslope1_2298(8320, 816), 3);
    add_background_object(create_sbdeck9_2299(8320, 792), 3);
    add_background_object(create_sbmetaltube2_2316(8704, 976), 3);
    add_background_object(create_sbbigwall_2272(8704, 1008), 3);
    add_background_object(create_watervent_742(8768, 952), 3);
    add_background_object(create_watervent_742(8832, 952), 3);
    add_background_object(create_watervent_742(8896, 952), 3);
    add_background_object(create_sbmetaltube2_2316(8928, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8896, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8864, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8832, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8800, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8768, 976), 3);
    add_background_object(create_sbmetaltube2_2316(8736, 976), 3);
    add_background_object(create_watervent_742(8704, 952), 3);
    add_background_object(create_sbwallslope4_2312(8664, 880), 3);
    add_background_object(create_sbdeck4_2313(8640, 856), 3);
    add_background_object(create_sbdeck5_2287(8832, 792), 3);
    add_background_object(create_sbwallslope6_2290(8832, 816), 3);
    add_background_object(create_sbdeck6_2276(8576, 888), 3);
    add_background_object(create_blimpcable3_2268(8328, 648), 3);
    add_background_object(create_blimpcable3_2268(8328, 712), 3);
    add_background_object(create_blimpcable2_2260(8432, 648), 3);
    add_background_object(create_blimpcable2_2260(8448, 712), 3);
    add_background_object(create_blimpcable2_2260(8464, 776), 3);
    add_background_object(create_blimpcable3_2268(8600, 648), 3);
    add_background_object(create_blimpcable3_2268(8600, 712), 3);
    add_background_object(create_blimpcable3_2268(8600, 776), 3);
    add_background_object(create_blimpcable2_2260(8704, 648), 3);
    add_background_object(create_blimpcable2_2260(8720, 712), 3);
    add_background_object(create_blimpcable2_2260(8736, 776), 3);
    add_background_object(create_sbwall_2271(9088, 944), 3);
    add_background_object(create_sbbigwall_2272(9472, 880), 3);
    add_background_object(create_sbwall_2271(9216, 1008), 3);
    add_background_object(create_sbceiling1_2306(9216, 1072), 3);
    add_background_object(create_sbceiling1_2306(9344, 1008), 3);
    add_background_object(create_sbdeck1_2273(9472, 792), 3);
    add_background_object(create_sbdeck1_2273(9600, 856), 3);
    add_background_object(create_sbmetaltube2_2316(9408, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9344, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9376, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9280, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9312, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9216, 568), 3);
    add_background_object(create_sbmetaltube2_2316(9248, 568), 3);
    add_background_object(create_sbdeck1_2273(9600, 416), 3);
    add_background_object(create_sbmetaltube1_2315(9472, 552), 3);
    add_background_object(create_sbdeck4_2313(9216, 512), 3);
    add_background_object(create_sbdeck10_2308(9344, 448), 3);
    add_background_object(create_sbdeck5_2287(9472, 416), 3);
    add_background_object(create_sbwallslope6_2290(9472, 440), 3);
    add_background_object(create_sbwallslope2_2307(9344, 472), 3);
    add_background_object(create_sbwallslope4_2312(9240, 536), 3);
    add_background_object(create_sbwallright_2294(9456, 520), 3);
    add_background_object(create_sbmetaltube2_2316(9440, 568), 3);
    add_background_object(create_sbmetaltube3_2317(9472, 568), 3);
    add_background_object(create_sbmetaltube4_2318(9472, 520), 3);
    add_background_object(create_sbmetaltube2_2316(9504, 520), 3);
    add_background_object(create_sbbigwall_2272(9728, 880), 3);
    add_background_object(create_sbbigwall_2272(9984, 880), 3);
    add_background_object(create_sbdeck1_2273(10112, 856), 3);
    add_background_object(create_sbbigwall_2272(10240, 880), 3);
    add_background_object(create_sbdeck1_2273(10240, 856), 3);
    add_background_object(create_sbdeck1_2273(10368, 856), 3);
    add_background_object(create_sbladder_2302(9176, 544), 3);
    add_background_object(create_sbladder_2302(9176, 576), 3);
    add_background_object(create_sbladder_2302(9176, 608), 3);
    add_background_object(create_sbladder_2302(9176, 640), 3);
    add_background_object(create_sbladder_2302(9176, 672), 3);
    add_background_object(create_sbdeck1walkthru_2295(9344, 672), 3);
    add_background_object(create_sbdeck1walkthru_2295(9216, 672), 3);
    add_background_object(create_sbwallright_2294(10240, 568), 3);
    add_background_object(create_sbwallright_2294(10240, 632), 3);
    add_background_object(create_sbwallleft_2297(10352, 560), 3);
    add_background_object(create_sbwall_2271(10368, 560), 3);
    add_background_object(create_sbwallright_2294(9600, 816), 3);
    add_background_object(create_sbdeck1_2273(9856, 416), 3);
    add_background_object(create_sbdeck1_2273(9984, 416), 3);
    add_background_object(create_sbdeck1_2273(10112, 416), 3);
    add_background_object(create_sbdeck8_2296(10240, 416), 3);
    add_background_object(create_sbbigwall_2272(9728, 184), 3);
    add_background_object(create_sbbigwall_2272(9728, 56), 3);
    add_background_object(create_sbwall_2271(9728, -8), 3);
    add_background_object(create_sbwall_2271(9856, -8), 3);
    add_background_object(create_sbbigwall_2272(9984, 184), 3);
    add_background_object(create_sbbigwall_2272(9984, 56), 3);
    add_background_object(create_sbwall_2271(9984, -8), 3);
    add_background_object(create_sbwall_2271(10368, -8), 3);
    add_background_object(create_sbdeck6_2276(4144, 344), 3);
    add_background_object(create_sbdeck8_2296(4208, 344), 3);
    add_background_object(create_sbwallright_2294(4208, 496), 3);
    add_background_object(create_sbwallright_2294(4208, 432), 3);
    add_background_object(create_sbwallright_2294(4208, 368), 3);
    add_background_object(create_sbwallleft_2297(4336, 368), 3);
    add_background_object(create_sbwallleft_2297(4336, 432), 3);
    add_background_object(create_sbwallleft_2297(4336, 496), 3);
    add_background_object(create_sbwallleft_2297(4336, 560), 3);
    add_background_object(create_sbwallright_2294(4208, 560), 3);
    add_background_object(create_sbinnercurve2_2358(4224, 816), 3);
    add_background_object(create_sbinnercurve1_2305(4352, 816), 3);
    add_background_object(create_sboutercurve1_2380(4480, 752), 3);
    add_background_object(create_sbwall_2271(4480, 816), 3);
    add_background_object(create_sbwall_2271(4480, 880), 3);
    add_background_object(create_sboutercurve2_2381(4544, 752), 3);
    add_background_object(create_sbinnercurve2_2358(4608, 816), 3);
    add_background_object(create_sbinnercurve1_2305(4736, 816), 3);
    add_background_object(create_sbmetaltube1_2315(4864, 888), 3);
    add_background_object(create_sbmetaltube1_2315(4864, 856), 3);
    add_background_object(create_sbmetaltube1_2315(4864, 824), 3);
    add_background_object(create_sbmetaltube1_2315(4864, 792), 3);
    add_background_object(create_sbdeck7_2301(10344, 536), 3);
    add_background_object(create_sbmetaltube2_2316(10368, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10400, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10432, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10464, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10496, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10528, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10560, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10592, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10624, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10656, 528), 3);
    add_background_object(create_sbmetaltube2_2316(10688, 528), 3);
    add_background_object(create_sbmetaltube3_2317(10720, 528), 3);
    add_background_object(create_sbmetaltube1_2315(10720, 496), 3);
    add_background_object(create_sbmetaltube1_2315(10720, 464), 3);
    add_background_object(create_sbmetaltube1_2315(10720, 432), 3);
    add_background_object(create_sbmetaltube1_2315(10720, 400), 3);
    add_background_object(create_sbmetaltube1_2315(10720, 368), 3);
    add_background_object(create_sbmetaltube1_2315(10592, 336), 3);
    add_background_object(create_sbmetaltube1_2315(10592, 304), 3);
    add_background_object(create_sbmetaltube4_2318(10592, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10624, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10656, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10752, 208), 3);
    add_background_object(create_sbdeck8_2296(2560, 792), 3);
    add_background_object(create_sbdeck7_2301(2664, 792), 3);
    add_background_object(create_sbwall_2271(2688, 560), 3);
    add_background_object(create_sbwallright_2294(2560, 624), 3);
    add_background_object(create_sbwall_2271(2304, 496), 3);
    add_background_object(create_sbmetaltube2_2316(10784, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10816, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10848, 208), 3);
    add_background_object(create_sbbigwall_2272(10752, 368), 3);
    add_background_object(create_sbbigwall_2272(10752, 496), 3);
    add_background_object(create_sbbigwall_2272(9984, 440), 3);
    add_background_object(create_sbwallright_2294(10240, 440), 3);
    add_background_object(create_sbwallright_2294(10240, 504), 3);
    add_background_object(create_sbwallright_2294(10240, 184), 3);
    add_background_object(create_sbwallright_2294(10240, 248), 3);
    add_background_object(create_sbwallright_2294(10240, 56), 3);
    add_background_object(create_sbwallright_2294(10240, 120), 3);
    add_background_object(create_sbwall_2271(9344, 816), 3);
    add_background_object(create_sbdeck1_2273(9216, 792), 3);
    add_background_object(create_sbdeck1_2273(9344, 792), 3);
    add_background_object(create_sbwall_2271(9472, 816), 3);
    add_background_object(create_sbceiling2_2274(2816, 1520), 3);
    add_background_object(create_sbwall_2271(2816, 1456), 3);
    add_background_object(create_shipthrusterend_2211(2704, 1264), 3);
    add_background_object(create_shipthrusterend_2211(2704, 1136), 3);
    add_background_object(create_shipthrusterend_2211(2704, 1392), 3);
    add_background_object(create_sbwallleft_2297(2800, 1072), 3);
    add_background_object(create_sbwallleft_2297(2800, 1136), 3);
    add_background_object(create_sbwallleft_2297(2800, 1200), 3);
    add_background_object(create_sbwallleft_2297(2800, 1264), 3);
    add_background_object(create_sbwallleft_2297(2800, 1328), 3);
    add_background_object(create_sbwallleft_2297(2800, 1392), 3);
    add_background_object(create_sbwallleft_2297(2800, 1456), 3);
    add_background_object(create_sbceiling2_2274(2688, 1072), 3);
    add_background_object(create_sbbigwall_2272(4096, 1328), 3);
    add_background_object(create_sbwallleft_2297(4096, 1328), 3);
    add_background_object(create_sbwallleft_2297(4096, 1392), 3);
    add_background_object(create_sbbigwall_2272(4096, 1072), 3);
    add_background_object(create_sbwallleft_2297(4096, 1072), 3);
    add_background_object(create_sbwallleft_2297(4096, 1136), 3);
    add_background_object(create_sbbigwall_2272(4352, 1072), 3);
    add_background_object(create_sbbigwall2_2270(4224, 1200), 3);
    add_background_object(create_sbwall_2271(4224, 1456), 3);
    add_background_object(create_sbwall_2271(4352, 1328), 3);
    add_background_object(create_sbwall_2271(4352, 1392), 3);
    add_background_object(create_sbwall_2271(4480, 1328), 3);
    add_background_object(create_sbbigwall_2272(4480, 1200), 3);
    add_background_object(create_sbbigwall_2272(4608, 1072), 3);
    add_background_object(create_sbwall_2271(4736, 1200), 3);
    add_background_object(create_sbwall_2271(4864, 1072), 3);
    add_background_object(create_sbwall_2271(4864, 1136), 3);
    add_background_object(create_sbwall_2271(4992, 1072), 3);
    add_background_object(create_sbceiling1_2306(4224, 1520), 3);
    add_background_object(create_sbceiling1_2306(4352, 1456), 3);
    add_background_object(create_sbceiling1_2306(4480, 1392), 3);
    add_background_object(create_sbceiling1_2306(4608, 1328), 3);
    add_background_object(create_sbceiling1_2306(4736, 1264), 3);
    add_background_object(create_sbceiling1_2306(4864, 1200), 3);
    add_background_object(create_sbceiling1_2306(4992, 1136), 3);
    add_background_object(create_sbceiling1_2306(5120, 1072), 3);
    add_background_object(create_ship28_2200(6944, 1152), 3);
    add_background_object(create_ship28_2200(6984, 1136), 3);
    add_background_object(create_shipbottomsail_2199(6272, 1240), 3);
    add_background_object(create_shipbottomsail_2199(6568, 1200), 3);
    add_background_object(create_shipbottomsail_2199(6648, 1176), 3);
    add_background_object(create_shipbottomsail_2199(6336, 1216), 3);
    add_background_object(create_shipbottomsail_2199(6080, 1216), 3);
    add_background_object(create_shipbottomsail_2199(6392, 1176), 3);
    add_background_object(create_ship26_2207(6144, 1304), 3);
    add_background_object(create_ship26_2207(6208, 1296), 3);
    add_background_object(create_ship26_2207(6272, 1288), 3);
    add_background_object(create_ship26_2207(6336, 1280), 3);
    add_background_object(create_ship26_2207(6400, 1272), 3);
    add_background_object(create_ship26_2207(6464, 1264), 3);
    add_background_object(create_ship26_2207(6528, 1256), 3);
    add_background_object(create_ship28_2200(6824, 1200), 3);
    add_background_object(create_ship27_2208(6592, 1240), 3);
    add_background_object(create_ship28_2200(6864, 1184), 3);
    add_background_object(create_ship28_2200(6904, 1168), 3);
    add_background_object(create_ship26_2207(6080, 1312), 3);
    add_background_object(create_shipthrusterfront_2210(6336, 1248), 3);
    add_background_object(create_shipthrusterend_2211(5952, 1248), 3);
    add_background_object(create_shipthrustermid_2213(6048, 1248), 3);
    add_background_object(create_shipbottomsailshadow_2214(6280, 1136), 3);
    add_background_object(create_shipthrusterend_2211(5952, 1080), 3);
    add_background_object(create_shipthrustermid_2213(6048, 1080), 3);
    add_background_object(create_shipthrusterfront_2210(6336, 1080), 3);
    add_background_object(create_shipbottomsail_2199(6336, 1176), 3);
    add_background_object(create_shipbottomsail_2199(6080, 1176), 3);
    add_background_object(create_ship29_2209(7048, 1136), 3);
    add_background_object(create_sbwall_2271(9856, 752), 3);
    add_background_object(create_sbwall_2271(9856, 816), 3);
    add_background_object(create_sbwall_2271(9856, 688), 3);
    add_background_object(create_sbwallright_2294(9728, 568), 3);
    add_background_object(create_sbwallright_2294(9728, 632), 3);
    add_background_object(create_sbwallleft_2297(10224, 568), 3);
    add_background_object(create_sbwallleft_2297(10224, 632), 3);
    add_background_object(create_sbwallleft_2297(9856, 688), 3);
    add_background_object(create_sbdeck8_2296(9600, 792), 3);
    add_background_object(create_sbsmallwall_2269(9728, 504), 3);
    add_background_object(create_sbwall_2271(9856, 504), 3);
    add_background_object(create_sbwall_2271(9856, 440), 3);
    add_background_object(create_sbsmallwall_2269(9728, 440), 3);
    add_background_object(create_sbwallleft_2297(9856, 752), 3);
    add_background_object(create_sbwallleft_2297(9856, 816), 3);
    add_background_object(create_sbdeck1walkthru_2295(9728, 416), 3);
    add_background_object(create_sbdeck6_2276(9728, 416), 3);
    add_background_object(create_sbdeck6_2276(9728, 856), 3);
    add_background_object(create_sbdeck8walkthru_2293(9792, 856), 3);
    add_background_object(create_sbdeck7walkthru_2292(9832, 856), 3);
    add_background_object(create_sbwall_2271(9984, 752), 3);
    add_background_object(create_sbwall_2271(9984, 816), 3);
    add_background_object(create_sbwall_2271(9984, 688), 3);
    add_background_object(create_sbwallright_2294(10096, 688), 3);
    add_background_object(create_sbwallright_2294(10096, 752), 3);
    add_background_object(create_sbwallright_2294(10096, 816), 3);
    add_background_object(create_sbmetaltube2_2316(10688, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10720, 208), 3);
    add_background_object(create_sbhangingwheel1_2422(10472, 136), 3);
    add_background_object(create_sbwall_2271(10240, -8), 3);
    add_background_object(create_sbwall_2271(10112, -8), 3);
    add_background_object(create_sbwall_2271(10624, -8), 3);
    add_background_object(create_sbwall_2271(10496, -8), 3);
    add_background_object(create_sbbigwall_2272(10624, 240), 3);
    add_background_object(create_sbmetaltube1_2315(10592, 272), 3);
    add_background_object(create_sbmetaltube1_2315(10592, 240), 3);
    add_background_object(create_sbwallright_2294(10864, 240), 3);
    add_background_object(create_sbwallright_2294(10864, 304), 3);
    add_background_object(create_sbwallright_2294(10992, 368), 3);
    add_background_object(create_sbwallright_2294(10992, 432), 3);
    add_background_object(create_sbbigwall_2272(10752, 624), 3);
    add_background_object(create_blimpcable1_2195(8584, 264), 3);
    add_background_object(create_blimpcable1_2195(8568, 328), 3);
    add_background_object(create_blimpcable1_2195(8552, 392), 3);
    add_background_object(create_blimpcable1_2195(8536, 456), 3);
    add_background_object(create_blimpcable1_2195(8520, 520), 3);
    add_background_object(create_blimpcable1_2195(8312, 264), 3);
    add_background_object(create_blimpcable1_2195(8296, 328), 3);
    add_background_object(create_blimpcable1_2195(8280, 392), 3);
    add_background_object(create_blimpcable1_2195(8264, 456), 3);
    add_background_object(create_blimpcable1_2195(8248, 520), 3);
    add_background_object(create_sbrotorbladetunnel_2303(10880, 280), 3);
    add_background_object(create_sbmetaltube2_2316(10880, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10912, 208), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 208), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 240), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 272), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 304), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 336), 3);
    add_background_object(create_sbmetaltube2_2316(10944, 208), 3);
    add_background_object(create_sbmetaltube2_2316(10976, 208), 3);
    add_background_object(create_sbrotorbladetunnel_2303(10944, 280), 3);
    add_background_object(create_sbmetaltube1_2315(11008, 368), 3);
    add_background_object(create_sbbigwall_2272(11520, -8), 3);
    add_background_object(create_sbbigwall_2272(11008, 560), 3);
    add_background_object(create_sbwall_2271(11008, 496), 3);
    add_background_object(create_sbwall_2271(11136, 496), 3);
    add_background_object(create_sbdeck1_2273(11136, 496), 3);
    add_background_object(create_sbdeck1_2273(11008, 496), 3);
    add_background_object(create_sbdeck7_2301(10984, 496), 3);
    add_background_object(create_sbwall_2271(11264, 496), 3);
    add_background_object(create_sbwall_2271(11392, 496), 3);
    add_background_object(create_sbdeck1_2273(11392, 496), 3);
    add_background_object(create_sbdeck1_2273(11264, 496), 3);
    add_background_object(create_sbmetaltube2_2316(11008, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11040, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11072, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11104, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11136, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11168, 400), 3);
    add_background_object(create_sbmetaltube2_2316(11200, 400), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 304), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 336), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 368), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 400), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 432), 3);
    add_background_object(create_sbmetaltube1_2315(11232, 464), 3);
    add_background_object(create_sbbigwall_2272(11264, -8), 3);
    add_background_object(create_sbmetaltube4_2318(11232, 272), 3);
    add_background_object(create_sbmetaltube2_2316(11264, 272), 3);
    add_background_object(create_sbwall_2271(11520, 496), 3);
    add_background_object(create_sbwall_2271(11648, 496), 3);
    add_background_object(create_sbdeck1_2273(11648, 496), 3);
    add_background_object(create_sbdeck1_2273(11520, 496), 3);
    add_background_object(create_sbwallright_2294(10640, 240), 3);
    add_background_object(create_sbwallleft_2297(10752, 368), 3);
    add_background_object(create_sbwallleft_2297(10752, 432), 3);
    add_background_object(create_sbwallleft_2297(10752, 496), 3);
    add_background_object(create_sbwallleft_2297(10720, 240), 3);
    add_background_object(create_sbwall_2271(10496, 880), 3);
    add_background_object(create_sbceiling1_2306(10496, 944), 3);
    add_background_object(create_sbmetaltube4_2318(11200, 368), 3);
    add_background_object(create_sbmetaltube1_2315(11200, 432), 3);
    add_background_object(create_sbmetaltube1_2315(11200, 464), 3);
    add_background_object(create_sbceiling2_2274(10624, 56), 3);
    add_background_object(create_sbbigwall_2272(11008, -8), 3);
    add_background_object(create_sbbigwall_2272(10752, -8), 3);
    add_background_object(create_sbbigwall_2272(11776, 56), 3);
    add_background_object(create_sbbigwall_2272(11776, -72), 3);
    add_background_object(create_sbceiling2_2274(11520, 120), 3);
    add_background_object(create_sbwall_2271(11648, 120), 3);
    add_background_object(create_sbwall_2271(12032, 496), 3);
    add_background_object(create_sbdeck1_2273(12032, 496), 3);
    add_background_object(create_sbwall_2271(12288, 496), 3);
    add_background_object(create_sbwall_2271(12160, 496), 3);
    add_background_object(create_sbdeck1_2273(12160, 496), 3);
    add_background_object(create_sbwall_2271(12288, 432), 3);
    add_background_object(create_sbwallleft_2297(12272, 432), 3);
    add_background_object(create_sbdeck8_2296(12288, 496), 3);
    add_background_object(create_sbwallleft_2297(12272, 304), 3);
    add_background_object(create_sbwall_2271(12288, 368), 3);
    add_background_object(create_sbwallleft_2297(12272, 368), 3);
    add_background_object(create_sbmetaltube2_2316(12088, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12120, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12152, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12184, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12216, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12248, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12280, 272), 3);
    add_background_object(create_sbmetaltube2_2316(12312, 272), 3);
    add_background_object(create_sbmetaltube1_2315(12288, 304), 3);
    add_background_object(create_sbmetaltube1_2315(12288, 336), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 304), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 336), 3);
    add_background_object(create_sbmetaltube1_2315(12352, 304), 3);
    add_background_object(create_sbmetaltube1_2315(12352, 336), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 336), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 368), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 400), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 432), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 464), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 496), 3);
    add_background_object(create_sbmetaltube1_2315(12384, 528), 3);
    add_background_object(create_sbmetaltube3_2317(12384, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12224, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12256, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12288, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12352, 560), 3);
    add_background_object(create_sbwallright_2294(12368, 368), 3);
    add_background_object(create_sbwallright_2294(12368, 432), 3);
    add_background_object(create_sbwallright_2294(12368, 496), 3);
    add_background_object(create_sbbigwall_2272(12032, -8), 3);
    add_background_object(create_sbwallright_2294(12032, 120), 3);
    add_background_object(create_sbbigwall_2272(12288, -8), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 408), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 440), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 472), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 504), 3);
    add_background_object(create_sbbigwall_2272(12544, -8), 3);
    add_background_object(create_sbbigwall_2272(12928, 120), 3);
    add_background_object(create_sbbigwall_2272(12544, 248), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 376), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 344), 3);
    add_background_object(create_sbwallleft_2297(12576, 312), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 312), 3);
    add_background_object(create_sbwallleft_2297(12544, 248), 3);
    add_background_object(create_sbwallleft_2297(12544, 184), 3);
    add_background_object(create_sbceiling2_2274(12416, 120), 3);
    add_background_object(create_sbwallleft_2297(12576, 376), 3);
    add_background_object(create_sbwallleft_2297(12576, 440), 3);
    add_background_object(create_sbwallleft_2297(12576, 504), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 696), 3);
    add_background_object(create_sbwallleft_2297(12576, 688), 3);
    add_background_object(create_sbwallleft_2297(12544, 760), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 728), 3);
    add_background_object(create_sbwall_2271(12288, 824), 3);
    add_background_object(create_sbdeck1_2273(12288, 800), 3);
    add_background_object(create_sbbigwall_2272(12032, 824), 3);
    add_background_object(create_sbdeck1_2273(12160, 800), 3);
    add_background_object(create_sbdeck1_2273(12032, 800), 3);
    add_background_object(create_sbmetaltube2_2316(12064, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12096, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12128, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12160, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12192, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12032, 560), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 560), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 592), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 800), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 824), 3);
    add_background_object(create_sbmetaltube1_2315(12320, 856), 3);
    add_background_object(create_sbmetaltube2_2316(11968, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11808, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11840, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11872, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11904, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11936, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11776, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11744, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11680, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11712, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11520, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11552, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11584, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11616, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11648, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11488, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11328, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11360, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11392, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11424, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11456, 560), 3);
    add_background_object(create_sbmetaltube2_2316(11296, 560), 3);
    add_background_object(create_sbmetaltube4_2318(11264, 560), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 592), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 624), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 656), 3);
    add_background_object(create_sbwallright_2294(11248, 560), 3);
    add_background_object(create_sbwallright_2294(11248, 624), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 800), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 824), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 856), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 888), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 920), 3);
    add_background_object(create_sbwallleft_2297(12032, 888), 3);
    add_background_object(create_sbwallleft_2297(12032, 824), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 816), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 848), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 880), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 912), 3);
    add_background_object(create_sbwallright_2294(11248, 816), 3);
    add_background_object(create_sbwallright_2294(11248, 880), 3);
    add_background_object(create_sbwall_2271(10624, 880), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 952), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 984), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 1144), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 1176), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 944), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 976), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1008), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1040), 3);
    add_background_object(create_sbwallright_2294(11248, 944), 3);
    add_background_object(create_sbwallright_2294(11248, 1008), 3);
    add_background_object(create_sbbigwall_2272(11008, 1072), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1072), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1104), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1136), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1168), 3);
    add_background_object(create_sbwallright_2294(11248, 1072), 3);
    add_background_object(create_sbwallright_2294(11248, 1136), 3);
    add_background_object(create_sbdeck6_2276(11808, 1176), 3);
    add_background_object(create_sbdeck6_2276(11616, 1176), 3);
    add_background_object(create_sbdeck6_2276(11424, 1176), 3);
    add_background_object(create_sbbigwall_2272(11008, 1200), 3);
    add_background_object(create_sbbigwall_2272(11264, 1264), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1200), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 1232), 3);
    add_background_object(create_sbwallright_2294(11248, 1200), 3);
    add_background_object(create_sbsmallwall_2269(11424, 1200), 3);
    add_background_object(create_sbsmallwall_2269(11616, 1200), 3);
    add_background_object(create_sbbigwall_2272(11520, 1264), 3);
    add_background_object(create_sbwall_2271(11136, 1328), 3);
    add_background_object(create_sbsmallwall_2269(11808, 1200), 3);
    add_background_object(create_sbbigwall_2272(11776, 1264), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 1200), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 1232), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 560), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 592), 3);
    add_background_object(create_sbdeck1_2273(11904, 496), 3);
    add_background_object(create_sbwall_2271(11776, 496), 3);
    add_background_object(create_sbdeck1_2273(11768, 496), 3);
    add_background_object(create_sbmetaltube1_2315(11824, 600), 3);
    add_background_object(create_sbmetaltube1_2315(11440, 600), 3);
    add_background_object(create_sbmetaltube1_2315(11440, 568), 3);
    add_background_object(create_sbmetaltube1_2315(11824, 568), 3);
    add_background_object(create_sbmetaltube1_2315(11824, 560), 3);
    add_background_object(create_sbmetaltube1_2315(11440, 560), 3);
    add_background_object(create_sbmetaltube1_2315(12000, 600), 3);
    add_background_object(create_sbwallleft_2297(12032, 952), 3);
    add_background_object(create_sbwall_2271(12160, 952), 3);
    add_background_object(create_sbwall_2271(12032, 1200), 3);
    add_background_object(create_sbwall_2271(12160, 1200), 3);
    add_background_object(create_sbdeck1_2273(12032, 1176), 3);
    add_background_object(create_sbwall_2271(12288, 888), 3);
    add_background_object(create_sbceiling1_2306(12288, 952), 3);
    add_background_object(create_sbceiling1_2306(12416, 888), 3);
    add_background_object(create_sbdeck4_2313(12160, 1144), 3);
    add_background_object(create_sbwallslope4_2312(12184, 1168), 3);
    add_background_object(create_sbwallslope2_2307(12288, 1104), 3);
    add_background_object(create_sbdeck10_2308(12288, 1080), 3);
    add_background_object(create_sbceiling1_2306(12160, 1328), 3);
    add_background_object(create_sbwallslope2_2307(12416, 1040), 3);
    add_background_object(create_sbdeck10_2308(12416, 1016), 3);
    add_background_object(create_sbwall_2271(12416, 1104), 3);
    add_background_object(create_sbwall_2271(12032, 1264), 3);
    add_background_object(create_sbwall_2271(12032, 1328), 3);
    add_background_object(create_sbceiling1_2306(12288, 1264), 3);
    add_background_object(create_sbwall_2271(12160, 1264), 3);
    add_background_object(create_sbwall_2271(12288, 1200), 3);
    add_background_object(create_sbceiling1_2306(12416, 1200), 3);
    add_background_object(create_sbwall_2271(12416, 1136), 3);
    add_background_object(create_sbwall_2271(12544, 1040), 3);
    add_background_object(create_sbwallslope6_2290(12544, 1008), 3);
    add_background_object(create_sbceiling1_2306(12544, 1136), 3);
    add_background_object(create_sbwall_2271(12544, 1072), 3);
    add_background_object(create_sbwall_2271(13056, 1008), 3);
    add_background_object(create_sbwall_2271(12928, 1008), 3);
    add_background_object(create_shipthrusterend_2211(10912, 1152), 3);
    add_background_object(create_shipthrusterend_2211(10912, 1024), 3);
    add_background_object(create_shipthrusterend_2211(10912, 1280), 3);
    add_background_object(create_sbwallleft_2297(11008, 944), 3);
    add_background_object(create_sbwallleft_2297(11008, 1008), 3);
    add_background_object(create_sbwallleft_2297(11008, 1072), 3);
    add_background_object(create_sbwallleft_2297(11008, 1136), 3);
    add_background_object(create_sbwallleft_2297(11008, 1200), 3);
    add_background_object(create_sbwallleft_2297(11008, 1264), 3);
    add_background_object(create_sbwall_2271(11008, 1328), 3);
    add_background_object(create_sbwallleft_2297(11008, 1328), 3);
    add_background_object(create_sbceiling2_2274(10896, 944), 3);
    add_background_object(create_sbdeck1_2273(12800, 984), 3);
    add_background_object(create_sbbigwall_2272(12544, 560), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 568), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 600), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 632), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 664), 3);
    add_background_object(create_ship32_2278(8728, 88), 3);
    add_background_object(create_ship34_2279(9368, 88), 3);
    add_background_object(create_ship35_2280(8824, 88), 3);
    add_background_object(create_ship36_2281(8824, 248), 3);
    add_background_object(create_ship33_2282(8728, 248), 3);
    add_background_object(create_ship37_2283(9368, 248), 3);
    add_background_object(create_quickbackdrop7_2284(8840, 248), 3);
    add_background_object(create_quickbackdrop8_2285(8840, 88), 3);
    add_background_object(create_ship35_2280(9080, 88), 3);
    add_background_object(create_ship36_2281(9080, 248), 3);
    add_background_object(create_quickbackdrop7_2284(9096, 248), 3);
    add_background_object(create_quickbackdrop8_2285(9096, 88), 3);
    add_background_object(create_ship35_2280(9352, 88), 3);
    add_background_object(create_ship36_2281(9352, 248), 3);
    add_background_object(create_blimpcable2_2260(9360, 88), 3);
    add_background_object(create_blimpcable2_2260(9376, 152), 3);
    add_background_object(create_blimpcable2_2260(9392, 216), 3);
    add_background_object(create_blimpcable2_2260(9408, 280), 3);
    add_background_object(create_blimpcable2_2260(9424, 344), 3);
    add_background_object(create_blimpcable2_2260(8832, 88), 3);
    add_background_object(create_blimpcable2_2260(8848, 152), 3);
    add_background_object(create_blimpcable2_2260(8864, 216), 3);
    add_background_object(create_blimpcable2_2260(8880, 280), 3);
    add_background_object(create_blimpcable2_2260(8896, 344), 3);
    add_background_object(create_blimpcable2_2260(9088, 88), 3);
    add_background_object(create_blimpcable2_2260(9104, 152), 3);
    add_background_object(create_blimpcable2_2260(9120, 216), 3);
    add_background_object(create_blimpcable2_2260(9136, 280), 3);
    add_background_object(create_blimpcable2_2260(9152, 344), 3);
    add_background_object(create_blimpcable2_2260(8912, 408), 3);
    add_background_object(create_blimpcable3_2268(8824, 408), 3);
    add_background_object(create_blimpcable2_2260(9168, 408), 3);
    add_background_object(create_blimpcable3_2268(9080, 408), 3);
    add_background_object(create_blimpcable3_2268(9352, 408), 3);
    add_background_object(create_blimpcable2_2260(8928, 472), 3);
    add_background_object(create_blimpcable2_2260(8944, 536), 3);
    add_background_object(create_blimpcable2_2260(8960, 600), 3);
    add_background_object(create_blimpcable2_2260(8976, 664), 3);
    add_background_object(create_blimpcable2_2260(8992, 728), 3);
    add_background_object(create_blimpcable2_2260(9000, 760), 3);
    add_background_object(create_sbdeck7_2301(9000, 824), 3);
    add_background_object(create_sbdeck8_2296(9024, 824), 3);
    add_background_object(create_blimpcable3_2268(9080, 472), 3);
    add_background_object(create_blimpcable3_2268(9080, 536), 3);
    add_background_object(create_blimpcable3_2268(9080, 600), 3);
    add_background_object(create_blimpcable3_2268(9080, 664), 3);
    add_background_object(create_blimpcable3_2268(9080, 728), 3);
    add_background_object(create_blimpcable2_2260(9184, 472), 3);
    add_background_object(create_blimpcable3_2268(8824, 472), 3);
    add_background_object(create_blimpcable3_2268(8824, 536), 3);
    add_background_object(create_blimpcable3_2268(8824, 600), 3);
    add_background_object(create_blimpcable3_2268(8824, 664), 3);
    add_background_object(create_blimpcable3_2268(8824, 728), 3);
    add_background_object(create_blimpcable1_2195(8808, 88), 3);
    add_background_object(create_blimpcable1_2195(8792, 152), 3);
    add_background_object(create_blimpcable1_2195(8776, 216), 3);
    add_background_object(create_blimpcable1_2195(8760, 280), 3);
    add_background_object(create_blimpcable1_2195(8744, 344), 3);
    add_background_object(create_blimpcable1_2195(8728, 408), 3);
    add_background_object(create_blimpcable1_2195(8712, 472), 3);
    add_background_object(create_blimpcable1_2195(8664, 664), 3);
    add_background_object(create_blimpcable1_2195(8648, 728), 3);
    add_background_object(create_blimpcable1_2195(8632, 792), 3);
    add_background_object(create_sbwall_2271(13312, 816), 3);
    add_background_object(create_sbwall_2271(13312, 752), 3);
    add_background_object(create_sbwallleft_2297(13312, 368), 3);
    add_background_object(create_sbwallleft_2297(13312, 752), 3);
    add_background_object(create_sbwallleft_2297(13312, 816), 3);
    add_background_object(create_sbwallleft_2297(13312, 944), 3);
    add_background_object(create_sbwall_2271(13184, 1008), 3);
    add_background_object(create_sbdeck1_2273(12928, 984), 3);
    add_background_object(create_sbdeck1_2273(13056, 984), 3);
    add_background_object(create_sbdeck1_2273(13184, 984), 3);
    add_background_object(create_sbwallright_2294(13504, 752), 3);
    add_background_object(create_sbwallright_2294(13504, 816), 3);
    add_background_object(create_sbwall_2271(13056, 1072), 3);
    add_background_object(create_sbwall_2271(12928, 1072), 3);
    add_background_object(create_sbwall_2271(13184, 1072), 3);
    add_background_object(create_sbwallright_2294(12800, 824), 3);
    add_background_object(create_sbwallright_2294(12800, 760), 3);
    add_background_object(create_sbwallright_2294(12800, 688), 3);
    add_background_object(create_sbwallright_2294(12800, 624), 3);
    add_background_object(create_sbwallright_2294(12800, 568), 3);
    add_background_object(create_sbwallright_2294(12800, 504), 3);
    add_background_object(create_sbwallright_2294(12800, 440), 3);
    add_background_object(create_sbwallright_2294(12800, 376), 3);
    add_background_object(create_sbwallright_2294(12800, 312), 3);
    add_background_object(create_sbbigwall2_2270(13056, -8), 3);
    add_background_object(create_sbwall_2271(12544, 120), 3);
    add_background_object(create_sbwall_2271(13184, 120), 3);
    add_background_object(create_sbwallright_2294(13312, 120), 3);
    add_background_object(create_sbwallright_2294(13312, 56), 3);
    add_background_object(create_sbwallright_2294(13312, -8), 3);
    add_background_object(create_sbmetaltube1_2315(12544, 536), 3);
    add_background_object(create_sbwallleft_2297(12576, 624), 3);
    add_background_object(create_sbwallleft_2297(12576, 560), 3);
    add_background_object(create_sbmetaltube2_2316(12576, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12608, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12640, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12672, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12704, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12736, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12768, 728), 3);
    add_background_object(create_sbmetaltube2_2316(12784, 728), 3);
    add_background_object(create_sbwall_2271(12672, 1072), 3);
    add_background_object(create_sbwall_2271(12800, 1072), 3);
    add_background_object(create_sbbigwall2_2270(12672, 120), 3);
    add_background_object(create_sbbigwall2_2270(12800, -8), 3);
    add_background_object(create_sbsmallwall_2269(13440, 752), 3);
    add_background_object(create_sbsmallwall_2269(13440, 816), 3);
    add_background_object(create_sbwallright_2294(12800, 248), 3);
    add_background_object(create_sbwall_2271(13184, 184), 3);
    add_background_object(create_sbwallslope1_2298(13312, 184), 3);
    add_background_object(create_sbdeck9_2299(13312, 160), 3);
    add_background_object(create_sbdeck8_2296(13440, 224), 3);
    add_background_object(create_sbwall_2271(13312, 560), 3);
    add_background_object(create_sbwallleft_2297(13312, 560), 3);
    add_background_object(create_sbwall_2271(13312, 496), 3);
    add_background_object(create_sbwallleft_2297(13312, 496), 3);
    add_background_object(create_sbwall_2271(13312, 432), 3);
    add_background_object(create_sbwallleft_2297(13312, 432), 3);
    add_background_object(create_sbdeck8_2296(13440, 344), 3);
    add_background_object(create_sbwallright_2294(13440, 432), 3);
    add_background_object(create_sbwallright_2294(13440, 368), 3);
    add_background_object(create_sbwallright_2294(13440, 496), 3);
    add_background_object(create_sbdeck7walkthru_2292(13296, 344), 3);
    add_background_object(create_sbdeck1_2273(13312, 344), 3);
    add_background_object(create_sbwall_2271(12544, 824), 3);
    add_background_object(create_sbwall_2271(12672, 824), 3);
    add_background_object(create_sbwall_2271(12672, 760), 3);
    add_background_object(create_sbdeck6_2276(12736, 984), 3);
    add_background_object(create_sbdeck6_2276(12672, 1072), 3);
    add_background_object(create_sbdeck8_2296(12664, 984), 3);
    add_background_object(create_sbwallright_2294(12672, 1008), 3);
    add_background_object(create_sbwallleft_2297(12736, 1008), 3);
    add_background_object(create_sbdeck5_2287(12544, 984), 3);
    add_background_object(create_sbwallright_2294(12672, 1040), 3);
    add_background_object(create_sbwallleft_2297(12736, 1040), 3);
    add_background_object(create_sbgrapplerrope_2412(12904, 728), 3);
    add_background_object(create_sbgrapplerrope_2412(13208, 728), 3);
    add_background_object(create_sbceiling2_2274(10368, 624), 3);
    add_background_object(create_sbbigwall_2272(10496, 560), 3);
    add_background_object(create_sbdeck1_2273(10496, 856), 3);
    add_background_object(create_sbdeck1_2273(10624, 856), 3);
    add_background_object(create_sbwall_2271(10752, 880), 3);
    add_background_object(create_sbdeck1_2273(10752, 856), 3);
    add_background_object(create_sbwall_2271(10880, 880), 3);
    add_background_object(create_sbdeck1_2273(10880, 856), 3);
    add_background_object(create_sbceiling2_2274(10624, 688), 3);
    add_background_object(create_sbdeck1_2273(11136, 792), 3);
    add_background_object(create_sbwallslope2_2307(11008, 816), 3);
    add_background_object(create_sbdeck10_2308(11008, 792), 3);
    add_background_object(create_sbwall_2271(11008, 880), 3);
    add_background_object(create_sbmetaltube1_2315(11264, 792), 3);
    add_background_object(create_sbmetaltube3_2317(11264, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11232, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11200, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11168, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11136, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11104, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11072, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11040, 688), 3);
    add_background_object(create_sbmetaltube2_2316(11008, 688), 3);
    add_background_object(create_sbwallright_2294(11008, 688), 3);
    add_background_object(create_sbmetaltube1_2315(10592, 824), 3);
    add_background_object(create_sbmetaltube4_2318(10592, 792), 3);
    add_background_object(create_sbmetaltube2_2316(10624, 792), 3);
    add_background_object(create_sbrotorbladetunnel_2303(10432, 872), 3);
    add_background_object(create_sbwallright_2294(10416, 880), 3);
    add_background_object(create_sbwallleft_2297(10496, 880), 3);
    add_background_object(create_sbmetaltube2_2316(13664, 976), 3);
    add_background_object(create_sbmetaltube2_2316(13696, 976), 3);
    add_background_object(create_sbmetaltube2_2316(13728, 976), 3);
    add_background_object(create_sbmetaltube2_2316(13760, 976), 3);
    add_object(create_redspringright_458(9616, 800), 3);
    add_object(create_objectjumppad_547(10112, 784), 3);
    add_object(create_objectjumppad_547(10224, 600), 3);
    add_object(create_objectjumppad_547(9744, 600), 3);
    add_object(create_objectjumppad_547(9856, 784), 3);
    add_object(create_objectpetal_319(6329, 897), 3);
    add_object(create_objectpetal_319(6313, 881), 3);
    add_object(create_objectpetal_319(6297, 897), 3);
    add_object(create_playerstartingpoint_375(149, 469), 3);
    add_object(create_enemymagnetizerhand_2423(5976, -292), 3);
    add_object(create_enemymagnetizerline_2424(5976, -256), 3);
    add_object(create_enemymagnetizer_2425(5976, -293), 3);
    add_object(create_enemymagnetizercrate_2426(5976, -176), 3);
    add_object(create_levelsbplatform1_2221(80, 552), 3);
    add_object(create_levelsbplatformflame1_2222(79, 570), 3);
    add_object(create_switchdoor_2224(12784, 856), 3);
    add_object(create_switchplatform_2225(12712, 1016), 3);
    add_object(create_gimmickcannonbase_2323(14064, 848), 3);
    add_object(create_gimmickcannonbase2_2328(14056, 848), 3);
    add_object(create_gimmickcannon_2324(14064, 848), 3);
    add_object(create_enemyhoppermkii_2325(4491, 248), 3);
    add_object(create_enemylimiter_367(4357, 226), 3);
    add_object(create_breakablefloor1_2427(-416, 1064), 3);
    add_object(create_breakablefloor2_2428(-352, 1064), 3);
    add_object(create_playerassist_2153(14224, 904), 3);
    add_object(create_levelsbplatform1_2221(304, 584), 3);
    add_object(create_levelsbplatformflame1_2222(303, 602), 3);
    add_object(create_levelsbplatform1_2221(552, 616), 3);
    add_object(create_levelsbplatformflame1_2222(551, 634), 3);
    add_object(create_levelsbplatform1_2221(784, 664), 3);
    add_object(create_levelsbplatformflame1_2222(783, 682), 3);
    add_object(create_gimmickcannonbase_2323(14064, 720), 3);
    add_object(create_gimmickcannonbase2_2328(14056, 720), 3);
    add_object(create_gimmickcannon_2324(14064, 720), 3);
    add_object(create_playerassistcopilot_2344(14222, 904), 3);
    add_object(create_enemylimiter_367(1445, 714), 3);
    add_object(create_enemylimiter_367(1941, 714), 3);
    add_object(create_enemyrotorbladespikes_2329(6623, 1040), 3);
    add_object(create_enemyrotorblade_2330(6624, 1040), 3);
    add_object(create_enemyspawntube_2320(6624, 1052), 3);
    add_object(create_objectcrystal_296(1813, 658), 3);
    add_object(create_objectcrystal_296(1789, 658), 3);
    add_object(create_objectcrystal_296(1765, 658), 3);
    add_object(create_objectcrystal_296(1725, 658), 3);
    add_object(create_objectcrystal_296(1701, 658), 3);
    add_object(create_objectcrystal_296(1677, 658), 3);
    add_object(create_objectcrystal_296(1637, 658), 3);
    add_object(create_objectcrystal_296(1613, 658), 3);
    add_object(create_objectcrystal_296(1589, 658), 3);
    add_object(create_layerchangeswitch2_1363(7688, -152), 3);
    add_object(create_enemylimiter_367(4573, 226), 3);
    add_object(create_enemylimiter_367(1909, 714), 3);
    add_object(create_enemylimiter_367(1477, 714), 3);
    add_object(create_enemyslime_758(1711, 717), 3);
    add_object(create_enemyslime_758(1855, 717), 3);
    add_object(create_gimmickfan_2345(2224, 808), 3);
    add_object(create_gimmickfan_2345(2112, 808), 3);
    add_object(create_gimmickfan_2345(2000, 808), 3);
    add_object(create_gimmickfan_2345(3904, 1512), 3);
    add_object(create_gimmickfan_2345(4032, 1512), 3);
    add_object(create_yellowspringupright_450(3840, 1456), 3);
    add_object(create_gimmickfan_2345(3904, 1096), 3);
    add_object(create_gimmickfan_2345(4032, 1096), 3);
    add_object(create_gimmickfan_2345(3904, 696), 3);
    add_object(create_gimmickfan_2345(4032, 696), 3);
    add_object(create_enemydronelaser_2252(-168, 660), 3);
    add_object(create_sbloop2_2335(3584, 1328), 3);
    add_object(create_sbloop3_2336(3504, 1264), 3);
    add_object(create_sbloop5_2348(3520, 1264), 3);
    add_object(create_sbloop5_2348(3520, 1328), 3);
    add_object(create_sbloop5_2348(3520, 1392), 3);
    add_object(create_sbloop3_2336(3504, 1328), 3);
    add_object(create_sbloop3_2336(3504, 1392), 3);
    add_object(create_layerchangeto0_422(3408, 1280), 3);
    add_object(create_layerchangeto0_422(3408, 1336), 3);
    add_object(create_layerchangeto0_422(3408, 1392), 3);
    add_object(create_layerchangeswitch_421(3480, 376), 3);
    add_object(create_layerchangeswitch_421(3480, 440), 3);
    add_object(create_monitorrings_424(4288, 144), 3);
    add_object(create_enemylimiter_367(4693, 226), 3);
    add_object(create_enemyhoppermkii_2325(4891, 248), 3);
    add_object(create_objectcrystal_296(3813, 1434), 3);
    add_object(create_objectcrystal_296(3781, 1434), 3);
    add_object(create_objectcrystal_296(3749, 1434), 3);
    add_object(create_objectcrystal_296(3717, 1434), 3);
    add_object(create_objectcrystal_296(3845, 1434), 3);
    add_object(create_objectcrystal_296(3685, 1434), 3);
    add_object(create_objectcrystal_296(3453, 1434), 3);
    add_object(create_objectcrystal_296(3421, 1434), 3);
    add_object(create_objectcrystal_296(3389, 1434), 3);
    add_object(create_objectcrystal_296(3357, 1434), 3);
    add_object(create_objectcrystal_296(3485, 1434), 3);
    add_object(create_objectcrystal_296(3325, 1434), 3);
    add_object(create_objectcrystal_296(3293, 1434), 3);
    add_object(create_objectcrystal_296(3261, 1434), 3);
    add_object(create_objectcrystal_296(3229, 1434), 3);
    add_object(create_objectcrystal_296(3605, 1234), 3);
    add_object(create_objectcrystal_296(3605, 1170), 3);
    add_object(create_objectcrystal_296(3605, 1106), 3);
    add_object(create_objectcrystal_296(3605, 1042), 3);
    add_object(create_objectcrystal_296(3605, 978), 3);
    add_object(create_objectcrystal_296(3605, 914), 3);
    add_object(create_objectcrystal_296(3605, 850), 3);
    add_object(create_objectcrystal_296(3605, 786), 3);
    add_object(create_objectcrystal_296(3605, 722), 3);
    add_object(create_objectcrystal_296(3605, 658), 3);
    add_object(create_objectcrystal_296(3605, 594), 3);
    add_object(create_objectcrystal_296(3605, 1298), 3);
    add_object(create_enemylimiter_367(5005, 1058), 3);
    add_object(create_enemypelletizer_2429(1248, 563), 3);
    add_object(create_enemypelletizer_2429(4632, 147), 3);
    add_object(create_enemypelletizer_2429(2424, 371), 3);
    add_object(create_enemypelletizer_2429(2808, 459), 3);
    add_object(create_gimmickchainwallmaskdown_2430(4992, 463), 3);
    add_object(create_hazardspikesleft_2243(5520, 528), 3);
    add_object(create_hazardspikesleft_2243(5520, 496), 3);
    add_object(create_hazardspikesleft_2243(5520, 464), 3);
    add_object(create_hazardspikesleft_2243(5520, 368), 3);
    add_object(create_gimmickcrusherplatform_2431(5792, 256), 3);
    add_object(create_gimmickcrusherplatform_2431(6720, 752), 3);
    add_object(create_gimmickcrusherplatform_2431(5760, 656), 3);
    add_object(create_gimmickcrusherplatform_2431(6208, 344), 3);
    add_object(create_enemylimiter_367(5133, 322), 3);
    add_object(create_enemylimiter_367(5421, 2), 3);
    add_object(create_gimmickchainwallmaskup_2432(5120, 912), 3);
    add_object(create_gimmickchainwallmaskup_2432(5120, 912), 3);
    add_object(create_gimmickchainwallmaskup_2432(5408, 912), 3);
    add_object(create_gimmickchainwallmaskup_2432(5408, 912), 3);
    add_object(create_enemylimiter_367(5805, 138), 3);
    add_object(create_enemylimiter_367(6733, 522), 3);
    add_object(create_enemylimiter_367(5773, 522), 3);
    add_object(create_enemylimiter_367(6221, 138), 3);
    add_object(create_hazardspikesleft_2243(5520, 432), 3);
    add_object(create_hazardspikesleft_2243(5520, 400), 3);
    add_object(create_monitorcrystals_341(6768, 272), 3);
    add_object(create_monitorrings_424(6864, 592), 3);
    add_object(create_shipplatform2_2219(6768, 624), 3);
    add_object(create_laddertop_374(4172, 199), 3);
    add_object(create_shipplatform2_2219(3792, 344), 3);
    add_object(create_shipplatform2_2219(4016, 344), 3);
    add_object(create_yellowspringup_451(5504, 904), 3);
    add_object(create_gimmickchainwallmaskdown_2430(5264, 463), 3);
    add_object(create_gimmickchainwallmaskdown_2430(5264, 463), 3);
    add_object(create_enemylimiter_367(5277, 1058), 3);
    add_object(create_shipplatform2_2219(5888, 280), 3);
    add_object(create_laddertop_374(6036, 303), 3);
    add_object(create_gimmickcrusherplatform_2431(6464, 848), 3);
    add_object(create_enemylimiter_367(6477, 658), 3);
    add_object(create_gimmickcrusherplatform_2431(6952, 752), 3);
    add_object(create_gimmickcrusherplatform_2431(7048, 752), 3);
    add_object(create_gimmickcrusherplatform_2431(7144, 752), 3);
    add_object(create_enemylimiter_367(6965, 642), 3);
    add_object(create_enemylimiter_367(7061, 642), 3);
    add_object(create_enemylimiter_367(7157, 642), 3);
    add_object(create_shipplatform2_2219(5552, 680), 3);
    add_object(create_enemypelletizer_2429(5336, 779), 3);
    add_object(create_objectcodec_371(5330, 189), 3);
    add_object(create_objectcrystal_296(5277, 274), 3);
    add_object(create_objectcrystal_296(5309, 290), 3);
    add_object(create_objectcrystal_296(5341, 306), 3);
    add_object(create_objectcrystal_296(5373, 322), 3);
    add_object(create_enemyslime_758(5983, 669), 3);
    add_object(create_enemylimiter_367(6141, 666), 3);
    add_object(create_enemylimiter_367(6109, 666), 3);
    add_object(create_enemylimiter_367(5877, 666), 3);
    add_object(create_enemylimiter_367(5845, 666), 3);
    add_object(create_shipplatform2_2219(6528, 776), 3);
    add_object(create_shipplatform2_2219(6512, 776), 3);
    add_object(create_monitormetalshield_346(3408, 1080), 3);
    add_object(create_enemylimiter_367(7301, 986), 3);
    add_object(create_enemylimiter_367(6549, 986), 3);
    add_object(create_objectcrystal_296(6805, 986), 3);
    add_object(create_objectcrystal_296(6845, 986), 3);
    add_object(create_objectcrystal_296(6885, 986), 3);
    add_object(create_objectcrystal_296(6925, 986), 3);
    add_object(create_objectcrystal_296(6965, 986), 3);
    add_object(create_objectcrystal_296(7005, 986), 3);
    add_object(create_objectcrystal_296(7045, 986), 3);
    add_object(create_monitorbomb_580(6288, 840), 3);
    add_object(create_breakablefloor1_2427(6336, 872), 3);
    add_object(create_breakablefloor2_2428(6272, 872), 3);
    add_object(create_gimmickfan_2345(7616, 968), 3);
    add_object(create_gimmickfan_2345(7504, 968), 3);
    add_object(create_gimmickfan_2345(7504, 552), 3);
    add_object(create_gimmickfan_2345(7616, 552), 3);
    add_object(create_gimmickfan_2345(8640, 968), 3);
    add_object(create_gimmickfan_2345(8512, 968), 3);
    add_object(create_hazardspikesup_2241(7680, 336), 3);
    add_object(create_hazardspikesup_2241(7712, 336), 3);
    add_object(create_hazardspikesup_2241(7744, 336), 3);
    add_object(create_hazardspikesup_2241(7776, 336), 3);
    add_object(create_hazardspikesup_2241(7808, 336), 3);
    add_object(create_hazardspikesup_2241(7840, 336), 3);
    add_object(create_hazardspikesup_2241(7872, 336), 3);
    add_object(create_hazardspikesup_2241(7904, 336), 3);
    add_object(create_gimmickfan_2345(8896, 968), 3);
    add_object(create_gimmickfan_2345(8768, 968), 3);
    add_object(create_gimmickcrusherplatform_2431(9648, 392), 3);
    add_object(create_gimmickcrusherplatform_2431(9744, 392), 3);
    add_object(create_enemylimiter_367(10013, 298), 3);
    add_object(create_enemylimiter_367(10109, 298), 3);
    add_object(create_gimmickcrusherplatform_2431(10000, 392), 3);
    add_object(create_gimmickcrusherplatform_2431(10096, 392), 3);
    add_object(create_enemylimiter_367(9661, 298), 3);
    add_object(create_enemylimiter_367(9757, 298), 3);
    add_object(create_shipplatform2_2219(9216, 672), 3);
    add_object(create_shipplatform2_2219(9344, 672), 3);
    add_object(create_gimmickcrusherplatform_2431(9664, 832), 3);
    add_object(create_enemylimiter_367(9677, 682), 3);
    add_object(create_enemylimiter_367(9581, 682), 3);
    add_object(create_laddertop_374(9196, 567), 3);
    add_object(create_yellowspringleft_453(9456, 640), 3);
    add_object(create_objectpetal_319(9265, 649), 3);
    add_object(create_objectpetal_319(9329, 649), 3);
    add_object(create_objectpetal_319(9393, 649), 3);
    add_object(create_enemyhoppermkii_2325(2459, 760), 3);
    add_object(create_enemylimiter_367(2309, 738), 3);
    add_object(create_enemylimiter_367(2597, 738), 3);
    add_object(create_yellowspringupright_450(2576, 792), 3);
    add_object(create_yellowspringdown_454(2688, 624), 3);
    add_object(create_yellowspringdown_454(2720, 624), 3);
    add_object(create_yellowspringdown_454(2752, 624), 3);
    add_object(create_yellowspringdown_454(2656, 624), 3);
    add_object(create_breakablefloor1_2427(9600, 792), 3);
    add_object(create_enemylimiter_367(10205, 298), 3);
    add_object(create_gimmickcrusherplatform_2431(10192, 392), 3);
    add_object(create_redspringup_457(9824, 864), 3);
    add_object(create_redspringup_457(9792, 864), 3);
    add_object(create_shipplatform2_2219(9752, 416), 3);
    add_object(create_hazardspikesup_2241(9856, 656), 3);
    add_object(create_hazardspikesup_2241(9888, 656), 3);
    add_object(create_hazardspikesup_2241(9920, 656), 3);
    add_object(create_hazardspikesup_2241(9952, 656), 3);
    add_object(create_gimmickcrusherplatform_2431(9568, 768), 3);
    add_object(create_hazardspikesup_2241(9984, 656), 3);
    add_object(create_hazardspikesup_2241(10016, 656), 3);
    add_object(create_hazardspikesup_2241(10048, 656), 3);
    add_object(create_hazardspikesup_2241(10080, 656), 3);
    add_object(create_objectcrystal_296(8549, 866), 3);
    add_object(create_objectcrystal_296(8613, 866), 3);
    add_object(create_objectcrystal_296(8437, 826), 3);
    add_object(create_objectcrystal_296(8317, 770), 3);
    add_object(create_objectcrystal_296(8381, 802), 3);
    add_object(create_objectcrystal_296(8493, 858), 3);
    add_object(create_objectcrystal_296(8685, 866), 3);
    add_object(create_objectcrystal_296(8749, 850), 3);
    add_object(create_objectcrystal_296(8805, 818), 3);
    add_object(create_objectcrystal_296(8861, 786), 3);
    add_object(create_objectcrystal_296(8925, 770), 3);
    add_object(create_levelsbplatform1_2221(8824, 376), 3);
    add_object(create_levelsbplatformflame1_2222(8823, 394), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbar_2433(10472, 288), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_gimmicksbbarmask_2434(10497, 292), 3);
    add_object(create_monitorcrystals_341(7344, 888), 3);
    add_object(create_levelsbmovingblock1_2435(12416, 336), 3);
    add_object(create_levelsbplatform1_2221(8560, 328), 3);
    add_object(create_levelsbplatformflame1_2222(8559, 346), 3);
    add_object(create_levelsbplatform1_2221(8320, 288), 3);
    add_object(create_levelsbplatformflame1_2222(8319, 306), 3);
    add_object(create_enemyspawntube_2320(10912, 252), 3);
    add_object(create_enemydrone_2347(10912, 248), 3);
    add_object(create_hazardspikesup_2241(11008, 464), 3);
    add_object(create_hazardspikesup_2241(11040, 464), 3);
    add_object(create_hazardspikesup_2241(11072, 464), 3);
    add_object(create_hazardspikesup_2241(11104, 464), 3);
    add_object(create_hazardspikesup_2241(11136, 464), 3);
    add_object(create_hazardspikesup_2241(11168, 464), 3);
    add_object(create_hazardspikesup_2241(11264, 464), 3);
    add_object(create_hazardspikesup_2241(11296, 464), 3);
    add_object(create_hazardspikesup_2241(11328, 464), 3);
    add_object(create_hazardspikesup_2241(11360, 464), 3);
    add_object(create_hazardspikesup_2241(11392, 464), 3);
    add_object(create_hazardspikesup_2241(11424, 464), 3);
    add_object(create_hazardspikesup_2241(11456, 464), 3);
    add_object(create_hazardspikesup_2241(11488, 464), 3);
    add_object(create_hazardspikesup_2241(11520, 464), 3);
    add_object(create_gimmickswingspawner1_834(11496, 280), 3);
    add_object(create_gimmickswingspawner2_2436(11888, 280), 3);
    add_object(create_hazardspikesup_2241(11552, 464), 3);
    add_object(create_hazardspikesup_2241(11584, 464), 3);
    add_object(create_hazardspikesup_2241(11616, 464), 3);
    add_object(create_hazardspikesup_2241(11648, 464), 3);
    add_object(create_hazardspikesup_2241(11680, 464), 3);
    add_object(create_enemyspawntube_2320(10688, 252), 3);
    add_object(create_enemydrone_2347(10688, 272), 3);
    add_object(create_hazardspikesup_2241(11712, 464), 3);
    add_object(create_hazardspikesup_2241(11744, 464), 3);
    add_object(create_hazardspikesup_2241(11776, 464), 3);
    add_object(create_hazardspikesup_2241(11808, 464), 3);
    add_object(create_hazardspikesup_2241(11840, 464), 3);
    add_object(create_hazardspikesup_2241(11872, 464), 3);
    add_object(create_hazardspikesup_2241(11904, 464), 3);
    add_object(create_hazardspikesup_2241(11936, 464), 3);
    add_object(create_hazardspikesup_2241(12032, 464), 3);
    add_object(create_hazardspikesup_2241(12064, 464), 3);
    add_object(create_hazardspikesup_2241(11968, 464), 3);
    add_object(create_hazardspikesup_2241(12000, 464), 3);
    add_object(create_hazardspikesup_2241(12128, 464), 3);
    add_object(create_hazardspikesup_2241(12160, 464), 3);
    add_object(create_hazardspikesup_2241(12096, 464), 3);
    add_object(create_monitormetalshield_346(12192, 464), 3);
    add_object(create_breakablefloor1_2427(12416, 800), 3);
    add_object(create_breakablefloor2_2428(12480, 800), 3);
    add_object(create_gimmickchainwallmaskup_2432(12336, 800), 3);
    add_object(create_enemylimiter_367(12349, 482), 3);
    add_object(create_breakablefloor1_2427(12480, 848), 3);
    add_object(create_breakablefloor2_2428(12416, 848), 3);
    add_object(create_levelsbmovingblock1_2435(11872, 800), 3);
    add_object(create_levelsbmovingblock1_2435(11680, 808), 3);
    add_object(create_levelsbmovingblock1_2435(11488, 808), 3);
    add_object(create_levelsbmovingblock1_2435(11296, 792), 3);
    add_object(create_breakablefloor1_2427(11872, 1176), 3);
    add_object(create_breakablefloor2_2428(11936, 1176), 3);
    add_object(create_breakablefloor1_2427(11680, 1176), 3);
    add_object(create_breakablefloor2_2428(11744, 1176), 3);
    add_object(create_breakablefloor1_2427(11488, 1176), 3);
    add_object(create_breakablefloor2_2428(11552, 1176), 3);
    add_object(create_breakablefloor1_2427(11296, 1176), 3);
    add_object(create_breakablefloor2_2428(11360, 1176), 3);
    add_object(create_breakablefloor1_2427(11296, 1224), 3);
    add_object(create_breakablefloor2_2428(11360, 1224), 3);
    add_object(create_breakablefloor1_2427(11872, 1224), 3);
    add_object(create_breakablefloor2_2428(11936, 1224), 3);
    add_object(create_breakablefloor1_2427(11680, 1224), 3);
    add_object(create_breakablefloor2_2428(11744, 1224), 3);
    add_object(create_breakablefloor1_2427(11488, 1224), 3);
    add_object(create_breakablefloor2_2428(11552, 1224), 3);
    add_object(create_enemylimiter_367(11853, 482), 3);
    add_object(create_gimmickchainwallmaskup_2432(11456, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2432(11456, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2432(11840, 1144), 3);
    add_object(create_gimmickchainwallmaskup_2432(11840, 1144), 3);
    add_object(create_enemylimiter_367(11469, 482), 3);
    add_object(create_minibossrailing_967(13320, 296), 3);
    add_object(create_minibossrailing_967(13320, 248), 3);
    add_object(create_minibossbarrier_968(13312, 296), 3);
    add_object(create_minibossbarrier_968(13312, 248), 3);
    add_object(create_bossgrapplerarmleft_2437(13024, 448), 3);
    add_object(create_bossgrapplerarmleft_2437(13000, 448), 3);
    add_object(create_bossgrapplerarmleft_2437(12976, 448), 3);
    add_object(create_bossgrapplerarmleft_2437(12952, 448), 3);
    add_object(create_bossgrapplerarmright_2438(13120, 448), 3);
    add_object(create_bossgrapplerarmright_2438(13144, 448), 3);
    add_object(create_bossgrapplerarmright_2438(13168, 448), 3);
    add_object(create_bossgrapplerarmright_2438(13192, 448), 3);
    add_object(create_bossgrapplerhandright_2439(13215, 448), 3);
    add_object(create_bossgrapplerhandleft_2440(12928, 448), 3);
    add_object(create_bossgrappler_2441(13072, 448), 3);
    add_object(create_monitorrings_424(13664, 848), 3);
    add_object(create_monitorrings_424(13632, 848), 3);
    add_object(create_objectpetal_319(12481, 505), 3);
    add_object(create_objectpetal_319(12481, 569), 3);
    add_object(create_objectpetal_319(12481, 633), 3);
    add_object(create_enemyrotorbladespikes_2329(10463, 888), 3);
    add_object(create_enemyrotorblade_2330(10464, 888), 3);
    add_object(create_enemyspawntube_2320(10464, 900), 3);
    add_object(create_enemylimiter_367(10117, 834), 3);
    add_object(create_enemylimiter_367(10613, 834), 3);
    add_object(create_enemyslime_758(10847, 845), 3);
    add_object(create_enemylimiter_367(10677, 834), 3);
    add_object(create_enemylimiter_367(10709, 834), 3);
    add_object(create_enemylimiter_367(10981, 834), 3);
    add_object(create_enemylimiter_367(11013, 834), 3);
    add_object(create_monitorearthshield_343(10624, 824), 3);
    add_object(create_objectcrystal_296(11157, 762), 3);
    add_object(create_objectcrystal_296(11189, 762), 3);
    add_object(create_objectcrystal_296(11229, 762), 3);
    add_object(create_objectcrystal_296(11261, 762), 3);
    add_object(create_objectcrystal_296(12237, 1138), 3);
    add_object(create_objectcrystal_296(12285, 1114), 3);
    add_object(create_objectcrystal_296(12333, 1090), 3);
    add_object(create_objectcrystal_296(12381, 1066), 3);
    add_object(create_objectcrystal_296(12429, 1042), 3);
    add_object(create_objectcrystal_296(12477, 1018), 3);
    add_object(create_objectcrystal_296(12525, 994), 3);
    add_object(create_objectcrystal_296(12573, 970), 3);
    add_object(create_objectcrystal_296(9869, 346), 3);
    add_object(create_objectcrystal_296(9909, 346), 3);
    add_object(create_objectcrystal_296(9909, 386), 3);
    add_object(create_objectcrystal_296(9869, 386), 3);
    add_object(create_objectcrystal_296(11693, 250), 3);
    add_object(create_objectcrystal_296(11661, 250), 3);
    add_object(create_objectcrystal_296(11725, 250), 3);
    add_object(create_objectcrystal_296(12133, 210), 3);
    add_object(create_objectcrystal_296(12101, 234), 3);
    add_object(create_objectcrystal_296(12165, 194), 3);
    add_object(create_objectcrystal_296(12205, 186), 3);
    add_object(create_objectcrystal_296(12245, 194), 3);
    add_object(create_objectcrystal_296(12277, 210), 3);
    add_object(create_enemyspawntube_2320(10976, 324), 3);
    add_object(create_objectcrystal_296(12309, 234), 3);
    add_object(create_effectwarning_1637(13072, 992), 3);
    add_object(create_enemyspawntube_2320(10976, 252), 3);
    add_object(create_enemydrone_2347(10976, 288), 3);
    add_object(create_monitor1up_427(13600, 848), 3);
    add_object(create_crystalplatform_2442(13056, 904), 3);
    add_object(create_gimmickfanside_2346(13655, 992), 3);
    add_object(create_monitorcrate_426(6800, 272), 3);
    add_object(create_guicompass_2355(13904, 440), 3);
    add_object(create_enemylimiter_367(5021, 226), 3);
    add_object(create_objectcodec_371(8642, 285), 3);
    add_object(create_objectcodec_371(11650, 741), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2195(1424, 664), 4);
    add_background_object(create_blimpcable1_2195(1520, 280), 4);
    add_background_object(create_blimpcable1_2195(1504, 344), 4);
    add_background_object(create_blimpcable1_2195(1488, 408), 4);
    add_background_object(create_blimpcable1_2195(1472, 472), 4);
    add_background_object(create_blimpcable1_2195(1456, 536), 4);
    add_background_object(create_blimpcable1_2195(1440, 600), 4);
    add_background_object(create_blimpcable1_2195(1416, 696), 4);
    add_background_object(create_sbdeck8_2296(1416, 760), 4);
    add_background_object(create_blimpcable1_2195(1792, 280), 4);
    add_background_object(create_blimpcable1_2195(1776, 344), 4);
    add_background_object(create_blimpcable1_2195(1760, 408), 4);
    add_background_object(create_blimpcable1_2195(1744, 472), 4);
    add_background_object(create_blimpcable1_2195(1728, 536), 4);
    add_background_object(create_blimpcable1_2195(1712, 600), 4);
    add_background_object(create_blimpcable1_2195(1696, 664), 4);
    add_background_object(create_sbdeck8_2296(1688, 760), 4);
    add_background_object(create_blimpcable1_2195(13696, 56), 4);
    add_background_object(create_blimpcable1_2195(13680, 120), 4);
    add_background_object(create_blimpcable1_2195(13664, 184), 4);
    add_background_object(create_blimpcable1_2195(13648, 248), 4);
    add_background_object(create_blimpcable1_2195(13632, 312), 4);
    add_background_object(create_blimpcable1_2195(13616, 376), 4);
    add_background_object(create_blimpcable1_2195(13600, 440), 4);
    add_background_object(create_blimpcable1_2195(13584, 504), 4);
    add_background_object(create_sbdeck8_2296(13584, 568), 4);
    add_background_object(create_sbdeck7_2301(13560, 568), 4);
    add_background_object(create_sbdeck7_2301(1392, 760), 4);
    add_background_object(create_sbdeck7_2301(1664, 760), 4);
    add_background_object(create_blimpcable1_2195(13952, 56), 4);
    add_background_object(create_blimpcable1_2195(13936, 120), 4);
    add_background_object(create_blimpcable1_2195(13920, 184), 4);
    add_background_object(create_blimpcable1_2195(13904, 248), 4);
    add_background_object(create_blimpcable1_2195(13888, 312), 4);
    add_background_object(create_blimpcable1_2195(13872, 376), 4);
    add_background_object(create_blimpcable1_2195(13856, 440), 4);
    add_background_object(create_blimpcable1_2195(13840, 504), 4);
    add_background_object(create_sbdeck8_2296(13840, 568), 4);
    add_background_object(create_sbdeck7_2301(13816, 568), 4);
    add_background_object(create_blimpcable1_2195(14224, 56), 4);
    add_background_object(create_blimpcable1_2195(14208, 120), 4);
    add_background_object(create_blimpcable1_2195(14192, 184), 4);
    add_background_object(create_blimpcable1_2195(14176, 248), 4);
    add_background_object(create_blimpcable1_2195(14160, 312), 4);
    add_background_object(create_blimpcable1_2195(14144, 376), 4);
    add_background_object(create_blimpcable1_2195(14128, 440), 4);
    add_background_object(create_blimpcable1_2195(14112, 504), 4);
    add_background_object(create_sbdeck8_2296(14112, 568), 4);
    add_background_object(create_sbdeck7_2301(14088, 568), 4);
    add_background_object(create_blimpcable1_2195(1688, 696), 4);
    add_background_object(create_blimpcable1_2195(2568, 56), 4);
    add_background_object(create_blimpcable1_2195(2552, 120), 4);
    add_background_object(create_blimpcable1_2195(2536, 184), 4);
    add_background_object(create_blimpcable1_2195(2520, 248), 4);
    add_background_object(create_blimpcable1_2195(2504, 312), 4);
    add_background_object(create_blimpcable1_2195(2488, 376), 4);
    add_background_object(create_blimpcable1_2195(2824, 56), 4);
    add_background_object(create_blimpcable1_2195(2808, 120), 4);
    add_background_object(create_blimpcable1_2195(2792, 184), 4);
    add_background_object(create_blimpcable1_2195(2776, 248), 4);
    add_background_object(create_blimpcable1_2195(2760, 312), 4);
    add_background_object(create_blimpcable1_2195(2744, 376), 4);
    add_background_object(create_blimpcable1_2195(3096, 56), 4);
    add_background_object(create_blimpcable1_2195(3080, 120), 4);
    add_background_object(create_blimpcable1_2195(3064, 184), 4);
    add_background_object(create_blimpcable1_2195(3048, 248), 4);
    add_background_object(create_blimpcable1_2195(3032, 312), 4);
    add_background_object(create_blimpcable1_2195(3016, 376), 4);
    add_background_object(create_blimpcable1_2195(2472, 440), 4);
    add_background_object(create_blimpcable1_2195(2728, 440), 4);
    add_background_object(create_blimpcable1_2195(2712, 504), 4);
    add_background_object(create_blimpcable1_2195(3000, 440), 4);
    add_background_object(create_sbdeck7_2301(2448, 504), 4);
    add_background_object(create_sbdeck8_2296(2472, 504), 4);
    add_background_object(create_sbdeck7_2301(2688, 568), 4);
    add_background_object(create_sbdeck8_2296(2712, 568), 4);
    add_background_object(create_sbdeck7_2301(2968, 536), 4);
    add_background_object(create_sbdeck8_2296(2992, 536), 4);
    add_background_object(create_blimpcable1_2195(2992, 472), 4);
    add_background_object(create_sbwallleft_2297(6576, 240), 4);
    add_background_object(create_sbwallright_2294(6592, 240), 4);
    add_background_object(create_blimpcable1_2195(8056, 264), 4);
    add_background_object(create_blimpcable1_2195(8040, 328), 4);
    add_background_object(create_blimpcable1_2195(8024, 392), 4);
    add_background_object(create_blimpcable1_2195(8008, 456), 4);
    add_background_object(create_blimpcable1_2195(7976, 584), 4);
    add_background_object(create_blimpcable1_2195(8232, 584), 4);
    add_background_object(create_sbdeck7_2301(7952, 648), 4);
    add_background_object(create_sbdeck8_2296(7976, 648), 4);
    add_background_object(create_blimpcable1_2195(7992, 520), 4);
    add_background_object(create_blimpcable1_2195(8216, 648), 4);
    add_background_object(create_sbdeck7_2301(8176, 776), 4);
    add_background_object(create_sbdeck8_2296(8200, 776), 4);
    add_background_object(create_blimpcable1_2195(8456, 776), 4);
    add_background_object(create_blimpcable1_2195(8440, 840), 4);
    add_background_object(create_sbdeck7_2301(8416, 904), 4);
    add_background_object(create_sbdeck8_2296(8440, 904), 4);
    add_background_object(create_blimpcable1_2195(8200, 712), 4);
    add_background_object(create_blimpcable1_2195(8472, 712), 4);
    add_background_object(create_blimpcable1_2195(8488, 648), 4);
    add_background_object(create_blimpcable1_2195(8504, 584), 4);
    add_background_object(create_sbbigwall2_2270(9728, 440), 4);
    add_background_object(create_blimpcable1_2195(9336, 88), 4);
    add_background_object(create_blimpcable1_2195(9320, 152), 4);
    add_background_object(create_blimpcable1_2195(9304, 216), 4);
    add_background_object(create_blimpcable1_2195(9288, 280), 4);
    add_background_object(create_blimpcable1_2195(9272, 344), 4);
    add_background_object(create_blimpcable1_2195(9256, 408), 4);
    add_background_object(create_blimpcable1_2195(9240, 472), 4);
    add_background_object(create_blimpcable1_2195(9232, 504), 4);
    add_background_object(create_sbdeck7_2301(9208, 568), 4);
    add_background_object(create_sbdeck8_2296(9232, 568), 4);
    add_background_object(create_blimpcable1_2195(9064, 88), 4);
    add_background_object(create_blimpcable1_2195(9048, 152), 4);
    add_background_object(create_blimpcable1_2195(9032, 216), 4);
    add_background_object(create_blimpcable1_2195(9016, 280), 4);
    add_background_object(create_blimpcable1_2195(9000, 344), 4);
    add_background_object(create_blimpcable1_2195(8984, 408), 4);
    add_background_object(create_blimpcable1_2195(8968, 472), 4);
    add_background_object(create_blimpcable1_2195(8952, 536), 4);
    add_background_object(create_blimpcable1_2195(8936, 600), 4);
    add_background_object(create_blimpcable1_2195(8920, 664), 4);
    add_background_object(create_blimpcable1_2195(8904, 728), 4);
    add_background_object(create_blimpcable1_2195(8896, 760), 4);
    add_background_object(create_sbdeck7_2301(8872, 824), 4);
    add_background_object(create_sbdeck8_2296(8896, 824), 4);
    add_background_object(create_sbwall_2271(12672, 824), 4);
    add_background_object(create_sbwall_2271(12672, 760), 4);
    add_background_object(create_sbdeck1_2273(12672, 984), 4);
    add_background_object(create_sbwallright_2294(12800, 824), 4);
    add_background_object(create_sbwallright_2294(12800, 760), 4);
    add_object(create_sbloop3_2336(3504, 1264), 4);
    add_object(create_sbloop5_2348(3520, 1264), 4);
    add_object(create_sbloop5_2348(3520, 1328), 4);
    add_object(create_sbloop5_2348(3520, 1392), 4);
    add_object(create_sbloop3_2336(3504, 1328), 4);
    add_object(create_sbloop3_2336(3504, 1392), 4);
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
    add_object(create_hazardspikesup_2241(-208, 392), 5);
    add_object(create_hazardspikesdown_2242(-168, 392), 5);
    add_object(create_hazardspikesleft_2243(-128, 392), 5);
    add_object(create_hazardspikesright_2244(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(13064, 1007), 5);
    add_object(create_cameralimitbossleft_438(12792, 416), 5);
    add_object(create_cameralimitbossright_439(13335, 496), 5);
    add_object(create_cameralimitbosstop_440(13056, 8), 5);
    add_object(create_cameratriggerboss_441(13480, -384), 5);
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
    add_object(create_effectsgroundspark_2150(-400, 72), 5);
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
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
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
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_spawn_swing_base_running = false;
    loop_spawn_swing_base_index = 0;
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
    loop_spawn_swing_link_running = false;
    loop_spawn_swing_link_index = 0;
    loop_spawn_swing_platform_running = false;
    loop_spawn_swing_platform_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_order_swing_running = false;
    loop_order_swing_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_spawn_swing_running = false;
    loop_spawn_swing_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_38, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_38, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_38, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_38, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_38, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_38, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_38, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_38, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_38, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_38, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_38, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_38, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_38, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_38, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_38, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_38, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_38, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_38, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_38, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_38, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_38, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_38, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_38, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_38, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_38, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_38, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_38, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_38, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_38, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_38, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_38, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_38, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_38, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_38, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_38, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_38, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_38, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_38, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_38, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_38, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_38, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_38, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_38, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_38, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_38, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_38, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_38, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_38, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_38, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_38, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_38, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_38, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_38, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_38, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1626_36 = loop_count;
    not_always_449_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    once_condition_1689_26 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1419_22 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1404_38 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    once_condition_1708_38 = false;
    not_always_1601_37 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_climbing_limits_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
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
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_attacks_1 = true;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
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
    not_always_1709_38 = loop_count;
    once_condition_1710_38 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_1405_38 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_grappler_boss_grappler_positions_1 = true;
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
    group_main_engine_level_specific_methods_bosses_boss_grappler_1 = false;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1705_16 = loop_count;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1420_22 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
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
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1764_38 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_9693()
{
    // event 1496_39
    {
        if (!(group_main_engine_1)) goto event_1496_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1496_39_end;
        FrameObject * single_instance_1496_39_0; single_instance_1496_39_0 = pick_random(enemymeteorroller_2546_instances);
        if (single_instance_1496_39_0 == NULL) goto event_1496_39_end;
        FrameObject * single_instance_1496_39_1; single_instance_1496_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)single_instance_1496_39_0)->x + 0, ((Active*)single_instance_1496_39_0)->y + 0), ((Active*)single_instance_1496_39_0)->layer);
            if (single_instance_1496_39_1 == NULL)
                single_instance_1496_39_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1496_39_1))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1496_39_1))->force_frame(100+((Active*)single_instance_1496_39_0)->alterables->values.get(0)*-1);
        ((Active*)((Active*)single_instance_1496_39_0))->alterables->values.add(0, 1);
    }
    event_1496_39_end: ;
}
void Frames::event_func_9694()
{
    // event 1529_39
    {
        if (!(group_main_engine_1)) goto event_1529_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1529_39_end;
        FrameObject * single_instance_1529_39_0; single_instance_1529_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_39_0 == NULL)
                    single_instance_1529_39_0 = new_obj;
            }
        }
        if (single_instance_1529_39_0 == NULL) {
            single_instance_1529_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1529_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1529_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1529_39_0))->force_frame(((Active*)get_single(enemyplantturretus_2490_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1529_39_end: ;
}
void Frames::event_func_9695()
{
    // event 1550_39
    {
        if (!(group_main_engine_1)) goto event_1550_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1550_39_end;
        FrameObject * single_instance_1550_39_0; single_instance_1550_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1550_39_0 == NULL)
                    single_instance_1550_39_0 = new_obj;
            }
        }
        if (single_instance_1550_39_0 == NULL) {
            single_instance_1550_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1550_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1550_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1550_39_0))->force_frame(0);
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1550_39_end: ;
}
void Frames::event_func_9696()
{
    // event 1574_39
    {
        if (!(group_main_engine_1)) goto event_1574_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1574_39_end;
        FrameObject * single_instance_1574_39_0; single_instance_1574_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1574_39_0 == NULL)
                    single_instance_1574_39_0 = new_obj;
            }
        }
        if (single_instance_1574_39_0 == NULL) {
            single_instance_1574_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1574_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1574_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1574_39_0))->force_frame(95+((Active*)get_single(enemybuoybuoy_2543_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1574_39_end: ;
}
void Frames::event_func_9697()
{
    // event 1603_39
    {
        if (!(group_main_engine_1)) goto event_1603_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1603_39_end;
        FrameObject * single_instance_1603_39_0; single_instance_1603_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_39_0 == NULL)
                    single_instance_1603_39_0 = new_obj;
            }
        }
        if (single_instance_1603_39_0 == NULL) {
            single_instance_1603_39_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1603_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1603_39_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1603_39_0))->force_frame(105+((Active*)get_single(enemysharktorpedo_2548_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1603_39_end: ;
}
void Frames::loop_spawndebris_39()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_9693();
    event_func_9694();
    event_func_9695();
    event_func_9696();
    event_func_9697();
}
void Frames::event_func_9698()
{
    // event 1866_39
    {
        if (!(group_main_engine_1)) goto event_1866_39_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage5_ogg_188, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1866_39_end: ;
}
void Frames::loop_play_music_5_39()
{
    event_func_9698();
}
void Frames::loop_wrapper_sound_hurt1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_39(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_39(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_39(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_39(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_39(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
