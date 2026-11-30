#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4896()
{
    // event 1694_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1694_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1694_21_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1694_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1694_21_end: ;
}
void Frames::event_func_4897()
{
    // event 1695_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1695_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1695_21_end;
        bossgeyseroverlap2_1122_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1122_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap2_1122_instances.has_selection()) goto event_1695_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(bossgeyseroverlap2_1122_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1695_21_end: ;
}
void Frames::event_func_4898()
{
    // event 1696_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1696_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1696_21_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap1_1123_instances.has_selection()) goto event_1696_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1696_21_end: ;
}
void Frames::event_func_4899()
{
    // event 1697_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1697_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1697_21_end;
        bossgeyseroverlap2_1122_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1122_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossgeyseroverlap2_1122_instances.has_selection()) goto event_1697_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(2)-((Active*)get_single(bossgeyseroverlap2_1122_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1697_21_end: ;
}
void Frames::event_func_4900()
{
    // event 1698_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1698_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1698_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)-(((Active*)*it)->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*((Active*)*it)->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(0), 180))*180));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(7)*12), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5)+(cos_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3)-get_abs(sin_deg(get_min(((Active*)*it)->alterables->values.get(6), 180))*180));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_min(get_max(-180, ((Active*)*it)->alterables->values.get(0)*get_min(get_max(-1, ((Active*)*it)->alterables->values.get(5)), 1)), 180), 0);
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(5)), 1)*-16);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+1.5);
        }
    }
    event_1698_21_end: ;
}
void Frames::event_func_4901()
{
    // event 1699_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1699_21_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1699_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1699_21_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1699_21_end: ;
}
void Frames::event_func_4902()
{
    // event 1700_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1700_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1111_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1700_21_end;
        bossgeyseroverlap1_1123_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_998_instances, bossgeyseroverlap1_1123_instances)) goto event_1700_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap1_1123_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1700_21_end: ;
}
void Frames::event_func_4903()
{
    // event 1701_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1701_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (180+(bosssnakebody_1111_instances.size()*12)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1701_21_end;
        bossgeyseroverlap2_1122_instances.clear_selection();
        if (!check_overlap(bossserpentinehead_998_instances, bossgeyseroverlap2_1122_instances)) goto event_1701_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossgeyseroverlap2_1122_instances, it.current_index, default_active_instance))->get_y()+40);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(bossgeyseroverlap2_1122_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1701_21_end: ;
}
void Frames::event_func_4904()
{
    // event 1702_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1702_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1702_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.1);
        }
    }
    event_1702_21_end: ;
}
void Frames::event_func_4905()
{
    // event 1703_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1703_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1703_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.1);
        }
    }
    event_1703_21_end: ;
}
void Frames::event_func_4906()
{
    // event 1704_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1704_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1704_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+(20*((Active*)*it)->alterables->values.get(7))-(cos_deg(((Active*)*it)->alterables->values.get(0))*20*((Active*)*it)->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4)*8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)+(cos_deg(global_values->get_int(3)*8)*8));
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)+24-(((Active*)*it)->alterables->values.get(7)*24), 0));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(20*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(cos_deg(((Active*)*it)->alterables->values.get(6))*20*((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(7))+(sin_deg(global_values->get_int(3)*4+(((Active*)*it)->alterables->values.get(7)*15))*8));
            ((Active*)*it)->set_y(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(6)+(cos_deg(global_values->get_int(3)*8+(((Active*)*it)->alterables->values.get(7)*15))*8));
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1.5+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1704_21_end: ;
}
void Frames::event_func_4907()
{
    // event 1705_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1705_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1705_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1705_21_end: ;
}
void Frames::event_func_4908()
{
    // event 1706_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1706_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1706_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 80));
        }
    }
    event_1706_21_end: ;
}
void Frames::event_func_4909()
{
    // event 1707_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1707_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1707_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, 0));
        }
    }
    event_1707_21_end: ;
}
void Frames::event_func_4910()
{
    // event 1708_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1708_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1708_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1708_21_end: ;
}
void Frames::event_func_4911()
{
    // event 1709_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1709_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1709_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
    }
    event_1709_21_end: ;
}
void Frames::event_func_4912()
{
    // event 1710_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1710_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1710_21_end;
        FrameObject * single_instance_1710_21_0; single_instance_1710_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossserpentinehead_998_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_1083(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1710_21_0 == NULL)
                    single_instance_1710_21_0 = new_obj;
            }
        }
        if (single_instance_1710_21_0 == NULL) {
            single_instance_1710_21_0 = add_object(create_bossfireball_1083(0, 0), 0);
            single_instance_1710_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1710_21_0))->set_direction((((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 6);
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1710_21_end: ;
}
void Frames::event_func_4913()
{
    // event 1711_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1711_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(14))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1711_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1711_21_end: ;
}
void Frames::event_func_4914()
{
    // event 1712_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1712_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1712_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1712_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1712_21_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_1083_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_1083_instances)) goto event_1712_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_1083_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1712_21_end: ;
}
void Frames::event_func_4915()
{
    // event 1714_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1714_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1714_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, randrange_event(bossgeyseroverlap1_1123_instances.size()+bossgeyseroverlap2_1122_instances.size()));
        }
    }
    event_1714_21_end: ;
}
void Frames::event_func_4916()
{
    // event 1715_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1715_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1715_21_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1715_21_end: ;
}
void Frames::event_func_4917()
{
    // event 1716_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1716_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index));
            if (parent == NULL) goto pos_end_1716_21_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1716_21_0: ;
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1716_21_end: ;
}
void Frames::event_func_4918()
{
    // event 1717_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1717_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1717_21_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 60);
            ((Active*)*it)->set_direction(8);
        }
        FrameObject * single_instance_1717_21_0; single_instance_1717_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1717_21_0 == NULL)
                    single_instance_1717_21_0 = new_obj;
            }
        }
        if (single_instance_1717_21_0 == NULL) {
            single_instance_1717_21_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1717_21_0->destroy();
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)single_instance_1717_21_0)->move_front(((Active*)get_single(bosssnakebody_1111_instances)));
    }
    event_1717_21_end: ;
}
void Frames::event_func_4919()
{
    // event 1718_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1718_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1718_21_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
            ((Active*)*it)->alterables->values.add(4, get_min(((Active*)*it)->alterables->values.get(5)*0.01, 1));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1718_21_end: ;
}
void Frames::event_func_4920()
{
    // event 1719_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1719_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1719_21_end;
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 4);
        }
    }
    event_1719_21_end: ;
}
void Frames::event_func_4921()
{
    // event 1720_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1720_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1720_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
    }
    event_1720_21_end: ;
}
void Frames::event_func_4922()
{
    // event 1721_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1721_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1721_21_end;
        if (not_always_1721_21 > loop_count) {
            not_always_1721_21 = loop_count + 2;
            goto event_1721_21_end;
        }
        not_always_1721_21 = loop_count + 2;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->flash((80) / 1000.0);
        }
    }
    event_1721_21_end: ;
}
void Frames::event_func_4923()
{
    // event 1722_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1)) goto event_1722_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1722_21_end;
        if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) {
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = false;
    
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->start_animation();
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossgeyseroverlap2_1122_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1722_21_end: ;
}
void Frames::event_func_4924()
{
    // event 1723_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1723_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssnakehitbox_1121_instances, it.current_index));
            if (parent == NULL) goto pos_end_1723_21_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1723_21_0: ;
        }
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1723_21_end: ;
}
void Frames::event_func_4925()
{
    // event 1724_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1724_21_end;
        {
            loop_movesnake_running = true;
            int times = int(bosssnakebody_1111_instances.size()+1);
            loop_movesnake_index = 0;
            while (loop_movesnake_index < times) {
                loop_movesnake_21();
                if (!loop_movesnake_running) break;
                loop_movesnake_index++;
            }
        }
        // {}
        // {}
    }
    event_1724_21_end: ;
}
void Frames::event_func_4926()
{
    // event 1726_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1726_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1726_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1726_21_end: ;
}
void Frames::event_func_4927()
{
    // event 1727_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1727_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1727_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1727_21_end: ;
}
void Frames::event_func_4928()
{
    // event 1728_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1728_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1728_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(get_min(((Active*)*it)->get_x(), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()), ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()));
        }
    }
    event_1728_21_end: ;
}
void Frames::event_func_4929()
{
    // event 1729_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1729_21_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1729_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1729_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(get_abs(((Active*)*it)->get_frame()-1));
        }
    }
    event_1729_21_end: ;
}
void Frames::event_func_4930()
{
    // event 1730_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1730_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1730_21_end;
        if (!((objects_in_zone(bosssnakehitbox_1121_instances, 8994, 580, 9066, 858)) == (0))) goto event_1730_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1730_21_end;
        if (not_always_1730_21 > loop_count) {
            not_always_1730_21 = loop_count + 2;
            goto event_1730_21_end;
        }
        not_always_1730_21 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1730_21_end: ;
}
void Frames::event_func_4931()
{
    // event 1731_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1731_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1731_21_end;
        if (!((objects_in_zone(bosssnakehitbox_1121_instances, 8994, 580, 9066, 858)) == (0))) goto event_1731_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1731_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1731_21_end: ;
}
void Frames::event_func_4932()
{
    // event 1732_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1732_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1732_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1732_21_end: ;
}
void Frames::event_func_4933()
{
    // event 1733_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1733_21_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1733_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1733_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1733_21_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1733_21_end: ;
}
void Frames::event_func_4934()
{
    // event 1734_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1734_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1734_21_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1734_21_end;
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        bossgeyseroverlap1_1123_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap1_1123_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossgeyseroverlap2_1122_instances.clear_selection();
        for (ObjectIterator it(bossgeyseroverlap2_1122_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1734_21_end: ;
}
void Frames::event_func_4935()
{
    // event 1735_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1735_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1735_21_end;
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(bosssnakehitbox_1121_instances, breakablerock2_1129_instances)) goto event_1735_21_end;
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, -6);
        }
    }
    event_1735_21_end: ;
}
void Frames::event_func_4936()
{
    // event 1736_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1736_21_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1736_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_21();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(1121, 2): 'bosssnakehitbox_1121_instances', (1120, 2): 'bossserpentinehead_998_instances', (1111, 2): 'bosssnakebody_1111_instances'}
            group_main_engine_level_specific_methods_bosses_bossinitiate_1 = false;
    
        breakablerock2_1129_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-50);
        }
    }
    event_1736_21_end: ;
}
void Frames::event_func_4937()
{
    // event 1740_21
    {
        if (!(group_main_engine_1)) goto event_1740_21_end;
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(2, int((sin_deg(((global_values->get_int(3)/MathHelper()/8)%MathHelper()%4)*90))*360-360+((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.get(12)));
    }
    event_1740_21_end: ;
}
void Frames::event_func_4938()
{
    // event 1741_21
    {
        if (!(group_main_engine_1)) goto event_1741_21_end;
        if (!((global_values->get(1)) != (0))) goto event_1741_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2444, 824, 2883, 875);
        if (once_condition_1741_21) goto event_1741_21_end;
        once_condition_1741_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1741_21_end: ;
}
void Frames::event_func_4939()
{
    // event 1742_21
    {
        if (!(group_main_engine_1)) goto event_1742_21_end;
        if (!((global_values->get(1)) != (2))) goto event_1742_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2885, 735, 2939, 1033);
        if (once_condition_1742_21) goto event_1742_21_end;
        once_condition_1742_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1742_21_end: ;
}
void Frames::event_func_4940()
{
    // event 1743_21
    {
        if (!(group_main_engine_1)) goto event_1743_21_end;
        if (!((global_values->get(1)) != (2))) goto event_1743_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2791, 1004, 2892, 1102);
        if (once_condition_1743_21) goto event_1743_21_end;
        once_condition_1743_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1743_21_end: ;
}
void Frames::event_func_4941()
{
    // event 1745_21
    bool or_result_1745_21 = false;
    bool or_temp_result_1745_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1745_21_0_end;
        if (!((global_values->get(4)) < (2))) goto or_event_1745_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(switchdoor_752_instances))->get_x()+32))) goto or_event_1745_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(switchdoor_752_instances))->get_x()+128))) goto or_event_1745_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(switchdoor_752_instances))->get_y()))) goto or_event_1745_21_0_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(4)) == (0))) goto or_event_1745_21_0_end;
        or_result_1745_21 = true;
        or_temp_result_1745_21_0 = true;
    }
    or_event_1745_21_0_end: ;
    // event 1745_21
    bool or_temp_result_1745_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1745_21_1_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(4)) > (0))) goto or_event_1745_21_1_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(4)) < (10))) goto or_event_1745_21_1_end;
        or_result_1745_21 = true;
        or_temp_result_1745_21_1 = true;
        or_event_1745_21_1_end: ;
        if (!or_result_1745_21) goto or_final_or_event_1745_21_1_end;
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.add(4, 1);
    }
    or_final_or_event_1745_21_1_end: ;
}
void Frames::event_func_4942()
{
    // event 1746_21
    {
        if (!(group_main_engine_1)) goto event_1746_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(4)) > (0))) goto event_1746_21_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(4)) < (10))) goto event_1746_21_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(0))) goto event_1746_21_end;
        if (once_condition_1746_21) goto event_1746_21_end;
        once_condition_1746_21 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 18)), 2, 18);
    }
    event_1746_21_end: ;
}
void Frames::event_func_4943()
{
    // event 1950_21
    {
        if (!(group_main_engine_1)) goto event_1950_21_end;
        if (!((((ArrayObject*)get_instance(functionmusic_243_instances))->data.x_pos) > (0))) goto event_1950_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_243_instances(functionmusic_243_instances);
        // Problem objs: set([(1132, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_13();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(1132, 32): 'extra_functionmusic_243_instances'}
        // {(220, 2): 'controllermusic_136_instances', (1132, 32): 'extra_functionmusic_243_instances'}
        for (SavedIterator it(extra_functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1950_21_end: ;
}
void Frames::event_func_4944()
{
    // event 1979_21
    {
        if (!(group_main_engine_1)) goto event_1979_21_end;
        if (!((frame_bottom()) < (1600))) goto event_1979_21_end;
        if (not_always_1979_21 > loop_count) {
            not_always_1979_21 = loop_count + 2;
            goto event_1979_21_end;
        }
        not_always_1979_21 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_1979_21_end: ;
}
void Frames::event_func_4945()
{
    // event 1980_21
    {
        if (!(group_main_engine_1)) goto event_1980_21_end;
        if (!((frame_bottom()) >= (1600))) goto event_1980_21_end;
        if (not_always_1980_21 > loop_count) {
            not_always_1980_21 = loop_count + 2;
            goto event_1980_21_end;
        }
        not_always_1980_21 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_1980_21_end: ;
}
void Frames::event_func_4946()
{
    // event 1982_21
    {
        if (!(group_main_engine_1)) goto event_1982_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.set(2, ((((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_y()-(frame_top()+120.0))/MathHelper()/220.0));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_min(2, get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x(frame_left());
    }
    event_1982_21_end: ;
}
void Frames::event_func_4947()
{
    // event 1983_21
    {
        if (!(group_main_engine_1)) goto event_1983_21_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) > (0))) goto event_1983_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->force_frame(0);
    }
    event_1983_21_end: ;
}
void Frames::event_func_4948()
{
    // event 1984_21
    {
        if (!(group_main_engine_1)) goto event_1984_21_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_1984_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->force_frame(1);
    }
    event_1984_21_end: ;
}
void Frames::event_func_4949()
{
    // event 1985_21
    {
        if (!(group_pause_1)) goto event_1985_21_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1985_21_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1985_21_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1985_21_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1985_21_end;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1985_21_end: ;
}
void Frames::event_func_4950()
{
    // event 1986_21
    bool or_result_1986_21 = false;
    bool or_temp_result_1986_21_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1986_21_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1986_21_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1986_21_0_end;
        or_result_1986_21 = true;
        or_temp_result_1986_21_0 = true;
    }
    or_event_1986_21_0_end: ;
    // event 1986_21
    bool or_temp_result_1986_21_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1986_21_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1986_21_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1986_21_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1986_21_1_end;
        or_result_1986_21 = true;
        or_temp_result_1986_21_1 = true;
        or_event_1986_21_1_end: ;
        if (!or_result_1986_21) goto or_final_or_event_1986_21_1_end;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1986_21_1_end: ;
}
void Frames::handle_frame_22_events()
{
    test_collisions_21();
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
    event_func_4174();
    event_func_4844();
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
    event_func_4765();
    event_func_4766();
    event_func_4767();
    event_func_4768();
    event_func_4769();
    event_func_4770();
    event_func_4771();
    event_func_4772();
    event_func_4773();
    event_func_4774();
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
    event_func_4775();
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
    event_func_4776();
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
    event_func_4777();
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
    event_func_4790();
    event_func_4791();
    event_func_4792();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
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
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4594();
    event_func_4595();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    event_func_4602();
    event_func_4603();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4798();
    event_func_4799();
    event_func_4613();
    event_func_4614();
    event_func_4615();
    event_func_4616();
    event_func_4800();
    event_func_4801();
    event_func_4619();
    event_func_4620();
    event_func_4802();
    event_func_3123();
    event_func_3124();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_4823();
    event_func_4824();
    event_func_4825();
    event_func_4826();
    event_func_4827();
    event_func_4828();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4621();
    event_func_4622();
    event_func_4623();
    event_func_4624();
    event_func_4625();
    event_func_4626();
    event_func_4627();
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_4829();
    event_func_4632();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_4169();
    event_func_4170();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    event_func_4830();
    event_func_4831();
    event_func_4832();
    event_func_4833();
    event_func_4834();
    event_func_4835();
    event_func_4836();
    event_func_4837();
    event_func_4838();
    event_func_4839();
    event_func_4840();
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_4845();
    event_func_4846();
    event_func_4847();
    event_func_4848();
    event_func_4849();
    event_func_4850();
    event_func_4851();
    event_func_4852();
    event_func_4853();
    event_func_4854();
    event_func_4855();
    event_func_4856();
    event_func_4857();
    event_func_4858();
    event_func_4859();
    event_func_4860();
    event_func_4861();
    event_func_4862();
    event_func_4863();
    event_func_4864();
    event_func_4865();
    event_func_4866();
    event_func_4867();
    event_func_4868();
    event_func_4869();
    event_func_4870();
    event_func_4871();
    event_func_4872();
    event_func_4873();
    event_func_4874();
    event_func_4875();
    event_func_4876();
    event_func_4877();
    event_func_4878();
    event_func_4879();
    event_func_4880();
    event_func_4881();
    event_func_4882();
    event_func_4883();
    event_func_4884();
    event_func_4885();
    event_func_4886();
    event_func_4887();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_4888();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_4889();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_4891();
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_1_end;
    event_func_4892();
    event_func_4893();
    event_func_4894();
    group_main_engine_level_specific_methods_bosses_bossinitiate_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_1_end;
    event_func_4895();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end;
    event_func_4896();
    event_func_4897();
    event_func_4898();
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    event_func_4907();
    event_func_4908();
    event_func_4909();
    event_func_4910();
    event_func_4911();
    event_func_4912();
    event_func_4913();
    event_func_4914();
    event_func_4915();
    event_func_4916();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end;
    event_func_4917();
    event_func_4918();
    event_func_4919();
    event_func_4920();
    event_func_4921();
    event_func_4922();
    event_func_4923();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1_end;
    event_func_4924();
    event_func_4925();
    event_func_4926();
    event_func_4927();
    event_func_4928();
    event_func_4929();
    event_func_4930();
    event_func_4931();
    event_func_4932();
    event_func_4933();
    event_func_4934();
    event_func_4935();
    event_func_4936();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1_end: ;
    group_main_engine_level_specific_methods_bosses_snake_boss_1_end: ;
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_4937();
    event_func_4938();
    event_func_4939();
    event_func_4940();
    event_func_4941();
    event_func_4942();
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
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4446();
    event_func_4447();
    event_func_4448();
    event_func_4449();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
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
    event_func_4943();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_3384();
    event_func_4944();
    event_func_4945();
    event_func_4946();
    event_func_4947();
    event_func_4948();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4949();
    event_func_4950();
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
void Frames::handle_frame_22_pre_events()
{
    event_func_2781();
}
void Frames::event_func_4951()
{
    // event 2_21
    {
        if (!(group_main_engine_1)) goto event_2_21_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 2);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_21_end: ;
}
void Frames::event_func_4952()
{
    // event 21_21
    {
        if (!(group_main_engine_1)) goto event_21_21_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(4, 0.43);
    }
    event_21_21_end: ;
}
void Frames::event_func_4953()
{
    // event 1496_21
    {
        if (!(group_main_engine_1)) goto event_1496_21_end;
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.set(1, ((Active*)get_instance(switchdoor_752_instances))->layer->index+1);
        switchdoor_752_instances.clear_selection();
        spread_value(switchdoor_752_instances, 0, 0);
        switchpressureplate_769_instances.clear_selection();
        spread_value(switchpressureplate_769_instances, 0, 0);
    }
    event_1496_21_end: ;
}
void Frames::event_func_4954()
{
    // event 1678_21
    {
        if (!(group_main_engine_1)) goto event_1678_21_end;
        levellayer0loop04_1115_instances.clear_selection();
        for (ObjectIterator it(levellayer0loop04_1115_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer0loop04_1115_instances.has_selection()) goto event_1678_21_end;
        for (ObjectIterator it(levellayer0loop04_1115_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1678_21_end: ;
}
void Frames::event_func_4955()
{
    // event 1679_21
    {
        if (!(group_main_engine_1)) goto event_1679_21_end;
        levellayer1loop03_825_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop03_825_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop03_825_instances.has_selection()) goto event_1679_21_end;
        for (ObjectIterator it(levellayer1loop03_825_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1679_21_end: ;
}
void Frames::event_func_4956()
{
    // event 1739_21
    {
        if (!(group_main_engine_1)) goto event_1739_21_end;
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(12, ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.get(2));
    }
    event_1739_21_end: ;
}
void Frames::event_func_4957()
{
    // event 1924_21
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1924_21_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1924_21_end: ;
}
void Frames::event_func_4958()
{
    // event 1981_21
    {
        if (!(group_main_engine_1)) goto event_1981_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x_scale(frame_right()-frame_left());
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
    }
    event_1981_21_end: ;
}
void Frames::on_frame_22_start_events()
{
    event_func_4271();
    event_func_4951();
    event_func_2788();
    event_func_2789();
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
    event_func_4952();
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
    event_func_3409();
    event_func_3410();
    event_func_4123();
    event_func_4124();
    event_func_4953();
    event_func_4954();
    event_func_4955();
    event_func_2817();
    event_func_2818();
    event_func_4956();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_4281();
    event_func_4957();
    event_func_4283();
    event_func_4284();
    event_func_4285();
    event_func_2825();
    event_func_4958();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_22_init()
{
    index = 21;
    width = 12800;
    height = 3200;
    virtual_width = 12800;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_22_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &levelvalleyplatform1_986_instances, &spinninglogmask_1126_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_548_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levelvalleyplatform1_986_instances, &spinninglogmask_1126_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemygansekijr_833_instances, &enemycacteon_1106_instances, &bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bosssnakehitbox_1121_instances, &enemysporepod_1127_instances, &enemystarflounder_1128_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece10_782_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece11_1082_instances, NULL};
    qualifier_0.set(13, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_548_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &breakablerock_1003_instances, &spiraltunnelmask_1015_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &switchdoor_752_instances, &levellayer1loop03_825_instances, &levellayer115_365_instances, &levellayer016_1114_instances, &levellayer0loop04_1115_instances, &breakablerock2_1129_instances, NULL};
    qualifier_7.set(35, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemygansekijr_833_instances, &bossfireball_1083_instances, &enemycacteon_1106_instances, &bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bossserpentinehead_998_instances, &bosssnakehitbox_1121_instances, &enemysporepod_1127_instances, &enemystarflounder_1128_instances, NULL};
    qualifier_4.set(44, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&spiraltunnelmask_1015_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_548_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_1083_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer016_1114_instances, &levellayer0loop04_1115_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer1loop03_825_instances, &levellayer115_365_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelvalleyplatform1_986_instances, &spinninglogmask_1126_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelvalleyplatform1_986_instances, &levelgeyserplate_1118_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_482(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_873(0, 112), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 88), 0);
    add_background_object(create_levelparallaxpiece2_875(0, 128), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_877(0, 256), 0);
    add_background_object(create_levelparallaxpiece6_878(0, 424), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 376), 0);
    add_background_object(create_levelparallaxpiece8_1078(0, 400), 0);
    add_background_object(create_levelparallaxpiece9_1079(0, 608), 0);
    add_background_object(create_levelparallaxpiece10_1080(0, 936), 0);
    add_background_object(create_levelparallaxpiece7_1081(0, 728), 0);
    add_background_object(create_levelparallaxpiece11_1082(0, 1552), 0);
    add_object(create_levelparalaxwatersurface_1084(48, 1175), 0);
    add_background_object(create_dvbackwall_903(9888, 1136), 1);
    add_background_object(create_dvbackwall_903(9880, 1008), 1);
    add_background_object(create_dvbackwall_903(9968, 976), 1);
    add_background_object(create_dvbackwall_903(9968, 1168), 1);
    add_background_object(create_dvbackwall_903(2968, 968), 1);
    add_background_object(create_spiraltunnel2_907(9944, 1160), 1);
    add_background_object(create_dvtree6_915(4624, 1016), 2);
    add_background_object(create_dvtree6_915(4720, 1032), 2);
    add_background_object(create_dvhandlebar_916(4624, 1048), 2);
    add_background_object(create_dvhandlebar_916(4704, 1048), 2);
    add_background_object(create_dvhandlebar_916(4784, 1048), 2);
    add_background_object(create_dvbackwall_903(10200, 2440), 2);
    add_background_object(create_dvtree6_915(10216, 2528), 2);
    add_background_object(create_dvtree6_915(10296, 2504), 2);
    add_background_object(create_dvhandlebar_916(10328, 2536), 2);
    add_background_object(create_dvtree6_915(3920, 1184), 2);
    add_background_object(create_dvhandlebar_916(4008, 1216), 2);
    add_background_object(create_dvhandlebar_916(4088, 1216), 2);
    add_background_object(create_dvhandlebar_916(4168, 1216), 2);
    add_background_object(create_dvhandlebar_916(4248, 1216), 2);
    add_background_object(create_dvtree4_918(5416, 536), 2);
    add_background_object(create_dvtree5_923(4256, 1480), 2);
    add_background_object(create_dvtree5_923(3464, 1488), 2);
    add_background_object(create_dvtree5_923(3848, 1544), 2);
    add_background_object(create_dvbackwall_903(6096, 1496), 2);
    add_background_object(create_dvtree5_923(6064, 1552), 2);
    add_background_object(create_dvtree5_923(5912, 1296), 2);
    add_background_object(create_dvbackwall_903(9104, 2368), 2);
    add_background_object(create_dvtree5_923(9304, 2464), 2);
    add_background_object(create_dvtree5_923(9920, 2656), 2);
    add_background_object(create_dvtree5_923(9784, 2624), 2);
    add_background_object(create_dvtree5_923(10448, 2456), 2);
    add_background_object(create_dvtree5_923(10704, 2560), 2);
    add_background_object(create_dvtree5_923(11016, 2640), 2);
    add_background_object(create_dvtree5_923(11120, 2664), 2);
    add_background_object(create_dvtree5_923(11928, 2616), 2);
    add_background_object(create_dvtree5_923(12280, 2616), 2);
    add_background_object(create_dvtree5_923(12432, 2296), 2);
    add_background_object(create_dvbackwall_903(12544, 2360), 2);
    add_background_object(create_dvtree5_923(12552, 2480), 2);
    add_background_object(create_dvbackrock1_926(8968, 320), 2);
    add_background_object(create_dvsapling_1087(9688, 2640), 2);
    add_background_object(create_dvsapling_1087(9640, 2664), 2);
    add_background_object(create_dvsapling_1087(9488, 2640), 2);
    add_background_object(create_dvrockceiling_935(2936, 1000), 2);
    add_background_object(create_dvbackwall_903(624, 800), 2);
    add_background_object(create_dvbackrock2_934(744, 816), 2);
    add_background_object(create_dvrockedge1_949(704, 896), 2);
    add_background_object(create_dvrockslope4_945(736, 896), 2);
    add_background_object(create_dvtree4_918(576, 640), 2);
    add_background_object(create_dvbackrock3_925(6672, 864), 2);
    add_background_object(create_dvwall9_933(6664, 896), 2);
    add_background_object(create_dvbackrock1_926(208, 640), 2);
    add_background_object(create_dvtree1_937(10480, 1344), 2);
    add_background_object(create_dvbackrock1_926(9656, 960), 2);
    add_background_object(create_dvcoral5_1088(10600, 2704), 2);
    add_background_object(create_dvcoral6_1089(10552, 2712), 2);
    add_background_object(create_dvcoral6_1089(10528, 2736), 2);
    add_background_object(create_dvbackwall_903(10200, 2632), 2);
    add_background_object(create_dvcoral5_1088(10096, 2696), 2);
    add_background_object(create_dvcoral6_1089(10072, 2728), 2);
    add_background_object(create_dvcoral6_1089(10216, 2728), 2);
    add_background_object(create_dvcoral5_1088(10312, 2712), 2);
    add_background_object(create_dvcoral6_1089(10336, 2744), 2);
    add_background_object(create_dvcoral6_1089(11712, 2928), 2);
    add_background_object(create_dvcoral5_1088(11640, 2880), 2);
    add_background_object(create_dvcoral2_1090(11560, 2840), 2);
    add_background_object(create_dvcoral1_1091(11536, 2880), 2);
    add_background_object(create_dvcoral6_1089(11664, 2888), 2);
    add_background_object(create_dvcoral5_1088(11680, 2912), 2);
    add_background_object(create_dvcoral5_1088(11440, 2888), 2);
    add_background_object(create_dvcoral6_1089(11488, 2912), 2);
    add_background_object(create_dvcoral5_1088(12304, 2800), 2);
    add_background_object(create_dvcoral6_1089(12328, 2776), 2);
    add_background_object(create_dvcoral6_1089(12200, 2904), 2);
    add_background_object(create_dvcoral5_1088(11936, 2808), 2);
    add_background_object(create_dvcoral3_1092(12208, 2952), 2);
    add_background_object(create_dvcoral3_1092(12088, 2960), 2);
    add_background_object(create_dvcoral4_1093(11896, 2888), 2);
    add_background_object(create_dvcoral2_1090(11984, 2832), 2);
    add_background_object(create_dvcoral1_1091(11728, 2912), 2);
    add_background_object(create_dvbackrock3_925(11912, 2880), 2);
    add_background_object(create_dvbackrock1_926(12304, 2792), 2);
    add_background_object(create_dvbackrock3_925(12248, 2880), 2);
    add_background_object(create_dvbackrock2_934(12576, 1880), 2);
    add_background_object(create_dvtree3_941(12384, 2528), 2);
    add_background_object(create_dvtree1_937(12312, 2576), 2);
    add_background_object(create_dvtree3_941(12176, 2520), 2);
    add_background_object(create_dvtree1_937(11968, 2552), 2);
    add_background_object(create_dvtree3_941(11816, 2528), 2);
    add_background_object(create_dvbackrock3_925(11832, 2640), 2);
    add_background_object(create_dvbackwall_903(12568, 1992), 2);
    add_background_object(create_dvtree6_915(12584, 2000), 2);
    add_background_object(create_dvtree6_915(12680, 2016), 2);
    add_background_object(create_dvrockceiling_935(12328, 2720), 2);
    add_background_object(create_dvbackrock2_934(4680, 552), 2);
    add_background_object(create_dvtree5_923(4272, 408), 2);
    add_background_object(create_dvtree6_915(4256, 464), 2);
    add_background_object(create_dvtree6_915(4536, 520), 2);
    add_background_object(create_dvtree6_915(4320, 464), 2);
    add_background_object(create_levelbackdrop02_919(4912, 784), 2);
    add_background_object(create_levelbackdrop02_919(4848, 784), 2);
    add_background_object(create_dvwalledge2_1094(11776, 2976), 2);
    add_background_object(create_dvbackrock2_934(11520, 2888), 2);
    add_background_object(create_dvbackrock1_926(11296, 2856), 2);
    add_background_object(create_dvtree3_941(10472, 2352), 2);
    add_background_object(create_dvtree1_937(11296, 2560), 2);
    add_background_object(create_dvtree3_941(11168, 2504), 2);
    add_background_object(create_dvbackrock2_934(11200, 2624), 2);
    add_background_object(create_dvtree1_937(11112, 2560), 2);
    add_background_object(create_dvbackrock1_926(10664, 2528), 2);
    add_background_object(create_dvtree1_937(10776, 2448), 2);
    add_background_object(create_dvtree3_941(10936, 2520), 2);
    add_background_object(create_dvtree5_923(10128, 2424), 2);
    add_background_object(create_dvtree5_923(10088, 2464), 2);
    add_background_object(create_dvbackrock3_925(10472, 1464), 2);
    add_background_object(create_dvtree1_937(10264, 1336), 2);
    add_background_object(create_dvtree3_941(10112, 1408), 2);
    add_background_object(create_dvtree1_937(9848, 2560), 2);
    add_background_object(create_dvtree3_941(9696, 2520), 2);
    add_background_object(create_dvbackwall_903(9104, 2176), 2);
    add_background_object(create_dvtree6_915(9312, 2232), 2);
    add_background_object(create_dvtree6_915(9384, 2240), 2);
    add_background_object(create_dvtree6_915(10088, 2512), 2);
    add_background_object(create_dvtree6_915(10472, 2512), 2);
    add_background_object(create_dvtree6_915(10392, 2528), 2);
    add_background_object(create_dvtree6_915(10168, 2504), 2);
    add_background_object(create_dvbackwall_903(10200, 2248), 2);
    add_background_object(create_levelbackdrop9_922(11320, 2720), 2);
    add_background_object(create_levelbackdrop02_919(11096, 2736), 2);
    add_background_object(create_levelbackdrop12_924(11120, 2712), 2);
    add_background_object(create_dvwall3_917(10680, 1760), 2);
    add_background_object(create_dvbackrock1_926(9856, 672), 2);
    add_background_object(create_dvbackwall_903(9880, 816), 2);
    add_background_object(create_levelbackdrop02_919(10168, 2464), 2);
    add_background_object(create_levelbackdrop02_919(10232, 2464), 2);
    add_background_object(create_levelbackdrop02_919(10296, 2464), 2);
    add_background_object(create_levelbackdrop02_919(10360, 2464), 2);
    add_background_object(create_dvwall2_930(9784, 1104), 2);
    add_background_object(create_levelbackdrop02_919(9864, 1296), 2);
    add_background_object(create_levelbackdrop02_919(9840, 2688), 2);
    add_background_object(create_levelbackdrop02_919(9904, 2688), 2);
    add_background_object(create_levelbackdrop02_919(9776, 2680), 2);
    add_background_object(create_dvceilingcurveleft_1095(9816, 1360), 2);
    add_background_object(create_levelbackdrop02_919(9664, 1032), 2);
    add_background_object(create_levelbackdrop13_928(9728, 1032), 2);
    add_background_object(create_dvwall1_499(9560, 1096), 2);
    add_background_object(create_dvwall6_929(9560, 904), 2);
    add_background_object(create_dvtree2_927(9248, 736), 2);
    add_background_object(create_dvbackrock2_934(8200, 808), 2);
    add_background_object(create_dvtree4_918(8544, 712), 2);
    add_background_object(create_dvgeyserback_1096(8640, 776), 2);
    add_background_object(create_dvgeyserback_1096(8352, 744), 2);
    add_background_object(create_dvbackrock3_925(4376, 896), 2);
    add_background_object(create_dvtree2_927(4424, 712), 2);
    add_background_object(create_dvbackrock1_926(7104, 1088), 2);
    add_background_object(create_dvbackrock1_926(6832, 1088), 2);
    add_background_object(create_dvbackrock3_925(6312, 856), 2);
    add_background_object(create_dvbackrock2_934(6568, 1048), 2);
    add_background_object(create_dvbackrock1_926(6632, 1088), 2);
    add_background_object(create_dvtree5_923(6600, 1128), 2);
    add_background_object(create_dvtree5_923(6696, 1168), 2);
    add_background_object(create_dvtree4_918(6704, 712), 2);
    add_background_object(create_levelbackdrop10_942(7328, 1176), 2);
    add_background_object(create_dvwall7_936(7384, 1096), 2);
    add_background_object(create_dvbackwall_903(7872, 936), 2);
    add_background_object(create_dvwall1_499(8024, 912), 2);
    add_background_object(create_levelbackdrop02_919(8000, 888), 2);
    add_background_object(create_levelbackdrop02_919(7936, 888), 2);
    add_background_object(create_levelbackdrop02_919(7872, 888), 2);
    add_background_object(create_levelbackdrop02_919(8000, 952), 2);
    add_background_object(create_levelbackdrop02_919(7936, 952), 2);
    add_background_object(create_levelbackdrop02_919(7872, 952), 2);
    add_background_object(create_dvwall1_499(7256, 1224), 2);
    add_background_object(create_dvwall1_499(7256, 1416), 2);
    add_background_object(create_dvwall1_499(7512, 1104), 2);
    add_background_object(create_dvwall1_499(7512, 1296), 2);
    add_background_object(create_dvtree6_915(6976, 944), 2);
    add_background_object(create_levelbackdrop02_919(6792, 960), 2);
    add_background_object(create_levelbackdrop02_919(6848, 896), 2);
    add_background_object(create_levelbackdrop02_919(6912, 896), 2);
    add_background_object(create_levelbackdrop02_919(6976, 896), 2);
    add_background_object(create_dvwall1_499(6232, 912), 2);
    add_background_object(create_levelbackdrop02_919(6520, 1024), 2);
    add_background_object(create_levelbackdrop02_919(6520, 1088), 2);
    add_background_object(create_dvtree5_923(6968, 1192), 2);
    add_background_object(create_dvbackrock2_934(5928, 864), 2);
    add_background_object(create_dvtree4_918(5760, 752), 2);
    add_background_object(create_dvbackrock3_925(5824, 912), 2);
    add_background_object(create_dvbackwall_903(5344, 832), 2);
    add_background_object(create_dvtree6_915(5528, 816), 2);
    add_background_object(create_dvtree6_915(5616, 800), 2);
    add_background_object(create_dvbackwall_903(5344, 1024), 2);
    add_background_object(create_dvbackrock3_925(5472, 1096), 2);
    add_background_object(create_dvtree5_923(5696, 1304), 2);
    add_background_object(create_dvbackwall_903(5344, 1456), 2);
    add_background_object(create_dvtree1_937(5472, 1456), 2);
    add_background_object(create_dvbackwall_903(5672, 1352), 2);
    add_background_object(create_dvtree1_937(6024, 1488), 2);
    add_background_object(create_levelbackdrop02_919(5600, 728), 2);
    add_background_object(create_levelbackdrop12_924(5664, 736), 2);
    add_background_object(create_levelbackdrop9_922(5736, 776), 2);
    add_background_object(create_levelbackdrop02_919(5672, 776), 2);
    add_background_object(create_levelbackdrop10_942(5344, 792), 2);
    add_background_object(create_dvbackwall_903(6096, 1112), 2);
    add_background_object(create_dvbackwall_903(6096, 1304), 2);
    add_background_object(create_levelbackdrop8_938(5816, 1000), 2);
    add_background_object(create_dvrockceiling_935(5976, 1136), 2);
    add_background_object(create_levelbackdrop13_928(4976, 784), 2);
    add_background_object(create_dvwall6_929(2888, 520), 2);
    add_background_object(create_dvwall6_929(1256, 768), 2);
    add_background_object(create_dvwall6_929(5080, 1288), 2);
    add_background_object(create_dvwall6_929(5864, 1496), 2);
    add_background_object(create_dvwall6_929(4848, 672), 2);
    add_background_object(create_levelbackdrop9_922(6000, 1352), 2);
    add_background_object(create_dvrockceiling_935(6000, 1360), 2);
    add_background_object(create_dvbackwall_903(5344, 1264), 2);
    add_background_object(create_dvwall1_499(5976, 1608), 2);
    add_background_object(create_dvfloorcurvesmallright_932(6168, 1536), 2);
    add_background_object(create_dvwall1_499(5424, 1160), 2);
    add_background_object(create_dvwall3_917(5736, 1488), 2);
    add_background_object(create_dvwall7_936(5608, 1480), 2);
    add_background_object(create_dvwall1_499(5464, 1608), 2);
    add_background_object(create_dvbackrock2_934(5208, 1456), 2);
    add_background_object(create_dvwall1_499(4984, 1608), 2);
    add_background_object(create_dvwall1_499(4968, 1416), 2);
    add_background_object(create_levelbackdrop02_919(4344, 952), 2);
    add_background_object(create_levelbackdrop8_938(4280, 952), 2);
    add_background_object(create_levelbackdrop7_961(4064, 912), 2);
    add_background_object(create_dvbackwall_903(3792, 904), 2);
    add_background_object(create_dvceilingoverlay_959(3936, 1192), 2);
    add_background_object(create_dvwall2_930(3960, 1016), 2);
    add_background_object(create_dvbackwall_903(3208, 1384), 2);
    add_background_object(create_levelbackdrop02_919(3192, 1416), 2);
    add_background_object(create_levelbackdrop7_961(5080, 800), 2);
    add_background_object(create_levelbackdrop7_961(5288, 800), 2);
    add_background_object(create_levelbackdrop02_919(5048, 1296), 2);
    add_background_object(create_dvtree5_923(4128, 1136), 2);
    add_background_object(create_dvbackwall_903(3792, 712), 2);
    add_background_object(create_dvflatceiling_1097(4088, 624), 2);
    add_background_object(create_dvflatceiling_1097(4144, 1192), 2);
    add_background_object(create_levelbackdrop02_919(4024, 952), 2);
    add_background_object(create_levelbackdrop02_919(3960, 952), 2);
    add_background_object(create_dvwall1_499(4792, 1312), 2);
    add_background_object(create_dvrockceiling_935(4056, 1192), 2);
    add_background_object(create_dvrockceiling_935(4184, 1192), 2);
    add_background_object(create_dvrockceiling_935(4248, 1192), 2);
    add_background_object(create_dvtree6_915(3616, 1176), 2);
    add_background_object(create_dvtree6_915(3496, 1200), 2);
    add_background_object(create_dvtree6_915(3432, 1184), 2);
    add_background_object(create_dvwall1_499(3704, 632), 2);
    add_background_object(create_dvwall1_499(1888, 1280), 2);
    add_background_object(create_dvwall1_499(1912, 1344), 2);
    add_background_object(create_dvwall1_499(1632, 1280), 2);
    add_background_object(create_dvbackrock3_925(4552, 1384), 2);
    add_background_object(create_dvtree5_923(4496, 1392), 2);
    add_background_object(create_dvwall1_499(4472, 1432), 2);
    add_background_object(create_dvtree3_941(4008, 1496), 2);
    add_background_object(create_dvbackrock3_925(4152, 1504), 2);
    add_background_object(create_dvtree1_937(4112, 1408), 2);
    add_background_object(create_dvbackrock2_934(3528, 1480), 2);
    add_background_object(create_dvbackrock3_925(3728, 1560), 2);
    add_background_object(create_dvtree3_941(3728, 1448), 2);
    add_background_object(create_dvtree1_937(3664, 1480), 2);
    add_background_object(create_dvtree1_937(3448, 1384), 2);
    add_background_object(create_dvbackwall_903(3208, 1192), 2);
    add_background_object(create_dvbackwall_903(3208, 1000), 2);
    add_background_object(create_levelbackdrop02_919(4296, 1544), 2);
    add_background_object(create_levelbackdrop09_943(4104, 1560), 2);
    add_background_object(create_levelbackdrop02_919(4168, 1544), 2);
    add_background_object(create_levelbackdrop02_919(4232, 1544), 2);
    add_background_object(create_dvwall1_499(3704, 1608), 2);
    add_background_object(create_dvwall1_499(3960, 1608), 2);
    add_background_object(create_dvtree5_923(2448, 1072), 2);
    add_background_object(create_dvbackrock1_926(2616, 1024), 2);
    add_background_object(create_dvtree5_923(2608, 1088), 2);
    add_background_object(create_dvbackrock2_934(2496, 1056), 2);
    add_background_object(create_dvbackrock3_925(2680, 1112), 2);
    add_background_object(create_dvbackrock3_925(2544, 1096), 2);
    add_background_object(create_dvbackrock3_925(2776, 496), 2);
    add_background_object(create_dvbackrock1_926(3328, 680), 2);
    add_background_object(create_dvbackrock2_934(2984, 856), 2);
    add_background_object(create_levelbackdrop02_919(2952, 616), 2);
    add_background_object(create_levelbackdrop02_919(2888, 616), 2);
    add_background_object(create_levelbackdrop13_928(3016, 616), 2);
    add_background_object(create_dvwall9_933(2760, 552), 2);
    add_background_object(create_dvwalledge1_931(3376, 808), 2);
    add_background_object(create_dvbackwall_903(1784, 904), 2);
    add_background_object(create_dvbackwall_903(1640, 912), 2);
    add_background_object(create_dvbackwall_903(1712, 840), 2);
    add_background_object(create_dvbackwall_903(1712, 1032), 2);
    add_background_object(create_dvbackrock3_925(1640, 552), 2);
    add_background_object(create_dvbackrock3_925(1600, 576), 2);
    add_background_object(create_dvbackrock3_925(1680, 584), 2);
    add_background_object(create_dvbackrock1_926(1760, 640), 2);
    add_background_object(create_dvtree5_923(1832, 704), 2);
    add_background_object(create_levelbackdrop02_919(3064, 952), 2);
    add_background_object(create_levelbackdrop02_919(3128, 952), 2);
    add_background_object(create_levelbackdrop02_919(3000, 952), 2);
    add_background_object(create_levelbackdrop02_919(2936, 952), 2);
    add_background_object(create_dvwalledge2_1094(2552, 1128), 2);
    add_background_object(create_levelbackdrop02_919(2312, 960), 2);
    add_background_object(create_dvtree4_918(1336, 824), 2);
    add_background_object(create_dvbackrock1_926(1304, 832), 2);
    add_background_object(create_dvbackrock1_926(1392, 904), 2);
    add_background_object(create_dvbackrock3_925(1440, 1024), 2);
    add_background_object(create_dvtree5_923(1984, 1048), 2);
    add_background_object(create_dvbackrock2_934(1520, 1000), 2);
    add_background_object(create_dvtree5_923(1904, 1024), 2);
    add_background_object(create_dvtree5_923(1768, 1064), 2);
    add_background_object(create_dvtree5_923(1848, 1040), 2);
    add_background_object(create_dvtree6_915(1720, 832), 2);
    add_background_object(create_dvtree6_915(1928, 872), 2);
    add_background_object(create_dvtree6_915(1632, 880), 2);
    add_background_object(create_dvtree6_915(1672, 840), 2);
    add_background_object(create_dvtree6_915(1864, 824), 2);
    add_background_object(create_dvwalledge2_1094(1976, 896), 2);
    add_background_object(create_dvwalledge1_931(1688, 896), 2);
    add_background_object(create_dvwall2_930(1128, 784), 2);
    add_background_object(create_dvbackrock3_925(888, 1176), 2);
    add_background_object(create_dvtree5_923(864, 1160), 2);
    add_background_object(create_dvbackrock3_925(808, 1160), 2);
    add_background_object(create_dvtree4_918(952, 904), 2);
    add_background_object(create_dvtree2_927(312, 912), 2);
    add_background_object(create_dvbackwall_903(624, 992), 2);
    add_background_object(create_dvbackrock1_926(504, 1032), 2);
    add_background_object(create_dvtree5_923(512, 1096), 2);
    add_background_object(create_levelbackdrop02_919(512, 1096), 2);
    add_background_object(create_dvwall1_499(1120, 1280), 2);
    add_background_object(create_dvwall1_499(1064, 1088), 2);
    add_background_object(create_dvwall3_917(1056, 1216), 2);
    add_background_object(create_levelbackdrop02_919(832, 1128), 2);
    add_background_object(create_levelbackdrop02_919(832, 1192), 2);
    add_background_object(create_levelbackdrop12_924(816, 1096), 2);
    add_background_object(create_levelbackdrop12_924(768, 1080), 2);
    add_background_object(create_levelbackdrop02_919(704, 1128), 2);
    add_background_object(create_levelbackdrop02_919(704, 1064), 2);
    add_background_object(create_dvwall1_499(800, 1216), 2);
    add_background_object(create_dvwall1_499(544, 1160), 2);
    add_background_object(create_dvtree6_915(1776, 816), 2);
    add_background_object(create_dvwall8_921(1968, 832), 2);
    add_background_object(create_levelbackdrop12_924(1512, 1056), 2);
    add_background_object(create_levelbackdrop02_919(1448, 1056), 2);
    add_background_object(create_levelbackdrop02_919(1384, 992), 2);
    add_background_object(create_levelbackdrop02_919(1352, 928), 2);
    add_background_object(create_dvwall1_499(288, 1088), 2);
    add_background_object(create_dvwall1_499(0, 576), 2);
    add_background_object(create_dvbackwall_903(-40, 960), 2);
    add_background_object(create_dvwall1_499(32, 1024), 2);
    add_background_object(create_dvwall1_499(32, 1216), 2);
    add_background_object(create_dvwall1_499(1128, 896), 2);
    add_background_object(create_dvwall1_499(1384, 1088), 2);
    add_background_object(create_dvwall1_499(1640, 1088), 2);
    add_background_object(create_dvwall3_917(-96, 1024), 2);
    add_background_object(create_dvwall3_917(-96, 1216), 2);
    add_background_object(create_dvhalfpipe2_905(7648, 696), 2);
    add_background_object(create_dvrockslope4_945(0, 1008), 2);
    add_background_object(create_dvrockslope4_944(128, 1008), 2);
    add_background_object(create_dvbackwall_903(-40, 768), 2);
    add_background_object(create_dvrockceiling_935(0, 752), 2);
    add_background_object(create_dvceilingoverlay_959(0, 760), 2);
    add_background_object(create_dvrockslope4_944(-120, 1008), 2);
    add_background_object(create_dvwalledge2_1094(272, 1024), 2);
    add_background_object(create_dvrockedge2_948(256, 1008), 2);
    add_background_object(create_dvwall6_1098(232, 1088), 2);
    add_background_object(create_dvrockedge1_949(256, 1088), 2);
    add_background_object(create_levelbackdrop14_1099(1384, 864), 2);
    add_background_object(create_dvwall4_502(1272, 880), 2);
    add_background_object(create_dvwall6_1098(1304, 992), 2);
    add_background_object(create_dvwall2_930(2184, 960), 2);
    add_background_object(create_levelbackdrop02_919(1864, 1088), 2);
    add_background_object(create_levelbackdrop02_919(1928, 1088), 2);
    add_background_object(create_levelbackdrop02_919(1992, 1088), 2);
    add_background_object(create_levelbackdrop02_919(2056, 1088), 2);
    add_background_object(create_levelbackdrop02_919(2120, 1088), 2);
    add_background_object(create_dvwall1_499(1896, 1152), 2);
    add_background_object(create_dvwall1_499(2120, 1152), 2);
    add_background_object(create_dvwall6_1098(1816, 1088), 2);
    add_background_object(create_dvwall6_1098(1824, 1176), 2);
    add_background_object(create_dvwall4_502(1936, 1136), 2);
    add_background_object(create_dvwall4_502(2032, 1136), 2);
    add_background_object(create_dvwall4_502(2144, 1136), 2);
    add_background_object(create_dvfloorcurvesmallright_932(2120, 1024), 2);
    add_background_object(create_dvwall6_1098(2168, 1056), 2);
    add_background_object(create_dvwalledge1_931(2184, 984), 2);
    add_background_object(create_dvrockedge2_948(2104, 1088), 2);
    add_background_object(create_dvwalledge1_931(2184, 960), 2);
    add_background_object(create_dvrockedge1_949(2184, 944), 2);
    add_background_object(create_levelbackdrop14_1099(1416, 928), 2);
    add_background_object(create_levelbackdrop13_928(1448, 992), 2);
    add_background_object(create_dvwall4_502(1368, 1048), 2);
    add_background_object(create_dvrockslope4_944(1592, 1080), 2);
    add_background_object(create_dvrockslope4_945(1720, 1080), 2);
    add_background_object(create_dvrockslope4_944(1848, 1080), 2);
    add_background_object(create_dvrockslope4_945(1976, 1080), 2);
    add_background_object(create_dvwall6_1098(1440, 1080), 2);
    add_background_object(create_dvrockedge1_949(1560, 1088), 2);
    add_background_object(create_dvceilingcurveleft_1095(1712, 832), 2);
    add_background_object(create_dvceilingcurveright_1100(1840, 832), 2);
    add_background_object(create_dvwall9_933(1584, 832), 2);
    add_background_object(create_dvwall1_499(288, 1280), 2);
    add_background_object(create_dvwall9_933(1096, 792), 2);
    add_background_object(create_levelbackdrop7_961(880, 744), 2);
    add_background_object(create_levelbackdrop7_961(1088, 744), 2);
    add_background_object(create_dvrockedge1_949(1096, 776), 2);
    add_background_object(create_dvwalledge2_1094(240, 704), 2);
    add_background_object(create_dvrockceiling_935(128, 752), 2);
    add_background_object(create_dvceilingoverlay_959(128, 760), 2);
    add_background_object(create_dvwalledge2_1094(240, 640), 2);
    add_background_object(create_dvwalledge2_1094(240, 576), 2);
    add_background_object(create_dvwall1_499(0, 384), 2);
    add_background_object(create_dvwalledge2_1094(240, 512), 2);
    add_background_object(create_dvwalledge2_1094(240, 448), 2);
    add_background_object(create_dvwalledge2_1094(240, 384), 2);
    add_background_object(create_dvwalledge1_931(1128, 864), 2);
    add_background_object(create_dvwalledge1_931(1128, 928), 2);
    add_background_object(create_dvwalledge1_931(1128, 1024), 2);
    add_background_object(create_levelbackdrop02_919(712, 792), 2);
    add_background_object(create_levelbackdrop02_919(712, 856), 2);
    add_background_object(create_dvwall9_933(584, 792), 2);
    add_background_object(create_dvwall8_921(776, 792), 2);
    add_background_object(create_dvwall4_502(680, 792), 2);
    add_background_object(create_dvrockedge2_948(872, 776), 2);
    add_background_object(create_dvrockslope4_944(616, 768), 2);
    add_background_object(create_dvrockslope4_945(744, 768), 2);
    add_background_object(create_dvrockedge1_949(584, 776), 2);
    add_background_object(create_dvfloorcurvesmallright_932(1000, 1144), 2);
    add_background_object(create_dvrockedge2_948(672, 1152), 2);
    add_background_object(create_dvrockedge1_949(896, 1208), 2);
    add_background_object(create_dvwall4_502(736, 1112), 2);
    add_background_object(create_dvrockslope11_950(736, 1048), 2);
    add_background_object(create_dvwall6_1098(696, 1224), 2);
    add_background_object(create_dvwalledge1_931(704, 1112), 2);
    add_background_object(create_dvwalledge1_931(704, 1056), 2);
    add_background_object(create_dvrockedge1_949(704, 1048), 2);
    add_background_object(create_dvwalledge2_1094(880, 1152), 2);
    add_background_object(create_dvwalledge2_1094(880, 1120), 2);
    add_background_object(create_dvrockedge2_948(864, 1112), 2);
    add_background_object(create_dvwall4_502(1024, 1200), 2);
    add_background_object(create_dvwall1_499(544, 1352), 2);
    add_background_object(create_dvwalledge1_931(1128, 976), 2);
    add_background_object(create_dvrockedge2_948(992, 1208), 2);
    add_background_object(create_dvrockslope1_940(928, 1208), 2);
    add_background_object(create_dvwall4_502(1128, 1056), 2);
    add_background_object(create_dvrockedge2_948(1096, 1072), 2);
    add_background_object(create_dvwalledge1_931(1064, 1080), 2);
    add_background_object(create_dvwalledge1_931(1064, 1112), 2);
    add_background_object(create_dvrockedge1_949(1064, 1072), 2);
    add_background_object(create_dvwall6_1098(432, 1104), 2);
    add_background_object(create_dvwall4_502(472, 1208), 2);
    add_background_object(create_dvrockedge1_949(576, 1152), 2);
    add_background_object(create_dvrockslope1_940(608, 1152), 2);
    add_background_object(create_dvwalledge2_1094(560, 1096), 2);
    add_background_object(create_dvrockedge2_948(544, 1080), 2);
    add_background_object(create_dvwall4_502(1160, 864), 2);
    add_background_object(create_dvwall6_1098(1176, 784), 2);
    add_background_object(create_dvrockslope4_944(1128, 768), 2);
    add_background_object(create_dvrockslope7_1101(1256, 768), 2);
    add_background_object(create_dvwall4_502(1288, 1072), 2);
    add_background_object(create_dvwall6_1098(1280, 1160), 2);
    add_background_object(create_dvwall1_499(1584, 640), 2);
    add_background_object(create_dvwall6_1098(1592, 736), 2);
    add_background_object(create_levelbackdrop02_919(1840, 768), 2);
    add_background_object(create_levelbackdrop02_919(1904, 768), 2);
    add_background_object(create_levelbackdrop02_919(1968, 768), 2);
    add_background_object(create_levelbackdrop02_919(2032, 768), 2);
    add_background_object(create_dvfloorcurvesmallleft_962(1840, 688), 2);
    add_background_object(create_dvwalledge2_1094(1824, 640), 2);
    add_background_object(create_dvwalledge2_1094(1824, 656), 2);
    add_background_object(create_dvwall4_502(1944, 768), 2);
    add_background_object(create_dvrockedge1_949(1904, 752), 2);
    add_background_object(create_dvrockedge2_948(2064, 760), 2);
    add_background_object(create_dvrockslope4_945(1936, 752), 2);
    add_background_object(create_dvwall6_1098(1720, 704), 2);
    add_background_object(create_dvwalledge1_931(1584, 640), 2);
    add_background_object(create_dvwalledge1_931(1584, 704), 2);
    add_background_object(create_dvwalledge1_931(1584, 768), 2);
    add_background_object(create_dvrockedge2_948(1808, 632), 2);
    add_background_object(create_dvrockslope4_945(1680, 624), 2);
    add_background_object(create_dvrockedge1_949(1584, 624), 2);
    add_background_object(create_dvrockslope1_940(1616, 624), 2);
    add_background_object(create_levelbackdrop02_919(2312, 1088), 2);
    add_background_object(create_levelbackdrop02_919(2312, 1024), 2);
    add_background_object(create_dvwall4_502(2232, 968), 2);
    add_background_object(create_dvrockslope4_945(2216, 944), 2);
    add_background_object(create_dvwall1_499(2376, 1144), 2);
    add_background_object(create_dvwall1_499(2632, 1152), 2);
    add_background_object(create_dvwall4_502(2248, 1080), 2);
    add_background_object(create_dvwalledge2_1094(2360, 1088), 2);
    add_background_object(create_dvwalledge2_1094(2360, 1024), 2);
    add_background_object(create_dvwalledge2_1094(2360, 960), 2);
    add_background_object(create_dvrockedge2_948(2344, 952), 2);
    add_background_object(create_dvladder_958(2376, 952), 2);
    add_background_object(create_dvladder_958(2376, 984), 2);
    add_background_object(create_dvladder_958(2376, 1016), 2);
    add_background_object(create_dvladder_958(2376, 1048), 2);
    add_background_object(create_dvrockedge1_949(2376, 1128), 2);
    add_background_object(create_dvrockslope4_944(2408, 1120), 2);
    add_background_object(create_dvrockedge2_948(2536, 1120), 2);
    add_background_object(create_dvrockslope2_954(2728, 1144), 2);
    add_background_object(create_dvrockedge2_948(2856, 1144), 2);
    add_background_object(create_dvwall1_499(2936, 1152), 2);
    add_background_object(create_dvwall1_499(2936, 1344), 2);
    add_background_object(create_dvwall1_499(2936, 1536), 2);
    add_background_object(create_dvwall1_499(2680, 1344), 2);
    add_background_object(create_dvwalledge1_931(2936, 1160), 2);
    add_background_object(create_dvrockedge1_949(2936, 1144), 2);
    add_background_object(create_dvwall4_502(2848, 1184), 2);
    add_background_object(create_dvrockedge1_949(2880, 1176), 2);
    add_background_object(create_dvrockedge2_948(2912, 1176), 2);
    add_background_object(create_dvwall6_1098(2848, 1280), 2);
    add_background_object(create_dvwall1_499(2424, 1344), 2);
    add_background_object(create_dvwall1_499(2168, 1344), 2);
    add_background_object(create_dvrockslope2_954(2968, 1144), 2);
    add_background_object(create_dvrockslope4_944(2968, 936), 2);
    add_background_object(create_dvrockedge2_948(3160, 936), 2);
    add_background_object(create_dvrockslope1_940(3096, 936), 2);
    add_background_object(create_dvwall1_499(3192, 824), 2);
    add_background_object(create_dvwall4_502(2584, 1240), 2);
    add_background_object(create_dvwall6_1098(2568, 1168), 2);
    add_background_object(create_dvrockslope2_954(2600, 1144), 2);
    add_background_object(create_dvrockedge1_949(2568, 1144), 2);
    add_background_object(create_dvwall6_1098(2488, 1248), 2);
    add_background_object(create_dvwall6_1098(2360, 1280), 2);
    add_background_object(create_dvwall4_502(2440, 1304), 2);
    add_background_object(create_dvwalledge1_931(3192, 880), 2);
    add_background_object(create_dvwalledge1_931(3192, 824), 2);
    add_background_object(create_dvrockedge1_949(3192, 808), 2);
    add_background_object(create_dvrockslope4_944(3224, 800), 2);
    add_background_object(create_dvrockedge2_948(3352, 800), 2);
    add_background_object(create_levelbackdrop02_919(3384, 760), 2);
    add_background_object(create_levelbackdrop02_919(3384, 720), 2);
    add_background_object(create_dvwall1_499(3448, 824), 2);
    add_background_object(create_dvwall1_499(3704, 824), 2);
    add_background_object(create_dvwall1_499(3704, 1016), 2);
    add_background_object(create_dvwall1_499(3448, 1016), 2);
    add_background_object(create_dvwall1_499(3448, 632), 2);
    add_background_object(create_dvwalledge1_931(3384, 760), 2);
    add_background_object(create_dvwalledge1_931(3384, 720), 2);
    add_background_object(create_dvwall6_1098(3400, 720), 2);
    add_background_object(create_dvrockedge1_949(3384, 712), 2);
    add_background_object(create_dvrockedge2_948(3416, 712), 2);
    add_background_object(create_dvwalledge1_931(3448, 672), 2);
    add_background_object(create_dvwalledge1_931(3448, 632), 2);
    add_background_object(create_dvwall1_499(3448, 440), 2);
    add_background_object(create_dvwalledge1_931(3448, 568), 2);
    add_background_object(create_dvwalledge1_931(3448, 504), 2);
    add_background_object(create_dvwalledge1_931(3448, 440), 2);
    add_background_object(create_dvrockedge1_949(2760, 544), 2);
    add_background_object(create_dvrockceiling_935(2872, 656), 2);
    add_background_object(create_dvrockceiling_935(3000, 656), 2);
    add_background_object(create_dvrockceiling_935(3128, 656), 2);
    add_background_object(create_dvrockslope4_945(3096, 648), 2);
    add_background_object(create_dvrockedge2_948(3224, 656), 2);
    add_background_object(create_dvwall6_1098(2848, 552), 2);
    add_background_object(create_dvrockslope9_946(2968, 552), 2);
    add_background_object(create_dvrockedge1_949(2872, 520), 2);
    add_background_object(create_dvrockslope5_956(2904, 520), 2);
    add_background_object(create_dvrockedge2_948(2856, 544), 2);
    add_background_object(create_dvrockslope1_940(2792, 544), 2);
    add_background_object(create_dvceilingoverlay_959(3128, 656), 2);
    add_background_object(create_dvceilingoverlay_959(3000, 656), 2);
    add_background_object(create_dvceilingoverlay_959(2872, 656), 2);
    add_background_object(create_dvrockslope1_940(480, 1080), 2);
    add_background_object(create_switchbase_1102(2888, 1160), 2);
    add_background_object(create_levelbackdrop02_919(3192, 1160), 2);
    add_background_object(create_dvwall1_499(3192, 1432), 2);
    add_background_object(create_dvrockedge1_949(3256, 1416), 2);
    add_background_object(create_dvwalledge2_1094(3432, 1432), 2);
    add_background_object(create_dvrockedge2_948(3416, 1416), 2);
    add_background_object(create_dvwalledge2_1094(3432, 1480), 2);
    add_background_object(create_dvwalledge2_1094(3240, 1160), 2);
    add_background_object(create_dvrockedge2_948(3224, 1152), 2);
    add_background_object(create_dvrockceiling_935(3032, 1000), 2);
    add_background_object(create_dvrockceiling_935(3160, 1000), 2);
    add_background_object(create_dvrockceiling_935(3248, 1000), 2);
    add_background_object(create_dvrockceiling_935(3424, 1192), 2);
    add_background_object(create_dvrockceiling_935(3808, 1192), 2);
    add_background_object(create_dvceilingoverlay_959(3032, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(3160, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(3424, 1192), 2);
    add_background_object(create_dvceilingoverlay_959(3808, 1192), 2);
    add_background_object(create_dvwall1_499(3192, 1608), 2);
    add_background_object(create_levelbackdrop12_924(3640, 1576), 2);
    add_background_object(create_dvwall1_499(3448, 1608), 2);
    add_background_object(create_levelbackdrop12_924(3576, 1544), 2);
    add_background_object(create_levelbackdrop02_919(3512, 1544), 2);
    add_background_object(create_levelbackdrop02_919(3448, 1544), 2);
    add_background_object(create_dvwall6_1098(3536, 1576), 2);
    add_background_object(create_dvwall4_502(3424, 1544), 2);
    add_background_object(create_dvwall1_499(4216, 1608), 2);
    add_background_object(create_geyserbase2_1103(3992, 1592), 2);
    add_background_object(create_dvwall3_917(4344, 1432), 2);
    add_background_object(create_dvwall4_502(4272, 1536), 2);
    add_background_object(create_dvwall6_1098(4168, 1584), 2);
    add_background_object(create_dvwall4_502(4072, 1592), 2);
    add_background_object(create_dvrockceiling_935(3936, 1192), 2);
    add_background_object(create_dvwalledge2_1094(3944, 888), 2);
    add_background_object(create_dvrockceiling_935(3320, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(3288, 1000), 2);
    add_background_object(create_dvwalledge1_931(3448, 1016), 2);
    add_background_object(create_dvwalledge1_931(3448, 1080), 2);
    add_background_object(create_dvwalledge1_931(3448, 1144), 2);
    add_background_object(create_levelbackdrop02_919(3192, 1224), 2);
    add_background_object(create_dvwalledge2_1094(3240, 1224), 2);
    add_background_object(create_levelbackdrop02_919(3192, 1288), 2);
    add_background_object(create_levelbackdrop02_919(3192, 1352), 2);
    add_background_object(create_dvwall4_502(3136, 1408), 2);
    add_background_object(create_dvwall6_1098(3128, 1296), 2);
    add_background_object(create_dvwalledge2_1094(3240, 1352), 2);
    add_background_object(create_dvwalledge2_1094(3240, 1288), 2);
    add_background_object(create_dvwall4_502(3112, 1176), 2);
    add_background_object(create_dvrockslope4_945(3096, 1144), 2);
    add_background_object(create_dvwall4_502(3120, 1520), 2);
    add_background_object(create_dvladder_958(3256, 1184), 2);
    add_background_object(create_dvladder_958(3256, 1216), 2);
    add_background_object(create_dvladder_958(3256, 1248), 2);
    add_background_object(create_dvrockceiling_935(3296, 1192), 2);
    add_background_object(create_dvceilingoverlay_959(3296, 1192), 2);
    add_background_object(create_dvrockedge1_949(3296, 1184), 2);
    add_background_object(create_dvrockslope2_954(3320, 1184), 2);
    add_background_object(create_dvrockedge2_948(3440, 1184), 2);
    add_background_object(create_dvladder_958(3256, 1280), 2);
    add_background_object(create_dvladder_958(3256, 1312), 2);
    add_background_object(create_dvwalledge1_931(4344, 1440), 2);
    add_background_object(create_dvrockedge1_949(4344, 1424), 2);
    add_background_object(create_dvwalledge1_931(4344, 1504), 2);
    add_background_object(create_geyserbase_1104(4376, 1328), 2);
    add_background_object(create_dvwall1_499(4472, 1608), 2);
    add_background_object(create_dvrockslope4_944(4568, 1416), 2);
    add_background_object(create_dvwall1_499(4592, 848), 2);
    add_background_object(create_dvwalledge1_931(4592, 976), 2);
    add_background_object(create_dvrockceiling_935(4592, 1024), 2);
    add_background_object(create_dvwalledge1_931(4592, 848), 2);
    add_background_object(create_dvceilingoverlay_959(4592, 1024), 2);
    add_background_object(create_dvwalledge2_1094(3944, 760), 2);
    add_background_object(create_dvwall1_499(3448, 248), 2);
    add_background_object(create_dvwalledge1_931(3448, 376), 2);
    add_background_object(create_dvwalledge1_931(3448, 312), 2);
    add_background_object(create_dvwalledge1_931(3448, 248), 2);
    add_background_object(create_dvwall1_499(3448, 56), 2);
    add_background_object(create_dvwalledge1_931(3448, 184), 2);
    add_background_object(create_dvwalledge1_931(3448, 120), 2);
    add_background_object(create_dvwalledge1_931(3448, 56), 2);
    add_background_object(create_dvwall1_499(3448, -136), 2);
    add_background_object(create_dvwalledge1_931(3448, -8), 2);
    add_background_object(create_dvwalledge1_931(3448, -72), 2);
    add_background_object(create_dvwalledge1_931(3448, -136), 2);
    add_background_object(create_dvwall1_499(3960, 440), 2);
    add_background_object(create_dvwall1_499(3960, 248), 2);
    add_background_object(create_dvwall1_499(3960, 56), 2);
    add_background_object(create_dvwall1_499(3960, -136), 2);
    add_background_object(create_dvwalledge2_1094(4200, -136), 2);
    add_background_object(create_dvwalledge2_1094(4200, -72), 2);
    add_background_object(create_dvwalledge2_1094(4200, -8), 2);
    add_background_object(create_dvwalledge2_1094(4200, 56), 2);
    add_background_object(create_dvwalledge2_1094(4200, 120), 2);
    add_background_object(create_dvwalledge2_1094(4200, 184), 2);
    add_background_object(create_dvwalledge2_1094(4200, 248), 2);
    add_background_object(create_dvwalledge2_1094(4200, 312), 2);
    add_background_object(create_dvwalledge2_1094(4200, 376), 2);
    add_background_object(create_dvwalledge2_1094(4200, 440), 2);
    add_background_object(create_dvwalledge2_1094(4200, 504), 2);
    add_background_object(create_dvwall8_921(3960, 632), 2);
    add_background_object(create_dvwall6_1098(3960, 536), 2);
    add_background_object(create_dvwall4_502(3872, 624), 2);
    add_background_object(create_dvwalledge2_1094(4200, 568), 2);
    add_background_object(create_dvrockceiling_935(4088, 616), 2);
    add_background_object(create_dvwall1_499(800, 1408), 2);
    add_background_object(create_levelbackdrop02_919(1056, 1408), 2);
    add_background_object(create_dvwall1_499(1376, 1280), 2);
    add_background_object(create_dvwall1_499(3704, 1800), 2);
    add_background_object(create_dvwall1_499(3960, 1800), 2);
    add_background_object(create_dvwall1_499(2936, 1728), 2);
    add_background_object(create_dvwall1_499(3192, 1800), 2);
    add_background_object(create_dvwall1_499(3448, 1800), 2);
    add_background_object(create_dvwall1_499(4216, 1800), 2);
    add_background_object(create_dvwall1_499(4472, 1800), 2);
    add_background_object(create_dvrockedge2_948(4344, 1184), 2);
    add_background_object(create_dvladder_958(2096, 760), 2);
    add_background_object(create_dvladder_958(2096, 792), 2);
    add_background_object(create_dvladder_958(2096, 824), 2);
    add_background_object(create_dvwall1_499(3704, -136), 2);
    add_background_object(create_dvwall1_499(3704, 440), 2);
    add_background_object(create_dvwall1_499(3704, 248), 2);
    add_background_object(create_dvwall1_499(3704, 56), 2);
    add_background_object(create_dvrockceiling_935(3680, 1192), 2);
    add_background_object(create_dvceilingoverlay_959(3680, 1192), 2);
    add_background_object(create_dvrockceiling_935(3552, 1192), 2);
    add_background_object(create_dvceilingoverlay_959(3552, 1192), 2);
    add_background_object(create_dvrockslope4_945(4216, 1176), 2);
    add_background_object(create_dvrockedge2_948(4696, 1416), 2);
    add_background_object(create_dvfloorcurvesmallright_932(4728, 1352), 2);
    add_background_object(create_dvwall1_499(4728, 1432), 2);
    add_background_object(create_dvwall1_499(4728, 1608), 2);
    add_background_object(create_dvwall4_502(4776, 1384), 2);
    add_background_object(create_dvwall6_1098(4880, 1376), 2);
    add_background_object(create_dvwalledge1_931(4792, 1304), 2);
    add_background_object(create_dvrockedge1_949(4792, 1288), 2);
    add_background_object(create_dvrockslope4_945(4824, 1288), 2);
    add_background_object(create_dvwalledge2_1094(4072, 952), 2);
    add_background_object(create_dvwall4_502(3952, 944), 2);
    add_background_object(create_dvrockedge1_949(3960, 944), 2);
    add_background_object(create_dvrockedge2_948(4056, 944), 2);
    add_background_object(create_dvrockslope1_940(3992, 944), 2);
    add_background_object(create_geyserbase2_1103(416, 1072), 2);
    add_background_object(create_dvrockslope4_944(288, 1080), 2);
    add_background_object(create_geyserbase2_1103(4088, 1168), 2);
    add_background_object(create_dvrockslope1_940(4152, 1176), 2);
    add_background_object(create_levelbackdrop02_919(5048, 1360), 2);
    add_background_object(create_dvwall1_499(5296, 1032), 2);
    add_background_object(create_dvwall1_499(5296, 840), 2);
    add_background_object(create_dvwalledge1_931(5296, 1096), 2);
    add_background_object(create_dvwalledge1_931(5296, 840), 2);
    add_background_object(create_dvrockedge1_949(5296, 832), 2);
    add_background_object(create_dvrockceiling_935(4720, 1024), 2);
    add_background_object(create_dvceilingoverlay_959(4720, 1024), 2);
    add_background_object(create_dvwalledge2_1094(3240, 1368), 2);
    add_background_object(create_dvwall6_1098(3312, 1592), 2);
    add_background_object(create_dvwall4_502(3208, 1552), 2);
    add_background_object(create_dvwall6_1098(4384, 1568), 2);
    add_background_object(create_dvwalledge2_1094(3944, 824), 2);
    add_background_object(create_dvwalledge2_1094(4072, 1048), 2);
    add_background_object(create_dvwalledge2_1094(4072, 1112), 2);
    add_background_object(create_dvrockedge1_949(4056, 1176), 2);
    add_background_object(create_dvwalledge2_1094(4072, 1000), 2);
    add_background_object(create_dvrockedge1_949(4280, 944), 2);
    add_background_object(create_levelbackdrop02_919(4408, 952), 2);
    add_background_object(create_dvrockslope4_944(4312, 936), 2);
    add_background_object(create_levelbackdrop02_919(4464, 952), 2);
    add_background_object(create_levelbackdrop02_919(4528, 952), 2);
    add_background_object(create_levelbackdrop02_919(4464, 888), 2);
    add_background_object(create_levelbackdrop02_919(4528, 888), 2);
    add_background_object(create_dvwall6_1098(4488, 888), 2);
    add_background_object(create_dvwalledge1_931(4464, 888), 2);
    add_background_object(create_dvrockedge2_948(4440, 936), 2);
    add_background_object(create_dvrockedge1_949(4464, 880), 2);
    add_background_object(create_dvrockslope1_940(4496, 880), 2);
    add_background_object(create_dvrockedge2_948(4560, 880), 2);
    add_background_object(create_dvwall1_499(4848, 848), 2);
    add_background_object(create_dvrockceiling_935(4848, 1024), 2);
    add_background_object(create_dvceilingoverlay_959(4848, 1024), 2);
    add_background_object(create_dvwalledge2_1094(5088, 848), 2);
    add_background_object(create_dvrockedge2_948(5072, 832), 2);
    add_background_object(create_dvwalledge2_1094(5088, 912), 2);
    add_background_object(create_dvwalledge2_1094(5088, 976), 2);
    add_background_object(create_dvrockceiling_935(4976, 1024), 2);
    add_background_object(create_dvceilingoverlay_959(4976, 1024), 2);
    add_background_object(create_dvwalledge1_931(5296, 904), 2);
    add_background_object(create_dvwalledge1_931(5296, 968), 2);
    add_background_object(create_dvwalledge1_931(5296, 1032), 2);
    add_background_object(create_dvwalledge1_931(5296, 1160), 2);
    add_background_object(create_dvwall9_933(5296, 1224), 2);
    add_background_object(create_dvtree4_918(4936, 1120), 2);
    add_background_object(create_dvbackrock1_926(5272, 1472), 2);
    add_background_object(create_dvbackrock3_925(5320, 1560), 2);
    add_background_object(create_levelbackdrop12_924(5336, 1576), 2);
    add_background_object(create_levelbackdrop02_919(5272, 1576), 2);
    add_background_object(create_levelbackdrop02_919(5208, 1512), 2);
    add_background_object(create_levelbackdrop02_919(5176, 1448), 2);
    add_background_object(create_dvwall1_499(5208, 1608), 2);
    add_background_object(create_levelbackdrop14_1099(5208, 1384), 2);
    add_background_object(create_levelbackdrop14_1099(5240, 1448), 2);
    add_background_object(create_dvwall4_502(5096, 1400), 2);
    add_background_object(create_dvwall4_502(5192, 1568), 2);
    add_background_object(create_dvwall4_502(4984, 1384), 2);
    add_background_object(create_dvwall4_502(5112, 1592), 2);
    add_background_object(create_dvwall6_1098(5128, 1512), 2);
    add_background_object(create_dvwall6_1098(5264, 1600), 2);
    add_background_object(create_dvwall6_1098(5000, 1304), 2);
    add_background_object(create_dvwall6_1098(5104, 1680), 2);
    add_background_object(create_levelbackdrop13_928(5272, 1512), 2);
    add_background_object(create_dvrockedge1_949(5384, 1608), 2);
    add_background_object(create_dvrockslope7_1101(5080, 1288), 2);
    add_background_object(create_dvrockslope4_944(4952, 1288), 2);
    add_background_object(create_dvwall6_1098(5584, 1576), 2);
    add_background_object(create_dvrockslope10_955(5544, 1504), 2);
    add_background_object(create_dvrockslope4_944(5416, 1600), 2);
    add_background_object(create_dvwall1_499(5720, 1608), 2);
    add_background_object(create_dvwall6_1098(5792, 1496), 2);
    add_background_object(create_dvwall4_502(5696, 1488), 2);
    add_background_object(create_dvrockslope5_956(5864, 1480), 2);
    add_background_object(create_dvrockslope4_945(5736, 1472), 2);
    add_background_object(create_dvrockslope6_957(5608, 1472), 2);
    add_background_object(create_dvwall4_502(5896, 1592), 2);
    add_background_object(create_dvrockslope9_946(5928, 1512), 2);
    add_background_object(create_dvwall1_499(6232, 1608), 2);
    add_background_object(create_dvwall1_499(5976, 1800), 2);
    add_background_object(create_dvwall1_499(5464, 1800), 2);
    add_background_object(create_dvwall1_499(4984, 1800), 2);
    add_background_object(create_dvwall1_499(4728, 1800), 2);
    add_background_object(create_dvwall1_499(5208, 1800), 2);
    add_background_object(create_dvwall1_499(5720, 1800), 2);
    add_background_object(create_dvwall1_499(6232, 1800), 2);
    add_background_object(create_dvwall1_499(6232, 1224), 2);
    add_background_object(create_dvwall1_499(6232, 1416), 2);
    add_background_object(create_dvwalledge1_931(6232, 1504), 2);
    add_background_object(create_dvwalledge1_931(6232, 1440), 2);
    add_background_object(create_dvwalledge1_931(6232, 1376), 2);
    add_background_object(create_dvwalledge1_931(6232, 1312), 2);
    add_background_object(create_dvwalledge1_931(6232, 1248), 2);
    add_background_object(create_levelbackdrop02_919(5680, 1288), 2);
    add_background_object(create_levelbackdrop02_919(5680, 1224), 2);
    add_background_object(create_levelbackdrop02_919(5744, 1352), 2);
    add_background_object(create_levelbackdrop02_919(5808, 1352), 2);
    add_background_object(create_levelbackdrop02_919(5872, 1352), 2);
    add_background_object(create_levelbackdrop02_919(5616, 1352), 2);
    add_background_object(create_levelbackdrop02_919(5680, 1352), 2);
    add_background_object(create_levelbackdrop02_919(5872, 1288), 2);
    add_background_object(create_levelbackdrop02_919(5936, 1352), 2);
    add_background_object(create_dvrockceiling_935(5384, 1328), 2);
    add_background_object(create_dvrockceiling_935(5432, 1336), 2);
    add_background_object(create_levelbackdrop8_938(5552, 1352), 2);
    add_background_object(create_dvwall6_1098(5448, 1160), 2);
    add_background_object(create_dvwall4_502(5616, 1232), 2);
    add_background_object(create_dvwall4_502(5336, 1168), 2);
    add_background_object(create_dvwall6_1098(5552, 1256), 2);
    add_background_object(create_dvceilingoverlay_959(5424, 1336), 2);
    add_background_object(create_dvceilingoverlay_959(5384, 1336), 2);
    add_background_object(create_dvwalledge1_931(5872, 1288), 2);
    add_background_object(create_dvwalledge2_1094(5920, 1288), 2);
    add_background_object(create_dvwalledge2_1094(5728, 1224), 2);
    add_background_object(create_dvwalledge2_1094(5728, 1288), 2);
    add_background_object(create_geyserbase2_1103(5584, 1136), 2);
    add_background_object(create_dvrockedge1_949(5552, 1144), 2);
    add_background_object(create_dvwalledge2_1094(5536, 1032), 2);
    add_background_object(create_dvwalledge2_1094(5536, 1096), 2);
    add_background_object(create_dvwalledge2_1094(5536, 904), 2);
    add_background_object(create_dvwalledge2_1094(5536, 968), 2);
    add_background_object(create_dvwalledge2_1094(5536, 840), 2);
    add_background_object(create_dvwalledge2_1094(5664, 1152), 2);
    add_background_object(create_dvrockedge2_948(5648, 1144), 2);
    add_background_object(create_dvwall6_1098(4920, 816), 2);
    add_background_object(create_dvrockslope9_946(4944, 736), 2);
    add_background_object(create_dvwall1_499(6232, 1032), 2);
    add_background_object(create_dvwalledge1_931(6232, 1184), 2);
    add_background_object(create_dvwall9_933(5848, 1032), 2);
    add_background_object(create_dvwall1_499(5976, 968), 2);
    add_background_object(create_dvwall4_502(6152, 1032), 2);
    add_background_object(create_dvrockceiling_935(6104, 1136), 2);
    add_background_object(create_dvceilingoverlay_959(6104, 1136), 2);
    add_background_object(create_dvceilingoverlay_959(5976, 1136), 2);
    add_background_object(create_levelbackdrop02_919(5912, 968), 2);
    add_background_object(create_levelbackdrop02_919(5848, 968), 2);
    add_background_object(create_dvwall4_502(5872, 968), 2);
    add_background_object(create_dvrockslope4_944(5880, 952), 2);
    add_background_object(create_levelbackdrop8_938(5784, 968), 2);
    add_background_object(create_dvrockceiling_935(5728, 960), 2);
    add_background_object(create_dvrockslope4_945(5752, 952), 2);
    add_background_object(create_dvrockedge1_949(5720, 952), 2);
    add_background_object(create_dvwall7_936(5392, 712), 2);
    add_background_object(create_dvrockslope11_950(5648, 712), 2);
    add_background_object(create_dvrockedge2_948(5776, 776), 2);
    add_background_object(create_levelbackdrop02_919(5520, 776), 2);
    add_background_object(create_levelbackdrop02_919(5584, 776), 2);
    add_background_object(create_levelbackdrop02_919(5608, 776), 2);
    add_background_object(create_dvwall6_1098(5504, 712), 2);
    add_background_object(create_dvrockslope4_945(5520, 704), 2);
    add_background_object(create_dvwall4_502(5368, 808), 2);
    add_background_object(create_dvwall6_1098(5416, 768), 2);
    add_background_object(create_dvrockslope10_955(5328, 736), 2);
    add_background_object(create_dvrockslope6_957(5392, 704), 2);
    add_background_object(create_dvrockceiling_935(5624, 816), 2);
    add_background_object(create_dvrockceiling_935(5552, 816), 2);
    add_background_object(create_dvceilingoverlay_959(5552, 816), 2);
    add_background_object(create_dvceilingoverlay_959(5624, 816), 2);
    add_background_object(create_levelbackdrop02_919(6168, 904), 2);
    add_background_object(create_levelbackdrop02_919(6104, 904), 2);
    add_background_object(create_levelbackdrop02_919(6040, 904), 2);
    add_background_object(create_dvrockedge2_948(6008, 952), 2);
    add_background_object(create_dvwall6_1098(6040, 904), 2);
    add_background_object(create_dvwall4_502(6144, 944), 2);
    add_background_object(create_dvwalledge1_931(6040, 904), 2);
    add_background_object(create_dvrockedge1_949(6040, 888), 2);
    add_background_object(create_dvrockslope4_945(6072, 888), 2);
    add_background_object(create_dvwall6_929(6456, 896), 2);
    add_background_object(create_dvwall1_499(7000, 1416), 2);
    add_background_object(create_dvwall1_499(6744, 1416), 2);
    add_background_object(create_dvwall1_499(6488, 1224), 2);
    add_background_object(create_dvwall1_499(6744, 1224), 2);
    add_background_object(create_dvwall1_499(7000, 1224), 2);
    add_background_object(create_dvwall1_499(6488, 1416), 2);
    add_background_object(create_dvtree5_923(6872, 1160), 2);
    add_background_object(create_dvtree5_923(7104, 1152), 2);
    add_background_object(create_dvtree5_923(7048, 1168), 2);
    add_background_object(create_dvtree6_915(7128, 1000), 2);
    add_background_object(create_dvtree6_915(6832, 1008), 2);
    add_background_object(create_dvtree6_915(6872, 968), 2);
    add_background_object(create_dvtree6_915(7064, 952), 2);
    add_background_object(create_dvwalledge2_1094(7176, 1024), 2);
    add_background_object(create_dvwalledge1_931(6888, 1024), 2);
    add_background_object(create_dvwall8_921(7168, 960), 2);
    add_background_object(create_levelbackdrop12_924(6712, 1184), 2);
    add_background_object(create_levelbackdrop02_919(6648, 1184), 2);
    add_background_object(create_levelbackdrop02_919(6584, 1120), 2);
    add_background_object(create_levelbackdrop02_919(6552, 1056), 2);
    add_background_object(create_levelbackdrop02_919(7040, 896), 2);
    add_background_object(create_levelbackdrop02_919(7104, 896), 2);
    add_background_object(create_levelbackdrop02_919(7168, 896), 2);
    add_background_object(create_levelbackdrop02_919(7232, 896), 2);
    add_background_object(create_levelbackdrop14_1099(6584, 992), 2);
    add_background_object(create_levelbackdrop14_1099(6616, 1056), 2);
    add_background_object(create_dvwall4_502(6472, 1008), 2);
    add_background_object(create_dvwall4_502(6568, 1176), 2);
    add_background_object(create_dvwall4_502(6360, 992), 2);
    add_background_object(create_dvwall4_502(6464, 1192), 2);
    add_background_object(create_dvwall4_502(7144, 896), 2);
    add_background_object(create_dvwall6_1098(6504, 1120), 2);
    add_background_object(create_dvwall6_1098(6640, 1208), 2);
    add_background_object(create_dvwall6_1098(6376, 912), 2);
    add_background_object(create_dvwall6_1098(6480, 1288), 2);
    add_background_object(create_levelbackdrop13_928(6648, 1120), 2);
    add_background_object(create_dvrockslope4_944(6792, 1208), 2);
    add_background_object(create_dvrockslope4_944(7048, 1208), 2);
    add_background_object(create_dvrockslope4_945(6920, 1208), 2);
    add_background_object(create_dvrockslope4_945(7176, 1208), 2);
    add_background_object(create_dvrockedge1_949(6760, 1216), 2);
    add_background_object(create_dvceilingcurveleft_1095(6912, 960), 2);
    add_background_object(create_dvceilingcurveright_1100(7040, 960), 2);
    add_background_object(create_dvwall9_933(6784, 960), 2);
    add_background_object(create_dvrockslope7_1101(6456, 896), 2);
    add_background_object(create_dvrockslope4_945(6200, 896), 2);
    add_background_object(create_dvrockslope4_944(6328, 896), 2);
    add_background_object(create_dvwall6_1098(6808, 880), 2);
    add_background_object(create_dvwall4_502(6424, 1104), 2);
    add_background_object(create_dvwall6_1098(6248, 976), 2);
    add_background_object(create_dvrockslope4_945(6880, 880), 2);
    add_background_object(create_dvrockslope4_944(7008, 880), 2);
    add_background_object(create_dvrockedge1_949(6656, 888), 2);
    add_background_object(create_dvwalledge2_1094(7280, 896), 2);
    add_background_object(create_dvhalfpipe1_904(7136, 696), 2);
    add_background_object(create_dvhalfpipe2_905(7392, 696), 2);
    add_background_object(create_dvhalfpipe2_905(7520, 696), 2);
    add_background_object(create_dvwalledge1_931(7872, 944), 2);
    add_background_object(create_dvwalledge1_931(7872, 904), 2);
    add_background_object(create_dvhalfpipe3_906(7776, 696), 2);
    add_background_object(create_dvwall1_499(7768, 1104), 2);
    add_background_object(create_dvwall1_499(7768, 1296), 2);
    add_background_object(create_dvwall1_499(8024, 1104), 2);
    add_background_object(create_dvwall1_499(8024, 1296), 2);
    add_background_object(create_dvrockslope2_954(7880, 1088), 2);
    add_background_object(create_dvwalledge1_931(8024, 1032), 2);
    add_background_object(create_dvrockedge2_948(8008, 1088), 2);
    add_background_object(create_dvrockceiling_935(7872, 992), 2);
    add_background_object(create_dvrockceiling_935(7896, 992), 2);
    add_background_object(create_dvwalledge1_931(8024, 1008), 2);
    add_background_object(create_dvwall4_502(8032, 904), 2);
    add_background_object(create_dvwall6_1098(7448, 1112), 2);
    add_background_object(create_geyserbase2_1103(7624, 1080), 2);
    add_background_object(create_dvrockslope10_955(7304, 1120), 2);
    add_background_object(create_dvrockslope1_940(7560, 1088), 2);
    add_background_object(create_dvrockslope1_940(7688, 1088), 2);
    add_background_object(create_geyserbase2_1103(7752, 1080), 2);
    add_background_object(create_dvrockslope1_940(7816, 1088), 2);
    add_background_object(create_dvrockslope6_957(7368, 1088), 2);
    add_background_object(create_geyserbase2_1103(7496, 1080), 2);
    add_background_object(create_dvwall4_502(7496, 1224), 2);
    add_background_object(create_dvrockslope4_945(8032, 880), 2);
    add_background_object(create_dvrockslope2_954(7136, 880), 2);
    add_background_object(create_dvrockedge2_948(7264, 880), 2);
    add_background_object(create_dvrockedge1_949(7872, 880), 2);
    add_background_object(create_dvrockslope2_954(7904, 880), 2);
    add_background_object(create_dvwall1_499(8280, 904), 2);
    add_background_object(create_dvwall1_499(8280, 1096), 2);
    add_background_object(create_dvwall1_499(8536, 904), 2);
    add_background_object(create_dvwall1_499(8536, 1096), 2);
    add_background_object(create_dvwall6_1098(8208, 904), 2);
    add_background_object(create_geyserbase_1104(8288, 800), 2);
    add_background_object(create_dvrockslope4_945(8160, 888), 2);
    add_background_object(create_geyserbase2_1103(8480, 888), 2);
    add_background_object(create_geyserbase_1104(8544, 800), 2);
    add_background_object(create_dvwall1_499(8792, 904), 2);
    add_background_object(create_dvwall1_499(8792, 1096), 2);
    add_background_object(create_geyserbase2_1103(8736, 888), 2);
    add_background_object(create_geyserbase_1104(8800, 800), 2);
    add_background_object(create_dvwall1_499(9048, 904), 2);
    add_background_object(create_dvwall1_499(9048, 1096), 2);
    add_background_object(create_dvrockslope4_945(8992, 896), 2);
    add_background_object(create_dvrockslope2_954(9120, 904), 2);
    add_background_object(create_dvwall1_499(9304, 904), 2);
    add_background_object(create_dvwall1_499(9304, 1096), 2);
    add_background_object(create_dvrockslope2_954(9248, 904), 2);
    add_background_object(create_dvrockslope4_944(9376, 896), 2);
    add_background_object(create_dvrockslope1_940(9496, 896), 2);
    add_background_object(create_dvrockslope5_956(9560, 896), 2);
    add_background_object(create_levelbackdrop02_919(9600, 1032), 2);
    add_background_object(create_dvwall4_502(9512, 1000), 2);
    add_background_object(create_dvwall6_1098(9608, 1024), 2);
    add_background_object(create_dvrockceiling_935(9784, 1344), 2);
    add_background_object(create_dvwall1_499(10232, 1504), 2);
    add_background_object(create_dvrockslope4_945(10296, 1480), 2);
    add_background_object(create_dvwall1_499(10488, 1504), 2);
    add_background_object(create_dvrockslope4_944(10424, 1480), 2);
    add_background_object(create_dvrockslope4_945(10552, 1480), 2);
    add_background_object(create_dvfloorcurvesmallright_932(10680, 1424), 2);
    add_background_object(create_dvwall1_499(10744, 1504), 2);
    add_background_object(create_dvrockedge2_948(10680, 1488), 2);
    add_background_object(create_dvwall1_499(10744, 1312), 2);
    add_background_object(create_dvwalledge1_931(10744, 1376), 2);
    add_background_object(create_dvwall1_499(10744, 928), 2);
    add_background_object(create_dvwalledge1_931(10744, 928), 2);
    add_background_object(create_dvwalledge1_931(10744, 992), 2);
    add_background_object(create_dvwall1_499(10744, 736), 2);
    add_background_object(create_dvwalledge1_931(10744, 736), 2);
    add_background_object(create_dvwalledge1_931(10744, 800), 2);
    add_background_object(create_dvwalledge1_931(10744, 864), 2);
    add_background_object(create_dvwall1_499(10744, 544), 2);
    add_background_object(create_dvwalledge1_931(10744, 544), 2);
    add_background_object(create_dvwalledge1_931(10744, 608), 2);
    add_background_object(create_dvwalledge1_931(10744, 672), 2);
    add_background_object(create_dvwall1_499(11000, 1504), 2);
    add_background_object(create_dvwall1_499(11000, 1312), 2);
    add_background_object(create_dvwall1_499(11000, 1120), 2);
    add_background_object(create_dvwall1_499(11000, 928), 2);
    add_background_object(create_dvwall1_499(11000, 736), 2);
    add_background_object(create_dvwall1_499(11000, 544), 2);
    add_background_object(create_dvwall3_917(10872, 1120), 2);
    add_background_object(create_levelbackdrop02_919(10744, 1248), 2);
    add_background_object(create_levelbackdrop02_919(10808, 1248), 2);
    add_background_object(create_dvrockceiling_935(10744, 1104), 2);
    add_background_object(create_dvwalledge1_931(10744, 1056), 2);
    add_background_object(create_dvceilingoverlay_959(10744, 1104), 2);
    add_background_object(create_levelbackdrop02_919(10808, 1184), 2);
    add_background_object(create_levelbackdrop02_919(10808, 1120), 2);
    add_background_object(create_levelbackdrop02_919(10776, 1120), 2);
    add_background_object(create_levelbackdrop02_919(10776, 1184), 2);
    add_background_object(create_dvwall4_502(10776, 1096), 2);
    add_background_object(create_dvwalledge1_931(10776, 1168), 2);
    add_background_object(create_dvwalledge1_931(10776, 1120), 2);
    add_background_object(create_dvwall6_1098(10744, 1240), 2);
    add_background_object(create_dvwall1_499(10168, 1696), 2);
    add_background_object(create_levelbackdrop02_919(10168, 1632), 2);
    add_background_object(create_levelbackdrop02_919(10168, 1576), 2);
    add_background_object(create_levelbackdrop10_942(10168, 1512), 2);
    add_background_object(create_dvwall4_502(10200, 1552), 2);
    add_background_object(create_dvwall6_1098(10296, 1664), 2);
    add_background_object(create_dvwall4_502(10168, 1664), 2);
    add_background_object(create_dvwalledge1_931(10168, 1824), 2);
    add_background_object(create_dvwalledge1_931(10168, 1760), 2);
    add_background_object(create_dvwalledge1_931(10168, 1696), 2);
    add_background_object(create_dvwalledge1_931(10168, 1632), 2);
    add_background_object(create_dvwalledge1_931(10168, 1576), 2);
    add_background_object(create_dvrockslope8_964(10168, 1480), 2);
    add_background_object(create_dvwall1_499(10424, 1696), 2);
    add_background_object(create_dvwall1_499(10168, 1888), 2);
    add_background_object(create_dvwalledge1_931(10168, 2016), 2);
    add_background_object(create_dvwalledge1_931(10168, 1952), 2);
    add_background_object(create_dvwalledge1_931(10168, 1888), 2);
    add_background_object(create_dvwalledge1_931(10744, 1312), 2);
    add_background_object(create_dvwalledge1_931(10744, 1248), 2);
    add_background_object(create_dvrockedge1_949(10744, 1232), 2);
    add_background_object(create_dvrockedge2_948(10776, 1232), 2);
    add_background_object(create_dvwall1_499(10168, 2080), 2);
    add_background_object(create_dvwalledge1_931(10168, 2208), 2);
    add_background_object(create_dvwalledge1_931(10168, 2144), 2);
    add_background_object(create_dvwalledge1_931(10168, 2080), 2);
    add_background_object(create_dvwall1_499(10168, 2272), 2);
    add_background_object(create_dvwalledge1_931(10168, 2272), 2);
    add_background_object(create_dvwall1_499(9304, 1288), 2);
    add_background_object(create_dvwall1_499(9048, 1288), 2);
    add_background_object(create_dvwall1_499(9304, 1480), 2);
    add_background_object(create_dvwall1_499(9048, 1480), 2);
    add_background_object(create_dvwall1_499(9304, 1672), 2);
    add_background_object(create_dvwall1_499(9048, 1672), 2);
    add_background_object(create_dvwall1_499(9304, 1864), 2);
    add_background_object(create_dvwall1_499(9048, 1864), 2);
    add_background_object(create_dvwall1_499(9304, 2056), 2);
    add_background_object(create_dvwall1_499(9048, 2056), 2);
    add_background_object(create_dvwall1_499(9048, 2248), 2);
    add_background_object(create_dvfloorcurvesmallright_932(10104, 2448), 2);
    add_background_object(create_dvrockceiling_935(10080, 2512), 2);
    add_background_object(create_dvrockedge1_949(10072, 2512), 2);
    add_background_object(create_dvrockedge2_948(10104, 2512), 2);
    add_background_object(create_dvrockceiling_935(10192, 2512), 2);
    add_background_object(create_dvrockceiling_935(10304, 2512), 2);
    add_background_object(create_dvceilingoverlay_959(10072, 2512), 2);
    add_background_object(create_dvceilingoverlay_959(10200, 2512), 2);
    add_background_object(create_dvceilingoverlay_959(10328, 2512), 2);
    add_background_object(create_dvwall1_499(10072, 2800), 2);
    add_background_object(create_dvwall1_499(9816, 2720), 2);
    add_background_object(create_dvwall1_499(9048, 2632), 2);
    add_background_object(create_dvwall1_499(9048, 2440), 2);
    add_background_object(create_dvwall1_499(9048, 2824), 2);
    add_background_object(create_dvfloorcurvesmallleft_962(9432, 2656), 2);
    add_background_object(create_dvwall1_499(9560, 2720), 2);
    add_background_object(create_dvwall2_930(9304, 2528), 2);
    add_background_object(create_dvwall1_499(9304, 2720), 2);
    add_background_object(create_dvwall1_499(9560, 1288), 2);
    add_background_object(create_dvwall1_499(9560, 1480), 2);
    add_background_object(create_dvwall1_499(9560, 1672), 2);
    add_background_object(create_dvwall1_499(9560, 1864), 2);
    add_background_object(create_dvwall1_499(9560, 2056), 2);
    add_background_object(create_dvwall1_499(8792, 1864), 2);
    add_background_object(create_dvwall1_499(8792, 2056), 2);
    add_background_object(create_dvwall1_499(8792, 2248), 2);
    add_background_object(create_dvwall1_499(8792, 2632), 2);
    add_background_object(create_dvwall1_499(8792, 2440), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1528), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1592), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1656), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1720), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1784), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1848), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1912), 2);
    add_background_object(create_dvwalledge2_1094(9800, 1976), 2);
    add_background_object(create_dvwalledge2_1094(9800, 2040), 2);
    add_background_object(create_dvwalledge2_1094(9800, 2104), 2);
    add_background_object(create_dvwall8_921(9688, 2248), 2);
    add_background_object(create_dvrockceiling_935(9560, 2232), 2);
    add_background_object(create_dvrockceiling_935(9432, 2232), 2);
    add_background_object(create_dvrockceiling_935(9304, 2232), 2);
    add_background_object(create_dvceilingoverlay_959(9304, 2232), 2);
    add_background_object(create_dvceilingoverlay_959(9432, 2232), 2);
    add_background_object(create_dvceilingoverlay_959(9560, 2232), 2);
    add_background_object(create_dvrockslope4_944(9536, 2352), 2);
    add_background_object(create_dvrockedge1_949(9504, 2360), 2);
    add_background_object(create_dvwall6_1098(9256, 2528), 2);
    add_background_object(create_dvwall4_502(9248, 2648), 2);
    add_background_object(create_dvwalledge2_1094(9416, 2528), 2);
    add_background_object(create_dvwalledge2_1094(9416, 2592), 2);
    add_background_object(create_dvwalledge2_1094(9288, 2472), 2);
    add_background_object(create_dvwalledge2_1094(9288, 2408), 2);
    add_background_object(create_dvwalledge2_1094(9288, 2344), 2);
    add_background_object(create_dvwalledge2_1094(9288, 2280), 2);
    add_background_object(create_dvwalledge2_1094(9288, 2248), 2);
    add_background_object(create_dvrockedge1_949(9456, 2720), 2);
    add_background_object(create_dvrockslope4_944(9488, 2712), 2);
    add_background_object(create_dvrockslope4_945(9616, 2712), 2);
    add_background_object(create_dvrockedge2_948(9744, 2720), 2);
    add_background_object(create_levelbackdrop09_943(9840, 2640), 2);
    add_background_object(create_levelbackdrop02_919(9904, 2624), 2);
    add_background_object(create_dvwall4_502(9776, 2688), 2);
    add_background_object(create_dvwall6_1098(9840, 2664), 2);
    add_background_object(create_dvwalledge1_931(9688, 2256), 2);
    add_background_object(create_dvwalledge1_931(9688, 2296), 2);
    add_background_object(create_dvrockedge2_948(9664, 2352), 2);
    add_background_object(create_dvwalledge1_931(9776, 2680), 2);
    add_background_object(create_dvwalledge2_1094(9952, 2656), 2);
    add_background_object(create_dvwalledge2_1094(9952, 2616), 2);
    add_background_object(create_dvwall1_499(9816, 2912), 2);
    add_background_object(create_dvwalledge2_1094(10056, 2720), 2);
    add_background_object(create_dvwall4_502(10000, 2800), 2);
    add_background_object(create_dvwall1_499(10072, 2992), 2);
    add_background_object(create_dvwall1_499(9560, 2912), 2);
    add_background_object(create_dvwall1_499(9304, 2912), 2);
    add_background_object(create_dvrockedge1_949(10072, 2792), 2);
    add_background_object(create_dvrockslope4_944(10104, 2784), 2);
    add_background_object(create_dvwalledge2_1094(10056, 2736), 2);
    add_background_object(create_dvwall1_499(10328, 2800), 2);
    add_background_object(create_dvwall1_499(10584, 2800), 2);
    add_background_object(create_dvwall1_499(10584, 2992), 2);
    add_background_object(create_dvwall1_499(10328, 2992), 2);
    add_background_object(create_dvrockslope4_945(10232, 2784), 2);
    add_background_object(create_dvrockslope4_944(10360, 2784), 2);
    add_background_object(create_dvwall6_1098(9208, 2760), 2);
    add_background_object(create_dvwall4_502(9760, 1248), 2);
    add_background_object(create_dvrockceiling_935(10040, 1344), 2);
    add_background_object(create_dvrockedge1_949(10160, 1344), 2);
    add_background_object(create_dvwall8_921(10168, 1160), 2);
    add_background_object(create_dvwall1_499(9912, 848), 2);
    add_background_object(create_dvwalledge1_931(9912, 848), 2);
    add_background_object(create_dvwalledge1_931(9912, 912), 2);
    add_background_object(create_dvrockedge2_948(10192, 1344), 2);
    add_background_object(create_dvwall4_502(10080, 1160), 2);
    add_background_object(create_dvwall3_917(10168, 968), 2);
    add_background_object(create_dvwall1_499(10168, 848), 2);
    add_background_object(create_dvwall4_502(10168, 936), 2);
    add_background_object(create_dvwalledge2_1094(10408, 848), 2);
    add_background_object(create_dvwalledge2_1094(10408, 912), 2);
    add_background_object(create_dvwalledge2_1094(10408, 976), 2);
    add_background_object(create_dvrockceiling_935(10296, 1024), 2);
    add_background_object(create_dvwall1_499(9912, 656), 2);
    add_background_object(create_dvwalledge1_931(9912, 656), 2);
    add_background_object(create_dvwalledge1_931(9912, 720), 2);
    add_background_object(create_dvwall1_499(10168, 656), 2);
    add_background_object(create_dvwalledge2_1094(10408, 656), 2);
    add_background_object(create_dvwalledge2_1094(10408, 720), 2);
    add_background_object(create_dvwalledge2_1094(10408, 784), 2);
    add_background_object(create_dvwalledge1_931(9912, 784), 2);
    add_background_object(create_dvwall1_499(9912, 464), 2);
    add_background_object(create_dvwalledge1_931(9912, 464), 2);
    add_background_object(create_dvwalledge1_931(9912, 528), 2);
    add_background_object(create_dvwall1_499(10168, 464), 2);
    add_background_object(create_dvwalledge2_1094(10408, 464), 2);
    add_background_object(create_dvwalledge2_1094(10408, 528), 2);
    add_background_object(create_dvwalledge2_1094(10408, 592), 2);
    add_background_object(create_dvwalledge1_931(9912, 592), 2);
    add_background_object(create_dvwall1_499(9912, 272), 2);
    add_background_object(create_dvwalledge1_931(9912, 272), 2);
    add_background_object(create_dvwalledge1_931(9912, 336), 2);
    add_background_object(create_dvwall1_499(10168, 272), 2);
    add_background_object(create_dvwalledge2_1094(10408, 272), 2);
    add_background_object(create_dvwalledge2_1094(10408, 336), 2);
    add_background_object(create_dvwalledge2_1094(10408, 400), 2);
    add_background_object(create_dvwalledge1_931(9912, 400), 2);
    add_background_object(create_dvwall1_499(9912, 80), 2);
    add_background_object(create_dvwalledge1_931(9912, 80), 2);
    add_background_object(create_dvwalledge1_931(9912, 144), 2);
    add_background_object(create_dvwall1_499(10168, 80), 2);
    add_background_object(create_dvwalledge2_1094(10408, 80), 2);
    add_background_object(create_dvwalledge2_1094(10408, 144), 2);
    add_background_object(create_dvwalledge2_1094(10408, 208), 2);
    add_background_object(create_dvwalledge1_931(9912, 208), 2);
    add_background_object(create_dvwall1_499(9912, -112), 2);
    add_background_object(create_dvwalledge1_931(9912, -112), 2);
    add_background_object(create_dvwalledge1_931(9912, -48), 2);
    add_background_object(create_dvwall1_499(10168, -112), 2);
    add_background_object(create_dvwalledge2_1094(10408, -112), 2);
    add_background_object(create_dvwalledge2_1094(10408, -48), 2);
    add_background_object(create_dvwalledge2_1094(10408, 16), 2);
    add_background_object(create_dvwalledge1_931(9912, 16), 2);
    add_background_object(create_dvwalledge2_1094(10280, 1048), 2);
    add_background_object(create_dvwall6_1098(10296, 2360), 2);
    add_background_object(create_dvwalledge1_931(10168, 2336), 2);
    add_background_object(create_dvwalledge1_931(10168, 2400), 2);
    add_background_object(create_dvwall6_1098(10168, 2360), 2);
    add_background_object(create_dvrockedge2_948(9888, 792), 2);
    add_background_object(create_dvrockedge1_949(9856, 792), 2);
    add_background_object(create_dvrockslope4_944(10488, 2776), 2);
    add_background_object(create_levelbackdrop02_919(10648, 2736), 2);
    add_background_object(create_levelbackdrop02_919(10712, 2736), 2);
    add_background_object(create_dvwalledge1_931(10648, 2736), 2);
    add_background_object(create_dvwall4_502(10640, 2768), 2);
    add_background_object(create_dvrockedge2_948(10616, 2776), 2);
    add_background_object(create_levelbackdrop02_919(10648, 2672), 2);
    add_background_object(create_dvwalledge1_931(10648, 2672), 2);
    add_background_object(create_levelbackdrop02_919(10712, 2672), 2);
    add_background_object(create_levelbackdrop09_943(10712, 2624), 2);
    add_background_object(create_levelbackdrop02_919(10776, 2608), 2);
    add_background_object(create_dvwalledge2_1094(10824, 2600), 2);
    add_background_object(create_levelbackdrop02_919(10776, 2736), 2);
    add_background_object(create_levelbackdrop02_919(10776, 2672), 2);
    add_background_object(create_dvwall6_1098(10680, 2648), 2);
    add_background_object(create_dvwall4_502(10712, 2728), 2);
    add_background_object(create_dvwall1_499(10840, 2800), 2);
    add_background_object(create_dvwall1_499(10680, 1696), 2);
    add_background_object(create_dvwall1_499(10936, 1696), 2);
    add_background_object(create_dvwall1_499(10424, 1888), 2);
    add_background_object(create_dvwall1_499(10424, 2080), 2);
    add_background_object(create_dvwall8_921(10680, 2144), 2);
    add_background_object(create_dvwall3_917(10680, 1952), 2);
    add_background_object(create_dvwall6_1098(10680, 1824), 2);
    add_background_object(create_dvwall4_502(10616, 1928), 2);
    add_background_object(create_dvwall4_502(10616, 2040), 2);
    add_background_object(create_dvwall6_1098(10576, 2144), 2);
    add_background_object(create_dvrockceiling_935(10424, 2248), 2);
    add_background_object(create_dvrockceiling_935(10552, 2248), 2);
    add_background_object(create_dvwalledge2_1094(10408, 2264), 2);
    add_background_object(create_dvwalledge2_1094(10408, 2328), 2);
    add_background_object(create_dvwalledge2_1094(10408, 2392), 2);
    add_background_object(create_dvwalledge2_1094(10408, 2456), 2);
    add_background_object(create_dvwalledge2_1094(10824, 2664), 2);
    add_background_object(create_dvwalledge2_1094(10824, 2728), 2);
    add_background_object(create_dvwalledge1_931(9912, 976), 2);
    add_background_object(create_levelbackdrop02_919(11016, 2736), 2);
    add_background_object(create_dvwall1_499(10840, 2992), 2);
    add_background_object(create_dvwall1_499(11096, 2800), 2);
    add_background_object(create_dvwall1_499(11096, 2992), 2);
    add_background_object(create_levelbackdrop02_919(11016, 2672), 2);
    add_background_object(create_levelbackdrop02_919(11080, 2736), 2);
    add_background_object(create_dvrockedge1_949(10832, 2792), 2);
    add_background_object(create_dvrockslope4_944(10864, 2784), 2);
    add_background_object(create_dvwalledge1_931(11016, 2736), 2);
    add_background_object(create_dvwalledge1_931(11016, 2672), 2);
    add_background_object(create_dvrockedge2_948(10992, 2784), 2);
    add_background_object(create_levelbackdrop12_924(11080, 2688), 2);
    add_background_object(create_levelbackdrop02_919(11160, 2736), 2);
    add_background_object(create_dvwall4_502(11024, 2712), 2);
    add_background_object(create_levelbackdrop02_919(11224, 2736), 2);
    add_background_object(create_levelbackdrop02_919(11288, 2736), 2);
    add_background_object(create_dvwall1_499(11352, 2992), 2);
    add_background_object(create_dvwall1_499(11608, 2992), 2);
    add_background_object(create_dvwall1_499(11864, 2936), 2);
    add_background_object(create_dvwall1_499(12632, 2936), 2);
    add_background_object(create_dvwall1_499(11608, 3184), 2);
    add_background_object(create_dvwall1_499(11864, 3128), 2);
    add_background_object(create_dvwall1_499(12120, 3008), 2);
    add_background_object(create_dvwall1_499(12376, 3128), 2);
    add_background_object(create_dvwall6_1098(11128, 2752), 2);
    add_background_object(create_dvwall4_502(11224, 2744), 2);
    add_background_object(create_dvwalledge2_1094(11336, 2784), 2);
    add_background_object(create_dvwalledge2_1094(11336, 2832), 2);
    add_background_object(create_dvwall1_499(10072, 3184), 2);
    add_background_object(create_dvwall1_499(10584, 3184), 2);
    add_background_object(create_dvwall1_499(10328, 3184), 2);
    add_background_object(create_dvwall1_499(10840, 3184), 2);
    add_background_object(create_dvwall1_499(11096, 3184), 2);
    add_background_object(create_dvwall1_499(11352, 3184), 2);
    add_background_object(create_dvwall1_499(9816, 3104), 2);
    add_background_object(create_dvwall1_499(9560, 3104), 2);
    add_background_object(create_dvwall1_499(9304, 3104), 2);
    add_background_object(create_dvwall1_499(9048, 3016), 2);
    add_background_object(create_dvwall1_499(8792, 2824), 2);
    add_background_object(create_dvwall1_499(8792, 3016), 2);
    add_background_object(create_dvwall1_499(8792, 1288), 2);
    add_background_object(create_dvwall1_499(8792, 1480), 2);
    add_background_object(create_dvwall1_499(8792, 1672), 2);
    add_background_object(create_dvwall1_499(8536, 1864), 2);
    add_background_object(create_dvwall1_499(8536, 2056), 2);
    add_background_object(create_dvwall1_499(8536, 2248), 2);
    add_background_object(create_dvwall1_499(8536, 2632), 2);
    add_background_object(create_dvwall1_499(8536, 2440), 2);
    add_background_object(create_dvwall1_499(8536, 2824), 2);
    add_background_object(create_dvwall1_499(8536, 3016), 2);
    add_background_object(create_dvwall1_499(8536, 1288), 2);
    add_background_object(create_dvwall1_499(8536, 1480), 2);
    add_background_object(create_dvwall1_499(8536, 1672), 2);
    add_background_object(create_dvwall1_499(8280, 1288), 2);
    add_background_object(create_dvwall1_499(8280, 1864), 2);
    add_background_object(create_dvwall1_499(8280, 2056), 2);
    add_background_object(create_dvwall1_499(8280, 2248), 2);
    add_background_object(create_dvwall1_499(8280, 2632), 2);
    add_background_object(create_dvwall1_499(8280, 2440), 2);
    add_background_object(create_dvwall1_499(8280, 2824), 2);
    add_background_object(create_dvwall1_499(8280, 3016), 2);
    add_background_object(create_dvwall1_499(8280, 1480), 2);
    add_background_object(create_dvwall1_499(8280, 1672), 2);
    add_background_object(create_dvwall1_499(6488, 1608), 2);
    add_background_object(create_dvwall1_499(6488, 1800), 2);
    add_background_object(create_dvwall1_499(6744, 1608), 2);
    add_background_object(create_dvwall1_499(6744, 1800), 2);
    add_background_object(create_dvwall1_499(7000, 1608), 2);
    add_background_object(create_dvwall1_499(7000, 1800), 2);
    add_background_object(create_dvwall1_499(7256, 1600), 2);
    add_background_object(create_dvwall1_499(7256, 1792), 2);
    add_background_object(create_dvwall1_499(7512, 1488), 2);
    add_background_object(create_dvwall1_499(7768, 1488), 2);
    add_background_object(create_dvwall1_499(8024, 1488), 2);
    add_background_object(create_dvwall1_499(7512, 1680), 2);
    add_background_object(create_dvwall1_499(7768, 1680), 2);
    add_background_object(create_dvwall1_499(8024, 1680), 2);
    add_background_object(create_dvwall1_499(1912, 1536), 2);
    add_background_object(create_dvwall1_499(2680, 1536), 2);
    add_background_object(create_dvwall1_499(2424, 1536), 2);
    add_background_object(create_dvwall1_499(2168, 1536), 2);
    add_background_object(create_dvwall1_499(1912, 1728), 2);
    add_background_object(create_dvwall1_499(2680, 1728), 2);
    add_background_object(create_dvwall1_499(2424, 1728), 2);
    add_background_object(create_dvwall1_499(2168, 1728), 2);
    add_background_object(create_dvwall1_499(1656, 1472), 2);
    add_background_object(create_dvwall1_499(1400, 1472), 2);
    add_background_object(create_dvwall1_499(1144, 1472), 2);
    add_background_object(create_dvwall1_499(888, 1472), 2);
    add_background_object(create_dvwall1_499(10744, 352), 2);
    add_background_object(create_dvwalledge1_931(10744, 352), 2);
    add_background_object(create_dvwalledge1_931(10744, 416), 2);
    add_background_object(create_dvwalledge1_931(10744, 480), 2);
    add_background_object(create_dvwall1_499(10744, 160), 2);
    add_background_object(create_dvwalledge1_931(10744, 160), 2);
    add_background_object(create_dvwalledge1_931(10744, 224), 2);
    add_background_object(create_dvwalledge1_931(10744, 288), 2);
    add_background_object(create_dvwall1_499(11000, 352), 2);
    add_background_object(create_dvwall1_499(11000, 160), 2);
    add_background_object(create_dvwall1_499(10744, -32), 2);
    add_background_object(create_dvwalledge1_931(10744, -32), 2);
    add_background_object(create_dvwalledge1_931(10744, 32), 2);
    add_background_object(create_dvwalledge1_931(10744, 96), 2);
    add_background_object(create_dvwall1_499(11000, -32), 2);
    add_background_object(create_levelbackdrop8_938(12264, 2680), 2);
    add_background_object(create_levelbackdrop02_919(12328, 2680), 2);
    add_background_object(create_levelbackdrop02_919(12392, 2680), 2);
    add_background_object(create_levelbackdrop02_919(12456, 2680), 2);
    add_background_object(create_dvfloorcurvesmallright_932(12480, 2600), 2);
    add_background_object(create_dvwall1_499(12544, 2552), 2);
    add_background_object(create_levelbackdrop02_919(12520, 2680), 2);
    add_background_object(create_dvwalledge1_931(12544, 2552), 2);
    add_background_object(create_dvwalledge1_931(12544, 2576), 2);
    add_background_object(create_dvwall6_1098(12536, 2616), 2);
    add_background_object(create_dvwall3_917(12672, 2360), 2);
    add_background_object(create_dvwalledge1_931(12672, 2360), 2);
    add_background_object(create_dvwalledge1_931(12672, 2424), 2);
    add_background_object(create_dvwalledge1_931(12672, 2464), 2);
    add_background_object(create_dvwalledge1_931(12672, 2496), 2);
    add_background_object(create_dvladder_958(12384, 2344), 2);
    add_background_object(create_dvladder_958(12384, 2376), 2);
    add_background_object(create_dvladder_958(12384, 2408), 2);
    add_background_object(create_dvladder_958(12384, 2440), 2);
    add_background_object(create_dvwall1_499(12544, 2168), 2);
    add_background_object(create_dvwalledge1_931(12544, 2168), 2);
    add_background_object(create_dvwalledge1_931(12544, 2232), 2);
    add_background_object(create_dvwalledge1_931(12544, 2296), 2);
    add_background_object(create_dvrockceiling_935(12544, 2344), 2);
    add_background_object(create_dvceilingoverlay_959(12544, 2344), 2);
    add_background_object(create_dvladder_958(12384, 2472), 2);
    add_background_object(create_dvrockslope4_944(11376, 2968), 2);
    add_background_object(create_dvrockslope4_945(11504, 2968), 2);
    add_background_object(create_dvwalledge2_1094(11336, 2920), 2);
    add_background_object(create_dvrockedge1_949(11344, 2976), 2);
    add_background_object(create_dvwalledge2_1094(11336, 2880), 2);
    add_background_object(create_dvrockslope4_944(11896, 2912), 2);
    add_background_object(create_dvwall6_1098(11800, 2992), 2);
    add_background_object(create_dvrockslope1_940(11792, 2992), 2);
    add_background_object(create_dvrockedge2_948(11760, 2968), 2);
    add_background_object(create_dvrockedge1_949(11776, 2992), 2);
    add_background_object(create_dvwalledge1_931(11864, 2936), 2);
    add_background_object(create_dvrockedge2_948(11848, 2992), 2);
    add_background_object(create_dvrockedge1_949(11864, 2920), 2);
    add_background_object(create_dvrockslope4_944(11632, 2968), 2);
    add_background_object(create_dvrockslope1_940(12024, 2912), 2);
    add_background_object(create_dvwall1_499(12632, 3128), 2);
    add_background_object(create_dvwall1_499(12632, 2744), 2);
    add_background_object(create_dvwall1_499(4592, 656), 2);
    add_background_object(create_dvwalledge1_931(4592, 784), 2);
    add_background_object(create_dvladder_958(4216, 584), 2);
    add_background_object(create_dvladder_958(4216, 552), 2);
    add_background_object(create_dvladder_958(4216, 520), 2);
    add_background_object(create_dvladder_958(4216, 488), 2);
    add_background_object(create_dvladder_958(4216, 456), 2);
    add_background_object(create_dvrockedge1_949(4256, 456), 2);
    add_background_object(create_dvrockslope4_945(4288, 456), 2);
    add_background_object(create_levelbackdrop02_919(4592, 592), 2);
    add_background_object(create_levelbackdrop02_919(4592, 528), 2);
    add_background_object(create_levelbackdrop02_919(4656, 528), 2);
    add_background_object(create_levelbackdrop02_919(4656, 592), 2);
    add_background_object(create_dvwall4_502(4592, 528), 2);
    add_background_object(create_dvwall4_502(4592, 624), 2);
    add_background_object(create_dvwalledge1_931(4592, 656), 2);
    add_background_object(create_dvwalledge1_931(4592, 720), 2);
    add_background_object(create_dvwalledge1_931(4592, 528), 2);
    add_background_object(create_dvwalledge1_931(4592, 592), 2);
    add_background_object(create_dvrockslope4_945(4560, 504), 2);
    add_background_object(create_dvwalledge2_1094(4704, 528), 2);
    add_background_object(create_dvrockedge2_948(4688, 512), 2);
    add_background_object(create_dvwalledge2_1094(4704, 592), 2);
    add_background_object(create_dvrockedge1_949(4720, 640), 2);
    add_background_object(create_dvwall6_1098(4808, 760), 2);
    add_background_object(create_dvwall4_502(4760, 672), 2);
    add_background_object(create_dvrockslope1_940(4752, 640), 2);
    add_background_object(create_dvrockslope5_956(4816, 640), 2);
    add_background_object(create_dvrockedge1_949(4528, 504), 2);
    add_background_object(create_dvrockedge2_948(4416, 464), 2);
    add_background_object(create_dvladder_958(4216, 616), 2);
    add_background_object(create_levelbackdrop8_938(11824, 2688), 2);
    add_background_object(create_levelbackdrop02_919(11888, 2688), 2);
    add_background_object(create_levelbackdrop02_919(11952, 2688), 2);
    add_background_object(create_levelbackdrop9_922(12016, 2688), 2);
    add_background_object(create_dvrockceiling_935(11888, 2728), 2);
    add_background_object(create_dvceilingoverlay_959(11888, 2728), 2);
    add_background_object(create_dvwalledge2_1094(12104, 2920), 2);
    add_background_object(create_dvwalledge2_1094(12104, 2952), 2);
    add_background_object(create_dvrockedge2_948(12088, 2912), 2);
    add_background_object(create_dvwall1_499(12376, 2936), 2);
    add_background_object(create_dvwall1_499(12376, 2744), 2);
    add_background_object(create_dvwall6_1098(12072, 3000), 2);
    add_background_object(create_dvrockedge2_948(12216, 2992), 2);
    add_background_object(create_dvrockedge1_949(12120, 2992), 2);
    add_background_object(create_geyserbase2_1103(12152, 2984), 2);
    add_background_object(create_dvwall4_502(12344, 3008), 2);
    add_background_object(create_levelbackdrop02_919(12312, 2944), 2);
    add_background_object(create_levelbackdrop02_919(12248, 2944), 2);
    add_background_object(create_dvwall4_502(12256, 2944), 2);
    add_background_object(create_dvwalledge1_931(12248, 2944), 2);
    add_background_object(create_dvrockedge1_949(12248, 2928), 2);
    add_background_object(create_dvrockslope1_940(12280, 2928), 2);
    add_background_object(create_dvrockedge2_948(12344, 2928), 2);
    add_background_object(create_dvceilingoverlay2_960(12328, 2720), 2);
    add_background_object(create_dvwalledge1_931(12376, 2744), 2);
    add_background_object(create_dvwalledge1_931(12376, 2808), 2);
    add_background_object(create_dvwalledge1_931(12376, 2872), 2);
    add_background_object(create_levelbackdrop8_938(12544, 1976), 2);
    add_background_object(create_levelbackdrop02_919(12608, 1976), 2);
    add_background_object(create_levelbackdrop02_919(12672, 1976), 2);
    add_background_object(create_levelbackdrop02_919(12736, 1976), 2);
    add_background_object(create_levelbackdrop02_919(12800, 1976), 2);
    add_background_object(create_dvrockslope4_944(12576, 1960), 2);
    add_background_object(create_dvrockedge1_949(12544, 1968), 2);
    add_background_object(create_dvrockceiling_935(12608, 2016), 2);
    add_background_object(create_dvrockceiling_935(12736, 2016), 2);
    add_background_object(create_dvceilingoverlay_959(12608, 2016), 2);
    add_background_object(create_dvceilingoverlay_959(12736, 2016), 2);
    add_background_object(create_dvrockslope1_940(12832, 2152), 2);
    add_background_object(create_dvwall2_930(12736, 1784), 2);
    add_background_object(create_dvrockedge2_948(12704, 1960), 2);
    add_background_object(create_dvwall4_502(12736, 1880), 2);
    add_background_object(create_dvwalledge1_931(12736, 1784), 2);
    add_background_object(create_dvwalledge1_931(12736, 1848), 2);
    add_background_object(create_dvwalledge1_931(12736, 1912), 2);
    add_background_object(create_dvwall2_930(12736, 1592), 2);
    add_background_object(create_dvwalledge1_931(12736, 1592), 2);
    add_background_object(create_dvwalledge1_931(12736, 1656), 2);
    add_background_object(create_dvwalledge1_931(12736, 1720), 2);
    add_background_object(create_dvwall2_930(12736, 1400), 2);
    add_background_object(create_dvwalledge1_931(12736, 1400), 2);
    add_background_object(create_dvwalledge1_931(12736, 1464), 2);
    add_background_object(create_dvwalledge1_931(12736, 1528), 2);
    add_background_object(create_dvwall2_930(12736, 1208), 2);
    add_background_object(create_dvwalledge1_931(12736, 1208), 2);
    add_background_object(create_dvwalledge1_931(12736, 1272), 2);
    add_background_object(create_dvwalledge1_931(12736, 1336), 2);
    add_background_object(create_dvwall2_930(12736, 1016), 2);
    add_background_object(create_dvwalledge1_931(12736, 1016), 2);
    add_background_object(create_dvwalledge1_931(12736, 1080), 2);
    add_background_object(create_dvwalledge1_931(12736, 1144), 2);
    add_background_object(create_dvwall2_930(12736, 824), 2);
    add_background_object(create_dvwalledge1_931(12736, 824), 2);
    add_background_object(create_dvwalledge1_931(12736, 888), 2);
    add_background_object(create_dvwalledge1_931(12736, 952), 2);
    add_background_object(create_dvwall2_930(12736, 632), 2);
    add_background_object(create_dvwalledge1_931(12736, 632), 2);
    add_background_object(create_dvwalledge1_931(12736, 696), 2);
    add_background_object(create_dvwalledge1_931(12736, 760), 2);
    add_background_object(create_dvwall2_930(12736, 440), 2);
    add_background_object(create_dvwalledge1_931(12736, 440), 2);
    add_background_object(create_dvwalledge1_931(12736, 504), 2);
    add_background_object(create_dvwalledge1_931(12736, 568), 2);
    add_background_object(create_dvwall2_930(12736, 248), 2);
    add_background_object(create_dvwalledge1_931(12736, 248), 2);
    add_background_object(create_dvwalledge1_931(12736, 312), 2);
    add_background_object(create_dvwalledge1_931(12736, 376), 2);
    add_background_object(create_dvwall2_930(12736, 56), 2);
    add_background_object(create_dvwalledge1_931(12736, 56), 2);
    add_background_object(create_dvwalledge1_931(12736, 120), 2);
    add_background_object(create_dvwalledge1_931(12736, 184), 2);
    add_background_object(create_dvwall2_930(12736, -136), 2);
    add_background_object(create_dvwalledge1_931(12736, -136), 2);
    add_background_object(create_dvwalledge1_931(12736, -72), 2);
    add_background_object(create_dvwalledge1_931(12736, -8), 2);
    add_background_object(create_dvwall4_502(12392, 2704), 2);
    add_background_object(create_dvwall6_1098(12496, 2728), 2);
    add_background_object(create_dvwall6_1098(12600, 2720), 2);
    add_background_object(create_dvcoral6_1089(11752, 2872), 2);
    add_background_object(create_dvsapling_1087(9216, 824), 2);
    add_background_object(create_levelbackdrop02_919(2552, 384), 2);
    add_background_object(create_levelbackdrop02_919(2488, 384), 2);
    add_background_object(create_levelbackdrop02_919(2552, 320), 2);
    add_background_object(create_levelbackdrop02_919(2488, 320), 2);
    add_background_object(create_levelbackdrop02_919(2552, 256), 2);
    add_background_object(create_levelbackdrop02_919(2488, 256), 2);
    add_background_object(create_levelbackdrop02_919(2552, 192), 2);
    add_background_object(create_levelbackdrop02_919(2488, 192), 2);
    add_background_object(create_levelbackdrop02_919(2552, 128), 2);
    add_background_object(create_levelbackdrop02_919(2488, 128), 2);
    add_background_object(create_levelbackdrop02_919(2552, 64), 2);
    add_background_object(create_levelbackdrop02_919(2488, 64), 2);
    add_background_object(create_levelbackdrop02_919(2552, 0), 2);
    add_background_object(create_levelbackdrop02_919(2488, 0), 2);
    add_background_object(create_dvwall4_502(2488, 320), 2);
    add_background_object(create_dvwall6_1098(2488, 216), 2);
    add_background_object(create_dvwall4_502(2488, 120), 2);
    add_background_object(create_dvwall4_502(2488, 16), 2);
    add_background_object(create_dvwalledge2_1094(2600, 384), 2);
    add_background_object(create_dvwalledge1_931(2488, 384), 2);
    add_background_object(create_dvrockceiling_935(2488, 432), 2);
    add_background_object(create_dvceilingoverlay_959(2488, 432), 2);
    add_background_object(create_dvwalledge1_931(2488, 320), 2);
    add_background_object(create_dvwalledge2_1094(2600, 320), 2);
    add_background_object(create_dvwalledge1_931(2488, 256), 2);
    add_background_object(create_dvwalledge2_1094(2600, 256), 2);
    add_background_object(create_dvwalledge1_931(2488, 192), 2);
    add_background_object(create_dvwalledge2_1094(2600, 192), 2);
    add_background_object(create_dvwalledge1_931(2488, 128), 2);
    add_background_object(create_dvwalledge2_1094(2600, 128), 2);
    add_background_object(create_dvwalledge1_931(2488, 64), 2);
    add_background_object(create_dvwalledge2_1094(2600, 64), 2);
    add_background_object(create_dvwalledge1_931(2488, 0), 2);
    add_background_object(create_dvwalledge2_1094(2600, 0), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvrockedge1_949(232, 752), 2);
    add_background_object(create_dvrockslope4_945(264, 752), 2);
    add_background_object(create_dvrockedge2_948(392, 760), 2);
    add_background_object(create_levelbackdrop8_938(6768, 984), 2);
    add_background_object(create_dvwall4_502(6752, 888), 2);
    add_background_object(create_dvrockslope1_940(6688, 888), 2);
    add_background_object(create_dvrockslope4_944(6752, 880), 2);
    add_background_object(create_dvrockedge2_948(864, 904), 2);
    add_background_object(create_dvceilingoverlay_959(768, 904), 2);
    add_background_object(create_dvceilingoverlay_959(704, 904), 2);
    add_background_object(create_dvwall1_499(0, 192), 2);
    add_background_object(create_dvwalledge2_1094(240, 320), 2);
    add_background_object(create_dvwalledge2_1094(240, 256), 2);
    add_background_object(create_dvwalledge2_1094(240, 192), 2);
    add_background_object(create_dvwall1_499(0, 0), 2);
    add_background_object(create_dvwalledge2_1094(240, 128), 2);
    add_background_object(create_dvwalledge2_1094(240, 64), 2);
    add_background_object(create_dvwalledge2_1094(240, 0), 2);
    add_background_object(create_dvwalledge1_931(2936, 952), 2);
    add_background_object(create_dvrockedge1_949(2936, 944), 2);
    add_background_object(create_dvceilingoverlay_959(2936, 1000), 2);
    add_background_object(create_dvrockslope2_954(3288, 1416), 2);
    add_background_object(create_dvsapling_1087(12480, 2264), 2);
    add_background_object(create_dvwall3_917(9024, 640), 2);
    add_background_object(create_dvwall3_917(9024, 448), 2);
    add_background_object(create_dvwall3_917(9024, 256), 2);
    add_background_object(create_dvwall3_917(9024, 64), 2);
    add_background_object(create_dvwall3_917(9024, -128), 2);
    add_background_object(create_dvwalledge1_931(9024, 768), 2);
    add_background_object(create_dvwalledge2_1094(9136, 768), 2);
    add_background_object(create_dvwalledge1_931(9024, 704), 2);
    add_background_object(create_dvwalledge2_1094(9136, 704), 2);
    add_background_object(create_dvwalledge1_931(9024, 640), 2);
    add_background_object(create_dvwalledge2_1094(9136, 640), 2);
    add_background_object(create_dvwalledge1_931(9024, 576), 2);
    add_background_object(create_dvwalledge1_931(9024, 384), 2);
    add_background_object(create_dvwalledge2_1094(9136, 384), 2);
    add_background_object(create_dvwalledge1_931(9024, 320), 2);
    add_background_object(create_dvwalledge2_1094(9136, 320), 2);
    add_background_object(create_dvwalledge1_931(9024, 256), 2);
    add_background_object(create_dvwalledge2_1094(9136, 256), 2);
    add_background_object(create_dvwalledge1_931(9024, 192), 2);
    add_background_object(create_dvwalledge2_1094(9136, 192), 2);
    add_background_object(create_dvwalledge1_931(9024, 128), 2);
    add_background_object(create_dvwalledge2_1094(9136, 128), 2);
    add_background_object(create_dvwalledge1_931(9024, 64), 2);
    add_background_object(create_dvwalledge2_1094(9136, 64), 2);
    add_background_object(create_dvwalledge1_931(9024, 0), 2);
    add_background_object(create_dvwalledge2_1094(9136, 0), 2);
    add_background_object(create_levelbackdrop02_919(8960, 512), 2);
    add_background_object(create_levelbackdrop02_919(8960, 448), 2);
    add_background_object(create_dvwall4_502(8968, 448), 2);
    add_background_object(create_dvwalledge1_931(8960, 448), 2);
    add_background_object(create_dvwalledge1_931(8960, 512), 2);
    add_background_object(create_dvrockedge1_949(8960, 440), 2);
    add_background_object(create_dvrockedge2_948(8992, 440), 2);
    add_background_object(create_dvrockceiling_935(8960, 560), 2);
    add_background_object(create_dvwall6_1098(9024, 512), 2);
    add_background_object(create_dvwalledge2_1094(9136, 448), 2);
    add_background_object(create_dvwalledge2_1094(9136, 512), 2);
    add_background_object(create_dvwalledge2_1094(9136, 576), 2);
    add_background_object(create_dvceilingoverlay_959(8960, 560), 2);
    add_background_object(create_dvrockceiling_935(9024, 816), 2);
    add_background_object(create_dvceilingoverlay_959(9024, 816), 2);
    add_background_object(create_dvgrass4_523(3528, 2112), 2);
    add_background_object(create_dvgrass8_965(3528, 2280), 2);
    add_background_object(create_dvgrass1_524(3528, 2032), 2);
    add_background_object(create_dvgrass2_525(3560, 2032), 2);
    add_background_object(create_dvgrass3_522(3528, 2072), 2);
    add_background_object(create_dvgrass5_526(3528, 2144), 2);
    add_background_object(create_dvgrass6_521(3592, 2032), 2);
    add_background_object(create_dvgrass7_966(3528, 2184), 2);
    add_background_object(create_dvgrass1_524(3448, 1528), 2);
    add_background_object(create_dvgrass3_522(3480, 1528), 2);
    add_background_object(create_dvgrass7_966(3608, 1536), 2);
    add_background_object(create_dvgrass5_526(3736, 1592), 2);
    add_background_object(create_dvgrass3_522(3864, 1592), 2);
    add_background_object(create_dvgrass8_965(4056, 1536), 2);
    add_background_object(create_dvgrass5_526(4184, 1528), 2);
    add_background_object(create_dvgrass2_525(4312, 1528), 2);
    add_background_object(create_dvgrass5_526(6056, 1600), 2);
    add_background_object(create_dvgrass2_525(6184, 1600), 2);
    add_background_object(create_dvgrass2_525(6096, 1352), 2);
    add_background_object(create_dvgrass3_522(5968, 1344), 2);
    add_background_object(create_dvgrass1_524(5936, 1344), 2);
    add_background_object(create_dvceilingoverlay_959(6000, 1360), 2);
    add_background_object(create_dvgrass2_525(5840, 1352), 2);
    add_background_object(create_dvgrass1_524(5744, 1352), 2);
    add_background_object(create_dvgrass6_521(5776, 1352), 2);
    add_background_object(create_dvgrass1_524(5872, 1280), 2);
    add_background_object(create_dvgrass2_525(5904, 1280), 2);
    add_background_object(create_dvgrass1_524(5680, 1216), 2);
    add_background_object(create_dvgrass2_525(5712, 1216), 2);
    add_background_object(create_dvgrass1_524(9960, 2704), 2);
    add_background_object(create_dvgrass2_525(10040, 2704), 2);
    add_background_object(create_dvgrass6_521(9984, 2704), 2);
    add_background_object(create_dvgrass2_525(9936, 2608), 2);
    add_background_object(create_dvgrass8_965(9808, 2608), 2);
    add_background_object(create_dvgrass1_524(9776, 2672), 2);
    add_background_object(create_dvgrass2_525(9400, 2520), 2);
    add_background_object(create_dvgrass6_521(9336, 2520), 2);
    add_background_object(create_dvgrass1_524(9304, 2520), 2);
    add_background_object(create_dvgrass1_524(10416, 2512), 2);
    add_background_object(create_dvgrass5_526(10448, 2504), 2);
    add_background_object(create_dvgrass2_525(10576, 2504), 2);
    add_background_object(create_dvgrass1_524(10648, 2656), 2);
    add_background_object(create_dvgrass8_965(10680, 2592), 2);
    add_background_object(create_dvgrass2_525(10808, 2592), 2);
    add_background_object(create_dvgrass1_524(11016, 2656), 2);
    add_background_object(create_dvgrass7_966(11048, 2656), 2);
    add_background_object(create_dvgrass6_521(11296, 2712), 2);
    add_background_object(create_dvgrass5_526(11176, 2712), 2);
    add_background_object(create_dvgrass2_525(11360, 2712), 2);
    add_background_object(create_dvgrass1_524(11824, 2680), 2);
    add_background_object(create_dvgrass5_526(11856, 2672), 2);
    add_background_object(create_dvgrass6_521(11984, 2672), 2);
    add_background_object(create_dvgrass2_525(12048, 2672), 2);
    add_background_object(create_dvgrass1_524(12256, 2672), 2);
    add_background_object(create_dvgrass5_526(12288, 2664), 2);
    add_background_object(create_dvgrass6_521(12416, 2664), 2);
    add_background_object(create_dvgrass2_525(12480, 2664), 2);
    add_background_object(create_dvgrass6_521(12576, 2536), 2);
    add_background_object(create_dvgrass1_524(12544, 2536), 2);
    add_background_object(create_dvgrass2_525(12640, 2536), 2);
    add_background_object(create_dvgrass6_521(12456, 2344), 2);
    add_background_object(create_dvgrass1_524(12424, 2344), 2);
    add_background_object(create_dvgrass2_525(12520, 2344), 2);
    add_background_object(create_dvceilingoverlay_959(12424, 2344), 2);
    add_background_object(create_dvgrass1_524(12544, 2152), 2);
    add_background_object(create_dvgrass5_526(12576, 2144), 2);
    add_background_object(create_dvgrass3_522(12704, 2144), 2);
    add_background_object(create_dvrockslope1_940(5432, 488), 2);
    add_background_object(create_dvrockedge1_949(5400, 488), 2);
    add_background_object(create_dvrockedge2_948(5496, 488), 2);
    add_background_object(create_spiraltunnel1_1105(9912, 1040), 2);
    add_background_object(create_dvwall6_1098(10144, 1048), 2);
    add_background_object(create_dvwall4_502(9800, 1096), 2);
    add_background_object(create_dvrockedge2_948(9816, 1088), 2);
    add_background_object(create_dvrockslope9_946(9688, 992), 2);
    add_background_object(create_dvwall6_1098(9808, 1184), 2);
    add_background_object(create_dvrockceiling_935(9912, 1344), 2);
    add_background_object(create_dvwall4_502(10128, 1136), 2);
    add_background_object(create_dvrockslope2_954(9824, 1088), 2);
    add_background_object(create_dvceilingoverlay_959(296, 760), 2);
    add_background_object(create_dvceilingoverlay_959(168, 760), 2);
    add_background_object(create_dvwalledge2_1094(10792, 1888), 2);
    add_background_object(create_dvwalledge2_1094(10792, 1952), 2);
    add_background_object(create_dvwalledge2_1094(10792, 2016), 2);
    add_background_object(create_dvwalledge2_1094(10792, 2080), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1440), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1504), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1568), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1632), 2);
    add_background_object(create_dvwalledge2_1094(11176, 1696), 2);
    add_background_object(create_dvwalledge2_1094(11176, 1760), 2);
    add_background_object(create_dvwalledge2_1094(11176, 1824), 2);
    add_background_object(create_dvrockceiling_935(11064, 1872), 2);
    add_background_object(create_dvrockceiling_935(10936, 1872), 2);
    add_background_object(create_dvrockceiling_935(10808, 1872), 2);
    add_background_object(create_dvrockceiling_935(11128, 1680), 2);
    add_background_object(create_dvrockceiling_935(11000, 1680), 2);
    add_background_object(create_dvrockceiling_935(10872, 1680), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1184), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1248), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1312), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1376), 2);
    add_background_object(create_dvwalledge2_1094(11240, 928), 2);
    add_background_object(create_dvwalledge2_1094(11240, 992), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1056), 2);
    add_background_object(create_dvwalledge2_1094(11240, 1120), 2);
    add_background_object(create_dvwalledge2_1094(11240, 800), 2);
    add_background_object(create_dvwalledge2_1094(11240, 864), 2);
    add_background_object(create_dvwalledge2_1094(11240, 544), 2);
    add_background_object(create_dvwalledge2_1094(11240, 608), 2);
    add_background_object(create_dvwalledge2_1094(11240, 672), 2);
    add_background_object(create_dvwalledge2_1094(11240, 736), 2);
    add_background_object(create_dvwalledge2_1094(11240, 480), 2);
    add_background_object(create_dvwalledge2_1094(11240, 224), 2);
    add_background_object(create_dvwalledge2_1094(11240, 288), 2);
    add_background_object(create_dvwalledge2_1094(11240, 352), 2);
    add_background_object(create_dvwalledge2_1094(11240, 416), 2);
    add_background_object(create_dvwalledge2_1094(11240, 32), 2);
    add_background_object(create_dvwalledge2_1094(11240, 96), 2);
    add_background_object(create_dvwalledge2_1094(11240, 160), 2);
    add_background_object(create_dvwalledge2_1094(11240, -32), 2);
    add_object(create_objectjumppad_547(4032, 1224), 2);
    add_object(create_objectjumppad_547(3728, 1224), 2);
    add_object(create_objectjumppad_547(3400, 1224), 2);
    add_object(create_objectjumppad_547(3400, 1416), 2);
    add_object(create_enemycacteon_1106(3968, 1585), 2);
    add_object(create_switchpressureplate_769(2888, 1160), 2);
    add_object(create_switchdoor_1108(3000, 1016), 2);
    add_object(create_levellayer1loop03_1109(-560, 1800), 2);
    add_object(create_levellayer115_1110(-544, 1872), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_788(8360, 821), 2);
    add_object(create_playerstartingpoint_375(21, 989), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_bosssnakebody_1111(8660, -36), 2);
    add_object(create_bosssnakebody_1111(8684, -52), 2);
    add_object(create_bosssnakebody_1111(8700, -76), 2);
    add_object(create_bosssnakebody_1111(8684, -100), 2);
    add_object(create_bosssnakebody_1111(8660, -116), 2);
    add_object(create_bosssnakebody_1111(8644, -140), 2);
    add_object(create_bosssnakebody_1111(8660, -164), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_988(7192, 879), 2);
    add_object(create_halfcorkscrewright_989(7976, 879), 2);
    add_object(create_layerchangeswitch_421(7296, 792), 2);
    add_object(create_layerchangeswitch_421(7856, 792), 2);
    add_object(create_layerchangeswitch_421(1832, 832), 2);
    add_object(create_layerchangeto0_422(1672, 1040), 2);
    add_object(create_layerchangeto0_422(1672, 992), 2);
    add_object(create_layerchangeto1_423(1992, 1040), 2);
    add_object(create_layerchangeto1_423(1992, 992), 2);
    add_object(create_levellayer115_1110(1680, 960), 2);
    add_object(create_levellayer115_1110(1680, 1024), 2);
    add_object(create_levellayer1loop03_1109(1712, 960), 2);
    add_object(create_levellayer016_1114(1968, 960), 2);
    add_object(create_levellayer016_1114(1968, 1024), 2);
    add_object(create_levellayer0loop04_1115(1840, 960), 2);
    add_object(create_gimmickbridge12logs_370(904, 720), 2);
    add_object(create_enemygansekijr_833(599, 1140), 2);
    add_object(create_yellowspringright_452(896, 1176), 2);
    add_object(create_levelvalleyplatform1_986(2936, 768), 2);
    add_object(create_laddertop_374(2396, 975), 2);
    add_object(create_objectcrystal_296(2477, 850), 2);
    add_object(create_objectcrystal_296(2525, 850), 2);
    add_object(create_objectcrystal_296(2573, 850), 2);
    add_object(create_objectcrystal_296(2621, 850), 2);
    add_object(create_objectcrystal_296(2669, 850), 2);
    add_object(create_objectcrystal_296(2717, 850), 2);
    add_object(create_objectcrystal_296(2765, 850), 2);
    add_object(create_objectcrystal_296(2813, 850), 2);
    add_object(create_objectcrystal_296(2861, 850), 2);
    add_object(create_yellowspringup_451(3160, 920), 2);
    add_object(create_enemyturretus_985(3423, 688), 2);
    add_object(create_monitorcrystals_341(3224, 776), 2);
    add_object(create_enemyturretus_985(3199, 632), 2);
    add_object(create_pushableblock1_548(2805, 537), 2);
    add_object(create_objectpetal_319(2977, 737), 2);
    add_object(create_levelgeyserplate_1118(448, 1071), 2);
    add_object(create_objectpetal_319(3025, 737), 2);
    add_object(create_levelgeyserplate_1118(4024, 1591), 2);
    add_object(create_laddertop_374(3276, 1207), 2);
    add_object(create_objectcrystal_296(3421, 1122), 2);
    add_object(create_objectcrystal_296(3421, 1090), 2);
    add_object(create_objectcrystal_296(3397, 1066), 2);
    add_object(create_objectcrystal_296(3373, 1090), 2);
    add_object(create_objectcrystal_296(3373, 1122), 2);
    add_object(create_objectcrystal_296(3397, 1146), 2);
    add_object(create_levelgeyserplate_1118(4472, 1383), 2);
    add_object(create_gimmickhangingidlesensor_757(4729, 1072), 2);
    add_object(create_gimmickhangingidlesensor_757(4809, 1072), 2);
    add_object(create_objectcrystal_296(4037, 1266), 2);
    add_object(create_enemydragonfly_992(4935, 1180), 2);
    add_object(create_enemydragonfly_992(4271, 1044), 2);
    add_object(create_gimmickhangingidlesensor_757(4649, 1072), 2);
    add_object(create_laddertop_374(2116, 783), 2);
    add_object(create_objectcrystal_296(4477, 1242), 2);
    add_object(create_objectcrystal_296(4477, 1194), 2);
    add_object(create_objectcrystal_296(4477, 1146), 2);
    add_object(create_objectcrystal_296(4477, 1098), 2);
    add_object(create_gimmickhangingidlesensor_757(4033, 1240), 2);
    add_object(create_levelgeyserplate_1118(4120, 1167), 2);
    add_object(create_gimmickhangingidlesensor_757(4113, 1240), 2);
    add_object(create_gimmickhangingidlesensor_757(4193, 1240), 2);
    add_object(create_gimmickhangingidlesensor_757(4273, 1240), 2);
    add_object(create_objectcrystal_296(4117, 1266), 2);
    add_object(create_objectcrystal_296(4197, 1266), 2);
    add_object(create_objectcrystal_296(4277, 1266), 2);
    add_object(create_gimmickbridge12logs_370(5104, 776), 2);
    add_object(create_gimmickbridge12logs_370(4088, 888), 2);
    add_object(create_levelvalleyplatform1_986(5048, 640), 2);
    add_object(create_enemydragonfly_992(4391, 780), 2);
    add_object(create_levelgeyserplate_1118(5616, 1135), 2);
    add_object(create_levelvalleyplatform1_986(5208, 552), 2);
    add_object(create_enemygansekijr_833(5903, 1268), 2);
    add_object(create_hazardspikesup_1002(5840, 1320), 2);
    add_object(create_hazardspikesup_1002(5808, 1320), 2);
    add_object(create_layerchangeswitch_421(7032, 960), 2);
    add_object(create_layerchangeto0_422(6848, 1152), 2);
    add_object(create_layerchangeto0_422(6848, 1088), 2);
    add_object(create_layerchangeto1_423(7224, 1152), 2);
    add_object(create_layerchangeto1_423(7224, 1088), 2);
    add_object(create_levellayer115_1110(6880, 1088), 2);
    add_object(create_levellayer115_1110(6880, 1152), 2);
    add_object(create_levellayer1loop03_1109(6912, 1088), 2);
    add_object(create_levellayer016_1114(7168, 1088), 2);
    add_object(create_levellayer016_1114(7168, 1152), 2);
    add_object(create_levellayer0loop04_1115(7040, 1088), 2);
    add_object(create_levelgeyserplate_1118(7528, 1079), 2);
    add_object(create_levelgeyserplate_1118(7656, 1079), 2);
    add_object(create_layerchangeswitch_421(7216, 832), 2);
    add_object(create_layerchangeswitch_421(7936, 832), 2);
    add_object(create_breakablerock_1003(7872, 1048), 2);
    add_object(create_breakablerock_1003(7904, 1048), 2);
    add_object(create_monitorrings_424(7968, 1056), 2);
    add_object(create_levelgeyserplate_1118(7784, 1079), 2);
    add_object(create_objectcrystal_296(5733, 1450), 2);
    add_object(create_objectcrystal_296(5773, 1450), 2);
    add_object(create_objectcrystal_296(5813, 1450), 2);
    add_object(create_objectcrystal_296(5853, 1450), 2);
    add_object(create_objectcrystal_296(6213, 1482), 2);
    add_object(create_objectcrystal_296(6213, 1434), 2);
    add_object(create_objectcrystal_296(6213, 1386), 2);
    add_object(create_objectcrystal_296(5621, 930), 2);
    add_object(create_objectcrystal_296(5597, 906), 2);
    add_object(create_objectcrystal_296(5645, 906), 2);
    add_object(create_objectcrystal_296(5621, 882), 2);
    add_object(create_objectcrystal_296(5085, 610), 2);
    add_object(create_objectcrystal_296(5141, 610), 2);
    add_object(create_objectcrystal_296(5245, 522), 2);
    add_object(create_objectcrystal_296(5301, 522), 2);
    add_object(create_enemyturretus_985(6335, 880), 2);
    add_object(create_enemyturretus_985(7007, 864), 2);
    add_object(create_monitorcrystals_341(4016, 912), 2);
    add_object(create_bossserpentinehead_998(8692, -168), 2);
    add_object(create_bosssnakehitbox_1121(8748, -120), 2);
    add_object(create_cameratriggerboss_441(8568, 728), 2);
    add_object(create_bossgeyseroverlap2_1122(8384, 856), 2);
    add_object(create_bossgeyseroverlap2_1122(8640, 856), 2);
    add_object(create_bossgeyseroverlap2_1122(8896, 856), 2);
    add_object(create_bossgeyseroverlap1_1123(8512, 888), 2);
    add_object(create_bossgeyseroverlap1_1123(8768, 888), 2);
    add_object(create_objectpetal_319(2017, 729), 2);
    add_object(create_objectpetal_319(1961, 729), 2);
    add_object(create_objectpetal_319(1769, 561), 2);
    add_object(create_objectpetal_319(1657, 561), 2);
    add_object(create_objectpetal_319(1713, 537), 2);
    add_object(create_bosssnakehandler_1124(8736, -96), 2);
    add_object(create_yellowspringleft_453(10760, 1200), 2);
    add_object(create_yellowspringleft_453(10760, 1168), 2);
    add_object(create_yellowspringleft_453(10760, 1136), 2);
    add_object(create_breakablerock_1003(9504, 2256), 2);
    add_object(create_breakablerock_1003(9504, 2288), 2);
    add_object(create_breakablerock_1003(9504, 2320), 2);
    add_object(create_objectcrystal_296(9573, 2274), 2);
    add_object(create_objectcrystal_296(9669, 2338), 2);
    add_object(create_objectcrystal_296(9573, 2338), 2);
    add_object(create_objectcrystal_296(9589, 2306), 2);
    add_object(create_objectcrystal_296(9653, 2306), 2);
    add_object(create_objectcrystal_296(9605, 2274), 2);
    add_object(create_objectcrystal_296(9605, 2338), 2);
    add_object(create_objectcrystal_296(9637, 2274), 2);
    add_object(create_objectcrystal_296(9637, 2338), 2);
    add_object(create_objectcodec_371(9673, 2276), 2);
    add_object(create_objectcrystal_296(9621, 2306), 2);
    add_object(create_objectcrystal_296(9557, 2306), 2);
    add_object(create_objectpetal_319(10585, 1145), 2);
    add_object(create_objectpetal_319(10537, 1145), 2);
    add_object(create_objectpetal_319(9329, 2449), 2);
    add_object(create_objectpetal_319(9377, 2385), 2);
    add_object(create_objectpetal_319(9425, 2449), 2);
    add_object(create_breakablerock_1003(10184, 1304), 2);
    add_object(create_spinninglog_1125(10240, 2712), 2);
    add_object(create_spinninglogmask_1126(10240, 2715), 2);
    add_object(create_spinninglog_1125(10472, 2712), 2);
    add_object(create_spinninglogmask_1126(10472, 2715), 2);
    add_object(create_enemysporepod_1127(10919, 2758), 2);
    add_object(create_enemylimiter_367(10933, 2650), 2);
    add_object(create_enemysporepod_1127(11479, 2886), 2);
    add_object(create_enemylimiter_367(11493, 2754), 2);
    add_object(create_yellowspringup_451(10840, 2776), 2);
    add_object(create_objectcrystal_296(10333, 2586), 2);
    add_object(create_objectcrystal_296(10373, 2586), 2);
    add_object(create_objectcrystal_296(11085, 2642), 2);
    add_object(create_objectcrystal_296(11133, 2666), 2);
    add_object(create_objectcrystal_296(11181, 2690), 2);
    add_object(create_spinninglog_1125(11648, 2720), 2);
    add_object(create_spinninglogmask_1126(11648, 2723), 2);
    add_object(create_gimmickhangingidlesensor_757(10353, 2560), 2);
    add_object(create_laddertop_374(12404, 2367), 2);
    add_object(create_yellowspringupleft_449(11832, 2960), 2);
    add_object(create_enemydragonfly_992(9623, 2580), 2);
    add_object(create_objectcrystal_296(11885, 2282), 2);
    add_object(create_objectcrystal_296(11901, 2250), 2);
    add_object(create_objectcrystal_296(11901, 2314), 2);
    add_object(create_objectcrystal_296(11917, 2282), 2);
    add_object(create_objectcrystal_296(11997, 2282), 2);
    add_object(create_objectcrystal_296(12013, 2250), 2);
    add_object(create_objectcrystal_296(12013, 2314), 2);
    add_object(create_objectcrystal_296(12029, 2282), 2);
    add_object(create_laddertop_374(4236, 479), 2);
    add_object(create_hazardspikesup_1002(4376, 432), 2);
    add_object(create_hazardspikesup_1002(4408, 432), 2);
    add_object(create_objectcrystal_296(4453, 370), 2);
    add_object(create_objectcrystal_296(4493, 378), 2);
    add_object(create_objectcrystal_296(4533, 394), 2);
    add_object(create_redspringupleft_456(4560, 848), 2);
    add_object(create_levelgeyserplate_1118(12184, 2983), 2);
    add_object(create_yellowspringup_451(12512, 2328), 2);
    add_object(create_enemycacteon_1106(10000, 2689), 2);
    add_object(create_enemydragonfly_992(11959, 2580), 2);
    add_object(create_enemystarflounder_1128(11979, 2804), 2);
    add_object(create_objectcrystal_296(12525, 2098), 2);
    add_object(create_objectcrystal_296(12525, 2138), 2);
    add_object(create_cameratriggerboss_441(8568, 536), 2);
    add_object(create_enemystarflounder_1128(12011, 2852), 2);
    add_object(create_enemystarflounder_1128(11939, 2828), 2);
    add_object(create_levelvalleyplatform1_986(3176, 328), 2);
    add_object(create_objectcodec_371(3241, 292), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_objectjumppad_547(3176, 688), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_monitorkeystone_579(256, 720), 2);
    add_object(create_objectjumppad_547(2912, 688), 2);
    add_object(create_objectcrystal_296(317, 738), 2);
    add_object(create_objectcrystal_296(349, 738), 2);
    add_object(create_objectcrystal_296(381, 738), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_objectjumppad_547(2936, 992), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_yellowspringupleft_449(1096, 1040), 2);
    add_object(create_yellowspringupright_450(864, 872), 2);
    add_object(create_objectjumppad_547(2736, 1144), 2);
    add_object(create_objectcrystal_296(2813, 1074), 2);
    add_object(create_objectcrystal_296(2909, 954), 2);
    add_object(create_objectcrystal_296(2909, 1002), 2);
    add_object(create_objectcrystal_296(2877, 1026), 2);
    add_object(create_objectcrystal_296(2845, 1050), 2);
    add_object(create_objectcrystal_296(2909, 906), 2);
    add_object(create_objectcrystal_296(2909, 858), 2);
    add_object(create_objectcrystal_296(2909, 810), 2);
    add_object(create_objectcrystal_296(2909, 762), 2);
    add_object(create_breakablerock2_1129(9024, 832), 2);
    add_object(create_monitorrings_424(12704, 1928), 2);
    add_object(create_objectcrystal_296(3429, 538), 2);
    add_object(create_objectcrystal_296(3429, 490), 2);
    add_object(create_objectcrystal_296(3429, 442), 2);
    add_object(create_objectpetal_319(3397, 1106), 2);
    add_object(create_monitorkeystone_579(5448, 456), 2);
    add_object(create_monitorkeystone_579(10424, 2480), 2);
    add_object(create_monitorcrystals_341(10456, 2480), 2);
    add_object(create_objectpetal_319(10817, 2417), 2);
    add_object(create_objectpetal_319(10793, 2377), 2);
    add_object(create_objectpetal_319(12569, 2465), 2);
    add_object(create_objectpetal_319(12649, 2465), 2);
    add_object(create_objectpetal_319(12609, 2433), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_monitorwoodshield_342(3968, 912), 2);
    add_object(create_spiraltunnelfront_1012(9907, 1040), 2);
    add_object(create_spiraltunneltop_1013(10048, 1094), 2);
    add_object(create_spiraltunnelbottom_1014(10048, 1312), 2);
    add_object(create_spiraltunnelmask_1015(9912, 1040), 2);
    add_object(create_objectfuel_545(12828, 2732), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_dvrockslope4_945(1720, 1080), 3);
    add_background_object(create_dvrockslope4_945(1976, 1080), 3);
    add_background_object(create_dvrockslope4_944(1848, 1080), 3);
    add_background_object(create_dvrockslope4_944(1592, 1080), 3);
    add_background_object(create_dvrockceiling_935(1776, 816), 3);
    add_background_object(create_dvrockceiling_935(5616, 1392), 3);
    add_background_object(create_dvrockceiling_935(5744, 1392), 3);
    add_background_object(create_dvrockceiling_935(5872, 1392), 3);
    add_background_object(create_dvrockceiling_935(6976, 944), 3);
    add_background_object(create_dvrockslope4_944(7048, 1208), 3);
    add_background_object(create_dvrockslope4_944(6792, 1208), 3);
    add_background_object(create_dvrockslope4_945(7176, 1208), 3);
    add_background_object(create_dvrockslope4_945(6920, 1208), 3);
    add_background_object(create_dvrockedge1_949(10176, 1952), 3);
    add_background_object(create_dvrockedge2_948(10208, 1952), 3);
    add_background_object(create_dvtree3_941(10096, 1800), 3);
    add_background_object(create_dvrockedge1_949(10632, 1536), 3);
    add_background_object(create_dvrockedge2_948(10664, 1536), 3);
    add_background_object(create_dvtree3_941(10552, 1384), 3);
    add_background_object(create_dvrockedge1_949(1560, 1088), 3);
    add_background_object(create_dvgrass1_524(5960, 1608), 3);
    add_background_object(create_dvgrass6_521(5992, 1608), 3);
    add_background_object(create_dvtree3_941(5880, 1456), 3);
    add_object(create_levellayer016_1114(1968, 960), 3);
    add_object(create_levellayer016_1114(1968, 1024), 3);
    add_object(create_levellayer0loop04_1115(1840, 960), 3);
    add_object(create_levellayer016_1114(7168, 1088), 3);
    add_object(create_levellayer016_1114(7168, 1152), 3);
    add_object(create_levellayer0loop04_1115(7040, 1088), 3);
    add_background_object(create_dvrockslope4_945(1976, 1080), 4);
    add_background_object(create_dvrockslope4_944(1848, 1080), 4);
    add_background_object(create_dvrockedge2_948(2104, 1088), 4);
    add_background_object(create_dvrockslope4_944(7048, 1208), 4);
    add_background_object(create_dvrockslope4_945(7176, 1208), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-99, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-116, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(8632, 919), 5);
    add_object(create_cameralimitbossleft_438(8240, 776), 5);
    add_object(create_cameralimitbossright_439(9039, 784), 5);
    add_object(create_cameralimitbosstop_440(8632, 632), 5);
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
    add_object(create_bubblepatch_823(-544, 85), 5);
    add_object(create_mediumbubble_786(-518, 82), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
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
    add_object(create_objectcrystal_296(9901, 770), 5);
    add_object(create_objectcrystal_296(9901, 738), 5);
    add_object(create_objectcrystal_296(9877, 770), 5);
    add_object(create_objectcrystal_296(9877, 738), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-76, 273), 5);
    add_object(create_functionmusic_1132(-152, -88), 5);
    add_object(create_queuemusic_1133(-112, -88), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(200, -48), 6);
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
    add_object(create_guiweaponslot_472(184, -48), 6);
    add_object(create_guiweaponslot_472(168, -48), 6);
    add_object(create_guiweaponslot_472(152, -48), 6);
    add_object(create_guiweaponslot_472(136, -48), 6);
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
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_movesnake_running = false;
    loop_movesnake_index = 0;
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
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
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
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_next_act_running = false;
    loop_next_act_index = 0;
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
    loop_sporepod_running = false;
    loop_sporepod_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_21, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_21, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_21, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_21, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_21, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_21, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_21, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_21, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_21, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_21, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_21, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_21, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_21, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_21, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_21, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_21, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_21, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_21, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_21, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_21, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_21, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_21, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_21, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_21, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_21, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_21, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_21, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_21, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_21, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_21, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_21, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_21, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_21, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_21, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_21, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_21, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_21, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_21, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_21, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_21, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_21, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_21, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_21, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_21, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_21, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    once_condition_1741_21 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1416_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_1730_21 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1418_21 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    once_condition_1742_21 = false;
    not_always_828_13 = loop_count;
    not_always_1442_20 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1414_21 = loop_count;
    not_always_1668_21 = loop_count;
    not_always_1415_21 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_1 = false;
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
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
    not_always_130_0 = loop_count;
    not_always_1417_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1440_20 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_179_8 = loop_count;
    every_822_13 = 0.0f;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1443_20 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1650_21 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1439_20 = loop_count;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1721_21 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1413_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_1689_21 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1514_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_1441_20 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    once_condition_1693_21 = false;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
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
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1979_21 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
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
    not_always_1980_21 = loop_count;
    not_always_66_0 = loop_count;
    once_condition_1746_21 = false;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    once_condition_1743_21 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1512_16 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_bossinitiate_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_4959()
{
    // event 1809_22
    {
        if (!(group_main_engine_1)) goto event_1809_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.add(0, 1);
    }
    event_1809_22_end: ;
}
void Frames::event_func_4960()
{
    // event 1810_22
    {
        if (!(group_main_engine_1)) goto event_1810_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) == (60))) goto event_1810_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_animation(9);
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_x(((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(2)-(((Active*)get_instance(bossserpentinehead_998_instances))->alterables->flags.get(1)*192));
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_visible(true);
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_direction(8);
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances));
            if (parent == NULL) goto pos_end_1810_22_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1810_22_0: ;
        }
        ((Active*)get_instance(bossserpentinehead_998_instances))->move_back();
    }
    event_1810_22_end: ;
}
void Frames::event_func_4961()
{
    // event 1811_22
    {
        if (!(group_main_engine_1)) goto event_1811_22_end;
        if (!(((Active*)get_instance(bossserpentinehead_998_instances))->flags & VISIBLE)) goto event_1811_22_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1811_22_end;
        FrameObject * single_instance_1811_22_0; single_instance_1811_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1811_22_0 == NULL)
                    single_instance_1811_22_0 = new_obj;
            }
        }
        if (single_instance_1811_22_0 == NULL) {
            single_instance_1811_22_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1811_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1811_22_0))->set_x(((Active*)single_instance_1811_22_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1811_22_0))->set_y(((Active*)single_instance_1811_22_0)->get_y()+randrange_event(10));
    }
    event_1811_22_end: ;
}
void Frames::event_func_4962()
{
    // event 1812_22
    {
        if (!(group_main_engine_1)) goto event_1812_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) == (80))) goto event_1812_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_animation(0);
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_frame(1);
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_back();
        }
    }
    event_1812_22_end: ;
}
void Frames::event_func_4963()
{
    // event 1813_22
    {
        if (!(group_main_engine_1)) goto event_1813_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) >= (95))) goto event_1813_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) < (105))) goto event_1813_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->get_x()) > (((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(2)-96))) goto event_1813_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_frame(0);
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_x(((Active*)get_instance(bossserpentinehead_998_instances))->get_x()-2);
    }
    event_1813_22_end: ;
}
void Frames::event_func_4964()
{
    // event 1814_22
    {
        if (!(group_main_engine_1)) goto event_1814_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) >= (95))) goto event_1814_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) < (105))) goto event_1814_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->get_x()) <= (((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(2)-96))) goto event_1814_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_frame(2);
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_x(((Active*)get_instance(bossserpentinehead_998_instances))->get_x()+2);
    }
    event_1814_22_end: ;
}
void Frames::event_func_4965()
{
    // event 1815_22
    {
        if (!(group_main_engine_1)) goto event_1815_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) == (105))) goto event_1815_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_animation(11);
    }
    event_1815_22_end: ;
}
void Frames::event_func_4966()
{
    // event 1820_22
    {
        if (!(group_main_engine_1)) goto event_1820_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) >= (130))) goto event_1820_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) < (140))) goto event_1820_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->get_x()) > (((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(2)-96))) goto event_1820_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_x(((Active*)get_instance(bossserpentinehead_998_instances))->get_x()+2);
    }
    event_1820_22_end: ;
}
void Frames::event_func_4967()
{
    // event 1821_22
    {
        if (!(group_main_engine_1)) goto event_1821_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) >= (130))) goto event_1821_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) < (140))) goto event_1821_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->get_x()) <= (((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(2)-96))) goto event_1821_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_x(((Active*)get_instance(bossserpentinehead_998_instances))->get_x()-2);
    }
    event_1821_22_end: ;
}
void Frames::event_func_4968()
{
    // event 1822_22
    {
        if (!(group_main_engine_1)) goto event_1822_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) == (140))) goto event_1822_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_frame(1);
    }
    event_1822_22_end: ;
}
void Frames::event_func_4969()
{
    // event 1823_22
    {
        if (!(group_main_engine_1)) goto event_1823_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) == (150))) goto event_1823_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->force_animation(9);
        ((Active*)get_instance(bossserpentinehead_998_instances))->restore_frame();
        ((Active*)get_instance(bossserpentinehead_998_instances))->start_animation();
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1823_22_end: ;
}
void Frames::event_func_4970()
{
    // event 1824_22
    {
        if (!(group_main_engine_1)) goto event_1824_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.get(0)) >= (170))) goto event_1824_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->set_visible(false);
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->flags.toggle(1);
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1824_22_end: ;
}
void Frames::loop_waterfall_snake_22()
{
    event_func_4959();
    event_func_4960();
    event_func_4961();
    event_func_4962();
    event_func_4963();
    event_func_4964();
    event_func_4965();
    event_func_4966();
    event_func_4967();
    event_func_4968();
    event_func_4969();
    event_func_4970();
}
void Frames::event_func_4971()
{
    // event 1541_22
    {
        if (!(group_main_engine_1)) goto event_1541_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+get_max((((Active*)*it)->alterables->values.get(1)-1.5)*-1, 0));
        }
        waterfallloggenerator_1161_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1541_22_end: ;
}
void Frames::event_func_4972()
{
    // event 1542_22
    {
        if (!(group_main_engine_1)) goto event_1542_22_end;
        waterfallloggenerator_1161_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (100))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1161_instances.has_selection()) goto event_1542_22_end;
        FrameObject * single_instance_1542_22_0; single_instance_1542_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1161_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1137(parent->x + -64, parent->y + 0), parent->layer);
                if (single_instance_1542_22_0 == NULL)
                    single_instance_1542_22_0 = new_obj;
            }
        }
        if (single_instance_1542_22_0 == NULL) {
            single_instance_1542_22_0 = add_object(create_waterfalllog_1137(0, 0), 0);
            single_instance_1542_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1542_22_end: ;
}
void Frames::event_func_4973()
{
    // event 1543_22
    {
        if (!(group_main_engine_1)) goto event_1543_22_end;
        waterfallloggenerator_1161_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (200))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1161_instances.has_selection()) goto event_1543_22_end;
        FrameObject * single_instance_1543_22_0; single_instance_1543_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1161_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1137(parent->x + 64, parent->y + 0), parent->layer);
                if (single_instance_1543_22_0 == NULL)
                    single_instance_1543_22_0 = new_obj;
            }
        }
        if (single_instance_1543_22_0 == NULL) {
            single_instance_1543_22_0 = add_object(create_waterfalllog_1137(0, 0), 0);
            single_instance_1543_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1543_22_end: ;
}
void Frames::event_func_4974()
{
    // event 1544_22
    {
        if (!(group_main_engine_1)) goto event_1544_22_end;
        waterfallloggenerator_1161_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (300))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1161_instances.has_selection()) goto event_1544_22_end;
        FrameObject * single_instance_1544_22_0; single_instance_1544_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1161_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1137(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_22_0 == NULL)
                    single_instance_1544_22_0 = new_obj;
            }
        }
        if (single_instance_1544_22_0 == NULL) {
            single_instance_1544_22_0 = add_object(create_waterfalllog_1137(0, 0), 0);
            single_instance_1544_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1161_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1544_22_end: ;
}
void Frames::event_func_4975()
{
    // event 1545_22
    {
        if (!(group_main_engine_1)) goto event_1545_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1137_instances.has_selection()) goto event_1545_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -0.4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(3)-2-1);
            ((Active*)*it)->alterables->values.add(4, 0.4);
        }
    }
    event_1545_22_end: ;
}
void Frames::event_func_4976()
{
    // event 1546_22
    {
        if (!(group_main_engine_1)) goto event_1546_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (24))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1137_instances.has_selection()) goto event_1546_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(3)-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1546_22_end: ;
}
void Frames::event_func_4977()
{
    // event 1547_22
    {
        if (!(group_main_engine_1)) goto event_1547_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1137_instances.has_selection()) goto event_1547_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 1.2));
        }
    }
    event_1547_22_end: ;
}
void Frames::event_func_4978()
{
    // event 1548_22
    {
        if (!(group_main_engine_1)) goto event_1548_22_end;
        waterfalllog_1137_instances.clear_selection();
        waterfallfront3_1160_instances.clear_selection();
        if (!check_overlap(waterfalllog_1137_instances, waterfallfront3_1160_instances)) goto event_1548_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1548_22_end: ;
}
void Frames::event_func_4979()
{
    // event 1549_22
    {
        if (!(group_main_engine_1)) goto event_1549_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1137_instances.has_selection()) goto event_1549_22_end;
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1549_22_end: ;
}
void Frames::event_func_4980()
{
    // event 1550_22
    {
        if (!(group_main_engine_1)) goto event_1550_22_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1550_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1550_22_end: ;
}
void Frames::loop_waterfalllog_22()
{
    event_func_4971();
    event_func_4972();
    event_func_4973();
    event_func_4974();
    event_func_4975();
    event_func_4976();
    event_func_4977();
    event_func_4978();
    event_func_4979();
    event_func_4980();
}
void Frames::event_func_4981()
{
    // event 1553_22
    {
        if (!(group_main_engine_1)) goto event_1553_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1553_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-1, 0);
            ((Active*)*it)->alterables->values.set(0, get_max(-90, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 90)));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1553_22_end: ;
}
void Frames::event_func_4982()
{
    // event 1554_22
    {
        if (!(group_main_engine_1)) goto event_1554_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1554_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-1, 0);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 90));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1554_22_end: ;
}
void Frames::event_func_4983()
{
    // event 1555_22
    {
        if (!(group_main_engine_1)) goto event_1555_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-0.2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1555_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1555_22_end: ;
}
void Frames::event_func_4984()
{
    // event 1563_22
    {
        if (!(group_main_engine_1)) goto event_1563_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1563_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.95);
        }
    }
    event_1563_22_end: ;
}
void Frames::event_func_4985()
{
    // event 1564_22
    {
        if (!(group_main_engine_1)) goto event_1564_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1564_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.95);
        }
    }
    event_1564_22_end: ;
}
void Frames::event_func_4986()
{
    // event 1565_22
    {
        if (!(group_main_engine_1)) goto event_1565_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1565_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.1);
        }
    }
    event_1565_22_end: ;
}
void Frames::event_func_4987()
{
    // event 1566_22
    {
        if (!(group_main_engine_1)) goto event_1566_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1566_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.1);
        }
    }
    event_1566_22_end: ;
}
void Frames::event_func_4988()
{
    // event 1567_22
    {
        if (!(group_main_engine_1)) goto event_1567_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1567_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32);
        }
    }
    event_1567_22_end: ;
}
void Frames::event_func_4989()
{
    // event 1568_22
    {
        if (!(group_main_engine_1)) goto event_1568_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1568_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+32);
        }
    }
    event_1568_22_end: ;
}
