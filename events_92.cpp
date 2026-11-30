#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7613()
{
    // event 1944_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1944_31_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_1944_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1944_31_end: ;
}
void Frames::event_func_7614()
{
    // event 1945_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1945_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1945_31_end;
        {
            ((Active*)get_instance(npcserpentine_997_instances))->set_shader(Render::INVERT);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1945_31_end: ;
}
void Frames::event_func_7615()
{
    // event 1946_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1946_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1946_31_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_1946_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1946_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_1946_31_end;
        SavedSelection extra_bossserphitbox_1992_instances(bossserphitbox_1992_instances);
        // Problem objs: set([(1992, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(1992, 2): 'extra_bossserphitbox_1992_instances'}
        // {(1993, 2): 'shieldserpentine_1993_instances', (1992, 2): 'extra_bossserphitbox_1992_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        for (SavedIterator it(extra_bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_1946_31_end: ;
}
void Frames::event_func_7616()
{
    // event 1947_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1947_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1845_instances))->get_x()+32))) goto event_1947_31_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_1947_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1947_31_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_1947_31_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1993, 2): 'shieldserpentine_1993_instances', (1992, 2): 'bossserphitbox_1992_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_1947_31_end: ;
}
void Frames::event_func_7617()
{
    // event 1948_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1948_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1992_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1948_31_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_31();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1992, 2): 'bossserphitbox_1992_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(8, 1);
    }
    event_1948_31_end: ;
}
void Frames::event_func_7618()
{
    // event 1949_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1949_31_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1992_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_1949_31_end;
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-80, 0);
            pos_end_1949_31_0: ;
        }
    }
    event_1949_31_end: ;
}
void Frames::event_func_7619()
{
    // event 1950_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1950_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->move_back();
        ((Active*)get_instance(minibossufohatch1_1846_instances))->move_back();
    }
    event_1950_31_end: ;
}
void Frames::event_func_7620()
{
    // event 1951_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1951_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1951_31_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1951_31_0;
            ((Active*)get_instance(minibossufohatch1_1846_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1951_31_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1951_31_1;
            ((Active*)get_instance(minibossufohatch2_1847_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1951_31_1: ;
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1951_31_2;
            ((Active*)get_instance(minibossufobeam_1845_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1951_31_2: ;
        }
    }
    event_1951_31_end: ;
}
void Frames::event_func_7621()
{
    // event 1952_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1952_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1952_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_1952_31_end: ;
}
void Frames::event_func_7622()
{
    // event 1953_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1953_31_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1953_31_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1953_31_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1953_31_0_end: ;
    }
    event_1953_31_end: ;
}
void Frames::event_func_7623()
{
    // event 1954_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1954_31_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1954_31_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1954_31_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1954_31_0_end: ;
    }
    event_1954_31_end: ;
}
void Frames::event_func_7624()
{
    // event 1955_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1955_31_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1955_31_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1955_31_end: ;
}
void Frames::event_func_7625()
{
    // event 1956_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1956_31_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1956_31_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1956_31_end: ;
}
void Frames::event_func_7626()
{
    // event 1957_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1957_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1957_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(9))*10);
            ((Active*)*it)->alterables->values.add(9, 2);
        }
    }
    event_1957_31_end: ;
}
void Frames::event_func_7627()
{
    // event 1958_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1958_31_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1958_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(minibossufobeam_1845_instances))->get_x()-32))) goto event_1958_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(minibossufobeam_1845_instances))->get_x()+32))) goto event_1958_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1958_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1958_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 8);
    }
    event_1958_31_end: ;
}
void Frames::event_func_7628()
{
    // event 1959_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1959_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1959_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_layer(4-1);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->move_back();
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufohatch1_1846_instances))->move_back();
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_layer(4-1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->move_back();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1959_31_end: ;
}
void Frames::event_func_7629()
{
    // event 1960_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1960_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1960_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-2, -90));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)-64));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_x()+100)*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24))*9+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_y())*0.1);
    }
    event_1960_31_end: ;
}
void Frames::event_func_7630()
{
    // event 1961_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1961_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)-64))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1961_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)-64);
        }
    }
    event_1961_31_end: ;
}
void Frames::event_func_7631()
{
    // event 1962_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1962_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1962_31_end;
        if (!(!media.is_sample_playing(SOUND_SERP_KUNGFU_198))) goto event_1962_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(13);
        }
        media.play_id(SOUND_SERP_ANNIHILATION_199, -1, 1);
    }
    event_1962_31_end: ;
}
void Frames::event_func_7632()
{
    // event 1963_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1963_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1963_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(13))%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(13, 0.05);
        }
    }
    event_1963_31_end: ;
}
void Frames::event_func_7633()
{
    // event 1964_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1964_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (10))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1964_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_angle(-90, 0);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y_scale(8);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_1964_31_end: ;
}
void Frames::event_func_7634()
{
    // event 1965_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1965_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1965_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_1965_31_end: ;
}
void Frames::event_func_7635()
{
    // event 1966_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1966_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1966_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(13))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_x()+100, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)));
        largecolumn_1985_instances.clear_selection();
        for (ObjectIterator it(largecolumn_1985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)-64);
        }
        largecolumn2_1986_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_x()+200)*0.1-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*9+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_y()+40)*0.1-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1966_31_end: ;
}
void Frames::event_func_7636()
{
    // event 1967_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1967_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1967_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (frame_right()+300))) goto event_1967_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1967_31_end: ;
}
void Frames::event_func_7637()
{
    // event 1968_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1968_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1968_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (frame_right()+300))) goto event_1968_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (frame_right()+100))) goto event_1968_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
    }
    event_1968_31_end: ;
}
void Frames::event_func_7638()
{
    // event 1969_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1969_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1969_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.5, 15));
    }
    event_1969_31_end: ;
}
void Frames::event_func_7639()
{
    // event 1971_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1971_31_end;
        largecolumn2_1986_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!largecolumn2_1986_instances.has_selection()) goto event_1971_31_end;
        for (ObjectIterator it(largecolumn2_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-3, -105));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1971_31_end: ;
}
void Frames::event_func_7640()
{
    // event 1972_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1972_31_end;
        largecolumn2_1986_instances.clear_selection();
        for (ObjectIterator it(largecolumn2_1986_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-105))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!largecolumn2_1986_instances.has_selection()) goto event_1972_31_end;
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        for (ObjectIterator it(largecolumn2_1986_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
    }
    event_1972_31_end: ;
}
void Frames::event_func_7641()
{
    // event 1973_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1973_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (13952-48))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1973_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(minibossufodebris_1995_instances))->set_angle(-90, 0);
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1973_31_0;
            ((Active*)get_instance(minibossufodebris_1995_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1973_31_0: ;
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(2, -3-((Active*)*it)->alterables->values.get(0));
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1973_31_1;
            ((Active*)get_instance(npcserpentine_997_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1973_31_1: ;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(8);
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, 3);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_600_151);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1973_31_end: ;
}
void Frames::event_func_7642()
{
    // event 1974_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1974_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1974_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+0.3);
        }
        {
            FrameObject * parent = ((Active*)get_single(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1974_31_0;
            ((Active*)get_instance(minibossufohatch2_1847_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1974_31_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1995_instances));
            if (parent == NULL) goto pos_end_1974_31_1;
            ((Active*)get_instance(minibossufohatch1_1846_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1974_31_1: ;
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(get_min(((Active*)get_instance(npcserpentine_997_instances))->get_y()+((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3), ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)));
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(3, get_min(((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(3)+0.25, 12));
        ((Active*)get_instance(minibossufodebris_1995_instances))->set_y(((Active*)get_instance(minibossufodebris_1995_instances))->get_y()+((Active*)get_instance(minibossufodebris_1995_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibossufodebris_1995_instances))->alterables->values.add(0, 0.2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1974_31_end: ;
}
void Frames::event_func_7643()
{
    // event 1975_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1975_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1975_31_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) <= (1))) goto event_1975_31_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
    }
    event_1975_31_end: ;
}
void Frames::event_func_7644()
{
    // event 1976_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1976_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1976_31_end;
        FrameObject * single_instance_1976_31_0; single_instance_1976_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1995_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1976_31_0 == NULL)
                    single_instance_1976_31_0 = new_obj;
            }
        }
        if (single_instance_1976_31_0 == NULL) {
            single_instance_1976_31_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1976_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1976_31_0))->set_x(((Active*)single_instance_1976_31_0)->get_x()-40+randrange_event(81));
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)((Active*)single_instance_1976_31_0))->force_speed(100);
        {
            if (loops == NULL) goto dynamic_1976_31_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1976_31_1_end;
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
        dynamic_1976_31_1_end: ;
        // {}
        // {(1887, 2): 'minibossufo_1887_instances'}
    }
    event_1976_31_end: ;
}
void Frames::event_func_7645()
{
    // event 1977_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1977_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) >= (32))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1977_31_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1977_31_end: ;
}
void Frames::event_func_7646()
{
    // event 1978_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1978_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1978_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)))) goto event_1978_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(16);
    }
    event_1978_31_end: ;
}
void Frames::event_func_7647()
{
    // event 1979_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1979_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1979_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (14230))) goto event_1979_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 14230);
    }
    event_1979_31_end: ;
}
void Frames::event_func_7648()
{
    // event 1980_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1980_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1980_31_end;
        if (!((((Active*)get_instance(minibossufodebris_1995_instances))->get_y()) >= (((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(9)+24))) goto event_1980_31_end;
        ((Active*)get_instance(minibossufodebris_1995_instances))->alterables->values.set(0, 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufodebris_1995_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -10, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 20, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 40, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -20, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 30, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -40, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -30, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 10, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        spread_value(effectsexplosion01_326_instances, 0, 0);
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15+((Active*)*it)->alterables->values.get(0)*3);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1980_31_end: ;
}
void Frames::event_func_7649()
{
    // event 1981_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1981_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1981_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_instance(npcserpentine_997_instances))->get_x()+100))) goto event_1981_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
    }
    event_1981_31_end: ;
}
void Frames::event_func_7650()
{
    // event 1982_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1982_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1982_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_997_instances))->get_x()+100))) goto event_1982_31_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
    }
    event_1982_31_end: ;
}
void Frames::event_func_7651()
{
    // event 1983_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1983_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1983_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(npcserpentine_997_instances))->get_x()+100))) goto event_1983_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1983_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1983_31_end: ;
}
void Frames::event_func_7652()
{
    // event 1984_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1984_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1984_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1984_31_end: ;
}
void Frames::event_func_7653()
{
    // event 1985_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1985_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1985_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_1985_31_end;
        if (!((global_values->get(0)) == (2))) goto event_1985_31_end;
        if (!((global_values->get(23)) == (1))) goto event_1985_31_end;
        global_values->set(23, 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 140);
        }
        media.play(str_data_voices_eng_li_lilac_snakeman_ogg_152, 20-1);
    }
    event_1985_31_end: ;
}
void Frames::event_func_7654()
{
    // event 1986_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1986_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) > (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1986_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1986_31_end: ;
}
void Frames::event_func_7655()
{
    // event 1987_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1987_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1987_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
        global_values->set(23, 1);
    }
    event_1987_31_end: ;
}
void Frames::event_func_7656()
{
    // event 1988_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1988_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1988_31_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_1988_31_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(13948);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-100);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
    }
    event_1988_31_end: ;
}
void Frames::event_func_7657()
{
    // event 1989_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1989_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1989_31_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1989_31_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(1887, 2): 'minibossufo_1887_instances'}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1989_31_end: ;
}
void Frames::event_func_7658()
{
    // event 1990_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1990_31_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (8))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1990_31_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 248);
    }
    event_1990_31_end: ;
}
void Frames::event_func_7659()
{
    // event 1991_31
    {
        if (!(group_main_engine_1)) goto event_1991_31_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (10800))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (360))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1991_31_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1991_31_end: ;
}
void Frames::event_func_7660()
{
    // event 1992_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1992_31_end;
        if (once_condition_1992_31) goto event_1992_31_end;
        once_condition_1992_31 = true;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_x());
            ((Active*)*it)->set_visible(true);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1992_31_end: ;
}
void Frames::event_func_7661()
{
    // event 1993_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1993_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(8))*8);
        }
        minibosssamuwheel_1998_instances.clear_selection();
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+12)%MathHelper()%360);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(8)-60)*8);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(8)-60)*8);
        }
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(8))*8);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
        }
        bossgate_2003_instances.clear_selection();
        for (ObjectIterator it(bossgate_2003_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(minibosssamuwheel_1998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1993_31_end: ;
}
void Frames::event_func_7662()
{
    // event 1994_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1994_31_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1994_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1994_31_end: ;
}
void Frames::event_func_7663()
{
    // event 1995_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1)) goto event_1995_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.1, 0));
        }
    }
    event_1995_31_end: ;
}
void Frames::event_func_7664()
{
    // event 1996_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1)) goto event_1996_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1996_31_end;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_1996_31_end: ;
}
void Frames::event_func_7665()
{
    // event 1997_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1997_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(8))*-10+((Active*)get_instance(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-2.5);
        }
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(5)*-2.5);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-56+sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-56+cos_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(8))*10+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(5)*-2.5);
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*56+sin_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*56+cos_deg(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(9))*40);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_1997_31_end: ;
}
void Frames::event_func_7666()
{
    // event 1998_31
    bool or_result_1998_31 = false;
    bool or_temp_result_1998_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1998_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1998_31_0_end;
        or_result_1998_31 = true;
        or_temp_result_1998_31_0 = true;
    }
    or_event_1998_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_1998_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 1998_31
    bool or_temp_result_1998_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1998_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1998_31_1_end;
        or_result_1998_31 = true;
        or_temp_result_1998_31_1 = true;
    }
    or_event_1998_31_1_end: ;
    if (or_temp_result_1998_31_1) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 1998_31
    bool or_temp_result_1998_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1998_31_2_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1998_31_2_end;
        or_result_1998_31 = true;
        or_temp_result_1998_31_2 = true;
        or_event_1998_31_2_end: ;
        if (or_temp_result_1998_31_2) {
            minibosssamu_2001_instances.save_selection();
        }
        if (!or_result_1998_31) goto or_final_or_event_1998_31_2_end;
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_1998_31_0 || or_temp_result_1998_31_1 || or_temp_result_1998_31_2) {
            minibosssamu_2001_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.25, -7));
        }
    }
    or_final_or_event_1998_31_2_end: ;
}
void Frames::event_func_7667()
{
    // event 1999_31
    bool or_result_1999_31 = false;
    bool or_temp_result_1999_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1999_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1999_31_0_end;
        or_result_1999_31 = true;
        or_temp_result_1999_31_0 = true;
    }
    or_event_1999_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_1999_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 1999_31
    bool or_temp_result_1999_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1999_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1999_31_1_end;
        or_result_1999_31 = true;
        or_temp_result_1999_31_1 = true;
    }
    or_event_1999_31_1_end: ;
    if (or_temp_result_1999_31_1) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 1999_31
    bool or_temp_result_1999_31_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_1999_31_2_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_1999_31_2_end;
        or_result_1999_31 = true;
        or_temp_result_1999_31_2 = true;
        or_event_1999_31_2_end: ;
        if (or_temp_result_1999_31_2) {
            minibosssamu_2001_instances.save_selection();
        }
        if (!or_result_1999_31) goto or_final_or_event_1999_31_2_end;
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_1999_31_0 || or_temp_result_1999_31_1 || or_temp_result_1999_31_2) {
            minibosssamu_2001_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25, 7));
        }
    }
    or_final_or_event_1999_31_2_end: ;
}
void Frames::event_func_7668()
{
    // event 2000_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2000_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2000_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 0.5);
        }
    }
    event_2000_31_end: ;
}
void Frames::event_func_7669()
{
    // event 2001_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2001_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2001_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.5);
        }
    }
    event_2001_31_end: ;
}
void Frames::event_func_7670()
{
    // event 2002_31
    bool or_result_2002_31 = false;
    bool or_temp_result_2002_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2002_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(16)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2002_31_0_end;
        or_result_2002_31 = true;
        or_temp_result_2002_31_0 = true;
    }
    or_event_2002_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_2002_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 2002_31
    bool or_temp_result_2002_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2002_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(16)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(17)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2002_31_1_end;
        or_result_2002_31 = true;
        or_temp_result_2002_31_1 = true;
        or_event_2002_31_1_end: ;
        if (or_temp_result_2002_31_1) {
            minibosssamu_2001_instances.save_selection();
        }
        if (!or_result_2002_31) goto or_final_or_event_2002_31_1_end;
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2002_31_0 || or_temp_result_2002_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->alterables->values.get(15)*-1);
        }
    }
    or_final_or_event_2002_31_1_end: ;
}
void Frames::event_func_7671()
{
    // event 2003_31
    bool or_result_2003_31 = false;
    bool or_temp_result_2003_31_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2003_31_0_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+70))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2003_31_0_end;
        or_result_2003_31 = true;
        or_temp_result_2003_31_0 = true;
    }
    or_event_2003_31_0_end: ;
    minibosssamu_2001_instances.clear_saved_selection();
    if (or_temp_result_2003_31_0) {
        minibosssamu_2001_instances.save_selection();
    }
    // event 2003_31
    bool or_temp_result_2003_31_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto or_event_2003_31_1_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (80))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto or_event_2003_31_1_end;
        or_result_2003_31 = true;
        or_temp_result_2003_31_1 = true;
        or_event_2003_31_1_end: ;
        if (or_temp_result_2003_31_1) {
            minibosssamu_2001_instances.save_selection();
        }
        if (!or_result_2003_31) goto or_final_or_event_2003_31_1_end;
        minibosssamu_2001_instances.empty_selection();
        if (or_temp_result_2003_31_0 || or_temp_result_2003_31_1) {
            minibosssamu_2001_instances.restore_selection();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_2003_31_1_end: ;
}
void Frames::event_func_7672()
{
    // event 2004_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2004_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2004_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_2004_31_end: ;
}
void Frames::event_func_7673()
{
    // event 2005_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2005_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2005_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = true;
        }
        minibosssamufloorcheck_2002_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_2005_31_end: ;
}
void Frames::event_func_7674()
{
    // event 2006_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2006_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2006_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = true;
        }
        minibosssamufloorcheck_2002_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_2006_31_end: ;
}
void Frames::event_func_7675()
{
    // event 2007_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_2007_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2007_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = true;
        }
        minibosssamufloorcheck_2002_instances.clear_selection();
        for (ObjectIterator it(minibosssamufloorcheck_2002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(4)+120);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_2007_31_end: ;
}
void Frames::event_func_7676()
{
    // event 2008_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2008_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2008_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+4)%MathHelper()%360);
        }
    }
    event_2008_31_end: ;
}
void Frames::event_func_7677()
{
    // event 2009_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2009_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2009_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_2009_31_end: ;
}
void Frames::event_func_7678()
{
    // event 2010_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2010_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2010_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_2010_31_end: ;
}
void Frames::event_func_7679()
{
    // event 2011_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2011_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2011_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 0));
        }
    }
    event_2011_31_end: ;
}
void Frames::event_func_7680()
{
    // event 2012_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2012_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2012_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, 0));
        }
    }
    event_2012_31_end: ;
}
void Frames::event_func_7681()
{
    // event 2013_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2013_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2013_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2013_31_end: ;
}
void Frames::event_func_7682()
{
    // event 2014_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2014_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2014_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
    }
    event_2014_31_end: ;
}
void Frames::event_func_7683()
{
    // event 2015_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2015_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2015_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+4, ((Active*)*it)->alterables->values.get(12)));
        }
    }
    event_2015_31_end: ;
}
void Frames::event_func_7684()
{
    // event 2016_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2016_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2016_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-4, ((Active*)*it)->alterables->values.get(12)));
        }
    }
    event_2016_31_end: ;
}
void Frames::event_func_7685()
{
    // event 2017_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2017_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2017_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2017_31_end: ;
}
void Frames::event_func_7686()
{
    // event 2018_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2018_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2018_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2018_31_end: ;
}
void Frames::event_func_7687()
{
    // event 2019_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2019_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2019_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2019_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2019_31_end: ;
}
void Frames::event_func_7688()
{
    // event 2020_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2020_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2020_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2020_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, -40));
        }
    }
    event_2020_31_end: ;
}
void Frames::event_func_7689()
{
    // event 2021_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2021_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, breakablefloor2_1885_instances)) goto event_2021_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2021_31_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2021_31_end: ;
}
void Frames::event_func_7690()
{
    // event 2022_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2022_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, breakablefloor1_1884_instances)) goto event_2022_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2022_31_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2022_31_end: ;
}
void Frames::event_func_7691()
{
    // event 2023_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2023_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, playercharactersensor_400_instances)) goto event_2023_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2023_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2023_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2023_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-8);
    }
    event_2023_31_end: ;
}
void Frames::event_func_7692()
{
    // event 2024_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2024_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2024_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2024_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2024_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, -30));
        }
    }
    event_2024_31_end: ;
}
void Frames::event_func_7693()
{
    // event 2025_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2025_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2025_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2025_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2025_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-5, 30));
        }
    }
    event_2025_31_end: ;
}
void Frames::event_func_7694()
{
    // event 2026_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2026_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2026_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2026_31_end: ;
}
void Frames::event_func_7695()
{
    // event 2027_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2027_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2027_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2027_31_end: ;
}
void Frames::event_func_7696()
{
    // event 2028_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2028_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2028_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2028_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, -40));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, -56));
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2028_31_end: ;
}
void Frames::event_func_7697()
{
    // event 2029_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2029_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2029_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-40))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2029_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+16, 72));
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, -40));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 56));
        }
    }
    event_2029_31_end: ;
}
void Frames::event_func_7698()
{
    // event 2030_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2030_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, breakablefloor2_1885_instances)) goto event_2030_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2030_31_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2030_31_end: ;
}
void Frames::event_func_7699()
{
    // event 2031_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2031_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, breakablefloor1_1884_instances)) goto event_2031_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2031_31_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_2031_31_end: ;
}
void Frames::event_func_7700()
{
    // event 2032_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2032_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, playercharactersensor_400_instances)) goto event_2032_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2032_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2032_31_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2032_31_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-8);
    }
    event_2032_31_end: ;
}
void Frames::event_func_7701()
{
    // event 2033_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2033_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2033_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamurighthand_2000_instances.has_selection()) goto event_2033_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2033_31_end;
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-5, 30));
        }
    }
    event_2033_31_end: ;
}
void Frames::event_func_7702()
{
    // event 2034_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2034_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2034_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2034_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2034_31_end;
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, -30));
        }
    }
    event_2034_31_end: ;
}
void Frames::event_func_7703()
{
    // event 2035_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2035_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2035_31_end;
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, 40));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, 56));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+10, 40));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2035_31_end: ;
}
void Frames::event_func_7704()
{
    // event 2036_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2036_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2036_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-4, 40));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, -56));
            ((Active*)*it)->alterables->flags.disable(1);
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+10, 40));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2036_31_end: ;
}
void Frames::event_func_7705()
{
    // event 2037_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_2037_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (110))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2037_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_2037_31_end: ;
}
void Frames::event_func_7706()
{
    // event 2038_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2038_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_2038_31_end: ;
}
void Frames::event_func_7707()
{
    // event 2039_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2039_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2039_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), 135));
        }
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, it.current_index, default_active_instance))->alterables->values.get(10), -135));
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamurighthand_2000_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, cos_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
            ((Active*)*it)->alterables->values.set(1, sin_deg(0-((Active*)*it)->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)*it)->alterables->values.get(2)*0.75)*40);
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_2039_31_end: ;
}
void Frames::event_func_7708()
{
    // event 2040_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2040_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2040_31_end;
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator it(minibosssamulefthand_1999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (135))) { it.deselect(); continue; }
        }
        if (!minibosssamulefthand_1999_instances.has_selection()) goto event_2040_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_2040_31_end: ;
}
void Frames::event_func_7709()
{
    // event 2041_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2041_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2041_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_2041_31_end: ;
}
void Frames::event_func_7710()
{
    // event 2042_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2042_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2042_31_end;
        FrameObject * single_instance_2042_31_0; single_instance_2042_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2042_31_0 == NULL)
                    single_instance_2042_31_0 = new_obj;
            }
        }
        if (single_instance_2042_31_0 == NULL) {
            single_instance_2042_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2042_31_0->destroy();
        }
        FrameObject * single_instance_2042_31_1; single_instance_2042_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2042_31_1 == NULL)
                    single_instance_2042_31_1 = new_obj;
            }
        }
        if (single_instance_2042_31_1 == NULL) {
            single_instance_2042_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2042_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2042_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2042_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2042_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2042_31_0))->set_direction(8);
    }
    event_2042_31_end: ;
}
void Frames::event_func_7711()
{
    // event 2043_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2043_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2043_31_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_2043_31_0; single_instance_2043_31_0 = NULL;
        // select single: true false false
        minibosssamurighthand_2000_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2043_31_0 == NULL)
                    single_instance_2043_31_0 = new_obj;
            }
        }
        if (single_instance_2043_31_0 == NULL) {
            single_instance_2043_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2043_31_0->destroy();
        }
        FrameObject * single_instance_2043_31_1; single_instance_2043_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamurighthand_2000_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2043_31_1 == NULL)
                    single_instance_2043_31_1 = new_obj;
            }
        }
        if (single_instance_2043_31_1 == NULL) {
            single_instance_2043_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2043_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2043_31_1))->set_angle(((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2043_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamurighthand_2000_instances, default_active_instance))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_2043_31_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_2043_31_0))->set_direction(24);
    }
    event_2043_31_end: ;
}
void Frames::event_func_7712()
{
    // event 2044_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_2044_31_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_2044_31_end;
        FrameObject * single_instance_2044_31_0; single_instance_2044_31_0 = NULL;
        // select single: true false false
        minibosssamulefthand_1999_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2044_31_0 == NULL)
                    single_instance_2044_31_0 = new_obj;
            }
        }
        if (single_instance_2044_31_0 == NULL) {
            single_instance_2044_31_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_2044_31_0->destroy();
        }
        FrameObject * single_instance_2044_31_1; single_instance_2044_31_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosssamulefthand_1999_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2044_31_1 == NULL)
                    single_instance_2044_31_1 = new_obj;
            }
        }
        if (single_instance_2044_31_1 == NULL) {
            single_instance_2044_31_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_2044_31_1->destroy();
        }
        ((Active*)((Active*)single_instance_2044_31_1))->set_angle(((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_2044_31_0))->alterables->values.set(1, ((Active*)get_single(minibosssamulefthand_1999_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_2044_31_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_2044_31_0))->set_direction(8);
    }
    event_2044_31_end: ;
}
