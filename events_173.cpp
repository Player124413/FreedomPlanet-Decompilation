#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13557()
{
    // event 1843_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1843_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1843_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1843_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) > (0))) goto event_1843_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1843_62_end: ;
}
void Frames::event_func_13558()
{
    // event 1844_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1844_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1844_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1844_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) <= (0))) goto event_1844_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 30*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1844_62_end: ;
}
void Frames::event_func_13559()
{
    // event 1845_62
    bool or_result_1845_62 = false;
    bool or_temp_result_1845_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1845_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1845_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1845_62_0_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1845_62_0_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1845_62_0_end;
        or_result_1845_62 = true;
        or_temp_result_1845_62_0 = true;
    }
    or_event_1845_62_0_end: ;
    brevonmechweakspot_3441_instances.clear_saved_selection();
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1845_62_0) {
        brevonmechweakspot_3441_instances.save_selection();
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1845_62
    bool or_temp_result_1845_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1845_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1845_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1845_62_1_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1845_62_1_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1845_62_1_end;
        or_result_1845_62 = true;
        or_temp_result_1845_62_1 = true;
        or_event_1845_62_1_end: ;
        if (or_temp_result_1845_62_1) {
            brevonmechweakspot_3441_instances.save_selection();
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1845_62) goto or_final_or_event_1845_62_1_end;
        brevonmechweakspot_3441_instances.empty_selection();
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1845_62_0 || or_temp_result_1845_62_1) {
            brevonmechweakspot_3441_instances.restore_selection();
        }
        if (or_temp_result_1845_62_0 || or_temp_result_1845_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1845_62_0 || or_temp_result_1845_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, -800);
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction((((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)+1)*8);
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(-90);
        }
    }
    or_final_or_event_1845_62_1_end: ;
}
void Frames::event_func_13560()
{
    // event 1846_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1846_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1846_62_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-20);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_1846_62_end: ;
}
void Frames::event_func_13561()
{
    // event 1847_62
    bool or_result_1847_62 = false;
    bool or_temp_result_1847_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1847_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1847_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1847_62_0_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1847_62_0_end;
        or_result_1847_62 = true;
        or_temp_result_1847_62_0 = true;
    }
    or_event_1847_62_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechbackground_2638_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1847_62_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechbackground_2638_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1847_62
    bool or_temp_result_1847_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1847_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1847_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1847_62_1_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1847_62_1_end;
        or_result_1847_62 = true;
        or_temp_result_1847_62_1 = true;
        or_event_1847_62_1_end: ;
        if (or_temp_result_1847_62_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechbackground_2638_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1847_62) goto or_final_or_event_1847_62_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        brevonmechbackground_2638_instances.empty_selection();
        if (or_temp_result_1847_62_0 || or_temp_result_1847_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1847_62_0 || or_temp_result_1847_62_1) {
            brevonmechbackground_2638_instances.restore_selection();
        }
        if (or_temp_result_1847_62_0 || or_temp_result_1847_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(brevonmechbackground_2638_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    or_final_or_event_1847_62_1_end: ;
}
void Frames::event_func_13562()
{
    // event 1848_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1848_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1848_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1848_62_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
        }
    }
    event_1848_62_end: ;
}
void Frames::event_func_13563()
{
    // event 1849_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1849_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1849_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1849_62_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
        }
    }
    event_1849_62_end: ;
}
void Frames::event_func_13564()
{
    // event 1850_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1850_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1850_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)+100))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1850_62_end;
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1850_62_end: ;
}
void Frames::event_func_13565()
{
    // event 1851_62
    bool or_result_1851_62 = false;
    bool or_temp_result_1851_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1851_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1851_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1851_62_0_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1851_62_0_end;
        or_result_1851_62 = true;
        or_temp_result_1851_62_0 = true;
    }
    or_event_1851_62_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1851_62_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1851_62
    bool or_temp_result_1851_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1851_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1851_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1851_62_1_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1200))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1851_62_1_end;
        or_result_1851_62 = true;
        or_temp_result_1851_62_1 = true;
        or_event_1851_62_1_end: ;
        if (or_temp_result_1851_62_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1851_62) goto or_final_or_event_1851_62_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1851_62_0 || or_temp_result_1851_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1851_62_0 || or_temp_result_1851_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4)+50);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1851_62_1_end: ;
}
void Frames::event_func_13566()
{
    // event 1852_62
    bool or_result_1852_62 = false;
    bool or_temp_result_1852_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1852_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1852_62_0_end;
        or_result_1852_62 = true;
        or_temp_result_1852_62_0 = true;
    }
    or_event_1852_62_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    if (or_temp_result_1852_62_0) {
        brevonmechtorso_2668_instances.save_selection();
    }
    // event 1852_62
    bool or_temp_result_1852_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1852_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1852_62_1_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1852_62_1_end;
        or_result_1852_62 = true;
        or_temp_result_1852_62_1 = true;
    }
    or_event_1852_62_1_end: ;
    brevonmechbackground_2638_instances.clear_saved_selection();
    if (or_temp_result_1852_62_1) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechbackground_2638_instances.save_selection();
    }
    // event 1852_62
    bool or_temp_result_1852_62_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1852_62_2_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1852_62_2_end;
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+400))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2638_instances.has_selection()) goto or_event_1852_62_2_end;
        or_result_1852_62 = true;
        or_temp_result_1852_62_2 = true;
        or_event_1852_62_2_end: ;
        if (or_temp_result_1852_62_2) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechbackground_2638_instances.save_selection();
        }
        if (!or_result_1852_62) goto or_final_or_event_1852_62_2_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechbackground_2638_instances.empty_selection();
        if (or_temp_result_1852_62_0 || or_temp_result_1852_62_1 || or_temp_result_1852_62_2) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1852_62_1 || or_temp_result_1852_62_2) {
            brevonmechbackground_2638_instances.restore_selection();
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_DASH_296, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 5));
        }
    }
    or_final_or_event_1852_62_2_end: ;
}
void Frames::event_func_13567()
{
    // event 1853_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1853_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1853_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1853_62_end: ;
}
void Frames::event_func_13568()
{
    // event 1854_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1854_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1854_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1854_62_end: ;
}
void Frames::event_func_13569()
{
    // event 1855_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1855_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1855_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.04, 1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.04, 0));
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2)*8);
            ((Active*)*it)->alterables->values.add(2, 10*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1855_62_end: ;
}
void Frames::event_func_13570()
{
    // event 1856_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1856_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1856_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1856_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(0, 90+((Active*)*it)->alterables->values.get(1)*-90);
        }
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_297);
        media.play_id(SOUND_ABSOLUTION_LAND1_408, -1, 1);
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20);
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        {
            loop_shockwave_running = true;
            int times = int(6);
            loop_shockwave_index = 0;
            while (loop_shockwave_index < times) {
                loop_shockwave_62();
                if (!loop_shockwave_running) break;
                loop_shockwave_index++;
            }
        }
        // {}
        // {(2668, 2): 'brevonmechtorso_2668_instances', (2674, 2): 'brevonmechfrontclaw_2674_instances', (2676, 2): 'brevonmechanimations_2676_instances'}
    }
    event_1856_62_end: ;
}
void Frames::event_func_13571()
{
    // event 1857_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1857_62_end;
        brevonmechhead_2669_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2669_instances, playercharactersensor_400_instances)) goto event_1857_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1857_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) <= (0))) goto event_1857_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1857_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1857_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1857_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1857_62_end: ;
}
void Frames::event_func_13572()
{
    // event 1858_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1858_62_end;
        brevonmechhead_2669_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonmechhead_2669_instances, playercharactersensor_400_instances)) goto event_1858_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1858_62_end;
        if (!((((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.get(1)) <= (0))) goto event_1858_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1858_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1858_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) > (0))) goto event_1858_62_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*15);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(11), get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(12))));
    }
    event_1858_62_end: ;
}
void Frames::event_func_13573()
{
    // event 1859_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1859_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1859_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1859_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1859_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)*-250-((Active*)*it)->alterables->values.get(2))*0.02+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(8, get_max(-7, get_min(((Active*)*it)->alterables->values.get(8), 7)));
        }
    }
    event_1859_62_end: ;
}
void Frames::event_func_13574()
{
    // event 1860_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1860_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1860_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1860_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1860_62_end: ;
}
void Frames::event_func_13575()
{
    // event 1861_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1861_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1861_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(9), get_min(((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(10))));
        }
    }
    event_1861_62_end: ;
}
void Frames::event_func_13576()
{
    // event 1862_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1862_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1862_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1862_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1862_62_end: ;
}
void Frames::event_func_13577()
{
    // event 1863_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1863_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1863_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1863_62_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -10);
        }
        FrameObject * single_instance_1863_62_0; single_instance_1863_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonmechlaser_3379(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1863_62_0 == NULL)
                    single_instance_1863_62_0 = new_obj;
            }
        }
        if (single_instance_1863_62_0 == NULL) {
            single_instance_1863_62_0 = add_object(create_brevonmechlaser_3379(0, 0), 0);
            single_instance_1863_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1863_62_0))->alterables->values.set(4, 90+((Active*)get_instance(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*-120);
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
        FrameObject * single_instance_1863_62_1; single_instance_1863_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbrevonmechwarning_3380(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1863_62_1 == NULL)
                    single_instance_1863_62_1 = new_obj;
            }
        }
        if (single_instance_1863_62_1 == NULL) {
            single_instance_1863_62_1 = add_object(create_effectbrevonmechwarning_3380(0, 0), 0);
            single_instance_1863_62_1->destroy();
        }
    }
    event_1863_62_end: ;
}
void Frames::event_func_13578()
{
    // event 1864_62
    bool or_result_1864_62 = false;
    bool or_temp_result_1864_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1864_62_0_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1864_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1864_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1864_62_0_end;
        or_result_1864_62 = true;
        or_temp_result_1864_62_0 = true;
    }
    or_event_1864_62_0_end: ;
    brevonmechweakspot_3441_instances.clear_saved_selection();
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1864_62_0) {
        brevonmechweakspot_3441_instances.save_selection();
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1864_62
    bool or_temp_result_1864_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1864_62_1_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1864_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1864_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1864_62_1_end;
        or_result_1864_62 = true;
        or_temp_result_1864_62_1 = true;
        or_event_1864_62_1_end: ;
        if (or_temp_result_1864_62_1) {
            brevonmechweakspot_3441_instances.save_selection();
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1864_62) goto or_final_or_event_1864_62_1_end;
        brevonmechweakspot_3441_instances.empty_selection();
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1864_62_0 || or_temp_result_1864_62_1) {
            brevonmechweakspot_3441_instances.restore_selection();
        }
        if (or_temp_result_1864_62_0 || or_temp_result_1864_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1864_62_0 || or_temp_result_1864_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        FrameObject * single_instance_1864_62_0; single_instance_1864_62_0 = NULL;
        // select single: true false false
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonmechlaser_3379(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1864_62_0 == NULL)
                    single_instance_1864_62_0 = new_obj;
            }
        }
        if (single_instance_1864_62_0 == NULL) {
            single_instance_1864_62_0 = add_object(create_brevonmechlaser_3379(0, 0), 0);
            single_instance_1864_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1864_62_0))->alterables->values.set(4, 90+((Active*)get_single(brevonmechanimations_2676_instances, default_active_instance))->alterables->values.get(1)*-120);
        FrameObject * single_instance_1864_62_1; single_instance_1864_62_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbrevonmechwarning_3380(parent->x + 0, parent->y + -800), parent->layer);
                if (single_instance_1864_62_1 == NULL)
                    single_instance_1864_62_1 = new_obj;
            }
        }
        if (single_instance_1864_62_1 == NULL) {
            single_instance_1864_62_1 = add_object(create_effectbrevonmechwarning_3380(0, 0), 0);
            single_instance_1864_62_1->destroy();
        }
        media.play_id(SOUND_ABSOLUTION_LASER_410, -1, 1);
    }
    or_final_or_event_1864_62_1_end: ;
}
void Frames::event_func_13579()
{
    // event 1865_62
    bool or_result_1865_62 = false;
    bool or_temp_result_1865_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1865_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1865_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1865_62_0_end;
        or_result_1865_62 = true;
        or_temp_result_1865_62_0 = true;
    }
    or_event_1865_62_0_end: ;
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1865_62_0) {
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1865_62
    bool or_temp_result_1865_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1865_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (50))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1865_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1865_62_1_end;
        or_result_1865_62 = true;
        or_temp_result_1865_62_1 = true;
        or_event_1865_62_1_end: ;
        if (or_temp_result_1865_62_1) {
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1865_62) goto or_final_or_event_1865_62_1_end;
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1865_62_0 || or_temp_result_1865_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1865_62_0 || or_temp_result_1865_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LAND2_409, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), 5));
        }
    }
    or_final_or_event_1865_62_1_end: ;
}
void Frames::event_func_13580()
{
    // event 1866_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1866_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_single(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1866_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1866_62_end: ;
}
void Frames::event_func_13581()
{
    // event 1867_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1867_62_end;
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1867_62_0: ;
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1867_62_1: ;
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1867_62_2: ;
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechfrontarm_2673_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_3: ;
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2667_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_4: ;
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2666_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_5: ;
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2664_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_6: ;
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2641_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_7: ;
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2639_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_8;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1867_62_8: ;
        }
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index, default_active_instance))->alterables->values.get(3)+56);
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2665_instances, it.current_index));
            if (parent == NULL) goto pos_end_1867_62_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1867_62_9: ;
        }
    }
    event_1867_62_end: ;
}
void Frames::event_func_13582()
{
    // event 1868_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1868_62_end;
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1868_62_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1868_62_0: ;
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2672_instances, it.current_index));
            if (parent == NULL) goto pos_end_1868_62_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1868_62_1: ;
        }
    }
    event_1868_62_end: ;
}
void Frames::event_func_13583()
{
    // event 1869_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1869_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1869_62_end;
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1869_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1869_62_0: ;
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1869_62_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1869_62_1: ;
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1869_62_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1869_62_2: ;
        }
        // icache destruction
        bossmorphertube2_3605_instances.clear_selection();
        bossmorpherbody_3610_instances.clear_selection();
        bossmorphergrill2_3606_instances.clear_selection();
        brevonmechbackclaw_2640_instances.clear_selection();
        bossmorpherorb1_3597_instances.clear_selection();
        bossmorpherorb2_3596_instances.clear_selection();
        brevonmechfrontarm_2673_instances.clear_selection();
        bossmorpherwheel2_3602_instances.clear_selection();
        brevonmechbackwing_2663_instances.clear_selection();
        bossmorpherwheel4_3600_instances.clear_selection();
        brevonmechfrontknee_2667_instances.clear_selection();
        brevonmechfrontleg_2664_instances.clear_selection();
        bossmorphertube1_3604_instances.clear_selection();
        brevonmechbackarm_2641_instances.clear_selection();
        bossmorpherwheel3_3601_instances.clear_selection();
        brevonmechfrontclaw_2674_instances.clear_selection();
        brevonmechhead_2669_instances.clear_selection();
        bossmorphernode2_3608_instances.clear_selection();
        bossmorpherwheel1_3603_instances.clear_selection();
        bossmorphergrill1_3607_instances.clear_selection();
        bossmorphernode1_3609_instances.clear_selection();
        brevonmechfrontleg2_2666_instances.clear_selection();
        brevonmechtorso_2668_instances.clear_selection();
        brevonmechaxle_2675_instances.clear_selection();
        brevonmechfrontwing_2671_instances.clear_selection();
        brevonmechfrontfoot_2670_instances.clear_selection();
        bossmorpherpelvis_3599_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+(((Active*)get_instance(brevonmechweakspot_3441_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1869_62_end: ;
}
void Frames::event_func_13584()
{
    // event 1870_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1870_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1870_62_end;
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1870_62_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1870_62_0: ;
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1870_62_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1870_62_1: ;
        }
        // icache destruction
        brevonmechfrontarm_2673_instances.clear_selection();
        bossmorpherbody_3610_instances.clear_selection();
        bossmorphergrill2_3606_instances.clear_selection();
        brevonmechbackclaw_2640_instances.clear_selection();
        brevonmechaxle_2675_instances.clear_selection();
        bossmorpherorb2_3596_instances.clear_selection();
        bossmorphertube2_3605_instances.clear_selection();
        bossmorpherwheel2_3602_instances.clear_selection();
        brevonmechbackwing_2663_instances.clear_selection();
        bossmorpherwheel4_3600_instances.clear_selection();
        brevonmechfrontknee_2667_instances.clear_selection();
        brevonmechfrontleg_2664_instances.clear_selection();
        bossmorphertube1_3604_instances.clear_selection();
        brevonmechbackarm_2641_instances.clear_selection();
        bossmorpherwheel3_3601_instances.clear_selection();
        brevonmechfrontclaw_2674_instances.clear_selection();
        brevonmechhead_2669_instances.clear_selection();
        bossmorphernode2_3608_instances.clear_selection();
        bossmorpherwheel1_3603_instances.clear_selection();
        bossmorphergrill1_3607_instances.clear_selection();
        bossmorphernode1_3609_instances.clear_selection();
        brevonmechfrontleg2_2666_instances.clear_selection();
        brevonmechtorso_2668_instances.clear_selection();
        bossmorpherorb1_3597_instances.clear_selection();
        brevonmechfrontwing_2671_instances.clear_selection();
        brevonmechabdomen_2665_instances.clear_selection();
        brevonmechfrontfoot_2670_instances.clear_selection();
        bossmorpherpelvis_3599_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(brevonmechweakspot_3441_instances, it.current_index, default_active_instance))->alterables->values.get(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechtorso_2668_instances, it.current_index));
            if (parent == NULL) goto pos_end_1870_62_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1870_62_2: ;
        }
    }
    event_1870_62_end: ;
}
void Frames::event_func_13585()
{
    // event 1871_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1871_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1871_62_end: ;
}
void Frames::event_func_13586()
{
    // event 1872_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1872_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
    }
    event_1872_62_end: ;
}
void Frames::event_func_13587()
{
    // event 1873_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1873_62_end;
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1873_62_end: ;
}
void Frames::event_func_13588()
{
    // event 1874_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1874_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1874_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*50*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1874_62_end: ;
}
void Frames::event_func_13589()
{
    // event 1875_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1875_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1875_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-60)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*40)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(0))*128*((Active*)get_single(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1875_62_end: ;
}
void Frames::event_func_13590()
{
    // event 1876_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1876_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1876_62_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1876_62_end: ;
}
void Frames::event_func_13591()
{
    // event 1877_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1877_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1877_62_end;
        if (not_always_1877_62 > loop_count) {
            not_always_1877_62 = loop_count + 2;
            goto event_1877_62_end;
        }
        not_always_1877_62 = loop_count + 2;
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            brevonmechfrontarm_2673_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2673_instances);
            brevonmechfrontshoulder_2672_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1877_62_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1877_62_0_end: ;
    }
    event_1877_62_end: ;
}
void Frames::event_func_13592()
{
    // event 1878_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1878_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1878_62_end;
        if (not_always_1878_62 > loop_count) {
            not_always_1878_62 = loop_count + 2;
            goto event_1878_62_end;
        }
        not_always_1878_62 = loop_count + 2;
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        {
            brevonmechfrontarm_2673_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2673_instances);
            brevonmechfrontshoulder_2672_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1878_62_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1878_62_0_end: ;
    }
    event_1878_62_end: ;
}
void Frames::event_func_13593()
{
    // event 1879_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1879_62_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(brevonmechanimations_2676_instances, it.current_index, default_active_instance))->alterables->values.get(1)-1)*8+((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_x(((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_single(brevonmechhead_2669_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1879_62_end: ;
}
void Frames::event_func_13594()
{
    // event 1880_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1880_62_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1880_62_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(2)));
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2674_instances, it.current_index, default_active_instance))->alterables->values.get(2)));
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2674_instances, it.current_index, default_active_instance))->alterables->values.get(2)-8));
        }
    }
    event_1880_62_end: ;
}
void Frames::event_func_13595()
{
    // event 1881_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1881_62_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1881_62_end: ;
}
void Frames::event_func_13596()
{
    // event 1882_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1882_62_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1882_62_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
            ((Active*)*it)->destroy();
        }
    }
    event_1882_62_end: ;
}
void Frames::event_func_13597()
{
    // event 1883_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1883_62_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1883_62_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1883_62_end: ;
}
void Frames::event_func_13598()
{
    // event 1884_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1884_62_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_1884_62_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1884_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1884_62_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1884_62_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1884_62_end: ;
}
void Frames::event_func_13599()
{
    // event 1888_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1888_62_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1888_62_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1888_62_end: ;
}
void Frames::event_func_13600()
{
    // event 1889_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1889_62_end;
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2674_instances.has_selection()) goto event_1889_62_end;
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
    }
    event_1889_62_end: ;
}
void Frames::event_func_13601()
{
    // event 1890_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1890_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (3))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1890_62_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.5);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1890_62_end: ;
}
void Frames::event_func_13602()
{
    // event 1891_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1891_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1891_62_end;
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, -0.5);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1891_62_end: ;
}
void Frames::event_func_13603()
{
    // event 1892_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1892_62_end;
        ((Active*)get_instance(brevonmechcharge_3450_instances))->set_visible(false);
    }
    event_1892_62_end: ;
}
void Frames::event_func_13604()
{
    // event 1893_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1893_62_end;
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (3))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2669_instances.has_selection()) goto event_1893_62_end;
        {
            FrameObject * parent = ((Active*)get_single(brevonmechhead_2669_instances));
            if (parent == NULL) goto pos_end_1893_62_0;
            ((Active*)get_instance(brevonmechcharge_3450_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1893_62_0: ;
        }
        ((Active*)get_instance(brevonmechcharge_3450_instances))->set_visible(true);
    }
    event_1893_62_end: ;
}
void Frames::event_func_13605()
{
    // event 1894_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1894_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1894_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 50);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1894_62_end: ;
}
void Frames::event_func_13606()
{
    // event 1895_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1895_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1895_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1895_62_end: ;
}
void Frames::event_func_13607()
{
    // event 1896_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1896_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1896_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1896_62_end: ;
}
void Frames::event_func_13608()
{
    // event 1897_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1897_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1897_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(3, 99999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
    }
    event_1897_62_end: ;
}
void Frames::event_func_13609()
{
    // event 1898_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1898_62_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1898_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (20))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1898_62_end;
        SavedSelection extra_brevonmechweakspot_3441_instances(brevonmechweakspot_3441_instances);
        // Problem objs: set([(3441, 2)])
        {
            if (loops == NULL) goto dynamic_1898_62_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1898_62_0_end;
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
        dynamic_1898_62_0_end: ;
        // {(3441, 2): 'extra_brevonmechweakspot_3441_instances'}
        // {(3441, 2): 'extra_brevonmechweakspot_3441_instances'}
        FrameObject * single_instance_1898_62_1; single_instance_1898_62_1 = NULL;
        // select single: true false false
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechhead_2669_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1898_62_1 == NULL)
                    single_instance_1898_62_1 = new_obj;
            }
        }
        if (single_instance_1898_62_1 == NULL) {
            single_instance_1898_62_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1898_62_1->destroy();
        }
        ((Active*)((Active*)single_instance_1898_62_1))->set_x(((Active*)single_instance_1898_62_1)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1898_62_1))->set_y(((Active*)single_instance_1898_62_1)->get_y()-50+randrange_event(101));
        for (SavedIterator it(extra_brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1898_62_end: ;
}
void Frames::event_func_13610()
{
    // event 1899_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1899_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1899_62_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto event_1899_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        FrameObject * single_instance_1899_62_0; single_instance_1899_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1899_62_0 == NULL)
                    single_instance_1899_62_0 = new_obj;
            }
        }
        if (single_instance_1899_62_0 == NULL) {
            single_instance_1899_62_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1899_62_0->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80+randrange_event(30));
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_ABSOLUTION_POWERDOWN_345, -1, 1);
        ((Active*)get_instance(brevonmechturret_3458_instances))->alterables->values.set(1, 0);
    }
    event_1899_62_end: ;
}
void Frames::event_func_13611()
{
    // event 1900_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1900_62_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1900_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1900_62_end;
        FrameObject * single_instance_1900_62_0; single_instance_1900_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonmechweakspot_3441_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1900_62_0 == NULL)
                    single_instance_1900_62_0 = new_obj;
            }
        }
        if (single_instance_1900_62_0 == NULL) {
            single_instance_1900_62_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1900_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_62_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
    }
    event_1900_62_end: ;
}
void Frames::event_func_13612()
{
    // event 1901_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1901_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1901_62_end;
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1901_62_end: ;
}
void Frames::event_func_13613()
{
    // event 1902_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1902_62_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (45))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto event_1902_62_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto event_1902_62_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1902_62_end: ;
}
void Frames::event_func_13614()
{
    // event 1903_62
    bool or_result_1903_62 = false;
    bool or_temp_result_1903_62_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1903_62_0_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1903_62_0_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1903_62_0_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (frame_right()+1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1903_62_0_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1903_62_0_end;
        or_result_1903_62 = true;
        or_temp_result_1903_62_0 = true;
    }
    or_event_1903_62_0_end: ;
    brevonmechweakspot_3441_instances.clear_saved_selection();
    brevonmechtorso_2668_instances.clear_saved_selection();
    brevonmechanimations_2676_instances.clear_saved_selection();
    if (or_temp_result_1903_62_0) {
        brevonmechweakspot_3441_instances.save_selection();
        brevonmechtorso_2668_instances.save_selection();
        brevonmechanimations_2676_instances.save_selection();
    }
    // event 1903_62
    bool or_temp_result_1903_62_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto or_event_1903_62_1_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1903_62_1_end;
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2676_instances.has_selection()) goto or_event_1903_62_1_end;
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (frame_left()-1000))) { it.deselect(); continue; }
        }
        if (!brevonmechtorso_2668_instances.has_selection()) goto or_event_1903_62_1_end;
        brevonmechweakspot_3441_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
        }
        if (!brevonmechweakspot_3441_instances.has_selection()) goto or_event_1903_62_1_end;
        or_result_1903_62 = true;
        or_temp_result_1903_62_1 = true;
        or_event_1903_62_1_end: ;
        if (or_temp_result_1903_62_1) {
            brevonmechweakspot_3441_instances.save_selection();
            brevonmechtorso_2668_instances.save_selection();
            brevonmechanimations_2676_instances.save_selection();
        }
        if (!or_result_1903_62) goto or_final_or_event_1903_62_1_end;
        brevonmechweakspot_3441_instances.empty_selection();
        brevonmechtorso_2668_instances.empty_selection();
        brevonmechanimations_2676_instances.empty_selection();
        if (or_temp_result_1903_62_0 || or_temp_result_1903_62_1) {
            brevonmechweakspot_3441_instances.restore_selection();
        }
        if (or_temp_result_1903_62_0 || or_temp_result_1903_62_1) {
            brevonmechtorso_2668_instances.restore_selection();
        }
        if (or_temp_result_1903_62_0 || or_temp_result_1903_62_1) {
            brevonmechanimations_2676_instances.restore_selection();
        }
        brevonmechbackwing_2663_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2663_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2671_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(brevonmechweakspot_3441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
    
        brevonmechfrontleg_2664_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2664_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2665_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2666_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2667_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackground_2638_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2638_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2669_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2670_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2672_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2673_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2674_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechaxle_2675_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2639_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2639_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2641_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2641_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        global_values->set(4, 5);
        global_values->set(5, 444);
        global_values->set(6, 1800);
        effectbrevonmechwarning2_3440_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_3440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {(2668, 2): 'brevonmechtorso_2668_instances', (2673, 2): 'brevonmechfrontarm_2673_instances', (2670, 2): 'brevonmechfrontfoot_2670_instances', (2669, 2): 'brevonmechhead_2669_instances', (2664, 2): 'brevonmechfrontleg_2664_instances', (2671, 2): 'brevonmechfrontwing_2671_instances', (2674, 2): 'brevonmechfrontclaw_2674_instances', (2665, 2): 'brevonmechabdomen_2665_instances', (2676, 2): 'brevonmechanimations_2676_instances', (2667, 2): 'brevonmechfrontknee_2667_instances', (3440, 2): 'effectbrevonmechwarning2_3440_instances', (2672, 2): 'brevonmechfrontshoulder_2672_instances', (2640, 2): 'brevonmechbackclaw_2640_instances', (3441, 2): 'brevonmechweakspot_3441_instances', (2675, 2): 'brevonmechaxle_2675_instances', (243, 32): 'functionmusic_243_instances', (2641, 2): 'brevonmechbackarm_2641_instances', (2638, 2): 'brevonmechbackground_2638_instances', (2639, 2): 'brevonmechbackshoulder_2639_instances', (2663, 2): 'brevonmechbackwing_2663_instances', (2666, 2): 'brevonmechfrontleg2_2666_instances'}
    }
    or_final_or_event_1903_62_1_end: ;
}
void Frames::event_func_13615()
{
    // event 1904_62
    {
        if (!(group_main_engine_1)) goto event_1904_62_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(frame_left()+20, get_min(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y(), frame_top()+20));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechlaser_3379_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1904_62_end: ;
}
void Frames::event_func_13616()
{
    // event 1906_62
    {
        if (!(group_main_engine_1)) goto event_1906_62_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1906_62_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1906_62_end: ;
}
void Frames::event_func_13617()
{
    // event 1907_62
    {
        if (!(group_main_engine_1)) goto event_1907_62_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1907_62_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1907_62_end: ;
}
void Frames::event_func_13618()
{
    // event 1908_62
    {
        if (!(group_main_engine_1)) goto event_1908_62_end;
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!effectbrevonmechwarning_3380_instances.has_selection()) goto event_1908_62_end;
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1908_62_end: ;
}
void Frames::event_func_13619()
{
    // event 1912_62
    {
        if (!(group_main_engine_1)) goto event_1912_62_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1912_62_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1912_62_end: ;
}
void Frames::event_func_13620()
{
    // event 1913_62
    {
        if (!(group_main_engine_1)) goto event_1913_62_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2668_instances, default_active_instance))->alterables->values.get(4)+80))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1913_62_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1913_62_end: ;
}
void Frames::event_func_13621()
{
    // event 1914_62
    {
        if (!(group_main_engine_1)) goto event_1914_62_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-300))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1914_62_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1914_62_end: ;
}
void Frames::event_func_13622()
{
    // event 1915_62
    {
        if (!(group_main_engine_1)) goto event_1915_62_end;
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+300))) { it.deselect(); continue; }
        }
        if (!brevonmechlaser_3379_instances.has_selection()) goto event_1915_62_end;
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1915_62_end: ;
}
void Frames::event_func_13623()
{
    // event 1917_62
    {
        if (!(group_main_engine_1)) goto event_1917_62_end;
        if (!((brevonmechbackground_2638_instances.size()) == (0))) goto event_1917_62_end;
        bosshatchdoor_3442_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!bosshatchdoor_3442_instances.has_selection()) goto event_1917_62_end;
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1917_62_end: ;
}
void Frames::event_func_13624()
{
    // event 1918_62
    {
        if (!(group_main_engine_1)) goto event_1918_62_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1918_62_end;
        if (!((brevonmechbackground_2638_instances.size()) == (0))) goto event_1918_62_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (2000))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1918_62_end;
        FrameObject * single_instance_1918_62_0; single_instance_1918_62_0 = pick_random(enemymeteorroller_2546_instances);
        if (single_instance_1918_62_0 == NULL) goto event_1918_62_end;
        ((Active*)((Active*)single_instance_1918_62_0))->alterables->values.set(5, 1868);
        ((Active*)((Active*)single_instance_1918_62_0))->set_y(((Active*)single_instance_1918_62_0)->alterables->values.get(5)-200);
    }
    event_1918_62_end: ;
}
void Frames::event_func_13625()
{
    // event 1920_62
    {
        if (!(group_main_engine_1)) goto event_1920_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1920_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-50))) goto event_1920_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1920_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1920_62_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (0))) goto event_1920_62_end;
        if (not_always_1920_62 > loop_count) {
            not_always_1920_62 = loop_count + 2;
            goto event_1920_62_end;
        }
        not_always_1920_62 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1920_62_end: ;
}
void Frames::event_func_13626()
{
    // event 1921_62
    {
        if (!(group_main_engine_1)) goto event_1921_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-30))) goto event_1921_62_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+60))) goto event_1921_62_end;
        if (not_always_1921_62 > loop_count) {
            not_always_1921_62 = loop_count + 2;
            goto event_1921_62_end;
        }
        not_always_1921_62 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1921_62_end: ;
}
void Frames::event_func_13627()
{
    // event 1922_62
    {
        if (!(group_main_engine_1)) goto event_1922_62_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1922_62_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1922_62_end;
        if (!((bosssparky_3452_instances.size()) > (0))) goto event_1922_62_end;
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (400, 2): 'playercharactersensor_400_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1 = true;
        }
    }
    event_1922_62_end: ;
}
void Frames::event_func_13628()
{
    // event 1926_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1926_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1926_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1926_62_end: ;
}
void Frames::event_func_13629()
{
    // event 1927_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1927_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1927_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%16) == (0))) goto event_1927_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1927_62_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1927_62_0; single_instance_1927_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyleftarm_3453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1927_62_0 == NULL)
                    single_instance_1927_62_0 = new_obj;
            }
        }
        if (single_instance_1927_62_0 == NULL) {
            single_instance_1927_62_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1927_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1927_62_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER5_438, -1, 1);
    }
    event_1927_62_end: ;
}
void Frames::event_func_13630()
{
    // event 1928_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1928_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1928_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%16) == (8))) goto event_1928_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1928_62_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1928_62_0; single_instance_1928_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyrightarm_3454_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1928_62_0 == NULL)
                    single_instance_1928_62_0 = new_obj;
            }
        }
        if (single_instance_1928_62_0 == NULL) {
            single_instance_1928_62_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1928_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1928_62_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER5_438, -1, 1);
    }
    event_1928_62_end: ;
}
void Frames::event_func_13631()
{
    // event 1929_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1929_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1929_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%16) == (0))) goto event_1929_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1929_62_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1929_62_0; single_instance_1929_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyleftarm_3453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1929_62_0 == NULL)
                    single_instance_1929_62_0 = new_obj;
            }
        }
        if (single_instance_1929_62_0 == NULL) {
            single_instance_1929_62_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1929_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1929_62_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1929_62_0))->get_movement()->set_gravity(0);
        ((Active*)((Active*)single_instance_1929_62_0))->get_movement()->set_speed(80);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    event_1929_62_end: ;
}
void Frames::event_func_13632()
{
    // event 1930_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1930_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1930_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%16) == (8))) goto event_1930_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1930_62_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1930_62_0; single_instance_1930_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyrightarm_3454_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1930_62_0 == NULL)
                    single_instance_1930_62_0 = new_obj;
            }
        }
        if (single_instance_1930_62_0 == NULL) {
            single_instance_1930_62_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1930_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1930_62_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1930_62_0))->get_movement()->set_gravity(0);
        ((Active*)((Active*)single_instance_1930_62_0))->get_movement()->set_speed(80);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    event_1930_62_end: ;
}
void Frames::event_func_13633()
{
    // event 1931_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1931_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(8)-180))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1931_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 5);
        }
    }
    event_1931_62_end: ;
}
void Frames::event_func_13634()
{
    // event 1932_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1932_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(8)+180))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1932_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -5);
        }
    }
    event_1932_62_end: ;
}
void Frames::event_func_13635()
{
    // event 1933_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1933_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (6))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1933_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1933_62_end: ;
}
void Frames::event_func_13636()
{
    // event 1934_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1934_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1934_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(8)-180, get_min(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(8)+180)));
        }
    }
    event_1934_62_end: ;
}
void Frames::event_func_13637()
{
    // event 1935_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1935_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (36))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1935_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1935_62_end: ;
}
void Frames::event_func_13638()
{
    // event 1936_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1936_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1936_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1936_62_end: ;
}
void Frames::event_func_13639()
{
    // event 1937_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1937_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (6))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1937_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(7, 2);
        }
    }
    event_1937_62_end: ;
}
void Frames::event_func_13640()
{
    // event 1938_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1938_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1938_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+4)%MathHelper()%360);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+356)%MathHelper()%360);
        }
    }
    event_1938_62_end: ;
}
void Frames::event_func_13641()
{
    // event 1939_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1939_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(8)-180))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1939_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 5);
        }
    }
    event_1939_62_end: ;
}
void Frames::event_func_13642()
{
    // event 1940_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1940_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(8)+180))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1940_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -5);
        }
    }
    event_1940_62_end: ;
}
void Frames::event_func_13643()
{
    // event 1941_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1941_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1941_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%8) == (0))) goto event_1941_62_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1941_62_0; single_instance_1941_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyleftarm_3453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1941_62_0 == NULL)
                    single_instance_1941_62_0 = new_obj;
            }
        }
        if (single_instance_1941_62_0 == NULL) {
            single_instance_1941_62_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1941_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1941_62_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1941_62_end: ;
}
void Frames::event_func_13644()
{
    // event 1942_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1942_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1942_62_end;
        if (!((((Active*)get_single(bosssparky_3452_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%8) == (4))) goto event_1942_62_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_1942_62_0; single_instance_1942_62_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyrightarm_3454_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1942_62_0 == NULL)
                    single_instance_1942_62_0 = new_obj;
            }
        }
        if (single_instance_1942_62_0 == NULL) {
            single_instance_1942_62_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_1942_62_0->destroy();
        }
        ((Active*)((Active*)single_instance_1942_62_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1942_62_end: ;
}
void Frames::event_func_13645()
{
    // event 1943_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1943_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (220))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1943_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->force_animation(0);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1943_62_end: ;
}
void Frames::event_func_13646()
{
    // event 1944_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1944_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (6))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1944_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 6);
        }
    }
    event_1944_62_end: ;
}
void Frames::event_func_13647()
{
    // event 1945_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1945_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1945_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+4)%MathHelper()%360);
            ((Active*)*it)->force_animation(8);
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+356)%MathHelper()%360);
        }
    }
    event_1945_62_end: ;
}
void Frames::event_func_13648()
{
    // event 1946_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1946_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1946_62_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1946_62_end;
        SavedSelection extra_bosssparky_3452_instances(bosssparky_3452_instances);
        // Problem objs: set([(3452, 2)])
        {
            if (loops == NULL) goto dynamic_1946_62_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1946_62_0_end;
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
        dynamic_1946_62_0_end: ;
        // {(3452, 2): 'extra_bosssparky_3452_instances'}
        // {(3452, 2): 'extra_bosssparky_3452_instances'}
        FrameObject * single_instance_1946_62_1; single_instance_1946_62_1 = NULL;
        // select single: true false false
        for (SavedIterator p_it(extra_bosssparky_3452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1946_62_1 == NULL)
                    single_instance_1946_62_1 = new_obj;
            }
        }
        if (single_instance_1946_62_1 == NULL) {
            single_instance_1946_62_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1946_62_1->destroy();
        }
        ((Active*)((Active*)single_instance_1946_62_1))->set_x(((Active*)single_instance_1946_62_1)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1946_62_1))->set_y(((Active*)single_instance_1946_62_1)->get_y()-30+randrange_event(61));
        for (SavedIterator it(extra_bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1946_62_end: ;
}
void Frames::event_func_13649()
{
    // event 1947_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1947_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (15))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1947_62_end;
        SavedSelection extra_bosssparky_3452_instances(bosssparky_3452_instances);
        // Problem objs: set([(3452, 2)])
        {
            loop_sparky_running = true;
            int times = int(5);
            loop_sparky_index = 0;
            while (loop_sparky_index < times) {
                loop_sparky_62();
                if (!loop_sparky_running) break;
                loop_sparky_index++;
            }
        }
        // {(3452, 2): 'extra_bosssparky_3452_instances'}
        // {(3452, 2): 'extra_bosssparky_3452_instances'}
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1947_62_0; single_instance_1947_62_0 = NULL;
        // select single: true false false
        for (SavedIterator p_it(extra_bosssparky_3452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1947_62_0 == NULL)
                    single_instance_1947_62_0 = new_obj;
            }
        }
        if (single_instance_1947_62_0 == NULL) {
            single_instance_1947_62_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1947_62_0->destroy();
        }
        FrameObject * single_instance_1947_62_1; single_instance_1947_62_1 = NULL;
        // select single: true false false
        for (SavedIterator p_it(extra_bosssparky_3452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1947_62_1 == NULL)
                    single_instance_1947_62_1 = new_obj;
            }
        }
        if (single_instance_1947_62_1 == NULL) {
            single_instance_1947_62_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1947_62_1->destroy();
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (SavedIterator it(extra_bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (SavedIterator it(extra_bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1947_62_end: ;
}
void Frames::event_func_13650()
{
    // event 1950_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1950_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1950_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1950_62_end: ;
}
void Frames::event_func_13651()
{
    // event 1951_62
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1)) goto event_1951_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1951_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparkytail_3430_instances.clear_selection();
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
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
            group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1 = false;
    
    }
    event_1951_62_end: ;
}
void Frames::event_func_13652()
{
    // event 1952_62
    {
        if (!(group_main_engine_1)) goto event_1952_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1952_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-2, -30));
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1952_62_end: ;
}
void Frames::event_func_13653()
{
    // event 1953_62
    {
        if (!(group_main_engine_1)) goto event_1953_62_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (30))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_1953_62_end;
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+2, 30));
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1953_62_end: ;
}
void Frames::event_func_13654()
{
    // event 1954_62
    {
        if (!(group_main_engine_1)) goto event_1954_62_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3453_instances.has_selection()) goto event_1954_62_end;
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1954_62_end: ;
}
void Frames::event_func_13655()
{
    // event 1955_62
    {
        if (!(group_main_engine_1)) goto event_1955_62_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyleftarm_3453_instances.has_selection()) goto event_1955_62_end;
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_1955_62_end: ;
}
void Frames::event_func_13656()
{
    // event 1956_62
    {
        if (!(group_main_engine_1)) goto event_1956_62_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssparkyrightarm_3454_instances.has_selection()) goto event_1956_62_end;
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 2);
        }
    }
    event_1956_62_end: ;
}
