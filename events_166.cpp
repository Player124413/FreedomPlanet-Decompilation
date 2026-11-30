#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13115()
{
    // event 1871_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1871_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1871_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
    }
    event_1871_58_end: ;
}
void Frames::event_func_13116()
{
    // event 1872_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1872_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1872_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1872_58_end: ;
}
void Frames::event_func_13117()
{
    // event 1873_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1873_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1873_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1873_58_end: ;
}
void Frames::event_func_13118()
{
    // event 1874_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1874_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1874_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_1874_58_end: ;
}
void Frames::event_func_13119()
{
    // event 1875_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1875_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1875_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_1875_58_end: ;
}
void Frames::event_func_13120()
{
    // event 1876_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1876_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1876_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 90);
        }
    }
    event_1876_58_end: ;
}
void Frames::event_func_13121()
{
    // event 1877_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1877_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1877_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1877_58_end: ;
}
void Frames::event_func_13122()
{
    // event 1878_58
    bool or_result_1878_58 = false;
    bool or_temp_result_1878_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1878_58_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1878_58_0_end;
        or_result_1878_58 = true;
        or_temp_result_1878_58_0 = true;
    }
    or_event_1878_58_0_end: ;
    bossspademask_2356_instances.clear_saved_selection();
    if (or_temp_result_1878_58_0) {
        bossspademask_2356_instances.save_selection();
    }
    // event 1878_58
    bool or_temp_result_1878_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1878_58_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1878_58_1_end;
        or_result_1878_58 = true;
        or_temp_result_1878_58_1 = true;
        or_event_1878_58_1_end: ;
        if (or_temp_result_1878_58_1) {
            bossspademask_2356_instances.save_selection();
        }
        if (!or_result_1878_58) goto or_final_or_event_1878_58_1_end;
        bossspademask_2356_instances.empty_selection();
        if (or_temp_result_1878_58_0 || or_temp_result_1878_58_1) {
            bossspademask_2356_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 4);
        }
    }
    or_final_or_event_1878_58_1_end: ;
}
void Frames::event_func_13123()
{
    // event 1879_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1879_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1879_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1879_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1879_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1879_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1879_58_end: ;
}
void Frames::event_func_13124()
{
    // event 1880_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1880_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1880_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1880_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1880_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1880_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(3, -8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1880_58_end: ;
}
void Frames::event_func_13125()
{
    // event 1881_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1881_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1881_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1881_58_end: ;
}
void Frames::event_func_13126()
{
    // event 1882_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1882_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1882_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2))) > (0))) goto event_1882_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2))) < (5))) goto event_1882_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_single(bossspademask_2356_instances, it.current_index, default_active_instance))->alterables->values.get(2))*5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1882_58_end: ;
}
void Frames::event_func_13127()
{
    // event 1883_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1883_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1883_58_end;
        if (!((get_abs(((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2))) >= (5))) goto event_1883_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_single(bossspademask_2356_instances, it.current_index, default_active_instance))->alterables->values.get(2))*2);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1883_58_end: ;
}
void Frames::event_func_13128()
{
    // event 1884_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1884_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1884_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = true;
        }
    }
    event_1884_58_end: ;
}
void Frames::event_func_13129()
{
    // event 1885_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1885_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1885_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = true;
        }
    }
    event_1885_58_end: ;
}
void Frames::event_func_13130()
{
    // event 1886_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1886_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
    }
    event_1886_58_end: ;
}
void Frames::event_func_13131()
{
    // event 1887_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1887_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1887_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(2)*2-1);
        }
    }
    event_1887_58_end: ;
}
void Frames::event_func_13132()
{
    // event 1888_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1888_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1888_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1888_58_end: ;
}
void Frames::event_func_13133()
{
    // event 1889_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1889_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1889_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 5));
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1889_58_end: ;
}
void Frames::event_func_13134()
{
    // event 1890_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1890_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1890_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1890_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1890_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3), -5));
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*3);
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1890_58_end: ;
}
void Frames::event_func_13135()
{
    // event 1891_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1891_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1891_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1891_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1891_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3), -5));
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*3);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1891_58_end: ;
}
void Frames::event_func_13136()
{
    // event 1892_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1892_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1892_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1892_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 4);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 3);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_1892_58_end: ;
}
void Frames::event_func_13137()
{
    // event 1893_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1893_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1893_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1893_58_end: ;
}
void Frames::event_func_13138()
{
    // event 1894_58
    bool or_result_1894_58 = false;
    bool or_temp_result_1894_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1894_58_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1894_58_0_end;
        or_result_1894_58 = true;
        or_temp_result_1894_58_0 = true;
    }
    or_event_1894_58_0_end: ;
    bossspademask_2356_instances.clear_saved_selection();
    if (or_temp_result_1894_58_0) {
        bossspademask_2356_instances.save_selection();
    }
    // event 1894_58
    bool or_temp_result_1894_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1894_58_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1894_58_1_end;
        or_result_1894_58 = true;
        or_temp_result_1894_58_1 = true;
        or_event_1894_58_1_end: ;
        if (or_temp_result_1894_58_1) {
            bossspademask_2356_instances.save_selection();
        }
        if (!or_result_1894_58) goto or_final_or_event_1894_58_1_end;
        bossspademask_2356_instances.empty_selection();
        if (or_temp_result_1894_58_0 || or_temp_result_1894_58_1) {
            bossspademask_2356_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1894_58_1_end: ;
}
void Frames::event_func_13139()
{
    // event 1895_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1895_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1895_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = true;
        }
    }
    event_1895_58_end: ;
}
void Frames::event_func_13140()
{
    // event 1896_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1896_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1896_58_end: ;
}
void Frames::event_func_13141()
{
    // event 1897_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1897_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1897_58_end;
        FrameObject * single_instance_1897_58_0; single_instance_1897_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspademask_2356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_1897_58_0 == NULL)
                    single_instance_1897_58_0 = new_obj;
            }
        }
        if (single_instance_1897_58_0 == NULL) {
            single_instance_1897_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1897_58_0->destroy();
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
    }
    event_1897_58_end: ;
}
void Frames::event_func_13142()
{
    // event 1898_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1898_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1898_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(7)*15);
        }
    }
    event_1898_58_end: ;
}
void Frames::event_func_13143()
{
    // event 1899_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1899_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1899_58_end;
        if (!((((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(9)%MathHelper()%2) == (1))) goto event_1899_58_end;
        FrameObject * single_instance_1899_58_0; single_instance_1899_58_0 = NULL;
        // select single: true false false
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator p_it(bossspade_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_58_0 == NULL)
                    single_instance_1899_58_0 = new_obj;
            }
        }
        if (single_instance_1899_58_0 == NULL) {
            single_instance_1899_58_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1899_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_58_0))->set_direction(((Active*)get_single(bossspade_2319_instances, default_active_instance))->get_direction());
        ((Active*)single_instance_1899_58_0)->move_back(((Active*)get_single(bossspade_2319_instances)));
    }
    event_1899_58_end: ;
}
void Frames::event_func_13144()
{
    // event 1900_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1900_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (13))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1900_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(2, get_min(5, get_max(-5, ((Active*)*it)->alterables->values.get(2))));
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1900_58_end: ;
}
void Frames::event_func_13145()
{
    // event 1901_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1901_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (4))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1901_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = true;
        }
    }
    event_1901_58_end: ;
}
void Frames::event_func_13146()
{
    // event 1902_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1902_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1902_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1902_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1902_58_end: ;
}
void Frames::event_func_13147()
{
    // event 1903_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1903_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1903_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1903_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1903_58_end: ;
}
void Frames::event_func_13148()
{
    // event 1904_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1904_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1904_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_1904_58_end: ;
}
void Frames::event_func_13149()
{
    // event 1905_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1905_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1905_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_1905_58_end: ;
}
void Frames::event_func_13150()
{
    // event 1906_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1906_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1906_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1906_58_end: ;
}
void Frames::event_func_13151()
{
    // event 1907_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1907_58_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_1907_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1907_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1907_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1907_58_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_1907_58_0; single_instance_1907_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2253(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1907_58_0 == NULL)
                    single_instance_1907_58_0 = new_obj;
            }
        }
        if (single_instance_1907_58_0 == NULL) {
            single_instance_1907_58_0 = add_object(create_bossspadecard_2253(0, 0), 0);
            single_instance_1907_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1907_58_0))->alterables->values.set(0, ((Active*)single_instance_1907_58_0)->get_x());
        ((Active*)((Active*)single_instance_1907_58_0))->alterables->values.set(1, ((Active*)single_instance_1907_58_0)->get_y());
        ((Active*)((Active*)single_instance_1907_58_0))->alterables->values.set(2, cos_deg(0+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2)*0.5)*((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1907_58_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*2-((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2)*0.5)*((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_1907_58_0))->set_layer(((Active*)get_single(bossspade_2319_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1907_58_0))->alterables->values.set(8, ((Active*)single_instance_1907_58_0)->alterables->values.get(8)+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_1907_58_end: ;
}
void Frames::event_func_13152()
{
    // event 1908_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1908_58_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*0.25))) == (0))) goto event_1908_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1908_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1908_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*10))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1908_58_end;
        FrameObject * single_instance_1908_58_0; single_instance_1908_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2253(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1908_58_0 == NULL)
                    single_instance_1908_58_0 = new_obj;
            }
        }
        if (single_instance_1908_58_0 == NULL) {
            single_instance_1908_58_0 = add_object(create_bossspadecard_2253(0, 0), 0);
            single_instance_1908_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1908_58_0))->alterables->values.set(0, ((Active*)single_instance_1908_58_0)->get_x());
        ((Active*)((Active*)single_instance_1908_58_0))->alterables->values.set(1, ((Active*)single_instance_1908_58_0)->get_y());
        ((Active*)((Active*)single_instance_1908_58_0))->alterables->values.set(2, cos_deg(0+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2)*-0.5)*((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7));
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_1908_58_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(1)*-2+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->values.get(0))*(8+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(2)*-0.5)*((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
        }
        ((Active*)((Active*)single_instance_1908_58_0))->set_layer(((Active*)get_single(bossspade_2319_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1908_58_0))->alterables->values.set(8, ((Active*)single_instance_1908_58_0)->alterables->values.get(8)+((Active*)get_single(bossspade_2319_instances, default_active_instance))->alterables->flags.get(1)*2);
    }
    event_1908_58_end: ;
}
void Frames::event_func_13153()
{
    // event 1909_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1909_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 25)) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1909_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1909_58_end: ;
}
void Frames::event_func_13154()
{
    // event 1910_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1910_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 26)) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1910_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1910_58_end: ;
}
void Frames::event_func_13155()
{
    // event 1911_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1911_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 28)) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1911_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1911_58_end: ;
}
void Frames::event_func_13156()
{
    // event 1912_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1912_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1912_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1912_58_end: ;
}
void Frames::event_func_13157()
{
    // event 1913_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1913_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1913_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = true;
        }
    }
    event_1913_58_end: ;
}
void Frames::event_func_13158()
{
    // event 1914_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1914_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 2));
        }
    }
    event_1914_58_end: ;
}
void Frames::event_func_13159()
{
    // event 1915_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1915_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7)*-80))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1915_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1915_58_end: ;
}
void Frames::event_func_13160()
{
    // event 1916_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1916_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7)*-80))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1916_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1916_58_end: ;
}
void Frames::event_func_13161()
{
    // event 1917_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1917_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1917_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1917_58_end: ;
}
void Frames::event_func_13162()
{
    // event 1918_58
    bool or_result_1918_58 = false;
    bool or_temp_result_1918_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_1918_58_0_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto or_event_1918_58_0_end;
        or_result_1918_58 = true;
        or_temp_result_1918_58_0 = true;
    }
    or_event_1918_58_0_end: ;
    bossspade_2319_instances.clear_saved_selection();
    if (or_temp_result_1918_58_0) {
        bossspade_2319_instances.save_selection();
    }
    // event 1918_58
    bool or_temp_result_1918_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto or_event_1918_58_1_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto or_event_1918_58_1_end;
        or_result_1918_58 = true;
        or_temp_result_1918_58_1 = true;
        or_event_1918_58_1_end: ;
        if (or_temp_result_1918_58_1) {
            bossspade_2319_instances.save_selection();
        }
        if (!or_result_1918_58) goto or_final_or_event_1918_58_1_end;
        bossspade_2319_instances.empty_selection();
        if (or_temp_result_1918_58_0 || or_temp_result_1918_58_1) {
            bossspade_2319_instances.restore_selection();
        }
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1918_58_0; single_instance_1918_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspade_2319_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2253(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1918_58_0 == NULL)
                    single_instance_1918_58_0 = new_obj;
            }
        }
        if (single_instance_1918_58_0 == NULL) {
            single_instance_1918_58_0 = add_object(create_bossspadecard_2253(0, 0), 0);
            single_instance_1918_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1918_58_0))->alterables->values.set(0, ((Active*)single_instance_1918_58_0)->get_x());
        ((Active*)((Active*)single_instance_1918_58_0))->alterables->values.set(1, ((Active*)single_instance_1918_58_0)->get_y());
        ((Active*)((Active*)single_instance_1918_58_0))->alterables->values.set(2, 8*((Active*)get_instance(bossspademask_2356_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1918_58_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1918_58_0))->set_layer(((Active*)get_single(bossspade_2319_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1918_58_0))->alterables->values.set(6, 1);
        media.play_id(SOUND_SPADE_DUALCRASH_447, -1, 1);
    }
    or_final_or_event_1918_58_1_end: ;
}
void Frames::event_func_13163()
{
    // event 1919_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1919_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1919_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1919_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1919_58_end: ;
}
void Frames::event_func_13164()
{
    // event 1920_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1920_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1920_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = true;
        }
    }
    event_1920_58_end: ;
}
void Frames::event_func_13165()
{
    // event 1921_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1921_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1921_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1921_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1921_58_end: ;
}
void Frames::event_func_13166()
{
    // event 1922_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1922_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1922_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1922_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1922_58_end: ;
}
void Frames::event_func_13167()
{
    // event 1923_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1923_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1923_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bossspadehitbox_2357_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossspadehitbox_2357_instances, it.current_index, default_active_instance))->alterables->values.get(24));
        }
    }
    event_1923_58_end: ;
}
void Frames::event_func_13168()
{
    // event 1924_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1924_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1924_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 15));
        }
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 20);
        }
    }
    event_1924_58_end: ;
}
void Frames::event_func_13169()
{
    // event 1925_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1925_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1925_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1925_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(4)));
        }
    }
    event_1925_58_end: ;
}
void Frames::event_func_13170()
{
    // event 1926_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1926_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1926_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1926_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_1926_58_end: ;
}
void Frames::event_func_13171()
{
    // event 1927_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1927_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1927_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1927_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1927_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1927_58_end;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, 4);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1927_58_end: ;
}
void Frames::event_func_13172()
{
    // event 1928_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1)) goto event_1928_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1928_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1928_58_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 9);
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_1928_58_end: ;
}
void Frames::event_func_13173()
{
    // event 1929_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1929_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1929_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
    }
    event_1929_58_end: ;
}
void Frames::event_func_13174()
{
    // event 1930_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1930_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1930_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
    }
    event_1930_58_end: ;
}
void Frames::event_func_13175()
{
    // event 1931_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1931_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (9))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1931_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = true;
        }
    }
    event_1931_58_end: ;
}
void Frames::event_func_13176()
{
    // event 1932_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_1932_58_end;
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1932_58_end: ;
}
void Frames::event_func_13177()
{
    // event 1933_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_1933_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1933_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_1933_58_end: ;
}
void Frames::event_func_13178()
{
    // event 1934_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_1934_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1934_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1934_58_end: ;
}
void Frames::event_func_13179()
{
    // event 1935_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1)) goto event_1935_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (180))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1935_58_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_pause_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    
    }
    event_1935_58_end: ;
}
void Frames::event_func_13180()
{
    // event 1936_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1936_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (11712))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1936_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 11712);
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1936_58_end: ;
}
void Frames::event_func_13181()
{
    // event 1937_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1937_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (12784))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1937_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 12784);
            ((Active*)*it)->alterables->values.set(8, -1);
        }
    }
    event_1937_58_end: ;
}
void Frames::event_func_13182()
{
    // event 1938_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1938_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1938_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = true;
        }
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossspademask_2356_instances, it.current_index));
            if (parent == NULL) goto pos_end_1938_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1938_58_0: ;
        }
    }
    event_1938_58_end: ;
}
void Frames::event_func_13183()
{
    // event 1939_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_1939_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (9))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1939_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1939_58_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1939_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1939_58_end;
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
        // {(2356, 2): 'bossspademask_2356_instances', (2357, 2): 'bossspadehitbox_2357_instances'}
    }
    event_1939_58_end: ;
}
void Frames::event_func_13184()
{
    // event 1940_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_1940_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1940_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1940_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1940_58_end;
        if (not_always_1940_58 > loop_count) {
            not_always_1940_58 = loop_count + 2;
            goto event_1940_58_end;
        }
        not_always_1940_58 = loop_count + 2;
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1940_58_end: ;
}
void Frames::event_func_13185()
{
    // event 1941_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_1941_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1941_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspade_2319_instances.has_selection()) goto event_1941_58_end;
        if (not_always_1941_58 > loop_count) {
            not_always_1941_58 = loop_count + 2;
            goto event_1941_58_end;
        }
        not_always_1941_58 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_NULLHIT_2_30);
    }
    event_1941_58_end: ;
}
void Frames::event_func_13186()
{
    // event 1942_58
    bool or_result_1942_58 = false;
    bool or_temp_result_1942_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto or_event_1942_58_0_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto or_event_1942_58_0_end;
        or_result_1942_58 = true;
        or_temp_result_1942_58_0 = true;
    }
    or_event_1942_58_0_end: ;
    bossspadehitbox_2357_instances.clear_saved_selection();
    if (or_temp_result_1942_58_0) {
        bossspadehitbox_2357_instances.save_selection();
    }
    // event 1942_58
    bool or_temp_result_1942_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto or_event_1942_58_1_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (25))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto or_event_1942_58_1_end;
        or_result_1942_58 = true;
        or_temp_result_1942_58_1 = true;
        or_event_1942_58_1_end: ;
        if (or_temp_result_1942_58_1) {
            bossspadehitbox_2357_instances.save_selection();
        }
        if (!or_result_1942_58) goto or_final_or_event_1942_58_1_end;
        bossspadehitbox_2357_instances.clear_selection();
        if (or_temp_result_1942_58_0 || or_temp_result_1942_58_1) {
            bossspadehitbox_2357_instances.restore_selection();
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1942_58_1_end: ;
}
void Frames::event_func_13187()
{
    // event 1943_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_1943_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossspadehitbox_2357_instances, default_active_instance))->alterables->values.get(3)*20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1943_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_SPADE_HURT0_103, -1, 1);
    }
    event_1943_58_end: ;
}
void Frames::event_func_13188()
{
    // event 1944_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1)) goto event_1944_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1944_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1944_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
        }
        media.play_id(SOUND_SPADE_DIE_156, -1, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24), -3));
            ((Active*)*it)->alterables->values.set(9, 25);
        }
        media.stop_sample(SOUND_CROWD_CHEER_365);
    }
    event_1944_58_end: ;
}
void Frames::event_func_13189()
{
    // event 1945_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1945_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1945_58_end: ;
}
void Frames::event_func_13190()
{
    // event 1946_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1946_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1946_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1946_58_end: ;
}
void Frames::event_func_13191()
{
    // event 1947_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1947_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1947_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1947_58_end: ;
}
void Frames::event_func_13192()
{
    // event 1948_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1948_58_end;
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossspademask_2356_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bossspademask_2356_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1948_58_end: ;
}
void Frames::event_func_13193()
{
    // event 1949_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1949_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1949_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1949_58_end: ;
}
void Frames::event_func_13194()
{
    // event 1950_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1950_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 0));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1950_58_end: ;
}
void Frames::event_func_13195()
{
    // event 1951_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1951_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1951_58_end;
        media.play_id(SOUND_SPADE_CARDNULL_448, -1, 1);
    }
    event_1951_58_end: ;
}
void Frames::event_func_13196()
{
    // event 1952_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1952_58_end;
        bossspadecard_2253_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, playerreflect_464_instances)) goto event_1952_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1952_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1952_58_end;
        media.play_id(SOUND_SPADE_CARDNULL_448, -1, 1);
    }
    event_1952_58_end: ;
}
void Frames::event_func_13197()
{
    // event 1953_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1953_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1953_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1953_58_0; single_instance_1953_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2253_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1953_58_0 == NULL)
                    single_instance_1953_58_0 = new_obj;
            }
        }
        if (single_instance_1953_58_0 == NULL) {
            single_instance_1953_58_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1953_58_0->destroy();
        }
    }
    event_1953_58_end: ;
}
void Frames::event_func_13198()
{
    // event 1954_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1954_58_end;
        bossspadecard_2253_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, playerreflect_464_instances)) goto event_1954_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1954_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1954_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1954_58_0; single_instance_1954_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2253_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1954_58_0 == NULL)
                    single_instance_1954_58_0 = new_obj;
            }
        }
        if (single_instance_1954_58_0 == NULL) {
            single_instance_1954_58_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1954_58_0->destroy();
        }
    }
    event_1954_58_end: ;
}
void Frames::event_func_13199()
{
    // event 1955_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1955_58_end;
        bossspadecard_2253_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, playercharactersensor_400_instances)) goto event_1955_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1955_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1955_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1955_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1955_58_end: ;
}
void Frames::event_func_13200()
{
    // event 1956_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1956_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1956_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1956_58_end: ;
}
void Frames::event_func_13201()
{
    // event 1957_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1957_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1957_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1957_58_end: ;
}
void Frames::event_func_13202()
{
    // event 1958_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1958_58_end;
        bossspadecard_2253_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, qualifier_7)) goto event_1958_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1958_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1958_58_end: ;
}
void Frames::event_func_13203()
{
    // event 1959_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1959_58_end;
        bossspadecard_2253_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, playerreflect_464_instances)) goto event_1959_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_1959_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1959_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1959_58_end: ;
}
void Frames::event_func_13204()
{
    // event 1960_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1960_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1960_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        FrameObject * single_instance_1960_58_0; single_instance_1960_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspadecard_2253_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1960_58_0 == NULL)
                    single_instance_1960_58_0 = new_obj;
            }
        }
        if (single_instance_1960_58_0 == NULL) {
            single_instance_1960_58_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1960_58_0->destroy();
        }
    }
    event_1960_58_end: ;
}
void Frames::event_func_13205()
{
    // event 1961_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1961_58_end;
        bossspadecard_2253_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, playercharactersensor_400_instances)) goto event_1961_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1961_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1961_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1961_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1961_58_end: ;
}
void Frames::event_func_13206()
{
    // event 1962_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1962_58_end;
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1962_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1962_58_end: ;
}
void Frames::event_func_13207()
{
    // event 1963_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1963_58_end;
        bossspadecard_2253_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, qualifier_20)) goto event_1963_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1963_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1963_58_end;
        FrameObject * single_instance_1963_58_0; single_instance_1963_58_0 = pick_random(qualifier_20);
        if (single_instance_1963_58_0 == NULL) goto event_1963_58_end;
        ((Active*)((Active*)single_instance_1963_58_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1963_58_0))->alterables->values.set(23, ((Active*)get_single(bossspadecard_2253_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1963_58_0))->alterables->values.set(24, ((Active*)get_single(bossspadecard_2253_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1963_58_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1963_58_0)->set_shader(Render::INVERT);
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1963_58_end: ;
}
void Frames::event_func_13208()
{
    // event 1964_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1964_58_end;
        bossspadecard_2253_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(bossspadecard_2253_instances, qualifier_20)) goto event_1964_58_end;
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossspadecard_2253_instances.has_selection()) goto event_1964_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1964_58_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1964_58_end: ;
}
void Frames::event_func_13209()
{
    // event 1965_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1965_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_1965_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11650))) goto event_1965_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1965_58_end: ;
}
void Frames::event_func_13210()
{
    // event 1966_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1966_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11650))) goto event_1966_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (600))) goto event_1966_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 776);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(400, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-global_values->get(17)*0.5)));
    }
    event_1966_58_end: ;
}
void Frames::event_func_13211()
{
    // event 1967_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1967_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)))) goto event_1967_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3));
    }
    event_1967_58_end: ;
}
void Frames::event_func_13212()
{
    // event 1968_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1968_58_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1968_58_end;
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(8+randrange_event(30));
            ((Active*)*it)->move_back();
        }
    }
    event_1968_58_end: ;
}
void Frames::event_func_13213()
{
    // event 1969_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1969_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11650))) goto event_1969_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (600))) goto event_1969_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1969_58_end;
        {
            double check_value = 11600;
            enemybikeninja_3297_instances.clear_selection();
            for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(5) < check_value)) it.deselect();
            }
            enemybikeninjamask_3296_instances.clear_selection();
            for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(5) < check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1969_58_end: ;
}
void Frames::event_func_13214()
{
    // event 1970_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1970_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11650))) goto event_1970_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (670))) goto event_1970_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1970_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->force_frame(1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->set_x(((Active*)get_instance(guigoalmessage_3320_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(guienemiesleft_3319_instances))->set_x(((Counter*)get_instance(guienemiesleft_3319_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guigoalmessage_3320_instances))->set_visible(true);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_CROWD_CHEER_365, -1, 1);
        levelthcollapsingplatform_3289_instances.clear_selection();
        for (ObjectIterator it(levelthcollapsingplatform_3289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1970_58_end: ;
}
