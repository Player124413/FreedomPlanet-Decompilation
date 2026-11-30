#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10668()
{
    // event 2031_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2031_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2031_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2031_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_SERP_BUGEYED_2_197, -1, 1);
    }
    event_2031_43_end: ;
}
void Frames::event_func_10669()
{
    // event 2032_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2032_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2032_43_end: ;
}
void Frames::event_func_10670()
{
    // event 2034_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2034_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2034_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2034_43_end: ;
}
void Frames::event_func_10671()
{
    // event 2035_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2035_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2035_43_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_2035_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2035_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2035_43_end;
        SavedSelection extra_bossserphitbox_1992_instances(bossserphitbox_1992_instances);
        // Problem objs: set([(2677, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(2677, 2): 'extra_bossserphitbox_1992_instances'}
        // {(1993, 2): 'shieldserpentine_1993_instances', (2677, 2): 'extra_bossserphitbox_1992_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (SavedIterator it(extra_bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2035_43_end: ;
}
void Frames::event_func_10672()
{
    // event 2036_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2036_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2036_43_end;
        bossmissile_1959_instances.clear_selection();
        if (!check_overlap(bossserphitbox_1992_instances, bossmissile_1959_instances)) goto event_2036_43_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_2036_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2036_43_end;
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2036_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2036_43_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(1993, 2): 'shieldserpentine_1993_instances', (2677, 2): 'bossserphitbox_1992_instances', (1959, 2): 'bossmissile_1959_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
    }
    event_2036_43_end: ;
}
void Frames::event_func_10673()
{
    // event 2037_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2037_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2037_43_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(bossserphitbox_1992_instances, playerreflect_464_instances)) goto event_2037_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2037_43_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2037_43_end;
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_2037_43_end;
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2037_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) goto event_2037_43_end;
        SavedSelection extra_bossserphitbox_1992_instances(bossserphitbox_1992_instances);
        // Problem objs: set([(2677, 2)])
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {(2677, 2): 'extra_bossserphitbox_1992_instances'}
        // {(1993, 2): 'shieldserpentine_1993_instances', (2677, 2): 'extra_bossserphitbox_1992_instances', (464, 2): 'playerreflect_464_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        for (SavedIterator it(extra_bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
    }
    event_2037_43_end: ;
}
void Frames::event_func_10674()
{
    // event 2038_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2038_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossserphitbox_1992_instances, default_active_instance))->alterables->values.get(3)*30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2038_43_end;
        {
            loop_boss_action_running = true;
            int times = int(1);
            loop_boss_action_index = 0;
            while (loop_boss_action_index < times) {
                loop_boss_action_43();
                if (!loop_boss_action_running) break;
                loop_boss_action_index++;
            }
        }
        // {}
        // {(2677, 2): 'bossserphitbox_1992_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.stop_sample(SOUND_SERP_HIT1_196);
        media.play_id(SOUND_SERP_HIT1_196, -1, 1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_2038_43_end: ;
}
void Frames::event_func_10675()
{
    // event 2040_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_2040_43_end;
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossserphitbox_1992_instances.has_selection()) goto event_2040_43_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1) {
            group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = true;
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shieldserpentine_1993_instances.clear_selection();
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(false);
    }
    event_2040_43_end: ;
}
void Frames::event_func_10676()
{
    // event 2041_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2041_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2041_43_end;
        FrameObject * single_instance_2041_43_0; single_instance_2041_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2041_43_0 == NULL)
                    single_instance_2041_43_0 = new_obj;
            }
        }
        if (single_instance_2041_43_0 == NULL) {
            single_instance_2041_43_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_2041_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2041_43_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_2041_43_0))->set_direction(6+((Active*)get_single(npcserpentine_997_instances, default_active_instance))->alterables->values.get(17)*2);
        ((Active*)((Active*)single_instance_2041_43_0))->alterables->values.set(0, 2);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(17, 1);
        }
    }
    event_2041_43_end: ;
}
void Frames::event_func_10677()
{
    // event 2042_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2042_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2042_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_2042_43_end: ;
}
void Frames::event_func_10678()
{
    // event 2043_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2043_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2043_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_2043_43_end: ;
}
void Frames::event_func_10679()
{
    // event 2044_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2044_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2044_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(2, 4*((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(5)+2)*8+16);
        }
    }
    event_2044_43_end: ;
}
void Frames::event_func_10680()
{
    // event 2045_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2045_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2045_43_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(3, 0.25);
        }
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-3, 0));
    }
    event_2045_43_end: ;
}
void Frames::event_func_10681()
{
    // event 2046_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2046_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2046_43_end;
        if (not_always_2046_43 > loop_count) {
            not_always_2046_43 = loop_count + 2;
            goto event_2046_43_end;
        }
        not_always_2046_43 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_2046_43_end: ;
}
void Frames::event_func_10682()
{
    // event 2047_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1)) goto event_2047_43_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossgunship_2652_instances))->get_y()+800))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_2047_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(3, ((Active*)get_instance(player_406_instances))->get_x());
        if (!group_main_engine_level_specific_methods_bosses_boss_gunship_1) {
            group_main_engine_level_specific_methods_bosses_boss_gunship_1 = true;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinearm_1988_instances.clear_selection();
        for (ObjectIterator it(bossserpentinearm_1988_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpfloorcheck_1991_instances.clear_selection();
        for (ObjectIterator it(bossserpfloorcheck_1991_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserphitbox_1992_instances.clear_selection();
        for (ObjectIterator it(bossserphitbox_1992_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = false;
    
            group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_gunship_projectiles_1) {
            group_main_engine_level_specific_methods_bosses_gunship_projectiles_1 = true;
        }
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 4);
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(frame_bottom(), ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-70));
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_se_serp_kungfu_ogg_195, 25-1);
        media.play_id(SOUND_GUNSHIP_3_429, -1, 1);
    }
    event_2047_43_end: ;
}
void Frames::event_func_10683()
{
    // event 2049_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2049_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_2049_43_end: ;
}
void Frames::event_func_10684()
{
    // event 2050_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2050_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(3)) > (width-200))) goto event_2050_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(3, width-200);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, get_min(0, ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)));
    }
    event_2050_43_end: ;
}
void Frames::event_func_10685()
{
    // event 2051_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2051_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(3, ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossgunshipbladeleft_2650_instances))->set_x_scale(1+sin_deg(global_values->get_int(3)*70)*0.8);
        ((Active*)get_instance(bossgunshipbladeleft_2650_instances))->move_back(((Active*)get_instance(bossgunshipturbineleft_2653_instances)));
        ((Active*)get_instance(bossgunshipbladeright_2651_instances))->set_x_scale(1+sin_deg(global_values->get_int(3)*70)*0.8);
        ((Active*)get_instance(bossgunshipbladeright_2651_instances))->move_back(((Active*)get_instance(bossgunshipturbineright_2654_instances)));
        ((Active*)get_instance(bossgunship_2652_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(3)+sin_deg(global_values->get_int(3))*((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(6));
        ((Active*)get_instance(bossgunship_2652_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(4)+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2+sin_deg(global_values->get_int(3)*2)*((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossgunship_2652_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_action_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*-148);
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_action_y()+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonleft_2658_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonleft_2658_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipcannonright_2659_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonright_2659_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipcannonright_2659_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipcannonright_2659_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_action_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_action_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*148);
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineleft_2653_instances));
            if (parent == NULL) goto pos_end_2051_43_0;
            ((Active*)get_instance(bossgunshipbladeleft_2650_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2051_43_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineright_2654_instances));
            if (parent == NULL) goto pos_end_2051_43_1;
            ((Active*)get_instance(bossgunshipbladeright_2651_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2051_43_1: ;
        }
        ((Active*)get_instance(bossgunshipbladeright_2651_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipbladeleft_2650_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        {
            FrameObject * parent = ((Active*)get_instance(bossgunship_2652_instances));
            if (parent == NULL) goto pos_end_2051_43_2;
            ((Active*)get_instance(bossgunshippilot_2660_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2051_43_2: ;
        }
        ((Active*)get_instance(bossgunshippilot_2660_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->get_angle(), 0);
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        }
        bossgunshiplight_2655_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplight_2655_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        }
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(3)*-1);
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()+sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->set_x(((Active*)get_instance(bossgunship_2652_instances))->get_x()+cos_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->set_y(((Active*)get_instance(bossgunship_2652_instances))->get_y()-sin_deg(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5))*((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->set_angle(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5), 0);
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->force_frame(((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->force_frame(((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(4));
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossgunshipplatform_2646_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossgunshipplatform_2646_instances))->get_action_y());
        }
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(12, 1);
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->move_back();
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->move_back();
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->move_back();
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossgunship_2652_instances));
            if (parent == NULL) goto pos_end_2051_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2051_43_3: ;
        }
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossgunship_2652_instances))->get_angle(), 0);
        }
        ((Active*)get_instance(bossgunshippilot_2660_instances))->move_front();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-70));
        }
    }
    event_2051_43_end: ;
}
void Frames::event_func_10686()
{
    // event 2052_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2052_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) >= (2))) goto event_2052_43_end;
        ((Active*)get_instance(bossgunshipbladeleft_2650_instances))->move_front(((Active*)get_instance(bossgunshipturbineleft_2653_instances)));
        ((Active*)get_instance(bossgunshipbladeright_2651_instances))->move_front(((Active*)get_instance(bossgunshipturbineright_2654_instances)));
    }
    event_2052_43_end: ;
}
void Frames::event_func_10687()
{
    // event 2053_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2053_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5)) > (0))) goto event_2053_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(5, -0.25);
    }
    event_2053_43_end: ;
}
void Frames::event_func_10688()
{
    // event 2054_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2054_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5)) < (0))) goto event_2054_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(5, 0.25);
    }
    event_2054_43_end: ;
}
void Frames::event_func_10689()
{
    // event 2055_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1)) goto event_2055_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.sub(4, 6);
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2055_43_end: ;
}
void Frames::event_func_10690()
{
    // event 2056_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1)) goto event_2056_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(4)) < (((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-260))) goto event_2056_43_end;
            group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1 = true;
        }
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_2056_43_end: ;
}
void Frames::event_func_10691()
{
    // event 2057_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2057_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(10, 0);
    }
    event_2057_43_end: ;
}
void Frames::event_func_10692()
{
    // event 2058_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2058_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(3)) > (((Active*)get_instance(player_406_instances))->get_x()+50))) goto event_2058_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(10, -1);
    }
    event_2058_43_end: ;
}
void Frames::event_func_10693()
{
    // event 2059_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2059_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(3)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) goto event_2059_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(10, 1);
    }
    event_2059_43_end: ;
}
void Frames::event_func_10694()
{
    // event 2060_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2060_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(10)) == (-1))) goto event_2060_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)-0.1, -12));
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5)+0.4, 10));
    }
    event_2060_43_end: ;
}
void Frames::event_func_10695()
{
    // event 2061_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2061_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(10)) == (1))) goto event_2061_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)+0.1, 12));
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(5)-0.4, -10));
    }
    event_2061_43_end: ;
}
void Frames::event_func_10696()
{
    // event 2062_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2062_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(10)) >= (0))) goto event_2062_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)) < (0))) goto event_2062_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)+0.2, 0));
    }
    event_2062_43_end: ;
}
void Frames::event_func_10697()
{
    // event 2063_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2063_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(10)) <= (0))) goto event_2063_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)) > (0))) goto event_2063_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(9)-0.2, 0));
    }
    event_2063_43_end: ;
}
void Frames::event_func_10698()
{
    // event 2064_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2064_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (0))) goto event_2064_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2064_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(14, (((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(14)+1)%MathHelper()%4);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 1+((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(14));
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(13, 0);
    }
    event_2064_43_end: ;
}
void Frames::event_func_10699()
{
    // event 2065_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2065_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (4))) goto event_2065_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(4)) > (((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-360))) goto event_2065_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.sub(4, 2);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(12, 0);
    }
    event_2065_43_end: ;
}
void Frames::event_func_10700()
{
    // event 2066_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2066_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) != (4))) goto event_2066_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(4)) < (((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-260))) goto event_2066_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(12, 0);
    }
    event_2066_43_end: ;
}
void Frames::event_func_10701()
{
    // event 2067_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2067_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (1))) goto event_2067_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(12)) == (1))) goto event_2067_43_end;
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(12, 1);
    }
    event_2067_43_end: ;
}
void Frames::event_func_10702()
{
    // event 2068_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2068_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.get(3)) > (0))) goto event_2068_43_end;
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.add(3, 1);
    }
    event_2068_43_end: ;
}
void Frames::event_func_10703()
{
    // event 2069_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2069_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.get(3)) > (0))) goto event_2069_43_end;
        bossgunshiplightleft_2656_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.get_int(3)/MathHelper()/10))) { it.deselect(); continue; }
        }
        if (!bossgunshiplightleft_2656_instances.has_selection()) goto event_2069_43_end;
        for (ObjectIterator it(bossgunshiplightleft_2656_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2069_43_end: ;
}
void Frames::event_func_10704()
{
    // event 2070_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2070_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.get(3)) > (40))) goto event_2070_43_end;
        FrameObject * single_instance_2070_43_0; single_instance_2070_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineleft_2653_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossgunshipflare_2634(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 142), parent->layer);
                if (single_instance_2070_43_0 == NULL)
                    single_instance_2070_43_0 = new_obj;
            }
        }
        if (single_instance_2070_43_0 == NULL) {
            single_instance_2070_43_0 = add_object(create_bossgunshipflare_2634(0, 0), 0);
            single_instance_2070_43_0->destroy();
        }
        ((Active*)get_instance(bossgunshipturbineleft_2653_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.sub(5, 6);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        ((Active*)((Active*)single_instance_2070_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2070_43_end: ;
}
void Frames::event_func_10705()
{
    // event 2071_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2071_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (1))) goto event_2071_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(12)) == (100))) goto event_2071_43_end;
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(12, 1);
    }
    event_2071_43_end: ;
}
void Frames::event_func_10706()
{
    // event 2072_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2072_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.get(3)) > (0))) goto event_2072_43_end;
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.add(3, 1);
    }
    event_2072_43_end: ;
}
void Frames::event_func_10707()
{
    // event 2073_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2073_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.get(3)) > (0))) goto event_2073_43_end;
        bossgunshiplightright_2657_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.get_int(3)/MathHelper()/10))) { it.deselect(); continue; }
        }
        if (!bossgunshiplightright_2657_instances.has_selection()) goto event_2073_43_end;
        for (ObjectIterator it(bossgunshiplightright_2657_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2073_43_end: ;
}
void Frames::event_func_10708()
{
    // event 2074_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2074_43_end;
        if (!((((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.get(3)) > (40))) goto event_2074_43_end;
        FrameObject * single_instance_2074_43_0; single_instance_2074_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipturbineright_2654_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossgunshipflare_2634(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 142), parent->layer);
                if (single_instance_2074_43_0 == NULL)
                    single_instance_2074_43_0 = new_obj;
            }
        }
        if (single_instance_2074_43_0 == NULL) {
            single_instance_2074_43_0 = add_object(create_bossgunshipflare_2634(0, 0), 0);
            single_instance_2074_43_0->destroy();
        }
        ((Active*)get_instance(bossgunshipturbineright_2654_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(5, 6);
        media.play_id(SOUND_SHOCKWAVE_67, -1, 1);
        ((Active*)((Active*)single_instance_2074_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2074_43_end: ;
}
void Frames::event_func_10709()
{
    // event 2075_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2075_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (1))) goto event_2075_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(12)) >= (200))) goto event_2075_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(13)) < (2))) goto event_2075_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(13, 1);
    }
    event_2075_43_end: ;
}
void Frames::event_func_10710()
{
    // event 2076_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2076_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (1))) goto event_2076_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(13)) >= (2))) goto event_2076_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(12)) > (320))) goto event_2076_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 0);
    }
    event_2076_43_end: ;
}
void Frames::event_func_10711()
{
    // event 2077_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2077_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (2))) goto event_2077_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 0);
    }
    event_2077_43_end: ;
}
void Frames::event_func_10712()
{
    // event 2078_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2078_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (3))) goto event_2078_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(13)) == (0))) goto event_2078_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.set(4, 5);
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.set(4, 5);
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(13, 1);
    }
    event_2078_43_end: ;
}
void Frames::event_func_10713()
{
    // event 2079_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2079_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) > (0))) goto event_2079_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) <= (300))) goto event_2079_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(3)+4, 65));
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.add(5, 1);
    }
    event_2079_43_end: ;
}
void Frames::event_func_10714()
{
    // event 2080_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2080_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) == (2))) goto event_2080_43_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_285, -1, 1);
    }
    event_2080_43_end: ;
}
void Frames::event_func_10715()
{
    // event 2081_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2081_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) > (50))) goto event_2081_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(4)) > (0))) goto event_2081_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_2081_43_end;
        FrameObject * single_instance_2081_43_0; single_instance_2081_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1959(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2081_43_0 == NULL)
                    single_instance_2081_43_0 = new_obj;
            }
        }
        if (single_instance_2081_43_0 == NULL) {
            single_instance_2081_43_0 = add_object(create_bossmissile_1959(0, 0), 0);
            single_instance_2081_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2081_43_0))->alterables->values.set(5, 90);
        ((Active*)((Active*)single_instance_2081_43_0))->set_x(((Active*)single_instance_2081_43_0)->get_x()+((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(4)*14);
        ((Active*)((Active*)single_instance_2081_43_0))->alterables->values.set(0, ((Active*)single_instance_2081_43_0)->get_x());
        ((Active*)((Active*)single_instance_2081_43_0))->alterables->values.set(1, ((Active*)single_instance_2081_43_0)->get_y());
        ((Active*)((Active*)single_instance_2081_43_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_2081_43_0))->alterables->values.set(6, ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.sub(4, 1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_2081_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2081_43_end: ;
}
void Frames::event_func_10716()
{
    // event 2082_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2082_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) > (300))) goto event_2082_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(3)-4, -8));
    }
    event_2082_43_end: ;
}
void Frames::event_func_10717()
{
    // event 2083_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2083_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(5)) > (300))) goto event_2083_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.get(3)) <= (-8))) goto event_2083_43_end;
        ((Active*)get_instance(bossgunshipmissilerackleft_2648_instances))->alterables->values.set(5, 0);
    }
    event_2083_43_end: ;
}
void Frames::event_func_10718()
{
    // event 2084_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2084_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(5)) > (0))) goto event_2084_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(5)) <= (300))) goto event_2084_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(3)+4, 65));
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.add(5, 1);
    }
    event_2084_43_end: ;
}
void Frames::event_func_10719()
{
    // event 2085_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2085_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(5)) > (160))) goto event_2085_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(4)) > (0))) goto event_2085_43_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_2085_43_end;
        FrameObject * single_instance_2085_43_0; single_instance_2085_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshipmissilerackright_2649_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_1959(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2085_43_0 == NULL)
                    single_instance_2085_43_0 = new_obj;
            }
        }
        if (single_instance_2085_43_0 == NULL) {
            single_instance_2085_43_0 = add_object(create_bossmissile_1959(0, 0), 0);
            single_instance_2085_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->values.set(5, 90);
        ((Active*)((Active*)single_instance_2085_43_0))->set_x(((Active*)single_instance_2085_43_0)->get_x()-((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(4)*14);
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->values.set(0, ((Active*)single_instance_2085_43_0)->get_x());
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->values.set(1, ((Active*)single_instance_2085_43_0)->get_y());
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->values.set(6, ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.sub(4, 1);
        ((Active*)((Active*)single_instance_2085_43_0))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
        ((Active*)((Active*)single_instance_2085_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2085_43_end: ;
}
void Frames::event_func_10720()
{
    // event 2086_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2086_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(5)) > (300))) goto event_2086_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(3)-4, -8));
    }
    event_2086_43_end: ;
}
void Frames::event_func_10721()
{
    // event 2087_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2087_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(5)) > (300))) goto event_2087_43_end;
        if (!((((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.get(3)) <= (-8))) goto event_2087_43_end;
        ((Active*)get_instance(bossgunshipmissilerackright_2649_instances))->alterables->values.set(5, 0);
    }
    event_2087_43_end: ;
}
void Frames::event_func_10722()
{
    // event 2088_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2088_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (3))) goto event_2088_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(12)) > (300))) goto event_2088_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 0);
    }
    event_2088_43_end: ;
}
void Frames::event_func_10723()
{
    // event 2089_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2089_43_end;
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2647_instances.has_selection()) goto event_2089_43_end;
        if (not_always_2089_43 > loop_count) {
            not_always_2089_43 = loop_count + 2;
            goto event_2089_43_end;
        }
        not_always_2089_43 = loop_count + 2;
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2089_43_end: ;
}
void Frames::event_func_10724()
{
    // event 2090_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2090_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(11)) == (4))) goto event_2090_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(13)) == (0))) goto event_2090_43_end;
        if (!((((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(4)) <= (((Active*)get_instance(bossgunship_2652_instances))->alterables->values.get(15)-360))) goto event_2090_43_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1)) goto event_2090_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(1, 1);
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(13, 1);
    }
    event_2090_43_end: ;
}
void Frames::event_func_10725()
{
    // event 2091_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2091_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2091_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0)) == (0))) goto event_2091_43_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_2091_43_end: ;
}
void Frames::event_func_10726()
{
    // event 2092_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2092_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2092_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0)+2, 96));
    }
    event_2092_43_end: ;
}
void Frames::event_func_10727()
{
    // event 2093_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2093_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2093_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0)) == (94))) goto event_2093_43_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_2093_43_end: ;
}
void Frames::event_func_10728()
{
    // event 2094_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2094_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2094_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0)) >= (96))) goto event_2094_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.add(2, 1);
    }
    event_2094_43_end: ;
}
void Frames::event_func_10729()
{
    // event 2095_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2095_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2095_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(2)) == (40))) goto event_2095_43_end;
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2647_instances.has_selection()) goto event_2095_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2095_43_0; single_instance_2095_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2635(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2095_43_0 == NULL)
                    single_instance_2095_43_0 = new_obj;
            }
        }
        if (single_instance_2095_43_0 == NULL) {
            single_instance_2095_43_0 = add_object(create_enemyelite_2635(0, 0), 0);
            single_instance_2095_43_0->destroy();
        }
        FrameObject * single_instance_2095_43_1; single_instance_2095_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2636(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2095_43_1 == NULL)
                    single_instance_2095_43_1 = new_obj;
            }
        }
        if (single_instance_2095_43_1 == NULL) {
            single_instance_2095_43_1 = add_object(create_enemyelitemask_2636(0, 0), 0);
            single_instance_2095_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(5, ((Active*)single_instance_2095_43_1)->get_x());
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(6, ((Active*)single_instance_2095_43_1)->get_y());
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->flags.enable(16);
        FrameObject * single_instance_2095_43_2; single_instance_2095_43_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2095_43_1)->x + 0, ((Active*)single_instance_2095_43_1)->y + 0), ((Active*)single_instance_2095_43_1)->layer);
            if (single_instance_2095_43_2 == NULL)
                single_instance_2095_43_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2095_43_2))->move_back();
        ((Active*)((Active*)single_instance_2095_43_2))->set_y_scale(0.25);
        ((Active*)((Active*)single_instance_2095_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2095_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2095_43_1))->alterables->values.set(16, 1);
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.add(3, 1);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_2095_43_end: ;
}
void Frames::event_func_10730()
{
    // event 2096_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2096_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2096_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(2)) == (140))) goto event_2096_43_end;
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2647_instances.has_selection()) goto event_2096_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.add(2, 1);
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_2096_43_0; single_instance_2096_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2635(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2096_43_0 == NULL)
                    single_instance_2096_43_0 = new_obj;
            }
        }
        if (single_instance_2096_43_0 == NULL) {
            single_instance_2096_43_0 = add_object(create_enemyelite_2635(0, 0), 0);
            single_instance_2096_43_0->destroy();
        }
        FrameObject * single_instance_2096_43_1; single_instance_2096_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2636(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2096_43_1 == NULL)
                    single_instance_2096_43_1 = new_obj;
            }
        }
        if (single_instance_2096_43_1 == NULL) {
            single_instance_2096_43_1 = add_object(create_enemyelitemask_2636(0, 0), 0);
            single_instance_2096_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(5, ((Active*)single_instance_2096_43_1)->get_x());
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(6, ((Active*)single_instance_2096_43_1)->get_y());
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->flags.enable(16);
        FrameObject * single_instance_2096_43_2; single_instance_2096_43_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2096_43_1)->x + 0, ((Active*)single_instance_2096_43_1)->y + 0), ((Active*)single_instance_2096_43_1)->layer);
            if (single_instance_2096_43_2 == NULL)
                single_instance_2096_43_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2096_43_2))->move_back();
        ((Active*)((Active*)single_instance_2096_43_2))->set_y_scale(0.25);
        ((Active*)((Active*)single_instance_2096_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2096_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2096_43_1))->alterables->values.set(16, 1);
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.add(3, 1);
        media.play_id(SOUND_JUMP_T_2_233, -1, 1);
    }
    event_2096_43_end: ;
}
void Frames::event_func_10731()
{
    // event 2097_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2097_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2097_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(2)) > (180))) goto event_2097_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(1, 0);
    }
    event_2097_43_end: ;
}
void Frames::event_func_10732()
{
    // event 2098_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2098_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (0))) goto event_2098_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(0)-2, 0));
    }
    event_2098_43_end: ;
}
void Frames::event_func_10733()
{
    // event 2099_43
    bool or_result_2099_43 = false;
    bool or_temp_result_2099_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2099_43_0_end;
        bossgunship_2652_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (260))) { it.deselect(); continue; }
        }
        if (!bossgunship_2652_instances.has_selection()) goto or_event_2099_43_0_end;
        if (!((enemyelitemask_2636_instances.size()) <= (0))) goto or_event_2099_43_0_end;
        or_result_2099_43 = true;
        or_temp_result_2099_43_0 = true;
    }
    or_event_2099_43_0_end: ;
    bossgunship_2652_instances.clear_saved_selection();
    if (or_temp_result_2099_43_0) {
        bossgunship_2652_instances.save_selection();
    }
    // event 2099_43
    bool or_temp_result_2099_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2099_43_1_end;
        bossgunship_2652_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (460))) { it.deselect(); continue; }
        }
        if (!bossgunship_2652_instances.has_selection()) goto or_event_2099_43_1_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto or_event_2099_43_1_end;
        or_result_2099_43 = true;
        or_temp_result_2099_43_1 = true;
    }
    or_event_2099_43_1_end: ;
    bossgunshiphitbox_2661_instances.clear_saved_selection();
    if (or_temp_result_2099_43_1) {
        bossgunship_2652_instances.save_selection();
        bossgunshiphitbox_2661_instances.save_selection();
    }
    // event 2099_43
    bool or_temp_result_2099_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2099_43_2_end;
        bossgunship_2652_instances.clear_selection();
        for (ObjectIterator it(bossgunship_2652_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgunship_2652_instances.has_selection()) goto or_event_2099_43_2_end;
        bossgunshipplatform_2646_instances.clear_selection();
        for (ObjectIterator it(bossgunshipplatform_2646_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!bossgunshipplatform_2646_instances.has_selection()) goto or_event_2099_43_2_end;
        if (!((enemyelitemask_2636_instances.size()) >= (2))) goto or_event_2099_43_2_end;
        or_result_2099_43 = true;
        or_temp_result_2099_43_2 = true;
        or_event_2099_43_2_end: ;
        bossgunshipplatform_2646_instances.clear_saved_selection();
        if (or_temp_result_2099_43_2) {
            bossgunship_2652_instances.save_selection();
            bossgunshipplatform_2646_instances.save_selection();
        }
        if (!or_result_2099_43) goto or_final_or_event_2099_43_2_end;
        bossgunshipplatform_2646_instances.empty_selection();
        bossgunshiphitbox_2661_instances.empty_selection();
        bossgunship_2652_instances.empty_selection();
        if (or_temp_result_2099_43_0 || or_temp_result_2099_43_1 || or_temp_result_2099_43_2) {
            bossgunship_2652_instances.restore_selection();
        }
        if (or_temp_result_2099_43_2) {
            bossgunshipplatform_2646_instances.restore_selection();
        }
        if (or_temp_result_2099_43_1) {
            bossgunshiphitbox_2661_instances.restore_selection();
        }
        for (ObjectIterator it(bossgunship_2652_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(bossgunshipplatform_2646_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_2099_43_2_end: ;
}
void Frames::event_func_10734()
{
    // event 2101_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2101_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::ADDITIVE);
        }
    }
    event_2101_43_end: ;
}
void Frames::event_func_10735()
{
    // event 2102_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2102_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2102_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2102_43_end: ;
}
void Frames::event_func_10736()
{
    // event 2103_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2103_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2103_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3-((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2103_43_end: ;
}
void Frames::event_func_10737()
{
    // event 2104_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2104_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossgunshiphitbox_2661_instances, default_active_instance))->alterables->values.get(3)*100))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2104_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(4, 5);
        }
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_2104_43_end: ;
}
void Frames::event_func_10738()
{
    // event 2105_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2105_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2105_43_end;
        FrameObject * single_instance_2105_43_0; single_instance_2105_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiphitbox_2661_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2105_43_0 == NULL)
                    single_instance_2105_43_0 = new_obj;
            }
        }
        if (single_instance_2105_43_0 == NULL) {
            single_instance_2105_43_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2105_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2105_43_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_2105_43_0))->force_frame(35+((Active*)get_single(bossgunshiphitbox_2661_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_2105_43_0))->set_direction(4+((Active*)get_single(bossgunshiphitbox_2661_instances, default_active_instance))->alterables->values.get(4)*2);
        {
            ((Active*)single_instance_2105_43_0)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)((Active*)single_instance_2105_43_0))->set_x(((Active*)single_instance_2105_43_0)->get_x()+12-((Active*)get_single(bossgunshiphitbox_2661_instances, default_active_instance))->alterables->values.get(4)*6);
    }
    event_2105_43_end: ;
}
void Frames::event_func_10739()
{
    // event 2106_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2106_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_2106_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (220))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2106_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 220);
        }
    }
    event_2106_43_end: ;
}
void Frames::event_func_10740()
{
    // event 2107_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2107_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_2107_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2107_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2107_43_end: ;
}
void Frames::event_func_10741()
{
    // event 2108_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2108_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2108_43_end;
        if (once_condition_2108_43) goto event_2108_43_end;
        once_condition_2108_43 = true;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
            ((Active*)*it)->alterables->values.set(4, 5);
        }
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_2108_43_end: ;
}
void Frames::event_func_10742()
{
    // event 2109_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2109_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2109_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_2109_43_end: ;
}
void Frames::event_func_10743()
{
    // event 2110_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2110_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(3)) >= (4))) goto event_2110_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_2110_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2110_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) goto event_2110_43_end;
        monitorrings_424_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorrings_424(0, 0), 3);
            monitorrings_424_instances.add_back();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y()-100);
        }
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(0, frame_left()-150);
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = true;
        }
    }
    event_2110_43_end: ;
}
void Frames::event_func_10744()
{
    // event 2111_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2111_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2111_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_2111_43_end;
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2111_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) goto event_2111_43_end;
        monitorrings_424_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorrings_424(0, 0), 3);
            monitorrings_424_instances.add_back();
        }
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->set_x(frame_left()-40);
            ((Active*)*it)->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y()-100);
        }
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(0, frame_left()-150);
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = true;
        }
    }
    event_2111_43_end: ;
}
void Frames::event_func_10745()
{
    // event 2112_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2112_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2112_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_2112_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_x(get_min(frame_left()-60, ((Active*)get_instance(bossgunshippilot_2660_instances))->get_x()-200));
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
    }
    event_2112_43_end: ;
}
void Frames::event_func_10746()
{
    // event 2113_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2113_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2113_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2113_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_x(get_min(frame_left()-60, ((Active*)get_instance(bossgunshippilot_2660_instances))->get_x()-200));
        ((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->values.set(5, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_2113_43_end: ;
}
void Frames::event_func_10747()
{
    // event 2114_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2114_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2114_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_x(((Active*)get_instance(playerassistfinisher_2686_instances))->get_x()+12);
    }
    event_2114_43_end: ;
}
void Frames::event_func_10748()
{
    // event 2115_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2115_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (900))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2115_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_y(((Active*)get_instance(bossgunshippilot_2660_instances))->get_y());
    }
    event_2115_43_end: ;
}
void Frames::event_func_10749()
{
    // event 2116_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2116_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2116_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_2116_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_direction(0);
        {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2686_instances));
            if (parent == NULL) goto pos_end_2116_43_0;
            ((Active*)get_instance(playerassistlilachair_2662_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2116_43_0: ;
        }
        ((Active*)get_instance(playerassistlilachair_2662_instances))->force_animation(13);
        FrameObject * single_instance_2116_43_1; single_instance_2116_43_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2686_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2116_43_1 == NULL)
                    single_instance_2116_43_1 = new_obj;
            }
        }
        if (single_instance_2116_43_1 == NULL) {
            single_instance_2116_43_1 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_2116_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2116_43_1))->set_x(((Active*)single_instance_2116_43_1)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_2116_43_1))->set_y(((Active*)single_instance_2116_43_1)->get_y()-20+randrange_event(41));
    }
    event_2116_43_end: ;
}
void Frames::event_func_10750()
{
    // event 2117_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2117_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2117_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2117_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_direction(1);
    }
    event_2117_43_end: ;
}
void Frames::event_func_10751()
{
    // event 2118_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2118_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (900))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2118_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->get_x()) > (((Active*)get_instance(bossgunshippilot_2660_instances))->get_x()-20))) goto event_2118_43_end;
        ((Active*)get_instance(bossgunshippilot_2660_instances))->force_animation(5);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(11, 9);
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(9, 12);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 9000);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1000);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.set(10, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
            group_pause_1 = false;
    
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2118_43_end: ;
}
void Frames::event_func_10752()
{
    // event 2119_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2119_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->values.get(5)) == (1))) goto event_2119_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->values.add(3, 0.2);
        ((Active*)get_instance(playerassistfinisher_2686_instances))->force_animation(7);
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_y(((Active*)get_instance(playerassistfinisher_2686_instances))->get_y()+((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->values.get(3));
    }
    event_2119_43_end: ;
}
void Frames::event_func_10753()
{
    // event 2120_43
    bool or_result_2120_43 = false;
    bool or_temp_result_2120_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2120_43_0_end;
        playerassistfinisher_2686_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2686_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2686_instances.has_selection()) goto or_event_2120_43_0_end;
        or_result_2120_43 = true;
        or_temp_result_2120_43_0 = true;
    }
    or_event_2120_43_0_end: ;
    playerassistfinisher_2686_instances.clear_saved_selection();
    if (or_temp_result_2120_43_0) {
        playerassistfinisher_2686_instances.save_selection();
    }
    // event 2120_43
    bool or_temp_result_2120_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2120_43_1_end;
        playerassistfinisher_2686_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2686_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2686_instances.has_selection()) goto or_event_2120_43_1_end;
        or_result_2120_43 = true;
        or_temp_result_2120_43_1 = true;
    }
    or_event_2120_43_1_end: ;
    if (or_temp_result_2120_43_1) {
        playerassistfinisher_2686_instances.save_selection();
    }
    // event 2120_43
    bool or_temp_result_2120_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2120_43_2_end;
        playerassistfinisher_2686_instances.clear_selection();
        for (ObjectIterator it(playerassistfinisher_2686_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerassistfinisher_2686_instances.has_selection()) goto or_event_2120_43_2_end;
        or_result_2120_43 = true;
        or_temp_result_2120_43_2 = true;
        or_event_2120_43_2_end: ;
        if (or_temp_result_2120_43_2) {
            playerassistfinisher_2686_instances.save_selection();
        }
        if (!or_result_2120_43) goto or_final_or_event_2120_43_2_end;
        playerassistfinisher_2686_instances.empty_selection();
        if (or_temp_result_2120_43_0 || or_temp_result_2120_43_1 || or_temp_result_2120_43_2) {
            playerassistfinisher_2686_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        FrameObject * single_instance_2120_43_0; single_instance_2120_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerassistfinisher_2686_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2120_43_0 == NULL)
                    single_instance_2120_43_0 = new_obj;
            }
        }
        if (single_instance_2120_43_0 == NULL) {
            single_instance_2120_43_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_2120_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2120_43_0))->force_speed(100);
        ((Active*)single_instance_2120_43_0)->move_back(((Active*)get_single(playerassistfinisher_2686_instances)));
        ((Active*)((Active*)single_instance_2120_43_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerassistfinisher_2686_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(7)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_2120_43_0))->set_direction(pick_random(3, 2, 3, 4));
        ((Active*)((Active*)single_instance_2120_43_0))->alterables->flags.enable(4);
    }
    or_final_or_event_2120_43_2_end: ;
}
void Frames::event_func_10754()
{
    // event 2121_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2121_43_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2121_43_end;
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerassistfinisher_2686_instances));
            if (parent == NULL) goto pos_end_2121_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2121_43_0: ;
        }
    }
    event_2121_43_end: ;
}
void Frames::event_func_10755()
{
    // event 2122_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2122_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->values.get(5)) == (1))) goto event_2122_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->get_frame()) != (2))) goto event_2122_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->get_frame()) != (5))) goto event_2122_43_end;
        if (!((((Active*)get_instance(playerassistfinisher_2686_instances))->get_frame()) != (7))) goto event_2122_43_end;
        ((Active*)get_instance(playerassistfinisher_2686_instances))->alterables->flags.disable(2);
    }
    event_2122_43_end: ;
}
void Frames::event_func_10756()
{
    // event 2123_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2123_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2123_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossgunshippilot_2660_instances))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(bossgunshippilot_2660_instances))->get_y()+30)*0.05, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-50));
    }
    event_2123_43_end: ;
}
void Frames::event_func_10757()
{
    // event 2124_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2124_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1060))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2124_43_end;
        FrameObject * single_instance_2124_43_0; single_instance_2124_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshippilot_2660_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2124_43_0 == NULL)
                    single_instance_2124_43_0 = new_obj;
            }
        }
        if (single_instance_2124_43_0 == NULL) {
            single_instance_2124_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2124_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2124_43_0))->force_speed(100);
        ((Active*)((Active*)single_instance_2124_43_0))->set_x(((Active*)get_instance(bossgunshippilot_2660_instances))->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2124_43_0))->set_y(((Active*)get_instance(bossgunshippilot_2660_instances))->get_y()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2124_43_0))->alterables->flags.enable(0);
    }
    event_2124_43_end: ;
}
void Frames::event_func_10758()
{
    // event 2125_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2125_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2125_43_end;
        if (not_always_2125_43 > loop_count) {
            not_always_2125_43 = loop_count + 2;
            goto event_2125_43_end;
        }
        not_always_2125_43 = loop_count + 2;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
    }
    event_2125_43_end: ;
}
void Frames::event_func_10759()
{
    // event 2126_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2126_43_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2126_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2126_43_end;
        FrameObject * single_instance_2126_43_0; single_instance_2126_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossgunshippilot_2660_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2126_43_0 == NULL)
                    single_instance_2126_43_0 = new_obj;
            }
        }
        if (single_instance_2126_43_0 == NULL) {
            single_instance_2126_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2126_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2126_43_0))->force_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_2126_43_0))->set_x(((Active*)get_instance(bossgunshippilot_2660_instances))->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2126_43_0))->set_y(((Active*)get_instance(bossgunshippilot_2660_instances))->get_y()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2126_43_0))->alterables->flags.enable(0);
    }
    event_2126_43_end: ;
}
void Frames::event_func_10760()
{
    // event 2127_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2127_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2127_43_end;
        bossgunshiptrooper_2647_instances.clear_selection();
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossgunshiptrooper_2647_instances.has_selection()) goto event_2127_43_end;
        FrameObject * single_instance_2127_43_0; single_instance_2127_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelite_2635(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2127_43_0 == NULL)
                    single_instance_2127_43_0 = new_obj;
            }
        }
        if (single_instance_2127_43_0 == NULL) {
            single_instance_2127_43_0 = add_object(create_enemyelite_2635(0, 0), 0);
            single_instance_2127_43_0->destroy();
        }
        FrameObject * single_instance_2127_43_1; single_instance_2127_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossgunshiptrooper_2647_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2636(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2127_43_1 == NULL)
                    single_instance_2127_43_1 = new_obj;
            }
        }
        if (single_instance_2127_43_1 == NULL) {
            single_instance_2127_43_1 = add_object(create_enemyelitemask_2636(0, 0), 0);
            single_instance_2127_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(5, ((Active*)single_instance_2127_43_1)->get_x());
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(6, ((Active*)single_instance_2127_43_1)->get_y());
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->flags.enable(16);
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(3, -1);
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(8, -5);
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(14, 0);
        ((Active*)((Active*)single_instance_2127_43_1))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(20, 9);
        ((Active*)((Active*)single_instance_2127_43_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)single_instance_2127_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        for (ObjectIterator it(bossgunshiptrooper_2647_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2127_43_end: ;
}
void Frames::event_func_10761()
{
    // event 2128_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2128_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2128_43_end;
        if (!((((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.get(1)) == (1))) goto event_2128_43_end;
        ((Active*)get_instance(bossgunshipplatform_2646_instances))->alterables->values.set(2, 999);
    }
    event_2128_43_end: ;
}
void Frames::event_func_10762()
{
    // event 2129_43
    bool or_result_2129_43 = false;
    bool or_temp_result_2129_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2129_43_0_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1000))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1060))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto or_event_2129_43_0_end;
        or_result_2129_43 = true;
        or_temp_result_2129_43_0 = true;
    }
    or_event_2129_43_0_end: ;
    bossgunshiphitbox_2661_instances.clear_saved_selection();
    if (or_temp_result_2129_43_0) {
        bossgunshiphitbox_2661_instances.save_selection();
    }
    // event 2129_43
    bool or_temp_result_2129_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto or_event_2129_43_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2129_43_1_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto or_event_2129_43_1_end;
        or_result_2129_43 = true;
        or_temp_result_2129_43_1 = true;
        or_event_2129_43_1_end: ;
        if (or_temp_result_2129_43_1) {
            bossgunshiphitbox_2661_instances.save_selection();
        }
        if (!or_result_2129_43) goto or_final_or_event_2129_43_1_end;
        bossgunshiphitbox_2661_instances.empty_selection();
        if (or_temp_result_2129_43_0 || or_temp_result_2129_43_1) {
            bossgunshiphitbox_2661_instances.restore_selection();
        }
        {
            if (loops == NULL) goto dynamic_2129_43_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2129_43_0_end;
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
        dynamic_2129_43_0_end: ;
        // {}
        // {(2661, 2): 'bossgunshiphitbox_2661_instances'}
    }
    or_final_or_event_2129_43_1_end: ;
}
void Frames::event_func_10763()
{
    // event 2130_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2130_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1060))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2130_43_end;
        ((Active*)get_instance(bossgunship_2652_instances))->alterables->values.add(4, ((Active*)get_single(bossgunshiphitbox_2661_instances, default_active_instance))->alterables->values.get(6));
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 0.1);
        }
    }
    event_2130_43_end: ;
}
void Frames::event_func_10764()
{
    // event 2131_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2131_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1200))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2131_43_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2131_43_end: ;
}
void Frames::event_func_10765()
{
    // event 2132_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2132_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1300))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2132_43_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2132_43_end: ;
}
void Frames::event_func_10766()
{
    // event 2133_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2133_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1216))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2133_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2133_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        global_values->set(1, 2);
    }
    event_2133_43_end: ;
}
void Frames::event_func_10767()
{
    // event 2134_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2134_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1219))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2134_43_end;
        if (once_condition_2134_43) goto event_2134_43_end;
        once_condition_2134_43 = true;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 1460);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1192);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2661, 2): 'bossgunshiphitbox_2661_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 13300);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 540);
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
        // {(2661, 2): 'bossgunshiphitbox_2661_instances'}
        ((Active*)get_instance(playerassistmilla_2683_instances))->set_visible(false);
        ((Active*)get_instance(playerassistcarol_2684_instances))->set_visible(false);
        ((Active*)get_instance(playerassistfinisher_2686_instances))->set_visible(false);
        ((Active*)get_instance(playerassistlilachair_2662_instances))->set_visible(false);
        ((Active*)get_instance(playerassistmillatail_2679_instances))->set_visible(false);
        ((Active*)get_instance(playerassistcaroltail_2678_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_bosses_player_assistance_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_y(-99);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_2134_43_end: ;
}
