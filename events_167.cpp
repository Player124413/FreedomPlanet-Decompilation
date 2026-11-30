#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13215()
{
    // event 1971_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1971_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (1))) goto event_1971_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1971_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(3)) > (15))) goto event_1971_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->force_frame(2);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(3, 15);
    }
    event_1971_58_end: ;
}
void Frames::event_func_13216()
{
    // event 1972_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1972_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (1))) goto event_1972_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(1, 1);
    }
    event_1972_58_end: ;
}
void Frames::event_func_13217()
{
    // event 1973_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1973_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (1))) goto event_1973_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (120))) goto event_1973_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(guigoalmessage_3320_instances))->force_frame(0);
        ((Counter*)get_instance(guienemiesleft_3319_instances))->set_visible(true);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
    }
    event_1973_58_end: ;
}
void Frames::event_func_13218()
{
    // event 1974_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1974_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) >= (1))) goto event_1974_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(2, 1);
        ((Counter*)get_instance(guienemiesleft_3319_instances))->set(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(3)+enemybikeninjamask_3296_instances.size());
    }
    event_1974_58_end: ;
}
void Frames::event_func_13219()
{
    // event 1975_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1975_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) >= (1))) goto event_1975_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(2)) > (15))) goto event_1975_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(3)) > (0))) goto event_1975_58_end;
        if (!((enemybikeninjamask_3296_instances.size()) < (15))) goto event_1975_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(2, 0);
        effectbikeninjawarning_3295_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectbikeninjawarning_3295(12248, 312), 3);
            effectbikeninjawarning_3295_instances.add_back();
        }
        enemybikeninjamask_3296_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninjamask_3296(12248, 312), 3);
            enemybikeninjamask_3296_instances.add_back();
        }
        enemybikeninja_3297_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemybikeninja_3297(12248, 312), 3);
            enemybikeninja_3297_instances.add_back();
        }
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -2);
        }
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.sub(3, 1);
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x()+(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(3)%MathHelper()%3-1)*128);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(3)%MathHelper()%2)*2-1);
        }
    }
    event_1975_58_end: ;
}
void Frames::event_func_13220()
{
    // event 1976_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1976_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) >= (1))) goto event_1976_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) < (3))) goto event_1976_58_end;
        if (!((((Counter*)get_instance(guienemiesleft_3319_instances))->value) < (20))) goto event_1976_58_end;
        enemybikeninjadefeated_3293_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3293_instances.has_selection()) goto event_1976_58_end;
        FrameObject * single_instance_1976_58_0; single_instance_1976_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybikeninjadefeated_3293_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1976_58_0 == NULL)
                    single_instance_1976_58_0 = new_obj;
            }
        }
        if (single_instance_1976_58_0 == NULL) {
            single_instance_1976_58_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1976_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1976_58_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1976_58_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1976_58_0))->set_direction(8);
    }
    event_1976_58_end: ;
}
void Frames::event_func_13221()
{
    // event 1977_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1977_58_end;
        enemybikeninjadefeated_3293_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybikeninjadefeated_3293_instances.has_selection()) goto event_1977_58_end;
        for (ObjectIterator it(enemybikeninjadefeated_3293_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1977_58_end: ;
}
void Frames::event_func_13222()
{
    // event 1978_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1978_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) >= (1))) goto event_1978_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) < (3))) goto event_1978_58_end;
        every_1978_58 += manager.dt;
        if (every_1978_58 < 6.0) goto event_1978_58_end;
        every_1978_58 -= 6.0;
        media.play_id(SOUND_CROWD_CHEER_365, -1, 1);
    }
    event_1978_58_end: ;
}
void Frames::event_func_13223()
{
    // event 1979_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1979_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) >= (1))) goto event_1979_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) < (3))) goto event_1979_58_end;
        if (!((((Counter*)get_instance(guienemiesleft_3319_instances))->value) <= (0))) goto event_1979_58_end;
        media.play_id(SOUND_CROWD_CHEER_365, -1, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->set_visible(false);
        ((Counter*)get_instance(guienemiesleft_3319_instances))->set_visible(false);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(0, 3);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1979_58_end: ;
}
void Frames::event_func_13224()
{
    // event 1980_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1980_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (3))) goto event_1980_58_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1980_58_end;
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
    event_1980_58_end: ;
}
void Frames::event_func_13225()
{
    // event 1981_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1981_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (3))) goto event_1981_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(1, 1);
    }
    event_1981_58_end: ;
}
void Frames::event_func_13226()
{
    // event 1982_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1982_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (3))) goto event_1982_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (150))) goto event_1982_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = true;
        }
    }
    event_1982_58_end: ;
}
void Frames::event_func_13227()
{
    // event 1983_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1983_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1983_58_end;
        every_1983_58 += manager.dt;
        if (every_1983_58 < 6.0) goto event_1983_58_end;
        every_1983_58 -= 6.0;
        media.play_id(SOUND_CROWD_CHEER_365, -1, 1);
    }
    event_1983_58_end: ;
}
void Frames::event_func_13228()
{
    // event 1984_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1984_58_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1984_58_end;
        FrameObject * single_instance_1984_58_0; single_instance_1984_58_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1984_58_0 == NULL) goto event_1984_58_end;
        ((Active*)((Active*)single_instance_1984_58_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1984_58_end: ;
}
void Frames::event_func_13229()
{
    // event 1985_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_arena_1)) goto event_1985_58_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bossspade_2319_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1985_58_end;
        FrameObject * single_instance_1985_58_0; single_instance_1985_58_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1985_58_0 == NULL) goto event_1985_58_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(((Active*)single_instance_1985_58_0)->x + 0, ((Active*)single_instance_1985_58_0)->y + 0), ((Active*)single_instance_1985_58_0)->layer);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(((Active*)single_instance_1985_58_0)->x + 0, ((Active*)single_instance_1985_58_0)->y + 0), ((Active*)single_instance_1985_58_0)->layer);
            effectsheart_324_instances.add_back();
        }
        ((Active*)((Active*)single_instance_1985_58_0))->destroy();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)single_instance_1985_58_0)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)single_instance_1985_58_0)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
        }
    }
    event_1985_58_end: ;
}
void Frames::event_func_13230()
{
    // event 1988_58
    {
        if (!(group_main_engine_1)) goto event_1988_58_end;
        if (!((global_values->get(4)) < (5))) goto event_1988_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1988_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1988_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-500))) goto event_1988_58_end;
        if (not_always_1988_58 > loop_count) {
            not_always_1988_58 = loop_count + 2;
            goto event_1988_58_end;
        }
        not_always_1988_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1988_58_end: ;
}
void Frames::event_func_13231()
{
    // event 1991_58
    {
        if (!(group_main_engine_1)) goto event_1991_58_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1991_58_end;
        if (once_condition_1991_58) goto event_1991_58_end;
        once_condition_1991_58 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 50)) == (0))) goto event_1991_58_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (360000))) goto event_1991_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 50);
    }
    event_1991_58_end: ;
}
void Frames::event_func_13232()
{
    // event 1992_58
    {
        if (!(group_main_engine_1)) goto event_1992_58_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1992_58_end;
        if (once_condition_1992_58) goto event_1992_58_end;
        once_condition_1992_58 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 30)) == (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 71)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 72)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 73)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 74)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 75)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 76)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 77)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 78)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 79)) > (0))) goto event_1992_58_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 80)) > (0))) goto event_1992_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 30);
    }
    event_1992_58_end: ;
}
void Frames::event_func_13233()
{
    // event 1993_58
    {
        if (!(group_main_engine_1)) goto event_1993_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (3))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1993_58_end;
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1993_58_end: ;
}
void Frames::event_func_13234()
{
    // event 1994_58
    {
        if (!(group_main_engine_1)) goto event_1994_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1994_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1994_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1994_58_end: ;
}
void Frames::event_func_13235()
{
    // event 1995_58
    {
        if (!(group_main_engine_1)) goto event_1995_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1995_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1995_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1995_58_end: ;
}
void Frames::event_func_13236()
{
    // event 1996_58
    {
        if (!(group_main_engine_1)) goto event_1996_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1996_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1996_58_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1996_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1996_58_end: ;
}
void Frames::event_func_13237()
{
    // event 1997_58
    {
        if (!(group_main_engine_1)) goto event_1997_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1997_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1997_58_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1997_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1997_58_end: ;
}
void Frames::event_func_13238()
{
    // event 1998_58
    {
        if (!(group_main_engine_1)) goto event_1998_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1998_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1998_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1998_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1998_58_end: ;
}
void Frames::event_func_13239()
{
    // event 1999_58
    {
        if (!(group_main_engine_1)) goto event_1999_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_1999_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1999_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1999_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1999_58_end: ;
}
void Frames::event_func_13240()
{
    // event 2000_58
    {
        if (!(group_main_engine_1)) goto event_2000_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_2000_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2000_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2000_58_end: ;
}
void Frames::event_func_13241()
{
    // event 2001_58
    {
        if (!(group_main_engine_1)) goto event_2001_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_2001_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossspadehitbox_2357_instances)) goto event_2001_58_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2001_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2001_58_end: ;
}
void Frames::event_func_13242()
{
    // event 2002_58
    {
        if (!(group_main_engine_1)) goto event_2002_58_end;
        bossspadehitbox_2357_instances.clear_selection();
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspadehitbox_2357_instances.has_selection()) goto event_2002_58_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossspadehitbox_2357_instances)) goto event_2002_58_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2002_58_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2002_58_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2002_58_end: ;
}
void Frames::event_func_13243()
{
    // event 2093_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2093_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) <= (0))) goto event_2093_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2093_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2093_58_end;
        if (!((global_values->get(4)) < (10))) goto event_2093_58_end;
        if (not_always_2093_58 > loop_count) {
            not_always_2093_58 = loop_count + 2;
            goto event_2093_58_end;
        }
        not_always_2093_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2093_58_end: ;
}
void Frames::event_func_13244()
{
    // event 2094_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2094_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) <= (0))) goto event_2094_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2094_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2094_58_end;
        if (!((global_values->get(4)) >= (10))) goto event_2094_58_end;
        if (not_always_2094_58 > loop_count) {
            not_always_2094_58 = loop_count + 2;
            goto event_2094_58_end;
        }
        not_always_2094_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2094_58_end: ;
}
void Frames::event_func_13245()
{
    // event 2095_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2095_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_2095_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2095_58_end;
        if (not_always_2095_58 > loop_count) {
            not_always_2095_58 = loop_count + 2;
            goto event_2095_58_end;
        }
        not_always_2095_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_2095_58_end: ;
}
void Frames::event_func_13246()
{
    // event 2096_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2096_58_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_2096_58_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto event_2096_58_end;
        if (not_always_2096_58 > loop_count) {
            not_always_2096_58 = loop_count + 2;
            goto event_2096_58_end;
        }
        not_always_2096_58 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_2096_58_end: ;
}
void Frames::event_func_13247()
{
    // event 2209_58
    {
        if (!(group_main_engine_1)) goto event_2209_58_end;
        thspotlight_3294_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.85+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(frame_top()*0.88+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(sin_deg(global_values->get_int(3)*1.5+((Active*)*it)->alterables->values.get(2))*45, 0);
        }
    }
    event_2209_58_end: ;
}
void Frames::event_func_13248()
{
    // event 2210_58
    {
        if (!(group_main_engine_1)) goto event_2210_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_2210_58_end;
        if (not_always_2210_58 > loop_count) {
            not_always_2210_58 = loop_count + 2;
            goto event_2210_58_end;
        }
        not_always_2210_58 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
        thspotlight_3294_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(true);
    }
    event_2210_58_end: ;
}
void Frames::event_func_13249()
{
    // event 2211_58
    {
        if (!(group_pause_1)) goto event_2211_58_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2211_58_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2211_58_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2211_58_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2211_58_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybikeninja_3297_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thspotlight_3294_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbikeninjawarning_3295_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3295_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2211_58_end: ;
}
void Frames::event_func_13250()
{
    // event 2212_58
    bool or_result_2212_58 = false;
    bool or_temp_result_2212_58_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2212_58_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2212_58_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2212_58_0_end;
        or_result_2212_58 = true;
        or_temp_result_2212_58_0 = true;
    }
    or_event_2212_58_0_end: ;
    // event 2212_58
    bool or_temp_result_2212_58_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2212_58_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2212_58_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2212_58_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2212_58_1_end;
        or_result_2212_58 = true;
        or_temp_result_2212_58_1 = true;
        or_event_2212_58_1_end: ;
        if (!or_result_2212_58) goto or_final_or_event_2212_58_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybikeninja_3297_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thspotlight_3294_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbikeninjawarning_3295_instances.clear_selection();
        for (ObjectIterator it(effectbikeninjawarning_3295_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2212_58_1_end: ;
}
void Frames::event_func_13251()
{
    // event 2227_58
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2227_58_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2227_58_end;
        if (not_always_2227_58 > loop_count) {
            not_always_2227_58 = loop_count + 2;
            goto event_2227_58_end;
        }
        not_always_2227_58 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybikeninja_3297_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2227_58_end: ;
}
void Frames::event_func_13252()
{
    // event 2228_58
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2228_58_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2228_58_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2228_58_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrocketpuncherhand_3286_instances.clear_selection();
        for (ObjectIterator it(enemyrocketpuncherhand_3286_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectrocketpuncherwarning_3288_instances.clear_selection();
        for (ObjectIterator it(effectrocketpuncherwarning_3288_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhideoutplatformflame_3283_instances.clear_selection();
        for (ObjectIterator it(levelhideoutplatformflame_3283_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thflame_3249_instances.clear_selection();
        for (ObjectIterator it(thflame_3249_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybikeninja_3297_instances.clear_selection();
        for (ObjectIterator it(enemybikeninja_3297_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyninjastar_3298_instances.clear_selection();
        for (ObjectIterator it(enemyninjastar_3298_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2228_58_end: ;
}
void Frames::handle_frame_59_events()
{
    test_collisions_58();
    event_func_2892();
    event_func_2896();
    event_func_2900();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    event_func_4341();
    event_func_4343();
    event_func_13153();
    event_func_13154();
    event_func_13155();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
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
    event_func_2867();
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
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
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
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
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
    event_func_2876();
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
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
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
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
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
    event_func_2884();
    event_func_2885();
    event_func_2886();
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
    event_func_2887();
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
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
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
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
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
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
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
    event_func_2910();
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
    event_func_6319();
    event_func_6320();
    event_func_2914();
    event_func_6321();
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
    event_func_6322();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_12883();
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
    event_func_12884();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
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
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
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
    event_func_2957();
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
    event_func_12885();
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
    event_func_2958();
    event_func_2097();
    event_func_2959();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_5674();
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
    event_func_5675();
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
    event_func_2970();
    event_func_2168();
    event_func_2971();
    event_func_2972();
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
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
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
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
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
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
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
    event_func_3059();
    event_func_3060();
    event_func_3061();
    event_func_3062();
    event_func_3063();
    event_func_3064();
    event_func_3065();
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
    event_func_3074();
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
    event_func_3075();
    event_func_3076();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_3077();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_3078();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_3079();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_3080();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_3867();
    event_func_6323();
    event_func_2554();
    event_func_3869();
    event_func_3870();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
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
    event_func_6324();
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
    event_func_6921();
    event_func_6326();
    event_func_6327();
    event_func_12886();
    event_func_4795();
    event_func_6330();
    event_func_12887();
    event_func_12888();
    event_func_5005();
    event_func_5006();
    event_func_12889();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3113();
    event_func_3114();
    event_func_6332();
    event_func_3115();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_6333();
    event_func_6334();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5479();
    event_func_12890();
    event_func_12746();
    event_func_12747();
    event_func_12748();
    event_func_12749();
    event_func_12750();
    event_func_12751();
    event_func_12752();
    event_func_12753();
    event_func_12891();
    event_func_12892();
    event_func_12893();
    event_func_12894();
    event_func_12758();
    event_func_12759();
    event_func_12760();
    event_func_12761();
    event_func_12762();
    event_func_12763();
    event_func_12764();
    event_func_12765();
    event_func_12766();
    event_func_12767();
    event_func_12768();
    event_func_12769();
    event_func_12770();
    event_func_12770();
    event_func_12771();
    event_func_12772();
    event_func_12773();
    event_func_12774();
    event_func_12775();
    event_func_12776();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12777();
    event_func_12778();
    event_func_12779();
    event_func_12780();
    event_func_12781();
    event_func_12782();
    event_func_12783();
    event_func_12784();
    event_func_12785();
    event_func_12786();
    event_func_12787();
    event_func_12788();
    event_func_12789();
    event_func_12790();
    event_func_12677();
    event_func_12678();
    event_func_12895();
    event_func_12680();
    event_func_12792();
    event_func_12793();
    event_func_12794();
    event_func_12795();
    event_func_12796();
    event_func_12797();
    event_func_12798();
    event_func_12799();
    event_func_12800();
    event_func_12801();
    event_func_12802();
    event_func_12803();
    event_func_12804();
    event_func_12805();
    event_func_12806();
    event_func_12807();
    event_func_12808();
    event_func_12809();
    event_func_12810();
    event_func_12811();
    event_func_12812();
    event_func_12813();
    event_func_12814();
    event_func_12815();
    event_func_12816();
    event_func_12817();
    event_func_12818();
    event_func_12819();
    event_func_12820();
    event_func_12821();
    event_func_12822();
    event_func_12823();
    event_func_12824();
    event_func_12825();
    event_func_12826();
    event_func_12827();
    event_func_12828();
    event_func_12829();
    event_func_12830();
    event_func_12831();
    event_func_12832();
    event_func_12833();
    event_func_12834();
    event_func_12835();
    event_func_12836();
    event_func_12837();
    event_func_12838();
    event_func_12839();
    event_func_12840();
    event_func_12841();
    event_func_12842();
    event_func_12843();
    event_func_12844();
    event_func_12845();
    event_func_12846();
    event_func_12847();
    event_func_12848();
    event_func_12849();
    event_func_12850();
    event_func_12851();
    event_func_12852();
    event_func_12853();
    event_func_12854();
    event_func_12855();
    event_func_12856();
    event_func_12896();
    event_func_12858();
    event_func_12859();
    event_func_12860();
    event_func_12861();
    event_func_12897();
    event_func_12898();
    event_func_12899();
    event_func_12900();
    event_func_12901();
    event_func_12902();
    event_func_12903();
    event_func_12904();
    event_func_12905();
    event_func_12906();
    event_func_12907();
    event_func_12908();
    event_func_12909();
    event_func_12910();
    event_func_12911();
    event_func_12912();
    event_func_12913();
    event_func_12914();
    event_func_12915();
    event_func_12916();
    event_func_12917();
    event_func_12918();
    event_func_12919();
    event_func_12920();
    event_func_12921();
    event_func_12922();
    event_func_12923();
    event_func_12924();
    event_func_12925();
    event_func_12926();
    event_func_12927();
    event_func_12928();
    event_func_12929();
    event_func_12930();
    event_func_12931();
    event_func_12932();
    event_func_12933();
    event_func_12934();
    event_func_12935();
    event_func_12936();
    event_func_12937();
    event_func_12938();
    event_func_12939();
    event_func_12940();
    event_func_12941();
    event_func_12942();
    event_func_12942();
    event_func_12942();
    event_func_12943();
    event_func_12943();
    event_func_12943();
    event_func_12943();
    event_func_12944();
    event_func_12945();
    event_func_12946();
    event_func_12947();
    event_func_12948();
    event_func_12949();
    event_func_12950();
    event_func_12951();
    event_func_12952();
    event_func_12953();
    event_func_12954();
    event_func_12955();
    event_func_12956();
    event_func_12957();
    event_func_12958();
    event_func_12862();
    event_func_12863();
    event_func_12959();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8213();
    event_func_8214();
    event_func_12960();
    event_func_12961();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5200();
    event_func_12962();
    event_func_6345();
    event_func_12963();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_5203();
    event_func_11800();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4371();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1_end;
    event_func_12964();
    event_func_12965();
    event_func_12966();
    event_func_12967();
    event_func_12968();
    event_func_12969();
    event_func_12970();
    event_func_12971();
    event_func_12972();
    event_func_12973();
    event_func_12974();
    event_func_12975();
    event_func_12976();
    event_func_12977();
    event_func_12978();
    event_func_12979();
    event_func_12980();
    event_func_12981();
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_12982();
    event_func_12983();
    event_func_12984();
    event_func_12985();
    event_func_12986();
    event_func_12987();
    event_func_12988();
    event_func_12989();
    event_func_12990();
    event_func_12991();
    event_func_12992();
    event_func_12993();
    event_func_12994();
    event_func_12995();
    event_func_12996();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_12997();
    if (!group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1_end;
    event_func_12998();
    event_func_12999();
    event_func_13000();
    event_func_13001();
    event_func_13002();
    event_func_13003();
    event_func_13004();
    event_func_13005();
    event_func_13006();
    event_func_13007();
    event_func_13008();
    event_func_13009();
    event_func_13010();
    event_func_13011();
    event_func_13012();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1_end: ;
    event_func_13013();
    event_func_13014();
    event_func_13015();
    event_func_13016();
    event_func_13017();
    event_func_13018();
    event_func_13019();
    event_func_13020();
    event_func_13021();
    event_func_13022();
    event_func_13023();
    event_func_13024();
    event_func_13025();
    event_func_13026();
    event_func_13027();
    event_func_13028();
    event_func_13029();
    event_func_13030();
    event_func_13031();
    event_func_13032();
    event_func_13033();
    event_func_13034();
    event_func_13035();
    event_func_13036();
    event_func_13037();
    event_func_13038();
    event_func_13039();
    event_func_13040();
    event_func_13041();
    event_func_13042();
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1_end: ;
    event_func_13043();
    event_func_13044();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_13045();
    event_func_13046();
    event_func_13047();
    event_func_13048();
    event_func_13049();
    event_func_13050();
    if (!group_main_engine_level_specific_methods_bosses_boss_prepare_1) goto group_main_engine_level_specific_methods_bosses_boss_prepare_1_end;
    event_func_13051();
    event_func_13052();
    group_main_engine_level_specific_methods_bosses_boss_prepare_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) goto group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1_end;
    event_func_13053();
    event_func_13054();
    event_func_13055();
    event_func_13056();
    event_func_13057();
    event_func_13058();
    event_func_13059();
    event_func_13060();
    event_func_13061();
    event_func_13062();
    event_func_13063();
    event_func_13064();
    event_func_13065();
    event_func_13066();
    event_func_13067();
    event_func_13068();
    event_func_13069();
    event_func_13070();
    event_func_13071();
    event_func_13072();
    event_func_13073();
    event_func_13074();
    event_func_13075();
    event_func_13076();
    event_func_13077();
    event_func_13078();
    event_func_13079();
    event_func_13080();
    event_func_13081();
    event_func_13082();
    event_func_13083();
    event_func_13084();
    event_func_13085();
    event_func_13086();
    event_func_13087();
    event_func_13088();
    event_func_13089();
    event_func_13090();
    event_func_13091();
    event_func_13092();
    event_func_13093();
    event_func_13094();
    event_func_13095();
    event_func_13096();
    group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1_end: ;
    event_func_13097();
    event_func_13098();
    event_func_13099();
    event_func_13100();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_1_end;
    event_func_13101();
    event_func_13102();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1_end;
    event_func_13103();
    event_func_13104();
    event_func_13105();
    event_func_13106();
    event_func_13107();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1_end: ;
    event_func_13108();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1_end;
    event_func_13109();
    event_func_13110();
    event_func_13111();
    event_func_13112();
    event_func_13113();
    event_func_13114();
    event_func_13115();
    event_func_13116();
    event_func_13117();
    event_func_13118();
    event_func_13119();
    event_func_13120();
    event_func_13121();
    event_func_13122();
    event_func_13123();
    event_func_13124();
    event_func_13125();
    event_func_13126();
    event_func_13127();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1_end: ;
    event_func_13128();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1_end;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1_end: ;
    event_func_13129();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1_end;
    event_func_13130();
    event_func_13131();
    event_func_13132();
    event_func_13133();
    event_func_13134();
    event_func_13135();
    event_func_13136();
    event_func_13137();
    event_func_13138();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1_end: ;
    event_func_13139();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1_end;
    event_func_13140();
    event_func_13141();
    event_func_13142();
    event_func_13143();
    event_func_13144();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1_end: ;
    event_func_13145();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1_end;
    event_func_13146();
    event_func_13147();
    event_func_13148();
    event_func_13149();
    event_func_13150();
    event_func_13151();
    event_func_13152();
    event_func_13156();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1_end: ;
    event_func_13157();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1_end;
    event_func_13158();
    event_func_13159();
    event_func_13160();
    event_func_13161();
    event_func_13162();
    event_func_13163();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1_end: ;
    event_func_13164();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1_end;
    event_func_13165();
    event_func_13166();
    event_func_13167();
    event_func_13168();
    event_func_13169();
    event_func_13170();
    event_func_13171();
    event_func_13172();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1_end: ;
    event_func_13173();
    event_func_13174();
    event_func_13175();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1_end;
    event_func_13176();
    event_func_13177();
    event_func_13178();
    event_func_13179();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1_end: ;
    event_func_13180();
    event_func_13181();
    event_func_13182();
    if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1_end;
    event_func_13183();
    event_func_13184();
    event_func_13185();
    event_func_13186();
    event_func_13187();
    event_func_13188();
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1_end: ;
    event_func_13189();
    event_func_13190();
    event_func_13191();
    event_func_13192();
    group_main_engine_level_specific_methods_bosses_boss_spade_1_end: ;
    event_func_13193();
    event_func_13194();
    event_func_13195();
    event_func_13196();
    event_func_13197();
    event_func_13198();
    event_func_13199();
    event_func_13200();
    event_func_13201();
    event_func_13202();
    event_func_13203();
    event_func_13204();
    event_func_13205();
    event_func_13206();
    event_func_13207();
    event_func_13208();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    if (!group_main_engine_level_specific_methods_arena_1) goto group_main_engine_level_specific_methods_arena_1_end;
    event_func_13209();
    event_func_13210();
    event_func_13211();
    event_func_13212();
    event_func_13213();
    event_func_13214();
    event_func_13215();
    event_func_13216();
    event_func_13217();
    event_func_13218();
    event_func_13219();
    event_func_13220();
    event_func_13221();
    event_func_13222();
    event_func_13223();
    event_func_13224();
    event_func_13225();
    event_func_13226();
    event_func_13227();
    event_func_13228();
    event_func_13229();
    group_main_engine_level_specific_methods_arena_1_end: ;
    event_func_13230();
    event_func_12715();
    event_func_13231();
    event_func_13232();
    event_func_13233();
    event_func_13234();
    event_func_13235();
    event_func_13236();
    event_func_13237();
    event_func_13238();
    event_func_13239();
    event_func_13240();
    event_func_13241();
    event_func_13242();
    event_func_2650();
    event_func_3369();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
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
    event_func_13243();
    event_func_13244();
    event_func_13245();
    event_func_13246();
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
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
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
    event_func_3382();
    event_func_3383();
    event_func_13247();
    event_func_13248();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13249();
    event_func_13250();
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
    event_func_4452();
    event_func_13251();
    event_func_13252();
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
void Frames::handle_frame_59_pre_events()
{
    event_func_2781();
}
void Frames::event_func_13253()
{
    // event 2_58
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 9);
    }
    event_2_58_end: ;
}
void Frames::event_func_13254()
{
    // event 8_58
    {
        if (!(group_main_engine_1)) goto event_8_58_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 76);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 40);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_8_58_end: ;
}
void Frames::event_func_13255()
{
    // event 25_58
    {
        if (!(group_main_engine_1)) goto event_25_58_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(4, 0.95);
    }
    event_25_58_end: ;
}
void Frames::event_func_13256()
{
    // event 1446_58
    {
        if (!(group_main_engine_1)) goto event_1446_58_end;
        hazardshuriken_3279_instances.clear_selection();
        for (ObjectIterator it(hazardshuriken_3279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        ((Active*)get_instance(hazardshurikenturn_3281_instances))->alterables->values.set(0, ((Active*)get_instance(hazardshurikenturn_3281_instances))->get_x());
        ((Active*)get_instance(hazardshurikenturn_3281_instances))->alterables->values.set(1, ((Active*)get_instance(hazardshurikenturn_3281_instances))->get_y());
        levelhideoutplatform1_3282_instances.clear_selection();
        spread_value(levelhideoutplatform1_3282_instances, 4, 0);
        for (ObjectIterator it(levelhideoutplatform1_3282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1446_58_end: ;
}
void Frames::event_func_13257()
{
    // event 1594_58
    {
        if (!(group_main_engine_1)) goto event_1594_58_end;
        enemybikeninjamask_3296_instances.clear_selection();
        for (ObjectIterator it(enemybikeninjamask_3296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1594_58_end: ;
}
void Frames::event_func_13258()
{
    // event 1798_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1798_58_end;
        bosscrystalbashersegment_3307_instances.clear_selection();
        spread_value(bosscrystalbashersegment_3307_instances, 0, 1);
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->values.set(0, ((Active*)get_instance(bossdoor_3316_instances))->get_x());
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        media.lock(10-1);
        media.lock(11-1);
    }
    event_1798_58_end: ;
}
void Frames::event_func_13259()
{
    // event 1799_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1799_58_end;
        if (!((global_values->get(4)) >= (5))) goto event_1799_58_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1799_58_end: ;
}
void Frames::event_func_13260()
{
    // event 1856_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1856_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(-80);
        }
    }
    event_1856_58_end: ;
}
void Frames::event_func_13261()
{
    // event 1986_58
    {
        if (!(group_main_engine_1)) goto event_1986_58_end;
        if (!((global_values->get(1)) != (4))) goto event_1986_58_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 3008, 212, 3207, 425);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1986_58_end: ;
}
void Frames::event_func_13262()
{
    // event 1987_58
    {
        if (!(group_main_engine_1)) goto event_1987_58_end;
        hazardshurikenbase_3280_instances.clear_selection();
        for (ObjectIterator it(hazardshurikenbase_3280_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardshurikenbase_3280_instances.has_selection()) goto event_1987_58_end;
        for (ObjectIterator it(hazardshurikenbase_3280_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1987_58_end: ;
}
void Frames::event_func_13263()
{
    // event 2155_58
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2155_58_end;
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_2155_58_end: ;
}
void Frames::event_func_13264()
{
    // event 2208_58
    {
        if (!(group_main_engine_1)) goto event_2208_58_end;
        thspotlight_3294_instances.clear_selection();
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(thspotlight_3294_instances, 2, 0);
        for (ObjectIterator it(thspotlight_3294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)*60);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
    }
    event_2208_58_end: ;
}
void Frames::on_frame_59_start_events()
{
    event_func_12719();
    event_func_13253();
    event_func_4271();
    event_func_3400();
    event_func_4456();
    event_func_13254();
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
    event_func_13255();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_3406();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_12723();
    event_func_13256();
    event_func_12869();
    event_func_12870();
    event_func_12871();
    event_func_13257();
    event_func_2817();
    event_func_4461();
    event_func_13258();
    event_func_13259();
    event_func_13260();
    event_func_13261();
    event_func_13262();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_13263();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_13264();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_59_init()
{
    index = 58;
    width = 12816;
    height = 2400;
    virtual_width = 12816;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_59_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bossspadehitbox_2357_instances, &enemytotematic_3228_instances, &enemymetalpup_3274_instances, &enemyshockpuppet_3275_instances, &enemybladeorbiter_3278_instances, &hazardshuriken_3279_instances, &enemyrocketpuncher_3285_instances, &enemyrocketpunchershield_3287_instances, &enemybikeninjamask_3296_instances, &bosscrystalbasherface_3317_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_483_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &enemytotematic_3228_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelhideoutplatform1_3282_instances, &enemyrocketpunchershield_3287_instances, &levelthcollapsingplatform_3289_instances, &levelthcollapsingplatformpiece_3290_instances, &bossdoor_3316_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &bossspade_2319_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelhideoutplatform1_3282_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingbar_1297_instances, &gimmickhangingmovingsensor_754_instances, &levelhideoutplatform1_3282_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_3291(96, 0), 0);
    add_background_object(create_levelparallaxpiece0_3292(0, 0), 0);
    add_object(create_thspotlight_3294(176, 237), 0);
    add_object(create_thspotlight_3294(320, 237), 0);
    add_object(create_thspotlight_3294(464, 237), 0);
    add_object(create_thspotlight_3294(624, 237), 0);
    add_object(create_thspotlight_3294(768, 237), 0);
    add_object(create_thspotlight_3294(912, 237), 0);
    add_object(create_thspotlight_3294(1048, 237), 0);
    add_object(create_thspotlight_3294(1192, 237), 0);
    add_object(create_thspotlight_3294(1336, 237), 0);
    add_object(create_thspotlight_3294(1488, 237), 0);
    add_object(create_thspotlight_3294(1632, 237), 0);
    add_object(create_thspotlight_3294(1776, 237), 0);
    add_object(create_objecttaostone_549(2251, 530), 0);
    add_background_object(create_thtorchmid_3248(3800, 1168), 1);
    add_background_object(create_thtorchmid_3248(4072, 1168), 1);
    add_background_object(create_levelparallaxpiece2_3299(96, 184), 1);
    add_background_object(create_thtorchtop_3247(128, 1008), 1);
    add_background_object(create_thtorchmid_3248(128, 1032), 1);
    add_background_object(create_thtorchmid_3248(128, 1096), 1);
    add_background_object(create_thtorchmid_3248(128, 1160), 1);
    add_background_object(create_thtorchmid_3248(128, 1224), 1);
    add_background_object(create_thtorchtop_3247(256, 1072), 1);
    add_background_object(create_thtorchmid_3248(256, 1096), 1);
    add_background_object(create_thtorchmid_3248(256, 1160), 1);
    add_background_object(create_thtorchmid_3248(256, 1224), 1);
    add_background_object(create_thtorchmid_3248(128, 1288), 1);
    add_background_object(create_thtorchmid_3248(256, 1288), 1);
    add_background_object(create_thtorchmid_3248(128, 1352), 1);
    add_background_object(create_thtorchmid_3248(256, 1352), 1);
    add_background_object(create_thtorchmid_3248(128, 1416), 1);
    add_background_object(create_thtorchmid_3248(256, 1416), 1);
    add_background_object(create_thtorchtop_3247(384, 1136), 1);
    add_background_object(create_thtorchmid_3248(384, 1160), 1);
    add_background_object(create_thtorchmid_3248(384, 1224), 1);
    add_background_object(create_thtorchmid_3248(384, 1288), 1);
    add_background_object(create_thtorchmid_3248(384, 1352), 1);
    add_background_object(create_thtorchmid_3248(384, 1416), 1);
    add_background_object(create_thtorchtop_3247(520, 1200), 1);
    add_background_object(create_thtorchmid_3248(520, 1224), 1);
    add_background_object(create_thtorchmid_3248(520, 1288), 1);
    add_background_object(create_thtorchmid_3248(520, 1352), 1);
    add_background_object(create_thtorchmid_3248(520, 1416), 1);
    add_background_object(create_thtorchtop_3247(656, 1136), 1);
    add_background_object(create_thtorchmid_3248(656, 1160), 1);
    add_background_object(create_thtorchmid_3248(656, 1224), 1);
    add_background_object(create_thtorchmid_3248(656, 1288), 1);
    add_background_object(create_thtorchmid_3248(656, 1352), 1);
    add_background_object(create_thtorchmid_3248(656, 1416), 1);
    add_background_object(create_thtorchtop_3247(800, 1008), 1);
    add_background_object(create_thtorchmid_3248(800, 1032), 1);
    add_background_object(create_thtorchmid_3248(800, 1096), 1);
    add_background_object(create_thtorchmid_3248(800, 1416), 1);
    add_background_object(create_thtorchtop_3247(944, 1136), 1);
    add_background_object(create_thtorchmid_3248(944, 1160), 1);
    add_background_object(create_thtorchmid_3248(944, 1224), 1);
    add_background_object(create_thtorchmid_3248(944, 1288), 1);
    add_background_object(create_thtorchmid_3248(944, 1352), 1);
    add_background_object(create_thtorchmid_3248(944, 1416), 1);
    add_background_object(create_thtorchtop_3247(1080, 1200), 1);
    add_background_object(create_thtorchmid_3248(1080, 1224), 1);
    add_background_object(create_thtorchmid_3248(1080, 1288), 1);
    add_background_object(create_thtorchmid_3248(1080, 1352), 1);
    add_background_object(create_thtorchmid_3248(1080, 1416), 1);
    add_background_object(create_thtorchtop_3247(1216, 1136), 1);
    add_background_object(create_thtorchmid_3248(1216, 1160), 1);
    add_background_object(create_thtorchmid_3248(1216, 1224), 1);
    add_background_object(create_thtorchmid_3248(1216, 1288), 1);
    add_background_object(create_thtorchmid_3248(1216, 1352), 1);
    add_background_object(create_thtorchmid_3248(1216, 1416), 1);
    add_background_object(create_thtorchmid_3248(800, 1160), 1);
    add_background_object(create_thtorchmid_3248(800, 1224), 1);
    add_background_object(create_thtorchmid_3248(800, 1288), 1);
    add_background_object(create_thtorchmid_3248(800, 1352), 1);
    add_background_object(create_thtorchtop_3247(1416, 496), 1);
    add_background_object(create_thtorchmid_3248(1416, 520), 1);
    add_background_object(create_thtorchmid_3248(1416, 584), 1);
    add_background_object(create_thtorchmid_3248(1416, 712), 1);
    add_background_object(create_thtorchmid_3248(1416, 904), 1);
    add_background_object(create_thtorchmid_3248(1416, 968), 1);
    add_background_object(create_thtorchtop_3247(1552, 432), 1);
    add_background_object(create_thtorchmid_3248(1552, 456), 1);
    add_background_object(create_thtorchmid_3248(1552, 712), 1);
    add_background_object(create_thtorchmid_3248(1552, 904), 1);
    add_background_object(create_thtorchmid_3248(1552, 968), 1);
    add_background_object(create_thtorchtop_3247(1688, 496), 1);
    add_background_object(create_thtorchmid_3248(1688, 520), 1);
    add_background_object(create_thtorchmid_3248(1688, 584), 1);
    add_background_object(create_thtorchmid_3248(1688, 712), 1);
    add_background_object(create_thtorchmid_3248(1688, 904), 1);
    add_background_object(create_thtorchmid_3248(1688, 968), 1);
    add_background_object(create_thtorchmid_3248(1416, 1160), 1);
    add_background_object(create_thtorchmid_3248(1416, 1224), 1);
    add_background_object(create_thtorchmid_3248(1416, 1288), 1);
    add_background_object(create_thtorchmid_3248(1416, 1352), 1);
    add_background_object(create_thtorchmid_3248(1552, 1160), 1);
    add_background_object(create_thtorchmid_3248(1552, 1224), 1);
    add_background_object(create_thtorchmid_3248(1552, 1288), 1);
    add_background_object(create_thtorchmid_3248(1552, 1352), 1);
    add_background_object(create_thtorchmid_3248(1688, 1160), 1);
    add_background_object(create_thtorchmid_3248(1688, 1224), 1);
    add_background_object(create_thtorchmid_3248(1688, 1288), 1);
    add_background_object(create_thtorchmid_3248(1688, 1352), 1);
    add_background_object(create_thtorchmid_3248(1416, 1416), 1);
    add_background_object(create_thtorchmid_3248(1552, 1416), 1);
    add_background_object(create_thtorchmid_3248(1688, 1416), 1);
    add_background_object(create_thtorchmid_3248(1416, 1032), 1);
    add_background_object(create_thtorchmid_3248(1416, 1096), 1);
    add_background_object(create_thtorchmid_3248(1552, 1032), 1);
    add_background_object(create_thtorchmid_3248(1552, 1096), 1);
    add_background_object(create_thtorchmid_3248(1688, 1032), 1);
    add_background_object(create_thtorchmid_3248(1688, 1096), 1);
    add_background_object(create_thtorchmid_3248(1416, 776), 1);
    add_background_object(create_thtorchmid_3248(1552, 776), 1);
    add_background_object(create_thtorchmid_3248(1688, 776), 1);
    add_background_object(create_thtorchmid_3248(1416, 840), 1);
    add_background_object(create_thtorchmid_3248(1552, 840), 1);
    add_background_object(create_thtorchmid_3248(1688, 840), 1);
    add_background_object(create_thtorchmid_3248(1416, 648), 1);
    add_background_object(create_thtorchmid_3248(1552, 520), 1);
    add_background_object(create_thtorchmid_3248(1688, 648), 1);
    add_background_object(create_thtorchmid_3248(1552, 584), 1);
    add_background_object(create_thtorchmid_3248(1552, 648), 1);
    add_background_object(create_thtorchtop_3247(2496, 752), 1);
    add_background_object(create_thtorchmid_3248(2496, 776), 1);
    add_background_object(create_thtorchmid_3248(2496, 904), 1);
    add_background_object(create_thtorchmid_3248(2496, 1096), 1);
    add_background_object(create_thtorchmid_3248(2496, 1160), 1);
    add_background_object(create_thtorchtop_3247(2632, 688), 1);
    add_background_object(create_thtorchmid_3248(2632, 712), 1);
    add_background_object(create_thtorchmid_3248(2632, 904), 1);
    add_background_object(create_thtorchmid_3248(2632, 1096), 1);
    add_background_object(create_thtorchmid_3248(2632, 1160), 1);
    add_background_object(create_thtorchmid_3248(2496, 1352), 1);
    add_background_object(create_thtorchmid_3248(2496, 1416), 1);
    add_background_object(create_thtorchmid_3248(2632, 1352), 1);
    add_background_object(create_thtorchmid_3248(2632, 1416), 1);
    add_background_object(create_thtorchmid_3248(2496, 1224), 1);
    add_background_object(create_thtorchmid_3248(2496, 1288), 1);
    add_background_object(create_thtorchmid_3248(2632, 1224), 1);
    add_background_object(create_thtorchmid_3248(2632, 1288), 1);
    add_background_object(create_thtorchmid_3248(2496, 968), 1);
    add_background_object(create_thtorchmid_3248(2632, 968), 1);
    add_background_object(create_thtorchmid_3248(2496, 1032), 1);
    add_background_object(create_thtorchmid_3248(2632, 1032), 1);
    add_background_object(create_thtorchmid_3248(2496, 840), 1);
    add_background_object(create_thtorchmid_3248(2632, 776), 1);
    add_background_object(create_thtorchmid_3248(2632, 840), 1);
    add_background_object(create_thtorchtop_3247(2776, 624), 1);
    add_background_object(create_thtorchmid_3248(2776, 648), 1);
    add_background_object(create_thtorchmid_3248(2776, 776), 1);
    add_background_object(create_thtorchmid_3248(2776, 968), 1);
    add_background_object(create_thtorchmid_3248(2776, 1032), 1);
    add_background_object(create_thtorchmid_3248(2776, 1096), 1);
    add_background_object(create_thtorchmid_3248(2776, 840), 1);
    add_background_object(create_thtorchmid_3248(2776, 904), 1);
    add_background_object(create_thtorchmid_3248(2776, 712), 1);
    add_background_object(create_thtorchtop_3247(2928, 752), 1);
    add_background_object(create_thtorchmid_3248(2928, 776), 1);
    add_background_object(create_thtorchmid_3248(2928, 904), 1);
    add_background_object(create_thtorchmid_3248(2928, 1096), 1);
    add_background_object(create_thtorchmid_3248(2928, 968), 1);
    add_background_object(create_thtorchmid_3248(2928, 1032), 1);
    add_background_object(create_thtorchmid_3248(2928, 840), 1);
    add_background_object(create_thtorchtop_3247(3080, 816), 1);
    add_background_object(create_thtorchmid_3248(3080, 840), 1);
    add_background_object(create_thtorchmid_3248(3080, 968), 1);
    add_background_object(create_thtorchmid_3248(3080, 1032), 1);
    add_background_object(create_thtorchmid_3248(3080, 1096), 1);
    add_background_object(create_thtorchmid_3248(3080, 904), 1);
    add_background_object(create_thtorchtop_3247(3656, 1136), 1);
    add_background_object(create_thtorchmid_3248(3656, 1160), 1);
    add_background_object(create_thtorchmid_3248(3656, 1224), 1);
    add_background_object(create_thtorchmid_3248(3656, 1288), 1);
    add_background_object(create_thtorchmid_3248(3656, 1352), 1);
    add_background_object(create_thtorchmid_3248(3656, 1416), 1);
    add_background_object(create_thtorchtop_3247(4072, 1080), 1);
    add_background_object(create_thtorchmid_3248(4072, 1104), 1);
    add_background_object(create_thtorchtop_3247(4216, 1136), 1);
    add_background_object(create_thtorchmid_3248(4216, 1160), 1);
    add_background_object(create_thtorchmid_3248(4216, 1224), 1);
    add_background_object(create_thtorchmid_3248(4216, 1288), 1);
    add_background_object(create_thtorchmid_3248(4216, 1352), 1);
    add_background_object(create_thtorchmid_3248(4216, 1416), 1);
    add_background_object(create_thtorchtop_3247(4768, 1200), 1);
    add_background_object(create_thtorchmid_3248(4768, 1224), 1);
    add_background_object(create_thtorchmid_3248(4768, 1288), 1);
    add_background_object(create_thtorchmid_3248(4768, 1352), 1);
    add_background_object(create_thtorchmid_3248(4768, 1416), 1);
    add_background_object(create_thtorchtop_3247(4912, 752), 1);
    add_background_object(create_thtorchmid_3248(4912, 776), 1);
    add_background_object(create_thtorchmid_3248(4912, 904), 1);
    add_background_object(create_thtorchmid_3248(4912, 1096), 1);
    add_background_object(create_thtorchmid_3248(4912, 1160), 1);
    add_background_object(create_thtorchtop_3247(5048, 688), 1);
    add_background_object(create_thtorchmid_3248(5048, 712), 1);
    add_background_object(create_thtorchmid_3248(5048, 904), 1);
    add_background_object(create_thtorchmid_3248(5048, 1096), 1);
    add_background_object(create_thtorchmid_3248(5048, 1160), 1);
    add_background_object(create_thtorchmid_3248(4912, 1352), 1);
    add_background_object(create_thtorchmid_3248(4912, 1416), 1);
    add_background_object(create_thtorchmid_3248(5048, 1352), 1);
    add_background_object(create_thtorchmid_3248(5048, 1416), 1);
    add_background_object(create_thtorchmid_3248(4912, 1224), 1);
    add_background_object(create_thtorchmid_3248(4912, 1288), 1);
    add_background_object(create_thtorchmid_3248(5048, 1224), 1);
    add_background_object(create_thtorchmid_3248(5048, 1288), 1);
    add_background_object(create_thtorchmid_3248(4912, 968), 1);
    add_background_object(create_thtorchmid_3248(5048, 968), 1);
    add_background_object(create_thtorchmid_3248(4912, 1032), 1);
    add_background_object(create_thtorchmid_3248(5048, 1032), 1);
    add_background_object(create_thtorchmid_3248(4912, 840), 1);
    add_background_object(create_thtorchmid_3248(5048, 776), 1);
    add_background_object(create_thtorchmid_3248(5048, 840), 1);
    add_background_object(create_thtorchtop_3247(5192, 944), 1);
    add_background_object(create_thtorchmid_3248(5192, 968), 1);
    add_background_object(create_thtorchmid_3248(5192, 1096), 1);
    add_background_object(create_thtorchmid_3248(5192, 1288), 1);
    add_background_object(create_thtorchmid_3248(5192, 1352), 1);
    add_background_object(create_thtorchmid_3248(5192, 1416), 1);
    add_background_object(create_thtorchmid_3248(5192, 1160), 1);
    add_background_object(create_thtorchmid_3248(5192, 1224), 1);
    add_background_object(create_thtorchmid_3248(5192, 1032), 1);
    add_background_object(create_thtorchtop_3247(5344, 1072), 1);
    add_background_object(create_thtorchmid_3248(5344, 1096), 1);
    add_background_object(create_thtorchmid_3248(5344, 1224), 1);
    add_background_object(create_thtorchmid_3248(5344, 1416), 1);
    add_background_object(create_thtorchmid_3248(5344, 1288), 1);
    add_background_object(create_thtorchmid_3248(5344, 1352), 1);
    add_background_object(create_thtorchmid_3248(5344, 1160), 1);
    add_background_object(create_thtorchtop_3247(5496, 1136), 1);
    add_background_object(create_thtorchmid_3248(5496, 1160), 1);
    add_background_object(create_thtorchmid_3248(5496, 1288), 1);
    add_background_object(create_thtorchmid_3248(5496, 1352), 1);
    add_background_object(create_thtorchmid_3248(5496, 1416), 1);
    add_background_object(create_thtorchmid_3248(5496, 1224), 1);
    add_background_object(create_thtorchtop_3247(5680, 1008), 1);
    add_background_object(create_thtorchmid_3248(5680, 1032), 1);
    add_background_object(create_thtorchmid_3248(5680, 1096), 1);
    add_background_object(create_thtorchmid_3248(5680, 1160), 1);
    add_background_object(create_thtorchmid_3248(5680, 1224), 1);
    add_background_object(create_thtorchtop_3247(5808, 1072), 1);
    add_background_object(create_thtorchmid_3248(5808, 1096), 1);
    add_background_object(create_thtorchmid_3248(5808, 1160), 1);
    add_background_object(create_thtorchmid_3248(5808, 1224), 1);
    add_background_object(create_thtorchmid_3248(5680, 1288), 1);
    add_background_object(create_thtorchmid_3248(5808, 1288), 1);
    add_background_object(create_thtorchmid_3248(5680, 1352), 1);
    add_background_object(create_thtorchmid_3248(5808, 1352), 1);
    add_background_object(create_thtorchmid_3248(5680, 1416), 1);
    add_background_object(create_thtorchmid_3248(5808, 1416), 1);
    add_background_object(create_thtorchtop_3247(5936, 1136), 1);
    add_background_object(create_thtorchmid_3248(5936, 1160), 1);
    add_background_object(create_thtorchmid_3248(5936, 1224), 1);
    add_background_object(create_thtorchmid_3248(5936, 1288), 1);
    add_background_object(create_thtorchmid_3248(5936, 1352), 1);
    add_background_object(create_thtorchmid_3248(5936, 1416), 1);
    add_background_object(create_thtorchtop_3247(6072, 1200), 1);
    add_background_object(create_thtorchmid_3248(6072, 1224), 1);
    add_background_object(create_thtorchmid_3248(6072, 1288), 1);
    add_background_object(create_thtorchmid_3248(6072, 1352), 1);
    add_background_object(create_thtorchmid_3248(6072, 1416), 1);
    add_background_object(create_thtorchtop_3247(6208, 1136), 1);
    add_background_object(create_thtorchmid_3248(6208, 1160), 1);
    add_background_object(create_thtorchmid_3248(6208, 1224), 1);
    add_background_object(create_thtorchmid_3248(6208, 1288), 1);
    add_background_object(create_thtorchmid_3248(6208, 1352), 1);
    add_background_object(create_thtorchmid_3248(6208, 1416), 1);
    add_background_object(create_thtorchtop_3247(6352, 1008), 1);
    add_background_object(create_thtorchmid_3248(6352, 1032), 1);
    add_background_object(create_thtorchmid_3248(6352, 1096), 1);
    add_background_object(create_thtorchmid_3248(6352, 1416), 1);
    add_background_object(create_thtorchtop_3247(6496, 1136), 1);
    add_background_object(create_thtorchmid_3248(6496, 1160), 1);
    add_background_object(create_thtorchmid_3248(6496, 1224), 1);
    add_background_object(create_thtorchmid_3248(6496, 1288), 1);
    add_background_object(create_thtorchmid_3248(6496, 1352), 1);
    add_background_object(create_thtorchmid_3248(6496, 1416), 1);
    add_background_object(create_thtorchtop_3247(6632, 1200), 1);
    add_background_object(create_thtorchmid_3248(6632, 1224), 1);
    add_background_object(create_thtorchmid_3248(6632, 1288), 1);
    add_background_object(create_thtorchmid_3248(6632, 1352), 1);
    add_background_object(create_thtorchmid_3248(6632, 1416), 1);
    add_background_object(create_thtorchtop_3247(6768, 1008), 1);
    add_background_object(create_thtorchmid_3248(6768, 1032), 1);
    add_background_object(create_thtorchmid_3248(6768, 1096), 1);
    add_background_object(create_thtorchmid_3248(6768, 1160), 1);
    add_background_object(create_thtorchmid_3248(6768, 1224), 1);
    add_background_object(create_thtorchmid_3248(6768, 1288), 1);
    add_background_object(create_thtorchmid_3248(6352, 1160), 1);
    add_background_object(create_thtorchmid_3248(6352, 1224), 1);
    add_background_object(create_thtorchmid_3248(6352, 1288), 1);
    add_background_object(create_thtorchmid_3248(6352, 1352), 1);
    add_background_object(create_thtorchtop_3247(6912, 816), 1);
    add_background_object(create_thtorchmid_3248(6912, 840), 1);
    add_background_object(create_thtorchmid_3248(6912, 904), 1);
    add_background_object(create_thtorchmid_3248(6912, 968), 1);
    add_background_object(create_thtorchmid_3248(6912, 1032), 1);
    add_background_object(create_thtorchmid_3248(6912, 1096), 1);
    add_background_object(create_thtorchtop_3247(7048, 688), 1);
    add_background_object(create_thtorchmid_3248(7048, 712), 1);
    add_background_object(create_thtorchmid_3248(7048, 776), 1);
    add_background_object(create_thtorchmid_3248(7048, 840), 1);
    add_background_object(create_thtorchmid_3248(7048, 904), 1);
    add_background_object(create_thtorchtop_3247(7184, 560), 1);
    add_background_object(create_thtorchmid_3248(7184, 584), 1);
    add_background_object(create_thtorchmid_3248(7184, 648), 1);
    add_background_object(create_thtorchmid_3248(7184, 712), 1);
    add_background_object(create_thtorchmid_3248(7184, 776), 1);
    add_background_object(create_thtorchmid_3248(7184, 840), 1);
    add_background_object(create_thtorchtop_3247(7328, 432), 1);
    add_background_object(create_thtorchmid_3248(7328, 456), 1);
    add_background_object(create_thtorchmid_3248(7328, 520), 1);
    add_background_object(create_thtorchmid_3248(7328, 584), 1);
    add_background_object(create_thtorchmid_3248(7328, 648), 1);
    add_background_object(create_thtorchtop_3247(7456, 496), 1);
    add_background_object(create_thtorchmid_3248(7456, 520), 1);
    add_background_object(create_thtorchmid_3248(7456, 584), 1);
    add_background_object(create_thtorchmid_3248(7456, 648), 1);
    add_background_object(create_thtorchmid_3248(7328, 712), 1);
    add_background_object(create_thtorchmid_3248(7456, 712), 1);
    add_background_object(create_thtorchmid_3248(7328, 776), 1);
    add_background_object(create_thtorchmid_3248(7456, 776), 1);
    add_background_object(create_thtorchmid_3248(7328, 840), 1);
    add_background_object(create_thtorchmid_3248(7456, 840), 1);
    add_background_object(create_thtorchtop_3247(7584, 560), 1);
    add_background_object(create_thtorchmid_3248(7584, 584), 1);
    add_background_object(create_thtorchmid_3248(7584, 648), 1);
    add_background_object(create_thtorchmid_3248(7584, 712), 1);
    add_background_object(create_thtorchmid_3248(7584, 776), 1);
    add_background_object(create_thtorchmid_3248(7584, 840), 1);
    add_background_object(create_thtorchtop_3247(8144, 496), 1);
    add_background_object(create_thtorchmid_3248(8144, 520), 1);
    add_background_object(create_thtorchmid_3248(8144, 584), 1);
    add_background_object(create_thtorchmid_3248(8144, 648), 1);
    add_background_object(create_thtorchmid_3248(8144, 712), 1);
    add_background_object(create_thtorchmid_3248(8144, 776), 1);
    add_background_object(create_thtorchtop_3247(8280, 560), 1);
    add_background_object(create_thtorchmid_3248(8280, 584), 1);
    add_background_object(create_thtorchmid_3248(8280, 648), 1);
    add_background_object(create_thtorchmid_3248(8280, 712), 1);
    add_background_object(create_thtorchmid_3248(8280, 776), 1);
    add_background_object(create_thtorchtop_3247(8416, 496), 1);
    add_background_object(create_thtorchmid_3248(8416, 520), 1);
    add_background_object(create_thtorchmid_3248(8416, 584), 1);
    add_background_object(create_thtorchmid_3248(8416, 648), 1);
    add_background_object(create_thtorchmid_3248(8416, 712), 1);
    add_background_object(create_thtorchmid_3248(8416, 776), 1);
    add_background_object(create_thtorchtop_3247(8560, 560), 1);
    add_background_object(create_thtorchmid_3248(8560, 584), 1);
    add_background_object(create_thtorchmid_3248(8560, 648), 1);
    add_background_object(create_thtorchmid_3248(8560, 712), 1);
    add_background_object(create_thtorchmid_3248(8560, 776), 1);
    add_background_object(create_thtorchmid_3248(8560, 840), 1);
    add_background_object(create_thtorchtop_3247(8696, 624), 1);
    add_background_object(create_thtorchmid_3248(8696, 648), 1);
    add_background_object(create_thtorchmid_3248(8696, 712), 1);
    add_background_object(create_thtorchmid_3248(8696, 776), 1);
    add_background_object(create_thtorchmid_3248(8696, 840), 1);
    add_background_object(create_thtorchtop_3247(8832, 560), 1);
    add_background_object(create_thtorchmid_3248(8832, 584), 1);
    add_background_object(create_thtorchmid_3248(8832, 648), 1);
    add_background_object(create_thtorchmid_3248(8832, 712), 1);
    add_background_object(create_thtorchmid_3248(8832, 776), 1);
    add_background_object(create_thtorchmid_3248(8832, 840), 1);
    add_background_object(create_thtorchmid_3248(128, 1480), 1);
    add_background_object(create_thtorchmid_3248(256, 1480), 1);
    add_background_object(create_thtorchmid_3248(128, 1544), 1);
    add_background_object(create_thtorchmid_3248(256, 1544), 1);
    add_background_object(create_thtorchmid_3248(384, 1480), 1);
    add_background_object(create_thtorchmid_3248(384, 1544), 1);
    add_background_object(create_thtorchmid_3248(520, 1480), 1);
    add_background_object(create_thtorchmid_3248(520, 1544), 1);
    add_background_object(create_thtorchmid_3248(656, 1480), 1);
    add_background_object(create_thtorchmid_3248(656, 1544), 1);
    add_background_object(create_thtorchmid_3248(800, 1544), 1);
    add_background_object(create_thtorchmid_3248(944, 1480), 1);
    add_background_object(create_thtorchmid_3248(944, 1544), 1);
    add_background_object(create_thtorchmid_3248(1080, 1480), 1);
    add_background_object(create_thtorchmid_3248(1080, 1544), 1);
    add_background_object(create_thtorchmid_3248(1216, 1480), 1);
    add_background_object(create_thtorchmid_3248(1216, 1544), 1);
    add_background_object(create_thtorchmid_3248(800, 1480), 1);
    add_background_object(create_thtorchmid_3248(1416, 1480), 1);
    add_background_object(create_thtorchmid_3248(1552, 1480), 1);
    add_background_object(create_thtorchmid_3248(1688, 1480), 1);
    add_background_object(create_thtorchmid_3248(1416, 1544), 1);
    add_background_object(create_thtorchmid_3248(1552, 1544), 1);
    add_background_object(create_thtorchmid_3248(1688, 1544), 1);
    add_background_object(create_thtorchmid_3248(2496, 1480), 1);
    add_background_object(create_thtorchmid_3248(2496, 1544), 1);
    add_background_object(create_thtorchmid_3248(2632, 1480), 1);
    add_background_object(create_thtorchmid_3248(2632, 1544), 1);
    add_background_object(create_thtorchmid_3248(2776, 1160), 1);
    add_background_object(create_thtorchmid_3248(2776, 1224), 1);
    add_background_object(create_thtorchmid_3248(2928, 1224), 1);
    add_background_object(create_thtorchmid_3248(2928, 1160), 1);
    add_background_object(create_thtorchmid_3248(3080, 1160), 1);
    add_background_object(create_thtorchmid_3248(3080, 1224), 1);
    add_background_object(create_thtorchmid_3248(3656, 1480), 1);
    add_background_object(create_thtorchmid_3248(3656, 1544), 1);
    add_background_object(create_thtorchmid_3248(4216, 1480), 1);
    add_background_object(create_thtorchmid_3248(4216, 1544), 1);
    add_background_object(create_thtorchmid_3248(4768, 1480), 1);
    add_background_object(create_thtorchmid_3248(4768, 1544), 1);
    add_background_object(create_thtorchmid_3248(4912, 1480), 1);
    add_background_object(create_thtorchmid_3248(4912, 1544), 1);
    add_background_object(create_thtorchmid_3248(5048, 1480), 1);
    add_background_object(create_thtorchmid_3248(5048, 1544), 1);
    add_background_object(create_thtorchmid_3248(5192, 1480), 1);
    add_background_object(create_thtorchmid_3248(5192, 1544), 1);
    add_background_object(create_thtorchmid_3248(5344, 1544), 1);
    add_background_object(create_thtorchmid_3248(5344, 1480), 1);
    add_background_object(create_thtorchmid_3248(5496, 1480), 1);
    add_background_object(create_thtorchmid_3248(5496, 1544), 1);
    add_background_object(create_thtorchmid_3248(5680, 1480), 1);
    add_background_object(create_thtorchmid_3248(5808, 1480), 1);
    add_background_object(create_thtorchmid_3248(5680, 1544), 1);
    add_background_object(create_thtorchmid_3248(5808, 1544), 1);
    add_background_object(create_thtorchmid_3248(5936, 1480), 1);
    add_background_object(create_thtorchmid_3248(5936, 1544), 1);
    add_background_object(create_thtorchmid_3248(6072, 1480), 1);
    add_background_object(create_thtorchmid_3248(6072, 1544), 1);
    add_background_object(create_thtorchmid_3248(6208, 1480), 1);
    add_background_object(create_thtorchmid_3248(6208, 1544), 1);
    add_background_object(create_thtorchmid_3248(6352, 1544), 1);
    add_background_object(create_thtorchmid_3248(6496, 1480), 1);
    add_background_object(create_thtorchmid_3248(6496, 1544), 1);
    add_background_object(create_thtorchmid_3248(6632, 1480), 1);
    add_background_object(create_thtorchmid_3248(6632, 1544), 1);
    add_background_object(create_thtorchmid_3248(6768, 1352), 1);
    add_background_object(create_thtorchmid_3248(6768, 1416), 1);
    add_background_object(create_thtorchmid_3248(6352, 1480), 1);
    add_background_object(create_thtorchmid_3248(6912, 1160), 1);
    add_background_object(create_thtorchmid_3248(6912, 1224), 1);
    add_background_object(create_thtorchmid_3248(7048, 968), 1);
    add_background_object(create_thtorchmid_3248(7048, 1032), 1);
    add_background_object(create_thtorchmid_3248(7184, 904), 1);
    add_background_object(create_thtorchmid_3248(7184, 968), 1);
    add_background_object(create_thtorchmid_3248(7328, 904), 1);
    add_background_object(create_thtorchmid_3248(7456, 904), 1);
    add_background_object(create_thtorchmid_3248(7328, 968), 1);
    add_background_object(create_thtorchmid_3248(7456, 968), 1);
    add_background_object(create_thtorchmid_3248(7584, 904), 1);
    add_background_object(create_thtorchmid_3248(7584, 968), 1);
    add_background_object(create_thtorchmid_3248(8144, 840), 1);
    add_background_object(create_thtorchmid_3248(8144, 904), 1);
    add_background_object(create_thtorchmid_3248(8280, 840), 1);
    add_background_object(create_thtorchmid_3248(8280, 904), 1);
    add_background_object(create_thtorchmid_3248(8416, 840), 1);
    add_background_object(create_thtorchmid_3248(8416, 904), 1);
    add_background_object(create_thtorchmid_3248(8560, 904), 1);
    add_background_object(create_thtorchmid_3248(8560, 968), 1);
    add_background_object(create_thtorchmid_3248(8696, 904), 1);
    add_background_object(create_thtorchmid_3248(8696, 968), 1);
    add_background_object(create_thtorchmid_3248(8832, 904), 1);
    add_background_object(create_thtorchmid_3248(8832, 968), 1);
    add_background_object(create_thtorchmid_3248(128, 1608), 1);
    add_background_object(create_thtorchmid_3248(256, 1608), 1);
    add_background_object(create_thtorchmid_3248(128, 1672), 1);
    add_background_object(create_thtorchmid_3248(256, 1672), 1);
    add_background_object(create_thtorchmid_3248(384, 1608), 1);
    add_background_object(create_thtorchmid_3248(384, 1672), 1);
    add_background_object(create_thtorchmid_3248(520, 1608), 1);
    add_background_object(create_thtorchmid_3248(520, 1672), 1);
    add_background_object(create_thtorchmid_3248(656, 1608), 1);
    add_background_object(create_thtorchmid_3248(656, 1672), 1);
    add_background_object(create_thtorchmid_3248(800, 1672), 1);
    add_background_object(create_thtorchmid_3248(944, 1608), 1);
    add_background_object(create_thtorchmid_3248(944, 1672), 1);
    add_background_object(create_thtorchmid_3248(1080, 1608), 1);
    add_background_object(create_thtorchmid_3248(1080, 1672), 1);
    add_background_object(create_thtorchmid_3248(1216, 1608), 1);
    add_background_object(create_thtorchmid_3248(1216, 1672), 1);
    add_background_object(create_thtorchmid_3248(800, 1608), 1);
    add_background_object(create_thtorchmid_3248(1416, 1608), 1);
    add_background_object(create_thtorchmid_3248(1552, 1608), 1);
    add_background_object(create_thtorchmid_3248(1688, 1608), 1);
    add_background_object(create_thtorchmid_3248(1416, 1672), 1);
    add_background_object(create_thtorchmid_3248(1552, 1672), 1);
    add_background_object(create_thtorchmid_3248(1688, 1672), 1);
    add_background_object(create_thtorchmid_3248(2496, 1608), 1);
    add_background_object(create_thtorchmid_3248(2496, 1672), 1);
    add_background_object(create_thtorchmid_3248(2632, 1608), 1);
    add_background_object(create_thtorchmid_3248(2632, 1672), 1);
    add_background_object(create_thtorchmid_3248(2776, 1608), 1);
    add_background_object(create_thtorchmid_3248(2776, 1672), 1);
    add_background_object(create_thtorchmid_3248(2928, 1672), 1);
    add_background_object(create_thtorchmid_3248(2928, 1608), 1);
    add_background_object(create_thtorchmid_3248(3080, 1608), 1);
    add_background_object(create_thtorchmid_3248(3080, 1672), 1);
    add_background_object(create_thtorchmid_3248(3656, 1608), 1);
    add_background_object(create_thtorchmid_3248(3656, 1672), 1);
    add_background_object(create_thtorchmid_3248(4216, 1608), 1);
    add_background_object(create_thtorchmid_3248(4216, 1672), 1);
    add_background_object(create_thtorchmid_3248(4768, 1608), 1);
    add_background_object(create_thtorchmid_3248(4768, 1672), 1);
    add_background_object(create_thtorchmid_3248(4912, 1608), 1);
    add_background_object(create_thtorchmid_3248(4912, 1672), 1);
    add_background_object(create_thtorchmid_3248(5048, 1608), 1);
    add_background_object(create_thtorchmid_3248(5048, 1672), 1);
    add_background_object(create_thtorchmid_3248(5192, 1608), 1);
    add_background_object(create_thtorchmid_3248(5192, 1672), 1);
    add_background_object(create_thtorchmid_3248(5344, 1672), 1);
    add_background_object(create_thtorchmid_3248(5344, 1608), 1);
    add_background_object(create_thtorchmid_3248(5496, 1608), 1);
    add_background_object(create_thtorchmid_3248(5496, 1672), 1);
    add_background_object(create_thtorchmid_3248(5680, 1608), 1);
    add_background_object(create_thtorchmid_3248(5808, 1608), 1);
    add_background_object(create_thtorchmid_3248(5680, 1672), 1);
    add_background_object(create_thtorchmid_3248(5808, 1672), 1);
    add_background_object(create_thtorchmid_3248(5936, 1608), 1);
    add_background_object(create_thtorchmid_3248(5936, 1672), 1);
    add_background_object(create_thtorchmid_3248(6072, 1608), 1);
    add_background_object(create_thtorchmid_3248(6072, 1672), 1);
    add_background_object(create_thtorchmid_3248(6208, 1608), 1);
    add_background_object(create_thtorchmid_3248(6208, 1672), 1);
    add_background_object(create_thtorchmid_3248(6352, 1672), 1);
    add_background_object(create_thtorchmid_3248(6496, 1608), 1);
    add_background_object(create_thtorchmid_3248(6496, 1672), 1);
    add_background_object(create_thtorchmid_3248(6632, 1608), 1);
    add_background_object(create_thtorchmid_3248(6632, 1672), 1);
    add_background_object(create_thtorchmid_3248(6768, 1480), 1);
    add_background_object(create_thtorchmid_3248(6768, 1544), 1);
    add_background_object(create_thtorchmid_3248(6352, 1608), 1);
    add_background_object(create_thtorchmid_3248(6912, 1288), 1);
    add_background_object(create_thtorchmid_3248(6912, 1352), 1);
    add_background_object(create_thtorchmid_3248(7048, 1096), 1);
    add_background_object(create_thtorchmid_3248(7048, 1160), 1);
    add_background_object(create_thtorchmid_3248(7184, 1032), 1);
    add_background_object(create_thtorchmid_3248(7184, 1096), 1);
    add_background_object(create_thtorchmid_3248(7328, 1032), 1);
    add_background_object(create_thtorchmid_3248(7456, 1032), 1);
    add_background_object(create_thtorchmid_3248(7328, 1096), 1);
    add_background_object(create_thtorchmid_3248(7456, 1096), 1);
    add_background_object(create_thtorchmid_3248(7584, 1032), 1);
    add_background_object(create_thtorchmid_3248(7584, 1096), 1);
    add_background_object(create_thtorchmid_3248(8144, 968), 1);
    add_background_object(create_thtorchmid_3248(8144, 1032), 1);
    add_background_object(create_thtorchmid_3248(8280, 968), 1);
    add_background_object(create_thtorchmid_3248(8280, 1032), 1);
    add_background_object(create_thtorchmid_3248(8416, 968), 1);
    add_background_object(create_thtorchmid_3248(8416, 1032), 1);
    add_background_object(create_thtorchmid_3248(8560, 1032), 1);
    add_background_object(create_thtorchmid_3248(8560, 1096), 1);
    add_background_object(create_thtorchmid_3248(8696, 1032), 1);
    add_background_object(create_thtorchmid_3248(8696, 1096), 1);
    add_background_object(create_thtorchmid_3248(8832, 1032), 1);
    add_background_object(create_thtorchmid_3248(8832, 1096), 1);
    add_background_object(create_thtorchtop_3247(192, 1392), 1);
    add_background_object(create_thtorchmid_3248(192, 1416), 1);
    add_background_object(create_thtorchmid_3248(192, 1480), 1);
    add_background_object(create_thtorchmid_3248(192, 1544), 1);
    add_background_object(create_thtorchmid_3248(192, 1608), 1);
    add_background_object(create_thtorchmid_3248(192, 1672), 1);
    add_background_object(create_thtorchtop_3247(320, 1520), 1);
    add_background_object(create_thtorchmid_3248(320, 1544), 1);
    add_background_object(create_thtorchmid_3248(320, 1608), 1);
    add_background_object(create_thtorchmid_3248(320, 1672), 1);
    add_background_object(create_thtorchmid_3248(128, 1736), 1);
    add_background_object(create_thtorchmid_3248(256, 1736), 1);
    add_background_object(create_thtorchmid_3248(128, 1800), 1);
    add_background_object(create_thtorchmid_3248(256, 1800), 1);
    add_background_object(create_thtorchmid_3248(384, 1736), 1);
    add_background_object(create_thtorchmid_3248(384, 1800), 1);
    add_background_object(create_thtorchmid_3248(520, 1736), 1);
    add_background_object(create_thtorchmid_3248(520, 1800), 1);
    add_background_object(create_thtorchmid_3248(656, 1736), 1);
    add_background_object(create_thtorchmid_3248(656, 1800), 1);
    add_background_object(create_thtorchmid_3248(800, 1800), 1);
    add_background_object(create_thtorchmid_3248(944, 1736), 1);
    add_background_object(create_thtorchmid_3248(944, 1800), 1);
    add_background_object(create_thtorchmid_3248(1080, 1736), 1);
    add_background_object(create_thtorchmid_3248(1080, 1800), 1);
    add_background_object(create_thtorchmid_3248(1216, 1736), 1);
    add_background_object(create_thtorchmid_3248(1216, 1800), 1);
    add_background_object(create_thtorchmid_3248(800, 1736), 1);
    add_background_object(create_thtorchmid_3248(1416, 1736), 1);
    add_background_object(create_thtorchmid_3248(1552, 1736), 1);
    add_background_object(create_thtorchmid_3248(1688, 1736), 1);
    add_background_object(create_thtorchmid_3248(1416, 1800), 1);
    add_background_object(create_thtorchmid_3248(1552, 1800), 1);
    add_background_object(create_thtorchmid_3248(1688, 1800), 1);
    add_background_object(create_thtorchmid_3248(2496, 1736), 1);
    add_background_object(create_thtorchmid_3248(2496, 1800), 1);
    add_background_object(create_thtorchmid_3248(2632, 1736), 1);
    add_background_object(create_thtorchmid_3248(2632, 1800), 1);
    add_background_object(create_thtorchmid_3248(2776, 1736), 1);
    add_background_object(create_thtorchmid_3248(2776, 1800), 1);
    add_background_object(create_thtorchmid_3248(2928, 1800), 1);
    add_background_object(create_thtorchmid_3248(2928, 1736), 1);
    add_background_object(create_thtorchmid_3248(3080, 1736), 1);
    add_background_object(create_thtorchmid_3248(3080, 1800), 1);
    add_background_object(create_thtorchmid_3248(3656, 1736), 1);
    add_background_object(create_thtorchmid_3248(3656, 1800), 1);
    add_background_object(create_thtorchmid_3248(4216, 1736), 1);
    add_background_object(create_thtorchmid_3248(4216, 1800), 1);
    add_background_object(create_thtorchmid_3248(4768, 1736), 1);
    add_background_object(create_thtorchmid_3248(4768, 1800), 1);
    add_background_object(create_thtorchmid_3248(4912, 1736), 1);
    add_background_object(create_thtorchmid_3248(4912, 1800), 1);
    add_background_object(create_thtorchmid_3248(5048, 1736), 1);
    add_background_object(create_thtorchmid_3248(5048, 1800), 1);
    add_background_object(create_thtorchmid_3248(5192, 1736), 1);
    add_background_object(create_thtorchmid_3248(5192, 1800), 1);
    add_background_object(create_thtorchmid_3248(5344, 1800), 1);
    add_background_object(create_thtorchmid_3248(5344, 1736), 1);
    add_background_object(create_thtorchmid_3248(5496, 1736), 1);
    add_background_object(create_thtorchmid_3248(5496, 1800), 1);
    add_background_object(create_thtorchmid_3248(5680, 1736), 1);
    add_background_object(create_thtorchmid_3248(5808, 1736), 1);
    add_background_object(create_thtorchmid_3248(5680, 1800), 1);
    add_background_object(create_thtorchmid_3248(5808, 1800), 1);
    add_background_object(create_thtorchmid_3248(5936, 1736), 1);
    add_background_object(create_thtorchmid_3248(5936, 1800), 1);
    add_background_object(create_thtorchmid_3248(6072, 1736), 1);
    add_background_object(create_thtorchmid_3248(6072, 1800), 1);
    add_background_object(create_thtorchmid_3248(6208, 1736), 1);
    add_background_object(create_thtorchmid_3248(6208, 1800), 1);
    add_background_object(create_thtorchmid_3248(6352, 1800), 1);
    add_background_object(create_thtorchmid_3248(6496, 1736), 1);
    add_background_object(create_thtorchmid_3248(6496, 1800), 1);
    add_background_object(create_thtorchmid_3248(6632, 1736), 1);
    add_background_object(create_thtorchmid_3248(6632, 1800), 1);
    add_background_object(create_thtorchmid_3248(6768, 1608), 1);
    add_background_object(create_thtorchmid_3248(6768, 1672), 1);
    add_background_object(create_thtorchmid_3248(6352, 1736), 1);
    add_background_object(create_thtorchmid_3248(6912, 1416), 1);
    add_background_object(create_thtorchmid_3248(6912, 1480), 1);
    add_background_object(create_thtorchmid_3248(7048, 1224), 1);
    add_background_object(create_thtorchmid_3248(7048, 1288), 1);
    add_background_object(create_thtorchmid_3248(7184, 1160), 1);
    add_background_object(create_thtorchmid_3248(7184, 1224), 1);
    add_background_object(create_thtorchmid_3248(7328, 1160), 1);
    add_background_object(create_thtorchmid_3248(7456, 1160), 1);
    add_background_object(create_thtorchmid_3248(7328, 1224), 1);
    add_background_object(create_thtorchmid_3248(7456, 1224), 1);
    add_background_object(create_thtorchmid_3248(7584, 1160), 1);
    add_background_object(create_thtorchmid_3248(7584, 1224), 1);
    add_background_object(create_thtorchmid_3248(8144, 1096), 1);
    add_background_object(create_thtorchmid_3248(8144, 1160), 1);
    add_background_object(create_thtorchmid_3248(8280, 1096), 1);
    add_background_object(create_thtorchmid_3248(8280, 1160), 1);
    add_background_object(create_thtorchmid_3248(8416, 1096), 1);
    add_background_object(create_thtorchmid_3248(8416, 1160), 1);
    add_background_object(create_thtorchmid_3248(8560, 1160), 1);
    add_background_object(create_thtorchmid_3248(8560, 1224), 1);
    add_background_object(create_thtorchmid_3248(8696, 1160), 1);
    add_background_object(create_thtorchmid_3248(8696, 1224), 1);
    add_background_object(create_thtorchmid_3248(8832, 1160), 1);
    add_background_object(create_thtorchmid_3248(8832, 1224), 1);
    add_background_object(create_thtorchmid_3248(192, 1736), 1);
    add_background_object(create_thtorchmid_3248(192, 1800), 1);
    add_background_object(create_thtorchmid_3248(320, 1736), 1);
    add_background_object(create_thtorchmid_3248(320, 1800), 1);
    add_background_object(create_thtorchmid_3248(128, 1864), 1);
    add_background_object(create_thtorchmid_3248(256, 1864), 1);
    add_background_object(create_thtorchmid_3248(128, 1928), 1);
    add_background_object(create_thtorchmid_3248(256, 1928), 1);
    add_background_object(create_thtorchmid_3248(384, 1864), 1);
    add_background_object(create_thtorchmid_3248(384, 1928), 1);
    add_background_object(create_thtorchmid_3248(520, 1864), 1);
    add_background_object(create_thtorchmid_3248(520, 1928), 1);
    add_background_object(create_thtorchmid_3248(656, 1864), 1);
    add_background_object(create_thtorchmid_3248(656, 1928), 1);
    add_background_object(create_thtorchmid_3248(800, 1928), 1);
    add_background_object(create_thtorchmid_3248(944, 1864), 1);
    add_background_object(create_thtorchmid_3248(944, 1928), 1);
    add_background_object(create_thtorchmid_3248(1080, 1864), 1);
    add_background_object(create_thtorchmid_3248(1080, 1928), 1);
    add_background_object(create_thtorchmid_3248(1216, 1864), 1);
    add_background_object(create_thtorchmid_3248(1216, 1928), 1);
    add_background_object(create_thtorchmid_3248(800, 1864), 1);
    add_background_object(create_thtorchmid_3248(1416, 1864), 1);
    add_background_object(create_thtorchmid_3248(1552, 1864), 1);
    add_background_object(create_thtorchmid_3248(1688, 1864), 1);
    add_background_object(create_thtorchmid_3248(1416, 1928), 1);
    add_background_object(create_thtorchmid_3248(1552, 1928), 1);
    add_background_object(create_thtorchmid_3248(1688, 1928), 1);
    add_background_object(create_thtorchmid_3248(2496, 1864), 1);
    add_background_object(create_thtorchmid_3248(2496, 1928), 1);
    add_background_object(create_thtorchmid_3248(2632, 1864), 1);
    add_background_object(create_thtorchmid_3248(2632, 1928), 1);
    add_background_object(create_thtorchmid_3248(2776, 1864), 1);
    add_background_object(create_thtorchmid_3248(2776, 1928), 1);
    add_background_object(create_thtorchmid_3248(2928, 1928), 1);
    add_background_object(create_thtorchmid_3248(2928, 1864), 1);
    add_background_object(create_thtorchmid_3248(3080, 1864), 1);
    add_background_object(create_thtorchmid_3248(3080, 1928), 1);
    add_background_object(create_thtorchmid_3248(3656, 1864), 1);
    add_background_object(create_thtorchmid_3248(3656, 1928), 1);
    add_background_object(create_thtorchmid_3248(4216, 1864), 1);
    add_background_object(create_thtorchmid_3248(4216, 1928), 1);
    add_background_object(create_thtorchmid_3248(4768, 1864), 1);
    add_background_object(create_thtorchmid_3248(4768, 1928), 1);
    add_background_object(create_thtorchmid_3248(4912, 1864), 1);
    add_background_object(create_thtorchmid_3248(4912, 1928), 1);
    add_background_object(create_thtorchmid_3248(5048, 1864), 1);
    add_background_object(create_thtorchmid_3248(5048, 1928), 1);
    add_background_object(create_thtorchmid_3248(5192, 1864), 1);
    add_background_object(create_thtorchmid_3248(5192, 1928), 1);
    add_background_object(create_thtorchmid_3248(5344, 1928), 1);
    add_background_object(create_thtorchmid_3248(5344, 1864), 1);
    add_background_object(create_thtorchmid_3248(5496, 1864), 1);
    add_background_object(create_thtorchmid_3248(5496, 1928), 1);
    add_background_object(create_thtorchmid_3248(5680, 1864), 1);
    add_background_object(create_thtorchmid_3248(5808, 1864), 1);
    add_background_object(create_thtorchmid_3248(5680, 1928), 1);
    add_background_object(create_thtorchmid_3248(5808, 1928), 1);
    add_background_object(create_thtorchmid_3248(5936, 1864), 1);
    add_background_object(create_thtorchmid_3248(5936, 1928), 1);
    add_background_object(create_thtorchmid_3248(6072, 1864), 1);
    add_background_object(create_thtorchmid_3248(6072, 1928), 1);
    add_background_object(create_thtorchmid_3248(6208, 1864), 1);
    add_background_object(create_thtorchmid_3248(6208, 1928), 1);
    add_background_object(create_thtorchmid_3248(6352, 1928), 1);
    add_background_object(create_thtorchmid_3248(6496, 1864), 1);
    add_background_object(create_thtorchmid_3248(6496, 1928), 1);
    add_background_object(create_thtorchmid_3248(6632, 1864), 1);
    add_background_object(create_thtorchmid_3248(6632, 1928), 1);
    add_background_object(create_thtorchmid_3248(6768, 1736), 1);
    add_background_object(create_thtorchmid_3248(6768, 1800), 1);
    add_background_object(create_thtorchmid_3248(6352, 1864), 1);
    add_background_object(create_thtorchmid_3248(6912, 1544), 1);
    add_background_object(create_thtorchmid_3248(6912, 1608), 1);
    add_background_object(create_thtorchmid_3248(7048, 1352), 1);
    add_background_object(create_thtorchmid_3248(7048, 1416), 1);
    add_background_object(create_thtorchmid_3248(7184, 1288), 1);
    add_background_object(create_thtorchmid_3248(7184, 1352), 1);
    add_background_object(create_thtorchmid_3248(7328, 1288), 1);
    add_background_object(create_thtorchmid_3248(7456, 1288), 1);
    add_background_object(create_thtorchmid_3248(7328, 1352), 1);
    add_background_object(create_thtorchmid_3248(7456, 1352), 1);
    add_background_object(create_thtorchmid_3248(7584, 1288), 1);
    add_background_object(create_thtorchmid_3248(7584, 1352), 1);
    add_background_object(create_thtorchmid_3248(8144, 1224), 1);
    add_background_object(create_thtorchmid_3248(8144, 1288), 1);
    add_background_object(create_thtorchmid_3248(8280, 1224), 1);
    add_background_object(create_thtorchmid_3248(8280, 1288), 1);
    add_background_object(create_thtorchmid_3248(8416, 1224), 1);
    add_background_object(create_thtorchmid_3248(8416, 1288), 1);
    add_background_object(create_thtorchmid_3248(8560, 1288), 1);
    add_background_object(create_thtorchmid_3248(8560, 1352), 1);
    add_background_object(create_thtorchmid_3248(8696, 1288), 1);
    add_background_object(create_thtorchmid_3248(8696, 1352), 1);
    add_background_object(create_thtorchmid_3248(8832, 1288), 1);
    add_background_object(create_thtorchmid_3248(8832, 1352), 1);
    add_background_object(create_thtorchmid_3248(192, 1864), 1);
    add_background_object(create_thtorchmid_3248(192, 1928), 1);
    add_background_object(create_thtorchmid_3248(320, 1864), 1);
    add_background_object(create_thtorchmid_3248(320, 1928), 1);
    add_background_object(create_thtorchtop_3247(224, 1712), 1);
    add_background_object(create_thtorchmid_3248(224, 1736), 1);
    add_background_object(create_thtorchmid_3248(224, 1800), 1);
    add_background_object(create_thtorchmid_3248(224, 1864), 1);
    add_background_object(create_thtorchmid_3248(224, 1928), 1);
    add_background_object(create_thtorchtop_3247(288, 1776), 1);
    add_background_object(create_thtorchmid_3248(288, 1800), 1);
    add_background_object(create_thtorchmid_3248(288, 1864), 1);
    add_background_object(create_thtorchmid_3248(288, 1928), 1);
    add_background_object(create_thbleachers1_3300(3776, 1192), 1);
    add_background_object(create_thbleachers1_3300(3840, 1192), 1);
    add_background_object(create_thbleachers4_3301(3776, 1352), 1);
    add_background_object(create_thbleachers1_3300(4032, 1192), 1);
    add_background_object(create_thbleachers1_3300(4096, 1192), 1);
    add_background_object(create_thbleachers3_3302(4160, 1192), 1);
    add_background_object(create_thbleachers2_3303(3760, 1192), 1);
    add_background_object(create_thbleachers5_3304(3760, 1352), 1);
    add_background_object(create_thbleachers6_3305(4160, 1352), 1);
    add_background_object(create_thbleachers1_3300(3904, 1192), 1);
    add_background_object(create_thbleachers1_3300(3968, 1192), 1);
    add_background_object(create_thbleachers4_3301(3840, 1352), 1);
    add_background_object(create_thbleachers4_3301(3904, 1352), 1);
    add_background_object(create_thbleachers4_3301(3968, 1352), 1);
    add_background_object(create_thbleachers4_3301(4032, 1352), 1);
    add_background_object(create_thbleachers4_3301(4096, 1352), 1);
    add_background_object(create_thbleachers4_3301(3776, 1416), 1);
    add_background_object(create_thbleachers5_3304(3760, 1416), 1);
    add_background_object(create_thbleachers6_3305(4160, 1416), 1);
    add_background_object(create_thbleachers4_3301(3840, 1416), 1);
    add_background_object(create_thbleachers4_3301(3904, 1416), 1);
    add_background_object(create_thbleachers4_3301(3968, 1416), 1);
    add_background_object(create_thbleachers4_3301(4032, 1416), 1);
    add_background_object(create_thbleachers4_3301(4096, 1416), 1);
    add_background_object(create_thbleachers4_3301(3776, 1480), 1);
    add_background_object(create_thbleachers5_3304(3760, 1480), 1);
    add_background_object(create_thbleachers6_3305(4160, 1480), 1);
    add_background_object(create_thbleachers4_3301(3840, 1480), 1);
    add_background_object(create_thbleachers4_3301(3904, 1480), 1);
    add_background_object(create_thbleachers4_3301(3968, 1480), 1);
    add_background_object(create_thbleachers4_3301(4032, 1480), 1);
    add_background_object(create_thbleachers4_3301(4096, 1480), 1);
    add_background_object(create_thbleachers4_3301(3776, 1544), 1);
    add_background_object(create_thbleachers5_3304(3760, 1544), 1);
    add_background_object(create_thbleachers6_3305(4160, 1544), 1);
    add_background_object(create_thbleachers4_3301(3840, 1544), 1);
    add_background_object(create_thbleachers4_3301(3904, 1544), 1);
    add_background_object(create_thbleachers4_3301(3968, 1544), 1);
    add_background_object(create_thbleachers4_3301(4032, 1544), 1);
    add_background_object(create_thbleachers4_3301(4096, 1544), 1);
    add_background_object(create_thbleachers4_3301(3776, 1608), 1);
    add_background_object(create_thbleachers5_3304(3760, 1608), 1);
    add_background_object(create_thbleachers6_3305(4160, 1608), 1);
    add_background_object(create_thbleachers4_3301(3840, 1608), 1);
    add_background_object(create_thbleachers4_3301(3904, 1608), 1);
    add_background_object(create_thbleachers4_3301(3968, 1608), 1);
    add_background_object(create_thbleachers4_3301(4032, 1608), 1);
    add_background_object(create_thbleachers4_3301(4096, 1608), 1);
    add_background_object(create_thbleachers4_3301(3776, 1672), 1);
    add_background_object(create_thbleachers5_3304(3760, 1672), 1);
    add_background_object(create_thbleachers6_3305(4160, 1672), 1);
    add_background_object(create_thbleachers4_3301(3840, 1672), 1);
    add_background_object(create_thbleachers4_3301(3904, 1672), 1);
    add_background_object(create_thbleachers4_3301(3968, 1672), 1);
    add_background_object(create_thbleachers4_3301(4032, 1672), 1);
    add_background_object(create_thbleachers4_3301(4096, 1672), 1);
    add_background_object(create_thbleachers4_3301(3776, 1736), 1);
    add_background_object(create_thbleachers5_3304(3760, 1736), 1);
    add_background_object(create_thbleachers6_3305(4160, 1736), 1);
    add_background_object(create_thbleachers4_3301(3840, 1736), 1);
    add_background_object(create_thbleachers4_3301(3904, 1736), 1);
    add_background_object(create_thbleachers4_3301(3968, 1736), 1);
    add_background_object(create_thbleachers4_3301(4032, 1736), 1);
    add_background_object(create_thbleachers4_3301(4096, 1736), 1);
    add_background_object(create_thbleachers4_3301(3776, 1800), 1);
    add_background_object(create_thbleachers5_3304(3760, 1800), 1);
    add_background_object(create_thbleachers6_3305(4160, 1800), 1);
    add_background_object(create_thbleachers4_3301(3840, 1800), 1);
    add_background_object(create_thbleachers4_3301(3904, 1800), 1);
    add_background_object(create_thbleachers4_3301(3968, 1800), 1);
    add_background_object(create_thbleachers4_3301(4032, 1800), 1);
    add_background_object(create_thbleachers4_3301(4096, 1800), 1);
    add_background_object(create_thbleachers4_3301(3776, 1864), 1);
    add_background_object(create_thbleachers5_3304(3760, 1864), 1);
    add_background_object(create_thbleachers6_3305(4160, 1864), 1);
    add_background_object(create_thbleachers4_3301(3840, 1864), 1);
    add_background_object(create_thbleachers4_3301(3904, 1864), 1);
    add_background_object(create_thbleachers4_3301(3968, 1864), 1);
    add_background_object(create_thbleachers4_3301(4032, 1864), 1);
    add_background_object(create_thbleachers4_3301(4096, 1864), 1);
    add_background_object(create_thbleachers4_3301(3776, 1928), 1);
    add_background_object(create_thbleachers5_3304(3760, 1928), 1);
    add_background_object(create_thbleachers6_3305(4160, 1928), 1);
    add_background_object(create_thbleachers4_3301(3840, 1928), 1);
    add_background_object(create_thbleachers4_3301(3904, 1928), 1);
    add_background_object(create_thbleachers4_3301(3968, 1928), 1);
    add_background_object(create_thbleachers4_3301(4032, 1928), 1);
    add_background_object(create_thbleachers4_3301(4096, 1928), 1);
    add_background_object(create_thtorchmid_3248(3800, 1104), 1);
    add_background_object(create_thtorchtop_3247(3800, 1080), 1);
    add_background_object(create_thtorchmid_3248(4352, 1168), 1);
    add_background_object(create_thtorchmid_3248(4624, 1168), 1);
    add_background_object(create_thtorchtop_3247(4624, 1080), 1);
    add_background_object(create_thtorchmid_3248(4624, 1104), 1);
    add_background_object(create_thbleachers1_3300(4328, 1192), 1);
    add_background_object(create_thbleachers1_3300(4392, 1192), 1);
    add_background_object(create_thbleachers4_3301(4328, 1352), 1);
    add_background_object(create_thbleachers1_3300(4584, 1192), 1);
    add_background_object(create_thbleachers1_3300(4648, 1192), 1);
    add_background_object(create_thbleachers3_3302(4712, 1192), 1);
    add_background_object(create_thbleachers2_3303(4312, 1192), 1);
    add_background_object(create_thbleachers5_3304(4312, 1352), 1);
    add_background_object(create_thbleachers6_3305(4712, 1352), 1);
    add_background_object(create_thbleachers1_3300(4456, 1192), 1);
    add_background_object(create_thbleachers1_3300(4520, 1192), 1);
    add_background_object(create_thbleachers4_3301(4392, 1352), 1);
    add_background_object(create_thbleachers4_3301(4456, 1352), 1);
    add_background_object(create_thbleachers4_3301(4520, 1352), 1);
    add_background_object(create_thbleachers4_3301(4584, 1352), 1);
    add_background_object(create_thbleachers4_3301(4648, 1352), 1);
    add_background_object(create_thbleachers4_3301(4328, 1416), 1);
    add_background_object(create_thbleachers5_3304(4312, 1416), 1);
    add_background_object(create_thbleachers6_3305(4712, 1416), 1);
    add_background_object(create_thbleachers4_3301(4392, 1416), 1);
    add_background_object(create_thbleachers4_3301(4456, 1416), 1);
    add_background_object(create_thbleachers4_3301(4520, 1416), 1);
    add_background_object(create_thbleachers4_3301(4584, 1416), 1);
    add_background_object(create_thbleachers4_3301(4648, 1416), 1);
    add_background_object(create_thbleachers4_3301(4328, 1480), 1);
    add_background_object(create_thbleachers5_3304(4312, 1480), 1);
    add_background_object(create_thbleachers6_3305(4712, 1480), 1);
    add_background_object(create_thbleachers4_3301(4392, 1480), 1);
    add_background_object(create_thbleachers4_3301(4456, 1480), 1);
    add_background_object(create_thbleachers4_3301(4520, 1480), 1);
    add_background_object(create_thbleachers4_3301(4584, 1480), 1);
    add_background_object(create_thbleachers4_3301(4648, 1480), 1);
    add_background_object(create_thbleachers4_3301(4328, 1544), 1);
    add_background_object(create_thbleachers5_3304(4312, 1544), 1);
    add_background_object(create_thbleachers6_3305(4712, 1544), 1);
    add_background_object(create_thbleachers4_3301(4392, 1544), 1);
    add_background_object(create_thbleachers4_3301(4456, 1544), 1);
    add_background_object(create_thbleachers4_3301(4520, 1544), 1);
    add_background_object(create_thbleachers4_3301(4584, 1544), 1);
    add_background_object(create_thbleachers4_3301(4648, 1544), 1);
    add_background_object(create_thbleachers4_3301(4328, 1608), 1);
    add_background_object(create_thbleachers5_3304(4312, 1608), 1);
    add_background_object(create_thbleachers6_3305(4712, 1608), 1);
    add_background_object(create_thbleachers4_3301(4392, 1608), 1);
    add_background_object(create_thbleachers4_3301(4456, 1608), 1);
    add_background_object(create_thbleachers4_3301(4520, 1608), 1);
    add_background_object(create_thbleachers4_3301(4584, 1608), 1);
    add_background_object(create_thbleachers4_3301(4648, 1608), 1);
    add_background_object(create_thbleachers4_3301(4328, 1672), 1);
    add_background_object(create_thbleachers5_3304(4312, 1672), 1);
    add_background_object(create_thbleachers6_3305(4712, 1672), 1);
    add_background_object(create_thbleachers4_3301(4392, 1672), 1);
    add_background_object(create_thbleachers4_3301(4456, 1672), 1);
    add_background_object(create_thbleachers4_3301(4520, 1672), 1);
    add_background_object(create_thbleachers4_3301(4584, 1672), 1);
    add_background_object(create_thbleachers4_3301(4648, 1672), 1);
    add_background_object(create_thbleachers4_3301(4328, 1736), 1);
    add_background_object(create_thbleachers5_3304(4312, 1736), 1);
    add_background_object(create_thbleachers6_3305(4712, 1736), 1);
    add_background_object(create_thbleachers4_3301(4392, 1736), 1);
    add_background_object(create_thbleachers4_3301(4456, 1736), 1);
    add_background_object(create_thbleachers4_3301(4520, 1736), 1);
    add_background_object(create_thbleachers4_3301(4584, 1736), 1);
    add_background_object(create_thbleachers4_3301(4648, 1736), 1);
    add_background_object(create_thbleachers4_3301(4328, 1800), 1);
    add_background_object(create_thbleachers5_3304(4312, 1800), 1);
    add_background_object(create_thbleachers6_3305(4712, 1800), 1);
    add_background_object(create_thbleachers4_3301(4392, 1800), 1);
    add_background_object(create_thbleachers4_3301(4456, 1800), 1);
    add_background_object(create_thbleachers4_3301(4520, 1800), 1);
    add_background_object(create_thbleachers4_3301(4584, 1800), 1);
    add_background_object(create_thbleachers4_3301(4648, 1800), 1);
    add_background_object(create_thbleachers4_3301(4328, 1864), 1);
    add_background_object(create_thbleachers5_3304(4312, 1864), 1);
    add_background_object(create_thbleachers6_3305(4712, 1864), 1);
    add_background_object(create_thbleachers4_3301(4392, 1864), 1);
    add_background_object(create_thbleachers4_3301(4456, 1864), 1);
    add_background_object(create_thbleachers4_3301(4520, 1864), 1);
    add_background_object(create_thbleachers4_3301(4584, 1864), 1);
    add_background_object(create_thbleachers4_3301(4648, 1864), 1);
    add_background_object(create_thbleachers4_3301(4328, 1928), 1);
    add_background_object(create_thbleachers5_3304(4312, 1928), 1);
    add_background_object(create_thbleachers6_3305(4712, 1928), 1);
    add_background_object(create_thbleachers4_3301(4392, 1928), 1);
    add_background_object(create_thbleachers4_3301(4456, 1928), 1);
    add_background_object(create_thbleachers4_3301(4520, 1928), 1);
    add_background_object(create_thbleachers4_3301(4584, 1928), 1);
    add_background_object(create_thbleachers4_3301(4648, 1928), 1);
    add_background_object(create_thtorchmid_3248(4352, 1104), 1);
    add_background_object(create_thtorchtop_3247(4352, 1080), 1);
    add_background_object(create_thtorchmid_3248(2776, 1288), 1);
    add_background_object(create_thtorchmid_3248(2776, 1352), 1);
    add_background_object(create_thtorchmid_3248(2928, 1352), 1);
    add_background_object(create_thtorchmid_3248(2928, 1288), 1);
    add_background_object(create_thtorchmid_3248(3080, 1288), 1);
    add_background_object(create_thtorchmid_3248(3080, 1352), 1);
    add_background_object(create_thtorchmid_3248(2776, 1416), 1);
    add_background_object(create_thtorchmid_3248(2776, 1480), 1);
    add_background_object(create_thtorchmid_3248(2928, 1480), 1);
    add_background_object(create_thtorchmid_3248(2928, 1416), 1);
    add_background_object(create_thtorchmid_3248(3080, 1416), 1);
    add_background_object(create_thtorchmid_3248(3080, 1480), 1);
    add_background_object(create_thtorchmid_3248(2776, 1544), 1);
    add_background_object(create_thtorchmid_3248(2928, 1544), 1);
    add_background_object(create_thtorchmid_3248(3080, 1544), 1);
    add_background_object(create_thtorchtop_3247(2072, 752), 1);
    add_background_object(create_thtorchmid_3248(2072, 776), 1);
    add_background_object(create_thtorchmid_3248(2072, 904), 1);
    add_background_object(create_thtorchmid_3248(2072, 1096), 1);
    add_background_object(create_thtorchmid_3248(2072, 1160), 1);
    add_background_object(create_thtorchtop_3247(2208, 688), 1);
    add_background_object(create_thtorchmid_3248(2208, 712), 1);
    add_background_object(create_thtorchmid_3248(2208, 904), 1);
    add_background_object(create_thtorchmid_3248(2208, 1096), 1);
    add_background_object(create_thtorchmid_3248(2208, 1160), 1);
    add_background_object(create_thtorchmid_3248(2072, 1352), 1);
    add_background_object(create_thtorchmid_3248(2072, 1416), 1);
    add_background_object(create_thtorchmid_3248(2208, 1352), 1);
    add_background_object(create_thtorchmid_3248(2208, 1416), 1);
    add_background_object(create_thtorchmid_3248(2072, 1224), 1);
    add_background_object(create_thtorchmid_3248(2072, 1288), 1);
    add_background_object(create_thtorchmid_3248(2208, 1224), 1);
    add_background_object(create_thtorchmid_3248(2208, 1288), 1);
    add_background_object(create_thtorchmid_3248(2072, 968), 1);
    add_background_object(create_thtorchmid_3248(2208, 968), 1);
    add_background_object(create_thtorchmid_3248(2072, 1032), 1);
    add_background_object(create_thtorchmid_3248(2208, 1032), 1);
    add_background_object(create_thtorchmid_3248(2072, 840), 1);
    add_background_object(create_thtorchmid_3248(2208, 776), 1);
    add_background_object(create_thtorchmid_3248(2208, 840), 1);
    add_background_object(create_thtorchtop_3247(2352, 624), 1);
    add_background_object(create_thtorchmid_3248(2352, 648), 1);
    add_background_object(create_thtorchmid_3248(2352, 776), 1);
    add_background_object(create_thtorchmid_3248(2352, 968), 1);
    add_background_object(create_thtorchmid_3248(2352, 1032), 1);
    add_background_object(create_thtorchmid_3248(2352, 1096), 1);
    add_background_object(create_thtorchmid_3248(2352, 840), 1);
    add_background_object(create_thtorchmid_3248(2352, 904), 1);
    add_background_object(create_thtorchmid_3248(2352, 712), 1);
    add_background_object(create_thtorchmid_3248(2072, 1480), 1);
    add_background_object(create_thtorchmid_3248(2072, 1544), 1);
    add_background_object(create_thtorchmid_3248(2208, 1480), 1);
    add_background_object(create_thtorchmid_3248(2208, 1544), 1);
    add_background_object(create_thtorchmid_3248(2352, 1160), 1);
    add_background_object(create_thtorchmid_3248(2352, 1224), 1);
    add_background_object(create_thtorchmid_3248(2072, 1608), 1);
    add_background_object(create_thtorchmid_3248(2072, 1672), 1);
    add_background_object(create_thtorchmid_3248(2208, 1608), 1);
    add_background_object(create_thtorchmid_3248(2208, 1672), 1);
    add_background_object(create_thtorchmid_3248(2352, 1608), 1);
    add_background_object(create_thtorchmid_3248(2352, 1672), 1);
    add_background_object(create_thtorchmid_3248(2072, 1736), 1);
    add_background_object(create_thtorchmid_3248(2072, 1800), 1);
    add_background_object(create_thtorchmid_3248(2208, 1736), 1);
    add_background_object(create_thtorchmid_3248(2208, 1800), 1);
    add_background_object(create_thtorchmid_3248(2352, 1736), 1);
    add_background_object(create_thtorchmid_3248(2352, 1800), 1);
    add_background_object(create_thtorchmid_3248(2072, 1864), 1);
    add_background_object(create_thtorchmid_3248(2072, 1928), 1);
    add_background_object(create_thtorchmid_3248(2208, 1864), 1);
    add_background_object(create_thtorchmid_3248(2208, 1928), 1);
    add_background_object(create_thtorchmid_3248(2352, 1864), 1);
    add_background_object(create_thtorchmid_3248(2352, 1928), 1);
    add_background_object(create_thtorchmid_3248(2352, 1288), 1);
    add_background_object(create_thtorchmid_3248(2352, 1352), 1);
    add_background_object(create_thtorchmid_3248(2352, 1416), 1);
    add_background_object(create_thtorchmid_3248(2352, 1480), 1);
    add_background_object(create_thtorchmid_3248(2352, 1544), 1);
    add_background_object(create_thtorchtop_3247(1912, 688), 1);
    add_background_object(create_thtorchmid_3248(1912, 712), 1);
    add_background_object(create_thtorchmid_3248(1912, 904), 1);
    add_background_object(create_thtorchmid_3248(1912, 1096), 1);
    add_background_object(create_thtorchmid_3248(1912, 1160), 1);
    add_background_object(create_thtorchmid_3248(1912, 1352), 1);
    add_background_object(create_thtorchmid_3248(1912, 1416), 1);
    add_background_object(create_thtorchmid_3248(1912, 1224), 1);
    add_background_object(create_thtorchmid_3248(1912, 1288), 1);
    add_background_object(create_thtorchmid_3248(1912, 968), 1);
    add_background_object(create_thtorchmid_3248(1912, 1032), 1);
    add_background_object(create_thtorchmid_3248(1912, 776), 1);
    add_background_object(create_thtorchmid_3248(1912, 840), 1);
    add_background_object(create_thtorchmid_3248(1912, 1480), 1);
    add_background_object(create_thtorchmid_3248(1912, 1544), 1);
    add_background_object(create_thtorchmid_3248(1912, 1608), 1);
    add_background_object(create_thtorchmid_3248(1912, 1672), 1);
    add_background_object(create_thtorchmid_3248(1912, 1736), 1);
    add_background_object(create_thtorchmid_3248(1912, 1800), 1);
    add_background_object(create_thtorchmid_3248(1912, 1864), 1);
    add_background_object(create_thtorchmid_3248(1912, 1928), 1);
    add_background_object(create_thtorchmid_3248(7736, 536), 1);
    add_background_object(create_thtorchmid_3248(8008, 536), 1);
    add_background_object(create_thtorchtop_3247(8008, 448), 1);
    add_background_object(create_thtorchmid_3248(8008, 472), 1);
    add_background_object(create_thbleachers1_3300(7712, 560), 1);
    add_background_object(create_thbleachers1_3300(7776, 560), 1);
    add_background_object(create_thbleachers4_3301(7712, 720), 1);
    add_background_object(create_thbleachers1_3300(7968, 560), 1);
    add_background_object(create_thbleachers1_3300(8032, 560), 1);
    add_background_object(create_thbleachers3_3302(8096, 560), 1);
    add_background_object(create_thbleachers2_3303(7696, 560), 1);
    add_background_object(create_thbleachers5_3304(7696, 720), 1);
    add_background_object(create_thbleachers6_3305(8096, 720), 1);
    add_background_object(create_thbleachers1_3300(7840, 560), 1);
    add_background_object(create_thbleachers1_3300(7904, 560), 1);
    add_background_object(create_thbleachers4_3301(7776, 720), 1);
    add_background_object(create_thbleachers4_3301(7840, 720), 1);
    add_background_object(create_thbleachers4_3301(7904, 720), 1);
    add_background_object(create_thbleachers4_3301(7968, 720), 1);
    add_background_object(create_thbleachers4_3301(8032, 720), 1);
    add_background_object(create_thbleachers4_3301(7712, 784), 1);
    add_background_object(create_thbleachers5_3304(7696, 784), 1);
    add_background_object(create_thbleachers6_3305(8096, 784), 1);
    add_background_object(create_thbleachers4_3301(7776, 784), 1);
    add_background_object(create_thbleachers4_3301(7840, 784), 1);
    add_background_object(create_thbleachers4_3301(7904, 784), 1);
    add_background_object(create_thbleachers4_3301(7968, 784), 1);
    add_background_object(create_thbleachers4_3301(8032, 784), 1);
    add_background_object(create_thtorchmid_3248(7736, 472), 1);
    add_background_object(create_thtorchtop_3247(7736, 448), 1);
    add_background_object(create_thbleachers4_3301(7712, 848), 1);
    add_background_object(create_thbleachers5_3304(7696, 848), 1);
    add_background_object(create_thbleachers6_3305(8096, 848), 1);
    add_background_object(create_thbleachers4_3301(7776, 848), 1);
    add_background_object(create_thbleachers4_3301(7840, 848), 1);
    add_background_object(create_thbleachers4_3301(7904, 848), 1);
    add_background_object(create_thbleachers4_3301(7968, 848), 1);
    add_background_object(create_thbleachers4_3301(8032, 848), 1);
    add_background_object(create_thbleachers4_3301(7712, 912), 1);
    add_background_object(create_thbleachers5_3304(7696, 912), 1);
    add_background_object(create_thbleachers6_3305(8096, 912), 1);
    add_background_object(create_thbleachers4_3301(7776, 912), 1);
    add_background_object(create_thbleachers4_3301(7840, 912), 1);
    add_background_object(create_thbleachers4_3301(7904, 912), 1);
    add_background_object(create_thbleachers4_3301(7968, 912), 1);
    add_background_object(create_thbleachers4_3301(8032, 912), 1);
    add_background_object(create_thbleachers4_3301(7712, 976), 1);
    add_background_object(create_thbleachers5_3304(7696, 976), 1);
    add_background_object(create_thbleachers6_3305(8096, 976), 1);
    add_background_object(create_thbleachers4_3301(7776, 976), 1);
    add_background_object(create_thbleachers4_3301(7840, 976), 1);
    add_background_object(create_thbleachers4_3301(7904, 976), 1);
    add_background_object(create_thbleachers4_3301(7968, 976), 1);
    add_background_object(create_thbleachers4_3301(8032, 976), 1);
    add_background_object(create_thbleachers4_3301(7712, 1040), 1);
    add_background_object(create_thbleachers5_3304(7696, 1040), 1);
    add_background_object(create_thbleachers6_3305(8096, 1040), 1);
    add_background_object(create_thbleachers4_3301(7776, 1040), 1);
    add_background_object(create_thbleachers4_3301(7840, 1040), 1);
    add_background_object(create_thbleachers4_3301(7904, 1040), 1);
    add_background_object(create_thbleachers4_3301(7968, 1040), 1);
    add_background_object(create_thbleachers4_3301(8032, 1040), 1);
    add_background_object(create_thtorchmid_3248(3232, 1168), 1);
    add_background_object(create_thtorchmid_3248(3504, 1168), 1);
    add_background_object(create_thtorchtop_3247(3504, 1080), 1);
    add_background_object(create_thtorchmid_3248(3504, 1104), 1);
    add_background_object(create_thbleachers1_3300(3208, 1192), 1);
    add_background_object(create_thbleachers1_3300(3272, 1192), 1);
    add_background_object(create_thbleachers4_3301(3208, 1352), 1);
    add_background_object(create_thbleachers1_3300(3464, 1192), 1);
    add_background_object(create_thbleachers1_3300(3528, 1192), 1);
    add_background_object(create_thbleachers3_3302(3592, 1192), 1);
    add_background_object(create_thbleachers2_3303(3192, 1192), 1);
    add_background_object(create_thbleachers5_3304(3192, 1352), 1);
    add_background_object(create_thbleachers6_3305(3592, 1352), 1);
    add_background_object(create_thbleachers1_3300(3336, 1192), 1);
    add_background_object(create_thbleachers1_3300(3400, 1192), 1);
    add_background_object(create_thbleachers4_3301(3272, 1352), 1);
    add_background_object(create_thbleachers4_3301(3336, 1352), 1);
    add_background_object(create_thbleachers4_3301(3400, 1352), 1);
    add_background_object(create_thbleachers4_3301(3464, 1352), 1);
    add_background_object(create_thbleachers4_3301(3528, 1352), 1);
    add_background_object(create_thbleachers4_3301(3208, 1416), 1);
    add_background_object(create_thbleachers5_3304(3192, 1416), 1);
    add_background_object(create_thbleachers6_3305(3592, 1416), 1);
    add_background_object(create_thbleachers4_3301(3272, 1416), 1);
    add_background_object(create_thbleachers4_3301(3336, 1416), 1);
    add_background_object(create_thbleachers4_3301(3400, 1416), 1);
    add_background_object(create_thbleachers4_3301(3464, 1416), 1);
    add_background_object(create_thbleachers4_3301(3528, 1416), 1);
    add_background_object(create_thbleachers4_3301(3208, 1480), 1);
    add_background_object(create_thbleachers5_3304(3192, 1480), 1);
    add_background_object(create_thbleachers6_3305(3592, 1480), 1);
    add_background_object(create_thbleachers4_3301(3272, 1480), 1);
    add_background_object(create_thbleachers4_3301(3336, 1480), 1);
    add_background_object(create_thbleachers4_3301(3400, 1480), 1);
    add_background_object(create_thbleachers4_3301(3464, 1480), 1);
    add_background_object(create_thbleachers4_3301(3528, 1480), 1);
    add_background_object(create_thbleachers4_3301(3208, 1544), 1);
    add_background_object(create_thbleachers5_3304(3192, 1544), 1);
    add_background_object(create_thbleachers6_3305(3592, 1544), 1);
    add_background_object(create_thbleachers4_3301(3272, 1544), 1);
    add_background_object(create_thbleachers4_3301(3336, 1544), 1);
    add_background_object(create_thbleachers4_3301(3400, 1544), 1);
    add_background_object(create_thbleachers4_3301(3464, 1544), 1);
    add_background_object(create_thbleachers4_3301(3528, 1544), 1);
    add_background_object(create_thbleachers4_3301(3208, 1608), 1);
    add_background_object(create_thbleachers5_3304(3192, 1608), 1);
    add_background_object(create_thbleachers6_3305(3592, 1608), 1);
    add_background_object(create_thbleachers4_3301(3272, 1608), 1);
    add_background_object(create_thbleachers4_3301(3336, 1608), 1);
    add_background_object(create_thbleachers4_3301(3400, 1608), 1);
    add_background_object(create_thbleachers4_3301(3464, 1608), 1);
    add_background_object(create_thbleachers4_3301(3528, 1608), 1);
    add_background_object(create_thbleachers4_3301(3208, 1672), 1);
    add_background_object(create_thbleachers5_3304(3192, 1672), 1);
    add_background_object(create_thbleachers6_3305(3592, 1672), 1);
    add_background_object(create_thbleachers4_3301(3272, 1672), 1);
    add_background_object(create_thbleachers4_3301(3336, 1672), 1);
    add_background_object(create_thbleachers4_3301(3400, 1672), 1);
    add_background_object(create_thbleachers4_3301(3464, 1672), 1);
    add_background_object(create_thbleachers4_3301(3528, 1672), 1);
    add_background_object(create_thbleachers4_3301(3208, 1736), 1);
    add_background_object(create_thbleachers5_3304(3192, 1736), 1);
    add_background_object(create_thbleachers6_3305(3592, 1736), 1);
    add_background_object(create_thbleachers4_3301(3272, 1736), 1);
    add_background_object(create_thbleachers4_3301(3336, 1736), 1);
    add_background_object(create_thbleachers4_3301(3400, 1736), 1);
    add_background_object(create_thbleachers4_3301(3464, 1736), 1);
    add_background_object(create_thbleachers4_3301(3528, 1736), 1);
    add_background_object(create_thbleachers4_3301(3208, 1800), 1);
    add_background_object(create_thbleachers5_3304(3192, 1800), 1);
    add_background_object(create_thbleachers6_3305(3592, 1800), 1);
    add_background_object(create_thbleachers4_3301(3272, 1800), 1);
    add_background_object(create_thbleachers4_3301(3336, 1800), 1);
    add_background_object(create_thbleachers4_3301(3400, 1800), 1);
    add_background_object(create_thbleachers4_3301(3464, 1800), 1);
    add_background_object(create_thbleachers4_3301(3528, 1800), 1);
    add_background_object(create_thbleachers4_3301(3208, 1864), 1);
    add_background_object(create_thbleachers5_3304(3192, 1864), 1);
    add_background_object(create_thbleachers6_3305(3592, 1864), 1);
    add_background_object(create_thbleachers4_3301(3272, 1864), 1);
    add_background_object(create_thbleachers4_3301(3336, 1864), 1);
    add_background_object(create_thbleachers4_3301(3400, 1864), 1);
    add_background_object(create_thbleachers4_3301(3464, 1864), 1);
    add_background_object(create_thbleachers4_3301(3528, 1864), 1);
    add_background_object(create_thbleachers4_3301(3208, 1928), 1);
    add_background_object(create_thbleachers5_3304(3192, 1928), 1);
    add_background_object(create_thbleachers6_3305(3592, 1928), 1);
    add_background_object(create_thbleachers4_3301(3272, 1928), 1);
    add_background_object(create_thbleachers4_3301(3336, 1928), 1);
    add_background_object(create_thbleachers4_3301(3400, 1928), 1);
    add_background_object(create_thbleachers4_3301(3464, 1928), 1);
    add_background_object(create_thbleachers4_3301(3528, 1928), 1);
    add_background_object(create_thtorchmid_3248(3232, 1104), 1);
    add_background_object(create_thtorchtop_3247(3232, 1080), 1);
    add_object(create_thflame_3249(144, 944), 1);
    add_object(create_thflame_3249(272, 1008), 1);
    add_object(create_thflame_3249(400, 1072), 1);
    add_object(create_thflame_3249(536, 1136), 1);
    add_object(create_thflame_3249(672, 1072), 1);
    add_object(create_thflame_3249(816, 944), 1);
    add_object(create_thflame_3249(960, 1072), 1);
    add_object(create_thflame_3249(1096, 1136), 1);
    add_object(create_thflame_3249(1232, 1072), 1);
    add_object(create_thflame_3249(1432, 432), 1);
    add_object(create_thflame_3249(1568, 368), 1);
    add_object(create_thflame_3249(1704, 432), 1);
    add_object(create_thflame_3249(2512, 688), 1);
    add_object(create_thflame_3249(2648, 624), 1);
    add_object(create_thflame_3249(2792, 560), 1);
    add_object(create_thflame_3249(2944, 688), 1);
    add_object(create_thflame_3249(3096, 752), 1);
    add_object(create_thflame_3249(3672, 1072), 1);
    add_object(create_thflame_3249(4088, 1016), 1);
    add_object(create_thflame_3249(4232, 1072), 1);
    add_object(create_thflame_3249(4784, 1136), 1);
    add_object(create_thflame_3249(4928, 688), 1);
    add_object(create_thflame_3249(5064, 624), 1);
    add_object(create_thflame_3249(5208, 880), 1);
    add_object(create_thflame_3249(5360, 1008), 1);
    add_object(create_thflame_3249(5512, 1072), 1);
    add_object(create_thflame_3249(5696, 944), 1);
    add_object(create_thflame_3249(5824, 1008), 1);
    add_object(create_thflame_3249(5952, 1072), 1);
    add_object(create_thflame_3249(6088, 1136), 1);
    add_object(create_thflame_3249(6224, 1072), 1);
    add_object(create_thflame_3249(6368, 944), 1);
    add_object(create_thflame_3249(6512, 1072), 1);
    add_object(create_thflame_3249(6648, 1136), 1);
    add_object(create_thflame_3249(6784, 944), 1);
    add_object(create_thflame_3249(6928, 752), 1);
    add_object(create_thflame_3249(7064, 624), 1);
    add_object(create_thflame_3249(7200, 496), 1);
    add_object(create_thflame_3249(7344, 368), 1);
    add_object(create_thflame_3249(7472, 432), 1);
    add_object(create_thflame_3249(7600, 496), 1);
    add_object(create_thflame_3249(8160, 432), 1);
    add_object(create_thflame_3249(8296, 496), 1);
    add_object(create_thflame_3249(8432, 432), 1);
    add_object(create_thflame_3249(8576, 496), 1);
    add_object(create_thflame_3249(8712, 560), 1);
    add_object(create_thflame_3249(8848, 496), 1);
    add_object(create_thflame_3249(208, 1328), 1);
    add_object(create_thflame_3249(336, 1456), 1);
    add_object(create_thflame_3249(240, 1648), 1);
    add_object(create_thflame_3249(304, 1712), 1);
    add_object(create_thcrowd_3306(3827, 1228), 1);
    add_object(create_thcrowd_3306(3891, 1228), 1);
    add_object(create_thcrowd_3306(3923, 1228), 1);
    add_object(create_thcrowd_3306(3987, 1228), 1);
    add_object(create_thcrowd_3306(4059, 1228), 1);
    add_object(create_thcrowd_3306(4107, 1228), 1);
    add_object(create_thcrowd_3306(3947, 1260), 1);
    add_object(create_thcrowd_3306(4011, 1260), 1);
    add_object(create_thcrowd_3306(4043, 1260), 1);
    add_object(create_thcrowd_3306(3867, 1260), 1);
    add_object(create_thcrowd_3306(3803, 1260), 1);
    add_object(create_thcrowd_3306(4131, 1260), 1);
    add_object(create_thflame_3249(3816, 1016), 1);
    add_object(create_thflame_3249(4640, 1016), 1);
    add_object(create_thcrowd_3306(4379, 1228), 1);
    add_object(create_thcrowd_3306(4459, 1260), 1);
    add_object(create_thcrowd_3306(4443, 1228), 1);
    add_object(create_thcrowd_3306(4515, 1228), 1);
    add_object(create_thcrowd_3306(4579, 1228), 1);
    add_object(create_thcrowd_3306(4659, 1228), 1);
    add_object(create_thcrowd_3306(4523, 1260), 1);
    add_object(create_thcrowd_3306(4563, 1260), 1);
    add_object(create_thcrowd_3306(4619, 1260), 1);
    add_object(create_thcrowd_3306(4419, 1260), 1);
    add_object(create_thcrowd_3306(4355, 1260), 1);
    add_object(create_thcrowd_3306(4683, 1260), 1);
    add_object(create_thflame_3249(4368, 1016), 1);
    add_object(create_thflame_3249(2088, 688), 1);
    add_object(create_thflame_3249(2224, 624), 1);
    add_object(create_thflame_3249(2368, 560), 1);
    add_object(create_thflame_3249(1928, 624), 1);
    add_object(create_thflame_3249(8024, 384), 1);
    add_object(create_thcrowd_3306(7763, 596), 1);
    add_object(create_thcrowd_3306(7843, 628), 1);
    add_object(create_thcrowd_3306(7827, 596), 1);
    add_object(create_thcrowd_3306(7899, 596), 1);
    add_object(create_thcrowd_3306(7963, 596), 1);
    add_object(create_thcrowd_3306(8043, 596), 1);
    add_object(create_thcrowd_3306(7907, 628), 1);
    add_object(create_thcrowd_3306(7947, 628), 1);
    add_object(create_thcrowd_3306(8003, 628), 1);
    add_object(create_thcrowd_3306(7803, 628), 1);
    add_object(create_thcrowd_3306(7739, 628), 1);
    add_object(create_thcrowd_3306(8067, 628), 1);
    add_object(create_thflame_3249(7752, 384), 1);
    add_object(create_thflame_3249(3520, 1016), 1);
    add_object(create_thcrowd_3306(3259, 1228), 1);
    add_object(create_thcrowd_3306(3323, 1228), 1);
    add_object(create_thcrowd_3306(3355, 1228), 1);
    add_object(create_thcrowd_3306(3419, 1228), 1);
    add_object(create_thcrowd_3306(3491, 1228), 1);
    add_object(create_thcrowd_3306(3539, 1228), 1);
    add_object(create_thcrowd_3306(3379, 1260), 1);
    add_object(create_thcrowd_3306(3443, 1260), 1);
    add_object(create_thcrowd_3306(3475, 1260), 1);
    add_object(create_thcrowd_3306(3299, 1260), 1);
    add_object(create_thcrowd_3306(3235, 1260), 1);
    add_object(create_thcrowd_3306(3563, 1260), 1);
    add_object(create_thflame_3249(3248, 1016), 1);
    add_background_object(create_thback5_3206(32, 224), 2);
    add_background_object(create_thback5_3206(0, 2224), 2);
    add_background_object(create_thback5_3206(384, 288), 2);
    add_background_object(create_thback5_3206(256, 288), 2);
    add_background_object(create_thback5_3206(128, 288), 2);
    add_background_object(create_thback5_3206(384, 416), 2);
    add_background_object(create_thback5_3206(256, 416), 2);
    add_background_object(create_thback5_3206(128, 416), 2);
    add_background_object(create_thback5_3206(384, 544), 2);
    add_background_object(create_thback5_3206(256, 544), 2);
    add_background_object(create_thback5_3206(128, 544), 2);
    add_background_object(create_thback5_3206(384, 672), 2);
    add_background_object(create_thback5_3206(256, 672), 2);
    add_background_object(create_thback5_3206(128, 672), 2);
    add_background_object(create_thback5_3206(384, 800), 2);
    add_background_object(create_thback5_3206(256, 800), 2);
    add_background_object(create_thback5_3206(128, 800), 2);
    add_background_object(create_thback5_3206(384, 928), 2);
    add_background_object(create_thback5_3206(256, 928), 2);
    add_background_object(create_thback5_3206(128, 928), 2);
    add_background_object(create_thback5_3206(384, 1024), 2);
    add_background_object(create_thback5_3206(256, 1024), 2);
    add_background_object(create_thback5_3206(128, 1024), 2);
    add_background_object(create_thback5_3206(32, 96), 2);
    add_background_object(create_thback5_3206(32, -32), 2);
    add_background_object(create_thback5_3206(160, -32), 2);
    add_background_object(create_thback5_3206(288, -32), 2);
    add_background_object(create_thback5_3206(416, -32), 2);
    add_background_object(create_thback5_3206(416, 32), 2);
    add_background_object(create_thback5_3206(416, 160), 2);
    add_background_object(create_thback5_3206(416, 224), 2);
    add_background_object(create_thback2_3250(352, 64), 2);
    add_background_object(create_thback2_3250(224, 192), 2);
    add_background_object(create_thback2_3250(288, 192), 2);
    add_background_object(create_thback2_3250(352, 192), 2);
    add_background_object(create_thback2_3250(416, 192), 2);
    add_background_object(create_thback2_3250(224, 64), 2);
    add_background_object(create_thback2_3250(288, 64), 2);
    add_background_object(create_thback2_3250(416, 64), 2);
    add_background_object(create_thback2_3250(160, 192), 2);
    add_background_object(create_thback2_3250(160, 64), 2);
    add_background_object(create_thback5_3206(2960, 64), 2);
    add_background_object(create_thback5_3206(3088, 64), 2);
    add_background_object(create_thback5_3206(3216, 64), 2);
    add_background_object(create_thback5_3206(3344, 64), 2);
    add_background_object(create_thback3_3252(2128, 728), 2);
    add_background_object(create_thback3_3252(2304, 728), 2);
    add_background_object(create_thback4_3253(2128, 856), 2);
    add_background_object(create_thback4_3253(2304, 856), 2);
    add_background_object(create_thback3_3252(2992, 640), 2);
    add_background_object(create_thback4_3253(2992, 896), 2);
    add_background_object(create_thback3_3252(2992, 768), 2);
    add_background_object(create_thback4_3253(2872, 768), 2);
    add_background_object(create_thback3_3252(2872, 640), 2);
    add_background_object(create_thback1_3251(3696, 640), 2);
    add_background_object(create_thback1_3251(3504, 640), 2);
    add_background_object(create_thback2_3250(3632, 640), 2);
    add_background_object(create_thback1_3251(3568, 832), 2);
    add_background_object(create_thback1_3251(3696, 832), 2);
    add_background_object(create_thback2_3250(3504, 832), 2);
    add_background_object(create_thback2_3250(3824, 832), 2);
    add_background_object(create_thback5_3206(3472, 64), 2);
    add_background_object(create_thback5_3206(3472, 192), 2);
    add_background_object(create_thback5_3206(3600, 192), 2);
    add_background_object(create_thback5_3206(3600, 64), 2);
    add_background_object(create_thback5_3206(3728, 64), 2);
    add_background_object(create_thback5_3206(3728, 192), 2);
    add_background_object(create_thback5_3206(3856, 64), 2);
    add_background_object(create_thback5_3206(3856, 192), 2);
    add_background_object(create_thback1_3251(4016, 960), 2);
    add_background_object(create_thback5_3206(3984, 64), 2);
    add_background_object(create_thback5_3206(3984, 192), 2);
    add_background_object(create_thback5_3206(4112, 64), 2);
    add_background_object(create_thback5_3206(4112, 192), 2);
    add_background_object(create_thback5_3206(4240, 64), 2);
    add_background_object(create_thback5_3206(4240, 192), 2);
    add_background_object(create_thback5_3206(4368, 64), 2);
    add_background_object(create_thback5_3206(4368, 192), 2);
    add_background_object(create_thback5_3206(4368, 320), 2);
    add_background_object(create_thback5_3206(4240, 320), 2);
    add_background_object(create_thback5_3206(4496, 192), 2);
    add_background_object(create_thback5_3206(4496, 320), 2);
    add_background_object(create_thback5_3206(4624, 192), 2);
    add_background_object(create_thback5_3206(4624, 320), 2);
    add_background_object(create_thback5_3206(4752, 192), 2);
    add_background_object(create_thback5_3206(4752, 320), 2);
    add_background_object(create_thback5_3206(4880, 192), 2);
    add_background_object(create_thback5_3206(4880, 320), 2);
    add_background_object(create_thback5_3206(4688, 448), 2);
    add_background_object(create_thback5_3206(4816, 448), 2);
    add_background_object(create_thback5_3206(4688, 576), 2);
    add_background_object(create_thback5_3206(4816, 576), 2);
    add_background_object(create_thback2_3250(4112, 544), 2);
    add_background_object(create_thback2_3250(4176, 544), 2);
    add_background_object(create_thback2_3250(4240, 544), 2);
    add_background_object(create_thback2_3250(4240, 544), 2);
    add_background_object(create_thback2_3250(4304, 544), 2);
    add_background_object(create_thback2_3250(4368, 544), 2);
    add_background_object(create_thback2_3250(4432, 544), 2);
    add_background_object(create_thback2_3250(4432, 544), 2);
    add_background_object(create_thback2_3250(4432, 544), 2);
    add_background_object(create_thback2_3250(4496, 544), 2);
    add_background_object(create_thback2_3250(4560, 544), 2);
    add_background_object(create_thback2_3250(4624, 544), 2);
    add_background_object(create_thback5_3206(4560, 416), 2);
    add_background_object(create_thback5_3206(4432, 416), 2);
    add_background_object(create_thback5_3206(4304, 416), 2);
    add_background_object(create_thback5_3206(4176, 416), 2);
    add_background_object(create_thback5_3206(4048, 416), 2);
    add_background_object(create_thback3_3252(4080, 1248), 2);
    add_background_object(create_thback3_3252(4080, 1376), 2);
    add_background_object(create_thback4_3253(4080, 1504), 2);
    add_background_object(create_thback3_3252(4208, 1248), 2);
    add_background_object(create_thback4_3253(4208, 1376), 2);
    add_background_object(create_thback3_3252(4336, 1248), 2);
    add_background_object(create_thback3_3252(4336, 1376), 2);
    add_background_object(create_thback4_3253(4336, 1504), 2);
    add_background_object(create_thback3_3252(4464, 1248), 2);
    add_background_object(create_thback4_3253(4464, 1376), 2);
    add_background_object(create_thback3_3252(4592, 1248), 2);
    add_background_object(create_thback3_3252(4592, 1376), 2);
    add_background_object(create_thback4_3253(4592, 1504), 2);
    add_background_object(create_thback3_3252(5856, 1288), 2);
    add_background_object(create_thback4_3253(5856, 1416), 2);
    add_background_object(create_thback3_3252(5976, 1288), 2);
    add_background_object(create_thback4_3253(5976, 1416), 2);
    add_background_object(create_thback3_3252(6096, 1288), 2);
    add_background_object(create_thback4_3253(6096, 1416), 2);
    add_background_object(create_thback3_3252(6216, 1288), 2);
    add_background_object(create_thback4_3253(6216, 1416), 2);
    add_background_object(create_thback2_3250(6304, 1416), 2);
    add_background_object(create_thback2_3250(6304, 1288), 2);
    add_background_object(create_thback2_3250(6368, 1416), 2);
    add_background_object(create_thback2_3250(6368, 1288), 2);
    add_background_object(create_thback2_3250(6432, 1416), 2);
    add_background_object(create_thback2_3250(6432, 1288), 2);
    add_background_object(create_thback2_3250(6496, 1416), 2);
    add_background_object(create_thback2_3250(6496, 1288), 2);
    add_background_object(create_thback2_3250(6560, 1416), 2);
    add_background_object(create_thback2_3250(6560, 1288), 2);
    add_background_object(create_thback2_3250(6624, 1416), 2);
    add_background_object(create_thback2_3250(6624, 1288), 2);
    add_background_object(create_thback2_3250(6688, 1416), 2);
    add_background_object(create_thback2_3250(6688, 1288), 2);
    add_background_object(create_thback2_3250(6752, 1416), 2);
    add_background_object(create_thback2_3250(6752, 1288), 2);
    add_background_object(create_thback5_3206(7168, 1032), 2);
    add_background_object(create_thback1_3251(7168, 1160), 2);
    add_background_object(create_thback2_3250(6944, 1416), 2);
    add_background_object(create_thback2_3250(6944, 1288), 2);
    add_background_object(create_thback2_3250(6816, 1416), 2);
    add_background_object(create_thback2_3250(6816, 1288), 2);
    add_background_object(create_thback2_3250(6880, 1416), 2);
    add_background_object(create_thback2_3250(6880, 1288), 2);
    add_background_object(create_ryblossomtreehuge1_3255(3136, 336), 2);
    add_background_object(create_ryblossomtree3_3257(3224, 392), 2);
    add_background_object(create_ryblossomtree3_3257(3160, 304), 2);
    add_background_object(create_ryblossomtree3_3257(3056, 448), 2);
    add_background_object(create_ryblossomtree4_3258(3144, 472), 2);
    add_background_object(create_ryblossomtree4_3258(3096, 368), 2);
    add_background_object(create_ryblossomtree4_3258(3304, 464), 2);
    add_background_object(create_ryblossomtreehuge1_3255(4840, 1368), 2);
    add_background_object(create_ryblossomtree3_3257(4928, 1424), 2);
    add_background_object(create_ryblossomtree3_3257(4864, 1336), 2);
    add_background_object(create_ryblossomtree3_3257(4760, 1480), 2);
    add_background_object(create_ryblossomtree4_3258(4848, 1504), 2);
    add_background_object(create_ryblossomtree4_3258(4800, 1400), 2);
    add_background_object(create_ryblossomtree4_3258(5008, 1496), 2);
    add_background_object(create_ryblossomtreehuge1_3255(5424, 1368), 2);
    add_background_object(create_ryblossomtree3_3257(5512, 1424), 2);
    add_background_object(create_ryblossomtree3_3257(5448, 1336), 2);
    add_background_object(create_ryblossomtree3_3257(5344, 1480), 2);
    add_background_object(create_ryblossomtree4_3258(5432, 1504), 2);
    add_background_object(create_ryblossomtree4_3258(5384, 1400), 2);
    add_background_object(create_ryblossomtree4_3258(5592, 1496), 2);
    add_background_object(create_thback1_3251(7936, 1032), 2);
    add_background_object(create_thtire2_3260(9640, 1032), 2);
    add_background_object(create_thtire2_3260(9384, 1032), 2);
    add_background_object(create_thback3_3252(9056, 712), 2);
    add_background_object(create_thback4_3253(9056, 840), 2);
    add_background_object(create_thback3_3252(9184, 712), 2);
    add_background_object(create_thback4_3253(9184, 840), 2);
    add_background_object(create_thback3_3252(9440, 416), 2);
    add_background_object(create_thback4_3253(9440, 544), 2);
    add_background_object(create_thback3_3252(9568, 544), 2);
    add_background_object(create_thback4_3253(9568, 672), 2);
    add_background_object(create_thback3_3252(9568, 416), 2);
    add_background_object(create_thback4_3253(9688, 544), 2);
    add_background_object(create_thback3_3252(9688, 416), 2);
    add_background_object(create_thback3_3252(8288, 552), 2);
    add_background_object(create_thback4_3253(8288, 808), 2);
    add_background_object(create_thback3_3252(8288, 680), 2);
    add_background_object(create_thback3_3252(8416, 552), 2);
    add_background_object(create_thback4_3253(8416, 808), 2);
    add_background_object(create_thback3_3252(8416, 680), 2);
    add_background_object(create_thback3_3252(8704, 160), 2);
    add_background_object(create_thback4_3253(8704, 416), 2);
    add_background_object(create_thback3_3252(8704, 288), 2);
    add_background_object(create_thback3_3252(8896, 160), 2);
    add_background_object(create_thback4_3253(8896, 544), 2);
    add_background_object(create_thback3_3252(8896, 416), 2);
    add_background_object(create_thback3_3252(9088, 160), 2);
    add_background_object(create_thback4_3253(9088, 544), 2);
    add_background_object(create_thback3_3252(9088, 416), 2);
    add_background_object(create_thback3_3252(8896, 288), 2);
    add_background_object(create_thback3_3252(9088, 288), 2);
    add_background_object(create_thback3_3252(9280, 160), 2);
    add_background_object(create_thback4_3253(9280, 416), 2);
    add_background_object(create_thback3_3252(9280, 288), 2);
    add_background_object(create_thbleachers1_3300(11792, 584), 2);
    add_background_object(create_thbleachers1_3300(11856, 584), 2);
    add_background_object(create_thbleachers1_3300(12048, 584), 2);
    add_background_object(create_thbleachers1_3300(12112, 584), 2);
    add_background_object(create_thbleachers3_3302(12176, 584), 2);
    add_background_object(create_thbleachers2_3303(11776, 584), 2);
    add_background_object(create_thbleachers1_3300(11920, 584), 2);
    add_background_object(create_thbleachers1_3300(11984, 584), 2);
    add_background_object(create_thbleachers1_3300(12320, 584), 2);
    add_background_object(create_thbleachers1_3300(12640, 584), 2);
    add_background_object(create_thbleachers1_3300(12512, 584), 2);
    add_background_object(create_thbleachers1_3300(12576, 584), 2);
    add_background_object(create_thbleachers3_3302(12704, 584), 2);
    add_background_object(create_thbleachers2_3303(12304, 584), 2);
    add_background_object(create_thbleachers1_3300(12384, 584), 2);
    add_background_object(create_thbleachers1_3300(12448, 584), 2);
    add_background_object(create_thback2_3250(11456, 488), 2);
    add_background_object(create_thback2_3250(11520, 488), 2);
    add_background_object(create_thback2_3250(11520, 360), 2);
    add_background_object(create_thback2_3250(11456, 360), 2);
    add_background_object(create_thbleachers1_3300(160, 176), 2);
    add_background_object(create_thbleachers1_3300(224, 176), 2);
    add_background_object(create_thbleachers1_3300(352, 176), 2);
    add_background_object(create_thbleachers1_3300(416, 176), 2);
    add_background_object(create_thbleachers3_3302(480, 176), 2);
    add_background_object(create_thbleachers2_3303(144, 176), 2);
    add_background_object(create_thbleachers1_3300(288, 176), 2);
    add_object(create_sign_368(12984, 85), 2);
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
    add_object(create_thbacklight1_3208(192, 576), 2);
    add_object(create_thbacklight1_3208(192, 448), 2);
    add_object(create_thbacklight1_3208(192, 800), 2);
    add_object(create_thbacklight1_3208(192, 928), 2);
    add_object(create_thbacklight1_3208(416, 576), 2);
    add_object(create_thbacklight1_3208(416, 448), 2);
    add_object(create_thbacklight1_3208(416, 800), 2);
    add_object(create_thbacklight1_3208(416, 928), 2);
    add_object(create_bosscrystalbashersegment_3307(320, 232), 2);
    add_object(create_bosscrystalbashersegment_3307(320, 256), 2);
    add_object(create_bosscrystalbashersegment_3307(320, 280), 2);
    add_object(create_bosscrystalbashersegment_3307(320, 304), 2);
    add_object(create_bosscrystalspike_3308(320, 184), 2);
    add_object(create_bosscrystalspike2_3309(320, 184), 2);
    add_object(create_bosscrystalbasherhead_3310(320, 184), 2);
    add_object(create_thbacklight1_3208(3216, 64), 2);
    add_object(create_thbacklight1_3208(3056, 64), 2);
    add_object(create_thbacklight1_3208(3664, 96), 2);
    add_object(create_thbacklight1_3208(3760, 96), 2);
    add_object(create_thbacklight1_3208(4464, 288), 2);
    add_object(create_thbacklight1_3208(4560, 288), 2);
    add_object(create_thbacklight1_3208(4656, 288), 2);
    add_object(create_thbacklight1_3208(4752, 288), 2);
    add_object(create_thbacklight1_3208(4848, 288), 2);
    add_object(create_thbacklight1_3208(4752, 480), 2);
    add_object(create_thbacklight1_3208(4848, 480), 2);
    add_object(create_thcrowd_3306(11843, 620), 2);
    add_object(create_thcrowd_3306(11907, 620), 2);
    add_object(create_thcrowd_3306(11939, 620), 2);
    add_object(create_thcrowd_3306(12003, 620), 2);
    add_object(create_thcrowd_3306(12075, 620), 2);
    add_object(create_thcrowd_3306(12123, 620), 2);
    add_object(create_thcrowd_3306(11963, 652), 2);
    add_object(create_thcrowd_3306(12027, 652), 2);
    add_object(create_thcrowd_3306(12059, 652), 2);
    add_object(create_thcrowd_3306(11883, 652), 2);
    add_object(create_thcrowd_3306(11819, 652), 2);
    add_object(create_thcrowd_3306(12147, 652), 2);
    add_object(create_thcrowd_3306(12355, 620), 2);
    add_object(create_thcrowd_3306(12419, 620), 2);
    add_object(create_thcrowd_3306(12459, 620), 2);
    add_object(create_thcrowd_3306(12539, 620), 2);
    add_object(create_thcrowd_3306(12635, 620), 2);
    add_object(create_thcrowd_3306(12675, 620), 2);
    add_object(create_thcrowd_3306(12587, 652), 2);
    add_object(create_thcrowd_3306(12659, 652), 2);
    add_object(create_thcrowd_3306(12515, 652), 2);
    add_object(create_thcrowd_3306(12443, 652), 2);
    add_object(create_thcrowd_3306(12387, 652), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_thtire9_3311(11680, 456), 3);
    add_background_object(create_thtire8_3312(12752, 392), 3);
    add_background_object(create_thtire5_3264(12752, 712), 3);
    add_background_object(create_thtire4_3263(11680, 712), 3);
    add_background_object(create_rydiagonalpipe2_3214(11696, 336), 3);
    add_background_object(create_thstone8_3223(11688, 392), 3);
    add_background_object(create_thstone4_3211(11688, 424), 3);
    add_background_object(create_thstone6_3220(11688, 456), 3);
    add_background_object(create_thtire5_3264(8128, 1128), 3);
    add_background_object(create_thstone9_3218(8096, 1192), 3);
    add_background_object(create_thstone1_3216(8096, 1256), 3);
    add_background_object(create_rydiagonalpipe2_3214(11568, 208), 3);
    add_background_object(create_rydiagonalpipe2_3214(11632, 272), 3);
    add_background_object(create_thstone11_3210(11136, 776), 3);
    add_background_object(create_thstone11_3210(11136, 904), 3);
    add_background_object(create_thwood3_3262(10848, 568), 3);
    add_background_object(create_thtire5_3264(10144, 808), 3);
    add_background_object(create_thtire5_3264(9464, 1032), 3);
    add_background_object(create_thtire4_3263(9592, 1032), 3);
    add_background_object(create_thtire3_3265(9496, 968), 3);
    add_background_object(create_rydiagonalpipe2_3214(9184, 936), 3);
    add_background_object(create_rydiagonalpipe2_3214(9248, 1000), 3);
    add_background_object(create_rydiagonalpipe1_3213(8992, 1000), 3);
    add_background_object(create_thstone11_3210(8576, 712), 3);
    add_background_object(create_thstone11_3210(8576, 968), 3);
    add_background_object(create_thstone9_3218(4736, 704), 3);
    add_background_object(create_thstone1_3216(4752, 768), 3);
    add_background_object(create_thstone2_3217(4720, 672), 3);
    add_background_object(create_thwood6_3268(4320, 320), 3);
    add_background_object(create_thwood3_3262(3712, 608), 3);
    add_background_object(create_thwood3_3262(3328, 608), 3);
    add_background_object(create_thtire2_3260(3024, 976), 3);
    add_background_object(create_thtire2_3260(2680, 976), 3);
    add_background_object(create_thtire2_3260(2504, 976), 3);
    add_background_object(create_thtire2_3260(2296, 976), 3);
    add_background_object(create_thtire2_3260(2120, 640), 3);
    add_background_object(create_thtire2_3260(2264, 608), 3);
    add_background_object(create_rydiagonalpipe2_3214(704, 256), 3);
    add_background_object(create_rydiagonalpipe2_3214(640, 192), 3);
    add_background_object(create_thwood6_3268(480, 512), 3);
    add_background_object(create_thtire3_3265(16, 240), 3);
    add_background_object(create_thtire3_3265(496, 240), 3);
    add_background_object(create_thtire3_3265(16, -16), 3);
    add_background_object(create_thtire5_3264(464, 304), 3);
    add_background_object(create_thtire6_3313(464, -16), 3);
    add_background_object(create_thtire7_3314(112, -16), 3);
    add_background_object(create_thtire4_3263(112, 304), 3);
    add_background_object(create_thwood5_3269(352, 336), 3);
    add_background_object(create_thwood4_3270(496, 2064), 3);
    add_background_object(create_thwood3_3262(416, 2048), 3);
    add_background_object(create_thwood5_3269(128, 384), 3);
    add_background_object(create_thwood3_3262(224, 368), 3);
    add_background_object(create_thwood5_3269(128, 768), 3);
    add_background_object(create_thwood3_3262(64, 752), 3);
    add_background_object(create_thwood4_3270(496, 912), 3);
    add_background_object(create_thwood3_3262(432, 896), 3);
    add_background_object(create_thwood5_3269(128, 1152), 3);
    add_background_object(create_thwood3_3262(128, 1136), 3);
    add_background_object(create_thwood4_3270(496, 1488), 3);
    add_background_object(create_thwood3_3262(384, 1472), 3);
    add_background_object(create_thwood5_3269(128, 1728), 3);
    add_background_object(create_thwood3_3262(128, 1712), 3);
    add_background_object(create_thwood3_3262(0, 2240), 3);
    add_background_object(create_rydiagonalpipe2_3214(-376, 936), 3);
    add_background_object(create_rydiagonalpipe1_3213(-200, 896), 3);
    add_background_object(create_thstone2_3217(-224, 1072), 3);
    add_background_object(create_thstone9_3218(-224, 1104), 3);
    add_background_object(create_thwood1_3219(-144, 848), 3);
    add_background_object(create_thstone6_3220(-256, 1168), 3);
    add_background_object(create_thstone4_3211(-256, 1104), 3);
    add_background_object(create_thstone3_3215(-160, 1104), 3);
    add_background_object(create_thstone5_3221(-160, 1168), 3);
    add_background_object(create_thstone7_3222(-160, 1072), 3);
    add_background_object(create_thstone8_3223(-256, 1072), 3);
    add_background_object(create_thstone1_3216(-224, 1168), 3);
    add_background_object(create_thbackbarrel_3254(-384, 1096), 3);
    add_background_object(create_thtire3_3265(-416, 1192), 3);
    add_background_object(create_thtire4_3263(-472, 1160), 3);
    add_background_object(create_thtire5_3264(-408, 1160), 3);
    add_background_object(create_ladder_511(-432, 952), 3);
    add_background_object(create_thback1_3251(-464, 784), 3);
    add_background_object(create_thback2_3250(-408, 792), 3);
    add_background_object(create_thback3_3252(-440, 800), 3);
    add_background_object(create_thback4_3253(-432, 824), 3);
    add_background_object(create_thback5_3206(-336, 784), 3);
    add_background_object(create_thhandlebar_3273(216, 1168), 3);
    add_background_object(create_thrope1_3272(-496, 1040), 3);
    add_background_object(create_thrope2_3266(-224, 1000), 3);
    add_background_object(create_thrope3_3267(-280, 1208), 3);
    add_background_object(create_thstone10_3271(-464, 1088), 3);
    add_background_object(create_thstone11_3210(-192, 1224), 3);
    add_background_object(create_thtire1_3261(-480, 1224), 3);
    add_background_object(create_thtire2_3260(-480, 1256), 3);
    add_background_object(create_thwood2_3259(-216, 872), 3);
    add_background_object(create_thwood3_3262(-176, 896), 3);
    add_background_object(create_thwood4_3270(-208, 920), 3);
    add_background_object(create_thwood5_3269(-120, 928), 3);
    add_background_object(create_thwood6_3268(-152, 984), 3);
    add_background_object(create_thwood2_3259(0, 2352), 3);
    add_background_object(create_thwood2_3259(128, 2352), 3);
    add_background_object(create_thwood2_3259(256, 2352), 3);
    add_background_object(create_ladder_511(272, 2240), 3);
    add_background_object(create_thwood2_3259(384, 2352), 3);
    add_background_object(create_thwood2_3259(512, 2352), 3);
    add_background_object(create_thwood2_3259(512, 2304), 3);
    add_background_object(create_thwood2_3259(512, 2256), 3);
    add_background_object(create_thwood4_3270(496, 2320), 3);
    add_background_object(create_thwood4_3270(496, 2288), 3);
    add_background_object(create_thwood4_3270(496, 2256), 3);
    add_background_object(create_thwood2_3259(512, 2208), 3);
    add_background_object(create_thwood2_3259(512, 2160), 3);
    add_background_object(create_thwood4_3270(496, 2224), 3);
    add_background_object(create_thwood4_3270(496, 2192), 3);
    add_background_object(create_thwood4_3270(496, 2160), 3);
    add_background_object(create_thwood2_3259(0, 2208), 3);
    add_background_object(create_thwood5_3269(128, 2208), 3);
    add_background_object(create_thwood5_3269(128, 2240), 3);
    add_background_object(create_thwood2_3259(0, 2160), 3);
    add_background_object(create_thwood2_3259(0, 2112), 3);
    add_background_object(create_thwood5_3269(128, 2144), 3);
    add_background_object(create_thwood5_3269(128, 2176), 3);
    add_background_object(create_thwood5_3269(128, 2112), 3);
    add_background_object(create_thwood2_3259(512, 2112), 3);
    add_background_object(create_thwood2_3259(512, 2064), 3);
    add_background_object(create_thwood4_3270(496, 2128), 3);
    add_background_object(create_thwood4_3270(496, 2096), 3);
    add_background_object(create_thwood2_3259(544, 2016), 3);
    add_background_object(create_thwood2_3259(512, 1968), 3);
    add_background_object(create_thwood4_3270(496, 2000), 3);
    add_background_object(create_thwood4_3270(496, 1968), 3);
    add_background_object(create_thwood2_3259(512, 1920), 3);
    add_background_object(create_thwood2_3259(512, 1872), 3);
    add_background_object(create_thwood4_3270(496, 1936), 3);
    add_background_object(create_thwood4_3270(496, 1904), 3);
    add_background_object(create_thwood4_3270(496, 1872), 3);
    add_background_object(create_ladder_511(272, 2208), 3);
    add_background_object(create_ladder_511(272, 2176), 3);
    add_background_object(create_ladder_511(272, 2144), 3);
    add_background_object(create_ladder_511(272, 2112), 3);
    add_background_object(create_ladder_511(272, 2080), 3);
    add_background_object(create_ladder_511(272, 2048), 3);
    add_background_object(create_ladder_511(272, 2016), 3);
    add_background_object(create_thwood2_3259(512, 1824), 3);
    add_background_object(create_thwood2_3259(512, 1776), 3);
    add_background_object(create_thwood4_3270(496, 1840), 3);
    add_background_object(create_thwood4_3270(496, 1808), 3);
    add_background_object(create_thwood4_3270(496, 1776), 3);
    add_background_object(create_thwood2_3259(512, 1728), 3);
    add_background_object(create_thwood2_3259(512, 1680), 3);
    add_background_object(create_thwood4_3270(496, 1744), 3);
    add_background_object(create_thwood4_3270(496, 1712), 3);
    add_background_object(create_thwood4_3270(496, 1680), 3);
    add_background_object(create_thwood2_3259(512, 1632), 3);
    add_background_object(create_thwood2_3259(512, 1584), 3);
    add_background_object(create_thwood4_3270(496, 1648), 3);
    add_background_object(create_thwood4_3270(496, 1616), 3);
    add_background_object(create_thwood4_3270(496, 1584), 3);
    add_background_object(create_thwood2_3259(0, 2064), 3);
    add_background_object(create_thwood5_3269(128, 2080), 3);
    add_background_object(create_thwood2_3259(0, 2016), 3);
    add_background_object(create_thwood5_3269(128, 2016), 3);
    add_background_object(create_thwood5_3269(128, 2048), 3);
    add_background_object(create_thwood2_3259(0, 1968), 3);
    add_background_object(create_thwood2_3259(0, 1920), 3);
    add_background_object(create_thwood5_3269(128, 1952), 3);
    add_background_object(create_thwood5_3269(128, 1984), 3);
    add_background_object(create_thwood5_3269(128, 1920), 3);
    add_background_object(create_thwood2_3259(0, 1872), 3);
    add_background_object(create_thwood5_3269(128, 1888), 3);
    add_background_object(create_thwood2_3259(0, 1824), 3);
    add_background_object(create_thwood5_3269(128, 1824), 3);
    add_background_object(create_thwood5_3269(128, 1856), 3);
    add_background_object(create_thwood2_3259(0, 1776), 3);
    add_background_object(create_thwood2_3259(0, 1728), 3);
    add_background_object(create_thwood5_3269(128, 1760), 3);
    add_background_object(create_thwood5_3269(128, 1792), 3);
    add_background_object(create_thwood2_3259(0, 1680), 3);
    add_background_object(create_thwood5_3269(256, 1680), 3);
    add_background_object(create_thwood2_3259(0, 1632), 3);
    add_background_object(create_thwood5_3269(128, 1632), 3);
    add_background_object(create_thwood5_3269(128, 1664), 3);
    add_background_object(create_thwood2_3259(0, 1584), 3);
    add_background_object(create_thwood2_3259(0, 1536), 3);
    add_background_object(create_thwood5_3269(128, 1568), 3);
    add_background_object(create_thwood5_3269(128, 1600), 3);
    add_background_object(create_thwood5_3269(128, 1536), 3);
    add_background_object(create_thwood2_3259(0, 1488), 3);
    add_background_object(create_thwood5_3269(128, 1504), 3);
    add_background_object(create_thwood2_3259(0, 1440), 3);
    add_background_object(create_thwood5_3269(128, 1440), 3);
    add_background_object(create_thwood5_3269(128, 1472), 3);
    add_background_object(create_thwood2_3259(512, 1536), 3);
    add_background_object(create_thwood2_3259(512, 1488), 3);
    add_background_object(create_thwood4_3270(496, 1552), 3);
    add_background_object(create_thwood4_3270(496, 1520), 3);
    add_background_object(create_thwood2_3259(512, 1440), 3);
    add_background_object(create_thwood2_3259(512, 1392), 3);
    add_background_object(create_thwood4_3270(496, 1424), 3);
    add_background_object(create_thwood4_3270(496, 1392), 3);
    add_background_object(create_thwood2_3259(0, 1392), 3);
    add_background_object(create_thwood2_3259(0, 1344), 3);
    add_background_object(create_thwood5_3269(128, 1376), 3);
    add_background_object(create_thwood5_3269(128, 1408), 3);
    add_background_object(create_thwood5_3269(128, 1344), 3);
    add_background_object(create_thwood2_3259(0, 1296), 3);
    add_background_object(create_thwood5_3269(128, 1312), 3);
    add_background_object(create_thwood2_3259(0, 1248), 3);
    add_background_object(create_thwood5_3269(128, 1248), 3);
    add_background_object(create_thwood5_3269(128, 1280), 3);
    add_background_object(create_thwood2_3259(512, 1344), 3);
    add_background_object(create_thwood2_3259(512, 1296), 3);
    add_background_object(create_thwood4_3270(496, 1360), 3);
    add_background_object(create_thwood4_3270(496, 1328), 3);
    add_background_object(create_thwood2_3259(512, 1248), 3);
    add_background_object(create_thwood2_3259(512, 1200), 3);
    add_background_object(create_thwood4_3270(496, 1264), 3);
    add_background_object(create_thwood4_3270(496, 1232), 3);
    add_background_object(create_thwood4_3270(496, 1200), 3);
    add_background_object(create_thwood2_3259(0, 1200), 3);
    add_background_object(create_thwood2_3259(0, 1152), 3);
    add_background_object(create_thwood5_3269(128, 1184), 3);
    add_background_object(create_thwood5_3269(128, 1216), 3);
    add_background_object(create_thwood2_3259(0, 1104), 3);
    add_background_object(create_thwood2_3259(0, 1056), 3);
    add_background_object(create_thwood5_3269(128, 1056), 3);
    add_background_object(create_thwood5_3269(128, 1088), 3);
    add_background_object(create_thwood2_3259(512, 1152), 3);
    add_background_object(create_thwood2_3259(512, 1104), 3);
    add_background_object(create_thwood4_3270(496, 1168), 3);
    add_background_object(create_thwood4_3270(496, 1136), 3);
    add_background_object(create_thwood4_3270(496, 1104), 3);
    add_background_object(create_thwood2_3259(512, 1056), 3);
    add_background_object(create_thwood2_3259(512, 1008), 3);
    add_background_object(create_thwood4_3270(496, 1072), 3);
    add_background_object(create_thwood4_3270(496, 1040), 3);
    add_background_object(create_thwood4_3270(496, 1008), 3);
    add_background_object(create_thwood2_3259(0, 1008), 3);
    add_background_object(create_thwood2_3259(0, 960), 3);
    add_background_object(create_thwood5_3269(128, 992), 3);
    add_background_object(create_thwood5_3269(128, 1024), 3);
    add_background_object(create_thwood5_3269(128, 960), 3);
    add_background_object(create_thwood2_3259(0, 912), 3);
    add_background_object(create_thwood5_3269(128, 928), 3);
    add_background_object(create_thwood2_3259(0, 864), 3);
    add_background_object(create_thwood5_3269(128, 864), 3);
    add_background_object(create_thwood5_3269(128, 896), 3);
    add_background_object(create_thwood2_3259(0, 240), 3);
    add_background_object(create_thwood2_3259(0, 192), 3);
    add_background_object(create_thwood5_3269(128, 240), 3);
    add_background_object(create_thwood5_3269(128, 272), 3);
    add_background_object(create_thwood5_3269(128, 208), 3);
    add_background_object(create_thwood2_3259(0, 144), 3);
    add_background_object(create_thwood5_3269(128, 176), 3);
    add_background_object(create_thwood2_3259(0, 96), 3);
    add_background_object(create_thwood5_3269(128, 112), 3);
    add_background_object(create_thwood5_3269(128, 144), 3);
    add_background_object(create_thwood2_3259(0, 48), 3);
    add_background_object(create_thwood2_3259(0, 0), 3);
    add_background_object(create_thwood5_3269(128, 80), 3);
    add_background_object(create_thwood3_3262(160, -16), 3);
    add_background_object(create_thwood3_3262(512, -16), 3);
    add_background_object(create_thwood3_3262(640, -16), 3);
    add_background_object(create_thwood2_3259(512, 960), 3);
    add_background_object(create_thwood2_3259(512, 912), 3);
    add_background_object(create_thwood4_3270(496, 976), 3);
    add_background_object(create_thwood4_3270(496, 944), 3);
    add_background_object(create_thwood2_3259(560, 864), 3);
    add_background_object(create_thwood4_3270(496, 240), 3);
    add_background_object(create_thwood2_3259(128, 1680), 3);
    add_background_object(create_thwood5_3269(256, 1712), 3);
    add_background_object(create_thwood2_3259(384, 1440), 3);
    add_background_object(create_thwood4_3270(368, 1472), 3);
    add_background_object(create_thwood4_3270(496, 1296), 3);
    add_background_object(create_thwood4_3270(368, 1440), 3);
    add_background_object(create_thwood3_3262(216, 1912), 3);
    add_background_object(create_thwood4_3270(200, 1912), 3);
    add_background_object(create_thwood5_3269(344, 1912), 3);
    add_background_object(create_thwood4_3270(384, 1688), 3);
    add_background_object(create_thwood5_3269(400, 1688), 3);
    add_background_object(create_thwood4_3270(416, 1688), 3);
    add_background_object(create_thwood5_3269(432, 1688), 3);
    add_background_object(create_thwood2_3259(128, 1104), 3);
    add_background_object(create_thwood5_3269(256, 1104), 3);
    add_background_object(create_thwood5_3269(256, 1136), 3);
    add_background_object(create_thhandlebar_3273(304, 928), 3);
    add_background_object(create_thstone10_3271(312, 896), 3);
    add_background_object(create_thwood2_3259(512, 816), 3);
    add_background_object(create_thwood4_3270(496, 848), 3);
    add_background_object(create_thwood4_3270(496, 816), 3);
    add_background_object(create_thwood2_3259(0, 816), 3);
    add_background_object(create_thwood2_3259(0, 768), 3);
    add_background_object(create_thwood5_3269(128, 800), 3);
    add_background_object(create_thwood5_3269(128, 832), 3);
    add_background_object(create_thwood2_3259(0, 720), 3);
    add_background_object(create_thwood5_3269(192, 720), 3);
    add_background_object(create_thwood2_3259(0, 672), 3);
    add_background_object(create_thwood5_3269(128, 672), 3);
    add_background_object(create_thwood5_3269(128, 704), 3);
    add_background_object(create_thwood2_3259(512, 768), 3);
    add_background_object(create_thwood2_3259(512, 720), 3);
    add_background_object(create_thwood4_3270(496, 784), 3);
    add_background_object(create_thwood4_3270(496, 752), 3);
    add_background_object(create_thwood4_3270(496, 720), 3);
    add_background_object(create_thwood2_3259(512, 672), 3);
    add_background_object(create_thwood4_3270(496, 688), 3);
    add_background_object(create_thwood2_3259(512, 624), 3);
    add_background_object(create_thwood4_3270(496, 656), 3);
    add_background_object(create_thwood4_3270(496, 624), 3);
    add_background_object(create_thwood2_3259(0, 624), 3);
    add_background_object(create_thwood2_3259(0, 576), 3);
    add_background_object(create_thwood5_3269(128, 608), 3);
    add_background_object(create_thwood5_3269(128, 640), 3);
    add_background_object(create_thwood5_3269(128, 576), 3);
    add_background_object(create_thwood2_3259(0, 528), 3);
    add_background_object(create_thwood5_3269(128, 544), 3);
    add_background_object(create_thwood2_3259(0, 480), 3);
    add_background_object(create_thwood5_3269(128, 480), 3);
    add_background_object(create_thwood5_3269(128, 512), 3);
    add_background_object(create_thwood2_3259(512, 576), 3);
    add_background_object(create_thwood2_3259(512, 528), 3);
    add_background_object(create_thwood4_3270(496, 592), 3);
    add_background_object(create_thwood4_3270(496, 560), 3);
    add_background_object(create_thwood4_3270(496, 544), 3);
    add_background_object(create_thwood2_3259(480, 480), 3);
    add_background_object(create_thwood4_3270(464, 496), 3);
    add_background_object(create_thwood2_3259(480, 432), 3);
    add_background_object(create_thwood4_3270(464, 464), 3);
    add_background_object(create_thwood4_3270(464, 432), 3);
    add_background_object(create_thwood2_3259(0, 432), 3);
    add_background_object(create_thwood2_3259(0, 384), 3);
    add_background_object(create_thwood5_3269(128, 416), 3);
    add_background_object(create_thwood5_3269(128, 448), 3);
    add_background_object(create_thwood2_3259(0, 336), 3);
    add_background_object(create_thwood2_3259(0, 288), 3);
    add_background_object(create_thwood2_3259(480, 384), 3);
    add_background_object(create_thwood2_3259(480, 336), 3);
    add_background_object(create_thwood4_3270(464, 400), 3);
    add_background_object(create_thwood4_3270(464, 368), 3);
    add_background_object(create_thwood4_3270(464, 336), 3);
    add_background_object(create_thwood2_3259(512, 288), 3);
    add_background_object(create_thwood4_3270(496, 304), 3);
    add_background_object(create_thwood2_3259(512, 240), 3);
    add_background_object(create_thwood4_3270(496, 272), 3);
    add_background_object(create_thstone3_3215(344, 832), 3);
    add_background_object(create_thstone4_3211(312, 832), 3);
    add_background_object(create_thstone3_3215(344, 768), 3);
    add_background_object(create_thstone4_3211(312, 768), 3);
    add_background_object(create_thstone3_3215(344, 704), 3);
    add_background_object(create_thstone4_3211(312, 704), 3);
    add_background_object(create_thstone3_3215(344, 640), 3);
    add_background_object(create_thstone4_3211(312, 640), 3);
    add_background_object(create_thstone3_3215(344, 576), 3);
    add_background_object(create_thstone4_3211(312, 576), 3);
    add_background_object(create_thstone10_3271(312, 544), 3);
    add_background_object(create_thwood2_3259(432, 864), 3);
    add_background_object(create_thwood4_3270(416, 864), 3);
    add_background_object(create_thwood4_3270(416, 896), 3);
    add_background_object(create_thwood2_3259(64, 720), 3);
    add_background_object(create_thwood5_3269(192, 752), 3);
    add_background_object(create_thwood2_3259(224, 336), 3);
    add_background_object(create_thwood5_3269(352, 368), 3);
    add_background_object(create_thwood2_3259(416, 2016), 3);
    add_background_object(create_thwood4_3270(400, 2016), 3);
    add_background_object(create_thwood4_3270(400, 2048), 3);
    add_background_object(create_thwood4_3270(464, 1408), 3);
    add_background_object(create_thwood5_3269(480, 1408), 3);
    add_background_object(create_thwood2_3259(512, 16), 3);
    add_background_object(create_thwood4_3270(496, 208), 3);
    add_background_object(create_thwood4_3270(496, 48), 3);
    add_background_object(create_thwood5_3269(128, 48), 3);
    add_background_object(create_thwood5_3269(128, 16), 3);
    add_background_object(create_thwood3_3262(32, -16), 3);
    add_background_object(create_thwood3_3262(416, -16), 3);
    add_background_object(create_thwood3_3262(288, -16), 3);
    add_background_object(create_thwood4_3270(496, 192), 3);
    add_background_object(create_thwood2_3259(512, 192), 3);
    add_background_object(create_thwood5_3269(128, 304), 3);
    add_background_object(create_thwood3_3262(128, 368), 3);
    add_background_object(create_thwood2_3259(128, 336), 3);
    add_background_object(create_thwood4_3270(496, 16), 3);
    add_background_object(create_thwood3_3262(512, 64), 3);
    add_background_object(create_thwood3_3262(640, 64), 3);
    add_background_object(create_thwood3_3262(768, -16), 3);
    add_background_object(create_thwood3_3262(768, 64), 3);
    add_background_object(create_thwood4_3270(464, 512), 3);
    add_background_object(create_thwood2_3259(608, 336), 3);
    add_background_object(create_thwood2_3259(608, 480), 3);
    add_background_object(create_thwood2_3259(608, 432), 3);
    add_background_object(create_thwood2_3259(608, 384), 3);
    add_background_object(create_thwood4_3270(496, 64), 3);
    add_background_object(create_thwood2_3259(640, 16), 3);
    add_background_object(create_thwood2_3259(768, 16), 3);
    add_background_object(create_thwood5_3269(640, 192), 3);
    add_background_object(create_thwood5_3269(640, 224), 3);
    add_background_object(create_thwood5_3269(640, 256), 3);
    add_background_object(create_thwood5_3269(640, 288), 3);
    add_background_object(create_thwood5_3269(640, 304), 3);
    add_background_object(create_thwood5_3269(736, 336), 3);
    add_background_object(create_thwood5_3269(736, 368), 3);
    add_background_object(create_thwood5_3269(736, 400), 3);
    add_background_object(create_thwood5_3269(736, 432), 3);
    add_background_object(create_thwood5_3269(736, 464), 3);
    add_background_object(create_thwood5_3269(736, 496), 3);
    add_background_object(create_rydiagonalpipe2_3214(768, 320), 3);
    add_background_object(create_rydiagonalpipe2_3214(832, 384), 3);
    add_background_object(create_rydiagonalpipe2_3214(896, 448), 3);
    add_background_object(create_rydiagonalpipe2_3214(960, 512), 3);
    add_background_object(create_rydiagonalpipe2_3214(1024, 576), 3);
    add_background_object(create_rydiagonalpipe2_3214(1088, 640), 3);
    add_background_object(create_rydiagonalpipe2_3214(1152, 704), 3);
    add_background_object(create_rydiagonalpipe2_3214(1216, 768), 3);
    add_background_object(create_rydiagonalpipe2_3214(1280, 832), 3);
    add_background_object(create_rydiagonalpipe2_3214(1344, 896), 3);
    add_background_object(create_rydiagonalpipe2_3214(1408, 960), 3);
    add_background_object(create_rydiagonalpipe2_3214(1472, 1024), 3);
    add_background_object(create_thstone4_3211(1536, 1120), 3);
    add_background_object(create_thstone4_3211(1536, 1184), 3);
    add_background_object(create_thstone8_3223(1536, 1088), 3);
    add_background_object(create_thstone2_3217(1568, 1088), 3);
    add_background_object(create_thstone2_3217(1632, 1088), 3);
    add_background_object(create_thstone11_3210(1568, 1120), 3);
    add_background_object(create_thstone2_3217(1696, 1088), 3);
    add_background_object(create_thstone2_3217(1760, 1088), 3);
    add_background_object(create_thstone11_3210(1696, 1120), 3);
    add_background_object(create_thstone2_3217(1824, 1088), 3);
    add_background_object(create_thstone2_3217(1888, 1088), 3);
    add_background_object(create_thstone11_3210(1824, 1120), 3);
    add_background_object(create_thwood2_3259(640, 816), 3);
    add_background_object(create_thwood2_3259(640, 768), 3);
    add_background_object(create_thwood2_3259(640, 720), 3);
    add_background_object(create_thwood2_3259(640, 672), 3);
    add_background_object(create_thwood2_3259(640, 624), 3);
    add_background_object(create_thwood2_3259(640, 576), 3);
    add_background_object(create_thwood2_3259(640, 528), 3);
    add_background_object(create_thwood5_3269(768, 528), 3);
    add_background_object(create_thwood5_3269(768, 560), 3);
    add_background_object(create_thwood5_3269(768, 592), 3);
    add_background_object(create_thwood5_3269(768, 624), 3);
    add_background_object(create_thwood5_3269(768, 656), 3);
    add_background_object(create_thwood5_3269(768, 688), 3);
    add_background_object(create_thwood5_3269(768, 720), 3);
    add_background_object(create_thwood5_3269(768, 752), 3);
    add_background_object(create_thwood5_3269(768, 784), 3);
    add_background_object(create_thwood5_3269(768, 816), 3);
    add_background_object(create_thwood2_3259(688, 864), 3);
    add_background_object(create_thwood2_3259(640, 2352), 3);
    add_background_object(create_thwood2_3259(640, 2304), 3);
    add_background_object(create_thwood2_3259(640, 2256), 3);
    add_background_object(create_thwood2_3259(640, 2208), 3);
    add_background_object(create_thwood2_3259(640, 2160), 3);
    add_background_object(create_thwood2_3259(640, 2112), 3);
    add_background_object(create_thwood2_3259(640, 2064), 3);
    add_background_object(create_thwood2_3259(672, 2016), 3);
    add_background_object(create_thwood2_3259(640, 1968), 3);
    add_background_object(create_thwood2_3259(640, 1920), 3);
    add_background_object(create_thwood2_3259(640, 1872), 3);
    add_background_object(create_thwood2_3259(640, 1824), 3);
    add_background_object(create_thwood2_3259(640, 1776), 3);
    add_background_object(create_thwood2_3259(640, 1728), 3);
    add_background_object(create_thwood2_3259(640, 1680), 3);
    add_background_object(create_thwood2_3259(640, 1632), 3);
    add_background_object(create_thwood2_3259(640, 1584), 3);
    add_background_object(create_thwood2_3259(640, 1536), 3);
    add_background_object(create_thwood2_3259(640, 1488), 3);
    add_background_object(create_thwood2_3259(640, 1440), 3);
    add_background_object(create_thwood2_3259(640, 1392), 3);
    add_background_object(create_thwood2_3259(640, 1344), 3);
    add_background_object(create_thwood2_3259(640, 1296), 3);
    add_background_object(create_thwood2_3259(640, 1248), 3);
    add_background_object(create_thwood2_3259(640, 1200), 3);
    add_background_object(create_thwood2_3259(640, 1152), 3);
    add_background_object(create_thwood2_3259(640, 1104), 3);
    add_background_object(create_thwood2_3259(640, 1056), 3);
    add_background_object(create_thwood2_3259(640, 1008), 3);
    add_background_object(create_thwood2_3259(640, 960), 3);
    add_background_object(create_thwood2_3259(640, 912), 3);
    add_background_object(create_thwood2_3259(768, 2352), 3);
    add_background_object(create_thwood2_3259(768, 2304), 3);
    add_background_object(create_thwood2_3259(768, 2256), 3);
    add_background_object(create_thwood2_3259(768, 2208), 3);
    add_background_object(create_thwood2_3259(768, 2160), 3);
    add_background_object(create_thwood2_3259(768, 2112), 3);
    add_background_object(create_thwood2_3259(768, 2064), 3);
    add_background_object(create_thwood2_3259(768, 2016), 3);
    add_background_object(create_thwood2_3259(768, 1968), 3);
    add_background_object(create_thwood2_3259(768, 1920), 3);
    add_background_object(create_thwood2_3259(768, 1872), 3);
    add_background_object(create_thwood2_3259(768, 1824), 3);
    add_background_object(create_thwood2_3259(768, 1776), 3);
    add_background_object(create_thwood2_3259(768, 1728), 3);
    add_background_object(create_thwood2_3259(768, 1680), 3);
    add_background_object(create_thwood2_3259(768, 1632), 3);
    add_background_object(create_thwood2_3259(768, 1584), 3);
    add_background_object(create_thwood2_3259(768, 1536), 3);
    add_background_object(create_thwood2_3259(768, 1488), 3);
    add_background_object(create_thwood2_3259(768, 1440), 3);
    add_background_object(create_thwood2_3259(768, 1392), 3);
    add_background_object(create_thwood2_3259(768, 1344), 3);
    add_background_object(create_thwood2_3259(768, 1296), 3);
    add_background_object(create_thwood2_3259(768, 1248), 3);
    add_background_object(create_thwood2_3259(768, 1200), 3);
    add_background_object(create_thwood2_3259(768, 1152), 3);
    add_background_object(create_thwood2_3259(768, 1104), 3);
    add_background_object(create_thwood2_3259(768, 1056), 3);
    add_background_object(create_thwood2_3259(768, 1008), 3);
    add_background_object(create_thwood2_3259(768, 960), 3);
    add_background_object(create_thwood2_3259(768, 912), 3);
    add_background_object(create_thwood5_3269(768, 832), 3);
    add_background_object(create_thwood5_3269(816, 864), 3);
    add_background_object(create_thwood5_3269(816, 880), 3);
    add_background_object(create_thwood5_3269(896, 912), 3);
    add_background_object(create_thwood5_3269(896, 944), 3);
    add_background_object(create_thwood5_3269(896, 976), 3);
    add_background_object(create_thwood5_3269(896, 1008), 3);
    add_background_object(create_thwood5_3269(896, 1040), 3);
    add_background_object(create_thwood5_3269(896, 1072), 3);
    add_background_object(create_thwood5_3269(896, 1104), 3);
    add_background_object(create_thwood5_3269(896, 1136), 3);
    add_background_object(create_thwood5_3269(896, 1168), 3);
    add_background_object(create_thwood5_3269(896, 1200), 3);
    add_background_object(create_thwood5_3269(896, 1232), 3);
    add_background_object(create_thwood5_3269(896, 1264), 3);
    add_background_object(create_thwood5_3269(896, 1296), 3);
    add_background_object(create_thwood5_3269(896, 1328), 3);
    add_background_object(create_thwood5_3269(896, 1360), 3);
    add_background_object(create_thwood5_3269(896, 1392), 3);
    add_background_object(create_thwood5_3269(896, 1424), 3);
    add_background_object(create_thwood5_3269(896, 1456), 3);
    add_background_object(create_thwood5_3269(896, 1488), 3);
    add_background_object(create_thwood5_3269(896, 1520), 3);
    add_background_object(create_thwood5_3269(896, 1552), 3);
    add_background_object(create_thwood5_3269(896, 1584), 3);
    add_background_object(create_thwood5_3269(896, 1616), 3);
    add_background_object(create_thwood5_3269(896, 1648), 3);
    add_background_object(create_thwood5_3269(896, 1680), 3);
    add_background_object(create_thwood5_3269(896, 1712), 3);
    add_background_object(create_thwood5_3269(896, 1744), 3);
    add_background_object(create_thwood5_3269(896, 1776), 3);
    add_background_object(create_thwood5_3269(896, 1808), 3);
    add_background_object(create_thwood5_3269(896, 1840), 3);
    add_background_object(create_thwood5_3269(896, 1872), 3);
    add_background_object(create_thwood5_3269(896, 1904), 3);
    add_background_object(create_thwood5_3269(896, 1936), 3);
    add_background_object(create_thwood5_3269(896, 1968), 3);
    add_background_object(create_thwood5_3269(896, 2000), 3);
    add_background_object(create_thwood5_3269(896, 2032), 3);
    add_background_object(create_thwood5_3269(896, 2064), 3);
    add_background_object(create_thwood5_3269(896, 2096), 3);
    add_background_object(create_thwood5_3269(896, 2128), 3);
    add_background_object(create_thwood5_3269(896, 2160), 3);
    add_background_object(create_thwood5_3269(896, 2192), 3);
    add_background_object(create_thwood5_3269(896, 2224), 3);
    add_background_object(create_thwood5_3269(896, 2256), 3);
    add_background_object(create_thwood5_3269(896, 2288), 3);
    add_background_object(create_thwood5_3269(896, 2320), 3);
    add_background_object(create_thwood5_3269(896, 2352), 3);
    add_background_object(create_thwood5_3269(896, 2384), 3);
    add_background_object(create_thstone7_3222(1952, 1088), 3);
    add_background_object(create_thstone3_3215(1952, 1120), 3);
    add_background_object(create_thstone3_3215(1952, 1184), 3);
    add_background_object(create_thstone4_3211(1536, 1248), 3);
    add_background_object(create_thstone4_3211(1536, 1312), 3);
    add_background_object(create_thstone11_3210(1568, 1248), 3);
    add_background_object(create_thstone11_3210(1696, 1248), 3);
    add_background_object(create_thstone11_3210(1824, 1248), 3);
    add_background_object(create_thstone3_3215(1952, 1248), 3);
    add_background_object(create_thstone3_3215(1952, 1312), 3);
    add_background_object(create_thstone4_3211(1984, 1136), 3);
    add_background_object(create_thstone4_3211(1984, 1200), 3);
    add_background_object(create_thstone8_3223(1984, 1104), 3);
    add_background_object(create_thstone2_3217(2016, 1104), 3);
    add_background_object(create_thstone2_3217(2080, 1104), 3);
    add_background_object(create_thstone11_3210(2016, 1136), 3);
    add_background_object(create_thstone4_3211(1984, 1264), 3);
    add_background_object(create_thstone4_3211(1984, 1328), 3);
    add_background_object(create_thstone11_3210(2016, 1264), 3);
    add_background_object(create_thstone7_3222(2144, 1104), 3);
    add_background_object(create_thstone3_3215(2144, 1136), 3);
    add_background_object(create_thstone3_3215(2144, 1200), 3);
    add_background_object(create_thstone3_3215(2144, 1264), 3);
    add_background_object(create_thstone3_3215(2144, 1328), 3);
    add_background_object(create_thstone4_3211(2176, 1040), 3);
    add_background_object(create_thstone4_3211(2176, 1104), 3);
    add_background_object(create_thstone8_3223(2176, 1008), 3);
    add_background_object(create_thstone2_3217(2208, 1008), 3);
    add_background_object(create_thstone2_3217(2272, 1008), 3);
    add_background_object(create_thstone11_3210(2208, 1040), 3);
    add_background_object(create_thstone2_3217(2336, 1008), 3);
    add_background_object(create_thstone2_3217(2400, 1008), 3);
    add_background_object(create_thstone11_3210(2336, 1040), 3);
    add_background_object(create_thstone2_3217(2464, 1008), 3);
    add_background_object(create_thstone2_3217(2528, 1008), 3);
    add_background_object(create_thstone11_3210(2464, 1040), 3);
    add_background_object(create_thstone7_3222(2592, 1008), 3);
    add_background_object(create_thstone3_3215(2592, 1040), 3);
    add_background_object(create_thstone3_3215(2592, 1104), 3);
    add_background_object(create_thstone4_3211(2176, 1168), 3);
    add_background_object(create_thstone4_3211(2176, 1232), 3);
    add_background_object(create_thstone11_3210(2208, 1168), 3);
    add_background_object(create_thstone11_3210(2336, 1168), 3);
    add_background_object(create_thstone11_3210(2464, 1168), 3);
    add_background_object(create_thstone3_3215(2592, 1168), 3);
    add_background_object(create_thstone3_3215(2592, 1232), 3);
    add_background_object(create_thstone4_3211(2176, 1296), 3);
    add_background_object(create_thstone4_3211(2176, 1360), 3);
    add_background_object(create_thstone11_3210(2208, 1296), 3);
    add_background_object(create_thstone11_3210(2336, 1296), 3);
    add_background_object(create_thstone11_3210(2464, 1296), 3);
    add_background_object(create_thstone3_3215(2592, 1296), 3);
    add_background_object(create_thstone3_3215(2592, 1360), 3);
    add_background_object(create_thstone4_3211(2624, 1040), 3);
    add_background_object(create_thstone4_3211(2624, 1104), 3);
    add_background_object(create_thstone8_3223(2624, 1008), 3);
    add_background_object(create_thstone2_3217(2656, 1008), 3);
    add_background_object(create_thstone2_3217(2720, 1008), 3);
    add_background_object(create_thstone11_3210(2656, 1040), 3);
    add_background_object(create_thstone2_3217(2784, 1008), 3);
    add_background_object(create_thstone2_3217(2848, 1008), 3);
    add_background_object(create_thstone11_3210(2784, 1040), 3);
    add_background_object(create_thstone2_3217(2912, 1008), 3);
    add_background_object(create_thstone2_3217(2976, 1008), 3);
    add_background_object(create_thstone11_3210(2912, 1040), 3);
    add_background_object(create_thstone7_3222(3040, 1008), 3);
    add_background_object(create_thstone3_3215(3040, 1040), 3);
    add_background_object(create_thstone3_3215(3040, 1104), 3);
    add_background_object(create_thstone4_3211(2624, 1168), 3);
    add_background_object(create_thstone4_3211(2624, 1232), 3);
    add_background_object(create_thstone11_3210(2656, 1168), 3);
    add_background_object(create_thstone11_3210(2784, 1168), 3);
    add_background_object(create_thstone11_3210(2912, 1168), 3);
    add_background_object(create_thstone3_3215(3040, 1168), 3);
    add_background_object(create_thstone3_3215(3040, 1232), 3);
    add_background_object(create_thstone4_3211(3072, 656), 3);
    add_background_object(create_thstone4_3211(3072, 720), 3);
    add_background_object(create_thstone8_3223(3072, 624), 3);
    add_background_object(create_thstone2_3217(3104, 624), 3);
    add_background_object(create_thstone2_3217(3168, 624), 3);
    add_background_object(create_thstone11_3210(3104, 656), 3);
    add_background_object(create_thstone2_3217(3232, 624), 3);
    add_background_object(create_thstone2_3217(3296, 624), 3);
    add_background_object(create_thstone11_3210(3232, 656), 3);
    add_background_object(create_thstone7_3222(3360, 624), 3);
    add_background_object(create_thstone3_3215(3360, 656), 3);
    add_background_object(create_thstone3_3215(3360, 720), 3);
    add_background_object(create_thstone4_3211(3072, 1040), 3);
    add_background_object(create_thstone4_3211(3072, 1104), 3);
    add_background_object(create_thstone11_3210(3104, 1040), 3);
    add_background_object(create_thstone11_3210(3232, 1040), 3);
    add_background_object(create_thstone3_3215(3360, 1040), 3);
    add_background_object(create_thstone3_3215(3360, 1104), 3);
    add_background_object(create_thstone4_3211(3072, 1168), 3);
    add_background_object(create_thstone4_3211(3072, 1232), 3);
    add_background_object(create_thstone11_3210(3104, 1168), 3);
    add_background_object(create_thstone11_3210(3232, 1168), 3);
    add_background_object(create_thstone3_3215(3360, 1168), 3);
    add_background_object(create_thstone3_3215(3360, 1232), 3);
    add_background_object(create_thstone4_3211(3072, 912), 3);
    add_background_object(create_thstone4_3211(3072, 976), 3);
    add_background_object(create_thstone11_3210(3104, 912), 3);
    add_background_object(create_thstone11_3210(3232, 912), 3);
    add_background_object(create_thstone3_3215(3360, 912), 3);
    add_background_object(create_thstone3_3215(3360, 976), 3);
    add_background_object(create_thstone4_3211(3072, 784), 3);
    add_background_object(create_thstone4_3211(3072, 848), 3);
    add_background_object(create_thstone11_3210(3104, 784), 3);
    add_background_object(create_thstone11_3210(3232, 784), 3);
    add_background_object(create_thstone3_3215(3360, 784), 3);
    add_background_object(create_thstone3_3215(3360, 848), 3);
    add_background_object(create_thwood2_3259(3072, 576), 3);
    add_background_object(create_thwood3_3262(2944, 608), 3);
    add_background_object(create_thwood2_3259(2944, 576), 3);
    add_background_object(create_thwood3_3262(2816, 608), 3);
    add_background_object(create_thwood2_3259(2816, 576), 3);
    add_background_object(create_thwood3_3262(2688, 608), 3);
    add_background_object(create_thwood2_3259(2688, 576), 3);
    add_background_object(create_thwood4_3270(2672, 576), 3);
    add_background_object(create_thwood4_3270(2672, 608), 3);
    add_background_object(create_thwood2_3259(3200, 576), 3);
    add_background_object(create_thhandlebar_3273(2136, 728), 3);
    add_background_object(create_thhandlebar_3273(2224, 728), 3);
    add_background_object(create_thhandlebar_3273(2312, 728), 3);
    add_background_object(create_thwood3_3262(2120, 696), 3);
    add_background_object(create_thwood2_3259(2120, 664), 3);
    add_background_object(create_thwood4_3270(2104, 664), 3);
    add_background_object(create_thwood4_3270(2104, 696), 3);
    add_background_object(create_thwood3_3262(2248, 696), 3);
    add_background_object(create_thwood2_3259(2248, 664), 3);
    add_background_object(create_thwood5_3269(2376, 696), 3);
    add_background_object(create_thwood5_3269(2376, 664), 3);
    add_background_object(create_thtire1_3261(2112, 1072), 3);
    add_background_object(create_thtire1_3261(2112, 1056), 3);
    add_background_object(create_thtire1_3261(2280, 632), 3);
    add_background_object(create_thtire1_3261(2216, 632), 3);
    add_background_object(create_thtire1_3261(2216, 600), 3);
    add_background_object(create_thtire1_3261(2152, 632), 3);
    add_background_object(create_thtire1_3261(2816, 544), 3);
    add_background_object(create_thtire1_3261(2880, 544), 3);
    add_background_object(create_thtire1_3261(2880, 512), 3);
    add_background_object(create_thtire1_3261(2944, 544), 3);
    add_background_object(create_thtire1_3261(2944, 512), 3);
    add_background_object(create_thtire1_3261(2944, 480), 3);
    add_background_object(create_thtire1_3261(3008, 544), 3);
    add_background_object(create_thtire1_3261(3008, 512), 3);
    add_background_object(create_thtire1_3261(3008, 480), 3);
    add_background_object(create_thtire1_3261(3008, 448), 3);
    add_background_object(create_thwood2_3259(3328, 576), 3);
    add_background_object(create_thwood2_3259(3712, 576), 3);
    add_background_object(create_thstone4_3211(2672, -64), 3);
    add_background_object(create_thstone4_3211(2672, 0), 3);
    add_background_object(create_thstone11_3210(2704, -64), 3);
    add_background_object(create_thstone4_3211(2672, 64), 3);
    add_background_object(create_thstone4_3211(2672, 128), 3);
    add_background_object(create_thstone11_3210(2704, 64), 3);
    add_background_object(create_thstone4_3211(2672, 192), 3);
    add_background_object(create_thstone4_3211(2672, 256), 3);
    add_background_object(create_thstone11_3210(2704, 192), 3);
    add_background_object(create_thstone6_3220(2672, 320), 3);
    add_background_object(create_thstone1_3216(2704, 320), 3);
    add_background_object(create_thstone1_3216(2768, 320), 3);
    add_background_object(create_thstone11_3210(2832, -64), 3);
    add_background_object(create_thstone11_3210(2832, 64), 3);
    add_background_object(create_thstone11_3210(2832, 192), 3);
    add_background_object(create_thstone1_3216(2832, 320), 3);
    add_background_object(create_thstone1_3216(2896, 320), 3);
    add_background_object(create_thstone11_3210(2960, -64), 3);
    add_background_object(create_thstone11_3210(3088, -64), 3);
    add_background_object(create_thstone11_3210(3216, -64), 3);
    add_background_object(create_thstone11_3210(3344, 192), 3);
    add_background_object(create_thstone1_3216(3344, 320), 3);
    add_background_object(create_thstone1_3216(3408, 320), 3);
    add_background_object(create_thstone11_3210(3344, -64), 3);
    add_background_object(create_thstone11_3210(3472, -64), 3);
    add_background_object(create_thwood5_3269(3840, 576), 3);
    add_background_object(create_thwood5_3269(3840, 608), 3);
    add_background_object(create_thwood3_3262(3584, 608), 3);
    add_background_object(create_thwood2_3259(3584, 576), 3);
    add_background_object(create_thwood3_3262(3456, 608), 3);
    add_background_object(create_thwood2_3259(3456, 576), 3);
    add_background_object(create_thstone11_3210(3600, -64), 3);
    add_background_object(create_thstone11_3210(3728, -64), 3);
    add_background_object(create_thstone11_3210(3856, -64), 3);
    add_background_object(create_thwood3_3262(3760, 800), 3);
    add_background_object(create_thwood2_3259(3760, 768), 3);
    add_background_object(create_thwood3_3262(3632, 800), 3);
    add_background_object(create_thwood2_3259(3632, 768), 3);
    add_background_object(create_thstone3_3215(3984, 0), 3);
    add_background_object(create_thstone3_3215(3984, -64), 3);
    add_background_object(create_thstone11_3210(4048, 0), 3);
    add_background_object(create_thstone4_3211(4016, 0), 3);
    add_background_object(create_thstone4_3211(4016, 64), 3);
    add_background_object(create_thstone11_3210(4048, 320), 3);
    add_background_object(create_thstone4_3211(4016, 352), 3);
    add_background_object(create_thstone11_3210(4048, 704), 3);
    add_background_object(create_thstone4_3211(4016, 736), 3);
    add_background_object(create_thwood3_3262(3888, 800), 3);
    add_background_object(create_thwood2_3259(3888, 768), 3);
    add_background_object(create_thwood3_3262(3504, 800), 3);
    add_background_object(create_thwood2_3259(3504, 768), 3);
    add_background_object(create_thwood4_3270(3488, 768), 3);
    add_background_object(create_thwood4_3270(3488, 800), 3);
    add_background_object(create_thwood3_3262(3776, 992), 3);
    add_background_object(create_thwood2_3259(3776, 960), 3);
    add_background_object(create_thwood5_3269(3904, 960), 3);
    add_background_object(create_thwood5_3269(3904, 992), 3);
    add_background_object(create_thwood3_3262(3648, 992), 3);
    add_background_object(create_thwood2_3259(3648, 960), 3);
    add_background_object(create_thwood3_3262(3392, 992), 3);
    add_background_object(create_thwood2_3259(3392, 960), 3);
    add_background_object(create_thwood3_3262(3520, 992), 3);
    add_background_object(create_thwood2_3259(3520, 960), 3);
    add_background_object(create_thstone11_3210(4176, 320), 3);
    add_background_object(create_thstone11_3210(4176, 704), 3);
    add_background_object(create_thstone11_3210(4048, 832), 3);
    add_background_object(create_thstone4_3211(4016, 800), 3);
    add_background_object(create_thstone4_3211(4016, 864), 3);
    add_background_object(create_thstone11_3210(4176, 832), 3);
    add_background_object(create_thstone11_3210(4048, 1088), 3);
    add_background_object(create_thstone4_3211(4016, 1088), 3);
    add_background_object(create_thstone4_3211(4016, 1152), 3);
    add_background_object(create_thstone11_3210(4176, 1088), 3);
    add_background_object(create_thwood3_3262(3760, 1120), 3);
    add_background_object(create_thwood2_3259(3760, 1088), 3);
    add_background_object(create_thwood3_3262(3632, 1120), 3);
    add_background_object(create_thwood2_3259(3632, 1088), 3);
    add_background_object(create_thwood3_3262(3888, 1120), 3);
    add_background_object(create_thwood2_3259(3888, 1088), 3);
    add_background_object(create_thwood3_3262(3504, 1120), 3);
    add_background_object(create_thwood2_3259(3504, 1088), 3);
    add_background_object(create_thwood4_3270(3488, 1088), 3);
    add_background_object(create_thwood4_3270(3488, 1120), 3);
    add_background_object(create_thstone6_3220(4016, 1216), 3);
    add_background_object(create_thstone1_3216(4048, 1216), 3);
    add_background_object(create_thstone1_3216(4112, 1216), 3);
    add_background_object(create_thstone1_3216(4176, 1216), 3);
    add_background_object(create_thstone1_3216(4240, 1216), 3);
    add_background_object(create_thstone4_3211(2624, 1296), 3);
    add_background_object(create_thstone4_3211(2624, 1360), 3);
    add_background_object(create_thstone11_3210(2656, 1296), 3);
    add_background_object(create_thstone11_3210(2784, 1296), 3);
    add_background_object(create_thstone11_3210(2912, 1296), 3);
    add_background_object(create_thstone3_3215(3040, 1296), 3);
    add_background_object(create_thstone3_3215(3040, 1360), 3);
    add_background_object(create_thstone4_3211(3072, 1296), 3);
    add_background_object(create_thstone4_3211(3072, 1360), 3);
    add_background_object(create_thstone11_3210(3104, 1296), 3);
    add_background_object(create_thstone11_3210(3232, 1296), 3);
    add_background_object(create_thstone3_3215(3360, 1296), 3);
    add_background_object(create_thstone3_3215(3360, 1360), 3);
    add_background_object(create_thstone6_3220(3312, 320), 3);
    add_background_object(create_thstone4_3211(3312, 256), 3);
    add_background_object(create_thstone4_3211(3312, 192), 3);
    add_background_object(create_thstone8_3223(3312, 192), 3);
    add_background_object(create_thstone2_3217(3344, 192), 3);
    add_background_object(create_thwood6_3268(3232, 192), 3);
    add_background_object(create_thwood5_3269(3296, 192), 3);
    add_background_object(create_thwood4_3270(3216, 192), 3);
    add_background_object(create_thstone5_3221(2960, 320), 3);
    add_background_object(create_thstone3_3215(2960, 256), 3);
    add_background_object(create_thstone3_3215(2960, 192), 3);
    add_background_object(create_thstone3_3215(2960, 128), 3);
    add_background_object(create_thstone3_3215(2960, 64), 3);
    add_background_object(create_thstone3_3215(2960, 0), 3);
    add_background_object(create_thstone3_3215(2960, -64), 3);
    add_background_object(create_thstone4_3211(2992, -64), 3);
    add_background_object(create_thstone4_3211(2992, 0), 3);
    add_background_object(create_thstone6_3220(2992, 32), 3);
    add_background_object(create_thstone1_3216(3024, 32), 3);
    add_background_object(create_thstone1_3216(3088, 32), 3);
    add_background_object(create_thstone1_3216(3152, 32), 3);
    add_background_object(create_thstone1_3216(3216, 32), 3);
    add_background_object(create_thstone1_3216(3280, 32), 3);
    add_background_object(create_thstone1_3216(3344, 32), 3);
    add_background_object(create_thstone1_3216(3408, 32), 3);
    add_background_object(create_thstone2_3217(3408, 192), 3);
    add_background_object(create_thwood6_3268(3008, 192), 3);
    add_background_object(create_thwood5_3269(3072, 192), 3);
    add_background_object(create_thwood4_3270(2992, 192), 3);
    add_background_object(create_rydiagonalpipe2_3214(3392, 1160), 3);
    add_background_object(create_rydiagonalpipe2_3214(3456, 1224), 3);
    add_background_object(create_rydiagonalpipe2_3214(3520, 1288), 3);
    add_background_object(create_rydiagonalpipe2_3214(3584, 1352), 3);
    add_background_object(create_rydiagonalpipe2_3214(3648, 1416), 3);
    add_background_object(create_rydiagonalpipe2_3214(3712, 1480), 3);
    add_background_object(create_rydiagonalpipe2_3214(3776, 1544), 3);
    add_background_object(create_thstone8_3223(3840, 1608), 3);
    add_background_object(create_thstone2_3217(3872, 1608), 3);
    add_background_object(create_thstone2_3217(3936, 1608), 3);
    add_background_object(create_thstone4_3211(3840, 1640), 3);
    add_background_object(create_thstone11_3210(3872, 1640), 3);
    add_background_object(create_thstone4_3211(3840, 1704), 3);
    add_background_object(create_thstone2_3217(4000, 1608), 3);
    add_background_object(create_thstone2_3217(4064, 1608), 3);
    add_background_object(create_thstone11_3210(4000, 1640), 3);
    add_background_object(create_thstone2_3217(4128, 1608), 3);
    add_background_object(create_thstone2_3217(4192, 1608), 3);
    add_background_object(create_thstone11_3210(4128, 1640), 3);
    add_background_object(create_thstone4_3211(3072, 1424), 3);
    add_background_object(create_thstone4_3211(3072, 1488), 3);
    add_background_object(create_thstone11_3210(3104, 1424), 3);
    add_background_object(create_thstone11_3210(3232, 1424), 3);
    add_background_object(create_thstone3_3215(3360, 1424), 3);
    add_background_object(create_thstone3_3215(3360, 1488), 3);
    add_background_object(create_thstone4_3211(3072, 1552), 3);
    add_background_object(create_thstone4_3211(3072, 1616), 3);
    add_background_object(create_thstone11_3210(3104, 1552), 3);
    add_background_object(create_thstone11_3210(3232, 1552), 3);
    add_background_object(create_thstone3_3215(3360, 1552), 3);
    add_background_object(create_thstone3_3215(3360, 1616), 3);
    add_background_object(create_thstone5_3221(3440, 320), 3);
    add_background_object(create_thstone7_3222(3440, 192), 3);
    add_background_object(create_thstone3_3215(3440, 224), 3);
    add_background_object(create_thstone3_3215(3440, 256), 3);
    add_background_object(create_thwood3_3262(3488, 320), 3);
    add_background_object(create_thwood2_3259(3488, 288), 3);
    add_background_object(create_thwood3_3262(3616, 320), 3);
    add_background_object(create_thwood2_3259(3616, 288), 3);
    add_background_object(create_thwood3_3262(3744, 320), 3);
    add_background_object(create_thwood2_3259(3744, 288), 3);
    add_background_object(create_thwood3_3262(3872, 320), 3);
    add_background_object(create_thwood2_3259(3872, 288), 3);
    add_background_object(create_thstone5_3221(3984, 32), 3);
    add_background_object(create_thstone1_3216(3472, 32), 3);
    add_background_object(create_thstone1_3216(3536, 32), 3);
    add_background_object(create_thstone1_3216(3600, 32), 3);
    add_background_object(create_thstone1_3216(3664, 32), 3);
    add_background_object(create_thstone1_3216(3728, 32), 3);
    add_background_object(create_thstone1_3216(3792, 32), 3);
    add_background_object(create_thstone1_3216(3856, 32), 3);
    add_background_object(create_thstone1_3216(3920, 32), 3);
    add_background_object(create_thwood4_3270(3472, 288), 3);
    add_background_object(create_thwood4_3270(3472, 320), 3);
    add_background_object(create_thwood5_3269(4000, 288), 3);
    add_background_object(create_thwood5_3269(4000, 320), 3);
    add_background_object(create_thstone11_3210(4176, 960), 3);
    add_background_object(create_thstone4_3211(3840, 1768), 3);
    add_background_object(create_thstone11_3210(3872, 1768), 3);
    add_background_object(create_thstone4_3211(3840, 1832), 3);
    add_background_object(create_thstone11_3210(4000, 1768), 3);
    add_background_object(create_thstone11_3210(4128, 1768), 3);
    add_background_object(create_thstone7_3222(4256, 1608), 3);
    add_background_object(create_thstone3_3215(4256, 1640), 3);
    add_background_object(create_thstone3_3215(4256, 1704), 3);
    add_background_object(create_thstone3_3215(4256, 1768), 3);
    add_background_object(create_thstone3_3215(4256, 1832), 3);
    add_background_object(create_thstone8_3223(4416, 1608), 3);
    add_background_object(create_thstone2_3217(4448, 1608), 3);
    add_background_object(create_thstone2_3217(4512, 1608), 3);
    add_background_object(create_thstone4_3211(4416, 1640), 3);
    add_background_object(create_thstone11_3210(4448, 1640), 3);
    add_background_object(create_thstone4_3211(4416, 1704), 3);
    add_background_object(create_thstone4_3211(4416, 1768), 3);
    add_background_object(create_thstone11_3210(4448, 1768), 3);
    add_background_object(create_thstone4_3211(4416, 1832), 3);
    add_background_object(create_thstone7_3222(4576, 1608), 3);
    add_background_object(create_thstone3_3215(4576, 1640), 3);
    add_background_object(create_thstone3_3215(4576, 1704), 3);
    add_background_object(create_thstone3_3215(4576, 1768), 3);
    add_background_object(create_thstone3_3215(4576, 1832), 3);
    add_background_object(create_thstone8_3223(4736, 1608), 3);
    add_background_object(create_thstone2_3217(5024, 1608), 3);
    add_background_object(create_thstone2_3217(5088, 1608), 3);
    add_background_object(create_thstone4_3211(4736, 1640), 3);
    add_background_object(create_thstone11_3210(5024, 1640), 3);
    add_background_object(create_thstone4_3211(4736, 1704), 3);
    add_background_object(create_thstone4_3211(4736, 1768), 3);
    add_background_object(create_thstone11_3210(5024, 1768), 3);
    add_background_object(create_thstone4_3211(4736, 1832), 3);
    add_background_object(create_thstone7_3222(5152, 1608), 3);
    add_background_object(create_thstone3_3215(5152, 1640), 3);
    add_background_object(create_thstone3_3215(5152, 1704), 3);
    add_background_object(create_thstone3_3215(5152, 1768), 3);
    add_background_object(create_thstone3_3215(5152, 1832), 3);
    add_background_object(create_thstone2_3217(4896, 1608), 3);
    add_background_object(create_thstone2_3217(4960, 1608), 3);
    add_background_object(create_thstone11_3210(4896, 1640), 3);
    add_background_object(create_thstone11_3210(4896, 1768), 3);
    add_background_object(create_thstone2_3217(4768, 1608), 3);
    add_background_object(create_thstone2_3217(4832, 1608), 3);
    add_background_object(create_thstone11_3210(4768, 1640), 3);
    add_background_object(create_thstone11_3210(4768, 1768), 3);
    add_background_object(create_thstone8_3223(5312, 1608), 3);
    add_background_object(create_thstone2_3217(5600, 1608), 3);
    add_background_object(create_thstone2_3217(5664, 1608), 3);
    add_background_object(create_thstone4_3211(5312, 1640), 3);
    add_background_object(create_thstone11_3210(5600, 1640), 3);
    add_background_object(create_thstone4_3211(5312, 1704), 3);
    add_background_object(create_thstone4_3211(5312, 1768), 3);
    add_background_object(create_thstone11_3210(5600, 1768), 3);
    add_background_object(create_thstone4_3211(5312, 1832), 3);
    add_background_object(create_thstone7_3222(5728, 1608), 3);
    add_background_object(create_thstone3_3215(5728, 1640), 3);
    add_background_object(create_thstone3_3215(5728, 1704), 3);
    add_background_object(create_thstone3_3215(5728, 1768), 3);
    add_background_object(create_thstone3_3215(5728, 1832), 3);
    add_background_object(create_thstone2_3217(5472, 1608), 3);
    add_background_object(create_thstone2_3217(5536, 1608), 3);
    add_background_object(create_thstone11_3210(5472, 1640), 3);
    add_background_object(create_thstone11_3210(5472, 1768), 3);
    add_background_object(create_thstone2_3217(5344, 1608), 3);
    add_background_object(create_thstone2_3217(5408, 1608), 3);
    add_background_object(create_thstone11_3210(5344, 1640), 3);
    add_background_object(create_thstone11_3210(5344, 1768), 3);
    add_background_object(create_thrope1_3272(4288, 1608), 3);
    add_background_object(create_thrope1_3272(4608, 1608), 3);
    add_background_object(create_thrope1_3272(5184, 1608), 3);
    add_background_object(create_thstone4_3211(4144, 992), 3);
    add_background_object(create_thstone8_3223(4016, 1088), 3);
    add_background_object(create_thstone2_3217(4048, 1088), 3);
    add_background_object(create_thstone2_3217(4112, 1088), 3);
    add_background_object(create_thstone2_3217(4176, 1088), 3);
    add_background_object(create_thstone2_3217(4240, 1088), 3);
    add_background_object(create_thstone6_3220(4144, 1056), 3);
    add_background_object(create_thstone8_3223(4144, 960), 3);
    add_background_object(create_thstone6_3220(4016, 928), 3);
    add_background_object(create_thstone1_3216(4048, 928), 3);
    add_background_object(create_thstone1_3216(4112, 928), 3);
    add_background_object(create_thstone1_3216(4176, 928), 3);
    add_background_object(create_thstone1_3216(4176, 1056), 3);
    add_background_object(create_thstone2_3217(4176, 960), 3);
    add_background_object(create_thstone1_3216(4240, 928), 3);
    add_background_object(create_thstone1_3216(4240, 1056), 3);
    add_background_object(create_thstone2_3217(4240, 960), 3);
    add_background_object(create_thstone11_3210(4304, 704), 3);
    add_background_object(create_thstone11_3210(4304, 832), 3);
    add_background_object(create_thstone11_3210(4304, 1088), 3);
    add_background_object(create_thstone1_3216(4304, 1216), 3);
    add_background_object(create_thstone1_3216(4368, 1216), 3);
    add_background_object(create_thstone11_3210(4304, 960), 3);
    add_background_object(create_thstone2_3217(4304, 1088), 3);
    add_background_object(create_thstone2_3217(4368, 1088), 3);
    add_background_object(create_thstone1_3216(4304, 928), 3);
    add_background_object(create_thstone1_3216(4304, 1056), 3);
    add_background_object(create_thstone2_3217(4304, 960), 3);
    add_background_object(create_thstone1_3216(4368, 928), 3);
    add_background_object(create_thstone1_3216(4368, 1056), 3);
    add_background_object(create_thstone2_3217(4368, 960), 3);
    add_background_object(create_thstone11_3210(4432, 704), 3);
    add_background_object(create_thstone11_3210(4432, 832), 3);
    add_background_object(create_thstone11_3210(4432, 1088), 3);
    add_background_object(create_thstone1_3216(4432, 1216), 3);
    add_background_object(create_thstone1_3216(4496, 1216), 3);
    add_background_object(create_thstone11_3210(4688, 960), 3);
    add_background_object(create_thstone2_3217(4432, 1088), 3);
    add_background_object(create_thstone2_3217(4496, 1088), 3);
    add_background_object(create_thstone1_3216(4432, 928), 3);
    add_background_object(create_thstone1_3216(4688, 1056), 3);
    add_background_object(create_thstone2_3217(4688, 960), 3);
    add_background_object(create_thstone1_3216(4496, 928), 3);
    add_background_object(create_thstone1_3216(4752, 1056), 3);
    add_background_object(create_thstone2_3217(4752, 960), 3);
    add_background_object(create_thstone11_3210(4560, 704), 3);
    add_background_object(create_thstone11_3210(4560, 832), 3);
    add_background_object(create_thstone11_3210(4560, 1088), 3);
    add_background_object(create_thstone1_3216(4560, 1216), 3);
    add_background_object(create_thstone1_3216(4624, 1216), 3);
    add_background_object(create_thstone11_3210(4816, 960), 3);
    add_background_object(create_thstone2_3217(4560, 1088), 3);
    add_background_object(create_thstone2_3217(4624, 1088), 3);
    add_background_object(create_thstone1_3216(4560, 928), 3);
    add_background_object(create_thstone1_3216(4816, 1056), 3);
    add_background_object(create_thstone2_3217(4816, 960), 3);
    add_background_object(create_thstone1_3216(4624, 928), 3);
    add_background_object(create_thstone1_3216(4880, 1056), 3);
    add_background_object(create_thstone2_3217(4880, 960), 3);
    add_background_object(create_thwood3_3262(2128, 400), 3);
    add_background_object(create_thwood2_3259(2128, 368), 3);
    add_background_object(create_thwood4_3270(2112, 368), 3);
    add_background_object(create_thwood4_3270(2112, 400), 3);
    add_background_object(create_thwood3_3262(2256, 400), 3);
    add_background_object(create_thwood2_3259(2256, 368), 3);
    add_background_object(create_thwood5_3269(2384, 400), 3);
    add_background_object(create_thwood5_3269(2384, 368), 3);
    add_background_object(create_thstone4_3211(2112, 208), 3);
    add_background_object(create_thstone4_3211(2112, 272), 3);
    add_background_object(create_thstone11_3210(2144, 208), 3);
    add_background_object(create_thstone6_3220(2112, 336), 3);
    add_background_object(create_thstone1_3216(2144, 336), 3);
    add_background_object(create_thstone1_3216(2208, 336), 3);
    add_background_object(create_thstone11_3210(2272, 208), 3);
    add_background_object(create_thstone1_3216(2272, 336), 3);
    add_background_object(create_thstone1_3216(2336, 336), 3);
    add_background_object(create_thstone5_3221(2400, 336), 3);
    add_background_object(create_thstone3_3215(2400, 272), 3);
    add_background_object(create_thstone3_3215(2400, 208), 3);
    add_background_object(create_thstone4_3211(2112, 80), 3);
    add_background_object(create_thstone4_3211(2112, 144), 3);
    add_background_object(create_thstone11_3210(2144, 80), 3);
    add_background_object(create_thstone11_3210(2272, 80), 3);
    add_background_object(create_thstone3_3215(2400, 144), 3);
    add_background_object(create_thstone3_3215(2400, 80), 3);
    add_background_object(create_thstone4_3211(2112, -48), 3);
    add_background_object(create_thstone4_3211(2112, 16), 3);
    add_background_object(create_thstone11_3210(2144, -48), 3);
    add_background_object(create_thstone11_3210(2272, -48), 3);
    add_background_object(create_thstone3_3215(2400, 16), 3);
    add_background_object(create_thstone3_3215(2400, -48), 3);
    add_background_object(create_thtire1_3261(3568, 256), 3);
    add_background_object(create_thtire1_3261(3568, 224), 3);
    add_background_object(create_thtire1_3261(3568, 192), 3);
    add_background_object(create_thtire1_3261(3632, 256), 3);
    add_background_object(create_thtire1_3261(3696, 256), 3);
    add_background_object(create_thtire1_3261(3824, 256), 3);
    add_background_object(create_thtire1_3261(3824, 224), 3);
    add_background_object(create_thstone6_3220(4016, 128), 3);
    add_background_object(create_thstone1_3216(4048, 128), 3);
    add_background_object(create_thstone1_3216(4112, 128), 3);
    add_background_object(create_thstone8_3223(4016, 320), 3);
    add_background_object(create_thstone2_3217(4048, 320), 3);
    add_background_object(create_thstone2_3217(4112, 320), 3);
    add_background_object(create_thstone11_3210(4176, 0), 3);
    add_background_object(create_thstone1_3216(4176, 128), 3);
    add_background_object(create_thstone1_3216(4240, 128), 3);
    add_background_object(create_thstone2_3217(4176, 320), 3);
    add_background_object(create_thstone2_3217(4240, 320), 3);
    add_background_object(create_thtire1_3261(4272, 288), 3);
    add_background_object(create_thtire1_3261(4272, 256), 3);
    add_background_object(create_thstone7_3222(4304, 320), 3);
    add_background_object(create_thstone3_3215(4304, 352), 3);
    add_background_object(create_thstone5_3221(4304, 416), 3);
    add_background_object(create_thstone6_3220(4016, 416), 3);
    add_background_object(create_thstone1_3216(4048, 416), 3);
    add_background_object(create_thstone1_3216(4112, 416), 3);
    add_background_object(create_thstone1_3216(4176, 416), 3);
    add_background_object(create_thstone1_3216(4240, 416), 3);
    add_background_object(create_thstone8_3223(4016, 448), 3);
    add_background_object(create_thstone2_3217(4048, 448), 3);
    add_background_object(create_thstone2_3217(4112, 448), 3);
    add_background_object(create_thstone2_3217(4176, 448), 3);
    add_background_object(create_thstone2_3217(4240, 448), 3);
    add_background_object(create_thstone2_3217(4304, 448), 3);
    add_background_object(create_thstone2_3217(4368, 448), 3);
    add_background_object(create_thstone11_3210(4304, 0), 3);
    add_background_object(create_thstone1_3216(4304, 128), 3);
    add_background_object(create_thstone1_3216(4368, 128), 3);
    add_background_object(create_thstone3_3215(4432, 64), 3);
    add_background_object(create_thstone5_3221(4432, 128), 3);
    add_background_object(create_thstone3_3215(4432, 0), 3);
    add_background_object(create_thstone11_3210(4496, 64), 3);
    add_background_object(create_thstone4_3211(4464, 64), 3);
    add_background_object(create_thstone4_3211(4464, 128), 3);
    add_background_object(create_thstone6_3220(4464, 192), 3);
    add_background_object(create_thstone1_3216(4496, 192), 3);
    add_background_object(create_thstone1_3216(4560, 192), 3);
    add_background_object(create_thstone11_3210(4496, -64), 3);
    add_background_object(create_thstone4_3211(4464, -64), 3);
    add_background_object(create_thstone4_3211(4464, 0), 3);
    add_background_object(create_thtire1_3261(4336, 352), 3);
    add_background_object(create_thtire1_3261(4336, 384), 3);
    add_background_object(create_thtire1_3261(4336, 416), 3);
    add_background_object(create_thwood5_3269(4384, 320), 3);
    add_background_object(create_thstone2_3217(4432, 448), 3);
    add_background_object(create_thstone2_3217(4496, 448), 3);
    add_background_object(create_thstone2_3217(4560, 448), 3);
    add_background_object(create_thstone2_3217(4624, 448), 3);
    add_background_object(create_signwarning_1152(4368, 256), 3);
    add_background_object(create_thstone11_3210(4624, 64), 3);
    add_background_object(create_thstone1_3216(4624, 192), 3);
    add_background_object(create_thstone1_3216(4688, 192), 3);
    add_background_object(create_thstone11_3210(4624, -64), 3);
    add_background_object(create_thstone7_3222(4688, 448), 3);
    add_background_object(create_thstone11_3210(4752, 64), 3);
    add_background_object(create_thstone1_3216(4752, 192), 3);
    add_background_object(create_thstone1_3216(4816, 192), 3);
    add_background_object(create_thstone11_3210(4752, -64), 3);
    add_background_object(create_thstone3_3215(4880, 128), 3);
    add_background_object(create_thstone5_3221(4880, 192), 3);
    add_background_object(create_thstone3_3215(4880, 64), 3);
    add_background_object(create_thstone3_3215(4880, 0), 3);
    add_background_object(create_thstone3_3215(4880, -64), 3);
    add_background_object(create_thstone11_3210(4944, 128), 3);
    add_background_object(create_thstone4_3211(4912, 128), 3);
    add_background_object(create_thstone4_3211(4912, 192), 3);
    add_background_object(create_thstone11_3210(4944, 0), 3);
    add_background_object(create_thstone4_3211(4912, 0), 3);
    add_background_object(create_thstone4_3211(4912, 64), 3);
    add_background_object(create_thstone11_3210(5072, 128), 3);
    add_background_object(create_thstone11_3210(5072, 0), 3);
    add_background_object(create_thstone11_3210(4944, 384), 3);
    add_background_object(create_thstone4_3211(4912, 384), 3);
    add_background_object(create_thstone4_3211(4912, 448), 3);
    add_background_object(create_thstone11_3210(4944, 256), 3);
    add_background_object(create_thstone4_3211(4912, 256), 3);
    add_background_object(create_thstone4_3211(4912, 320), 3);
    add_background_object(create_thstone11_3210(5072, 384), 3);
    add_background_object(create_thstone11_3210(5072, 256), 3);
    add_background_object(create_thstone11_3210(4944, 512), 3);
    add_background_object(create_thstone4_3211(4912, 512), 3);
    add_background_object(create_thstone4_3211(4912, 576), 3);
    add_background_object(create_thstone11_3210(5072, 512), 3);
    add_background_object(create_thstone11_3210(4944, 640), 3);
    add_background_object(create_thstone4_3211(4912, 640), 3);
    add_background_object(create_thstone4_3211(4912, 704), 3);
    add_background_object(create_thstone11_3210(5072, 640), 3);
    add_background_object(create_thstone3_3215(4688, 736), 3);
    add_background_object(create_thstone3_3215(4688, 800), 3);
    add_background_object(create_thstone3_3215(4688, 864), 3);
    add_background_object(create_thstone5_3221(4688, 928), 3);
    add_background_object(create_thstone5_3221(4688, 480), 3);
    add_background_object(create_thstone6_3220(4016, 480), 3);
    add_background_object(create_thstone1_3216(4048, 480), 3);
    add_background_object(create_thstone1_3216(4112, 480), 3);
    add_background_object(create_thstone1_3216(4176, 480), 3);
    add_background_object(create_thstone1_3216(4240, 480), 3);
    add_background_object(create_thstone1_3216(4304, 480), 3);
    add_background_object(create_thstone1_3216(4368, 480), 3);
    add_background_object(create_thstone1_3216(4432, 480), 3);
    add_background_object(create_thstone1_3216(4496, 480), 3);
    add_background_object(create_thstone1_3216(4560, 480), 3);
    add_background_object(create_thstone1_3216(4624, 480), 3);
    add_background_object(create_thstone7_3222(4688, 672), 3);
    add_background_object(create_thstone3_3215(4688, 704), 3);
    add_background_object(create_thstone4_3211(4016, 704), 3);
    add_background_object(create_thstone8_3223(4016, 672), 3);
    add_background_object(create_thstone2_3217(4048, 672), 3);
    add_background_object(create_thstone2_3217(4112, 672), 3);
    add_background_object(create_thstone2_3217(4176, 672), 3);
    add_background_object(create_thstone2_3217(4240, 672), 3);
    add_background_object(create_thstone2_3217(4304, 672), 3);
    add_background_object(create_thstone2_3217(4368, 672), 3);
    add_background_object(create_thstone2_3217(4432, 672), 3);
    add_background_object(create_thstone2_3217(4496, 672), 3);
    add_background_object(create_thstone2_3217(4560, 672), 3);
    add_background_object(create_thstone2_3217(4624, 672), 3);
    add_background_object(create_thbackbarrel_3254(4568, 592), 3);
    add_background_object(create_thbackbarrel_3254(4472, 592), 3);
    add_background_object(create_thbackbarrel_3254(4520, 592), 3);
    add_background_object(create_thbackbarrel_3254(4288, 592), 3);
    add_background_object(create_thbackbarrel_3254(4216, 592), 3);
    add_background_object(create_thbackbarrel_3254(4136, 592), 3);
    add_background_object(create_thbackbarrel_3254(4176, 592), 3);
    add_background_object(create_thstone4_3211(4016, 544), 3);
    add_background_object(create_thstone8_3223(4016, 512), 3);
    add_background_object(create_thstone4_3211(4016, 608), 3);
    add_background_object(create_thstone6_3220(4016, 640), 3);
    add_background_object(create_thstone1_3216(4048, 640), 3);
    add_background_object(create_thstone2_3217(4048, 512), 3);
    add_background_object(create_thstone9_3218(4048, 544), 3);
    add_background_object(create_thstone9_3218(4048, 576), 3);
    add_background_object(create_thstone7_3222(4112, 512), 3);
    add_background_object(create_thstone3_3215(4112, 544), 3);
    add_background_object(create_thstone3_3215(4112, 608), 3);
    add_background_object(create_thstone5_3221(4112, 640), 3);
    add_background_object(create_thstone7_3222(4944, 960), 3);
    add_background_object(create_thstone3_3215(4944, 992), 3);
    add_background_object(create_thstone5_3221(4944, 1056), 3);
    add_background_object(create_thstone7_3222(4688, 1088), 3);
    add_background_object(create_thstone3_3215(4688, 1120), 3);
    add_background_object(create_thstone3_3215(4688, 1184), 3);
    add_background_object(create_thstone5_3221(4688, 1216), 3);
    add_background_object(create_thstone6_3220(4912, 768), 3);
    add_background_object(create_thstone1_3216(4944, 768), 3);
    add_background_object(create_thstone1_3216(5008, 768), 3);
    add_background_object(create_thstone1_3216(5072, 768), 3);
    add_background_object(create_thstone1_3216(5136, 768), 3);
    add_background_object(create_thhandlebar_3273(2752, 640), 3);
    add_background_object(create_thhandlebar_3273(2848, 640), 3);
    add_background_object(create_thhandlebar_3273(2944, 640), 3);
    add_background_object(create_thstone8_3223(5920, 1544), 3);
    add_background_object(create_thstone2_3217(6208, 1544), 3);
    add_background_object(create_thstone2_3217(6272, 1544), 3);
    add_background_object(create_thstone4_3211(5920, 1576), 3);
    add_background_object(create_thstone11_3210(6208, 1576), 3);
    add_background_object(create_thstone4_3211(5920, 1640), 3);
    add_background_object(create_thstone4_3211(5920, 1704), 3);
    add_background_object(create_thstone11_3210(6208, 1704), 3);
    add_background_object(create_thstone4_3211(5920, 1768), 3);
    add_background_object(create_thstone7_3222(6336, 1544), 3);
    add_background_object(create_thstone3_3215(6336, 1576), 3);
    add_background_object(create_thstone3_3215(6336, 1640), 3);
    add_background_object(create_thstone3_3215(6336, 1704), 3);
    add_background_object(create_thstone3_3215(6336, 1768), 3);
    add_background_object(create_thstone2_3217(6080, 1544), 3);
    add_background_object(create_thstone2_3217(6144, 1544), 3);
    add_background_object(create_thstone11_3210(6080, 1576), 3);
    add_background_object(create_thstone11_3210(6080, 1704), 3);
    add_background_object(create_thstone2_3217(5952, 1544), 3);
    add_background_object(create_thstone2_3217(6016, 1544), 3);
    add_background_object(create_thstone11_3210(5952, 1576), 3);
    add_background_object(create_thstone11_3210(5952, 1704), 3);
    add_background_object(create_thstone4_3211(5920, 1832), 3);
    add_background_object(create_thstone11_3210(6208, 1832), 3);
    add_background_object(create_thstone4_3211(5920, 1896), 3);
    add_background_object(create_thstone3_3215(6336, 1832), 3);
    add_background_object(create_thstone3_3215(6336, 1896), 3);
    add_background_object(create_thstone11_3210(6080, 1832), 3);
    add_background_object(create_thstone11_3210(5952, 1832), 3);
    add_background_object(create_thstone8_3223(5760, 1624), 3);
    add_background_object(create_thstone4_3211(5760, 1656), 3);
    add_background_object(create_thstone4_3211(5760, 1720), 3);
    add_background_object(create_thstone2_3217(5792, 1624), 3);
    add_background_object(create_thstone2_3217(5856, 1624), 3);
    add_background_object(create_thstone11_3210(5792, 1656), 3);
    add_background_object(create_thstone7_3222(5888, 1624), 3);
    add_background_object(create_thstone3_3215(5888, 1656), 3);
    add_background_object(create_thstone3_3215(5888, 1720), 3);
    add_background_object(create_thstone4_3211(5760, 1784), 3);
    add_background_object(create_thstone4_3211(5760, 1848), 3);
    add_background_object(create_thstone11_3210(5792, 1784), 3);
    add_background_object(create_thstone3_3215(5888, 1784), 3);
    add_background_object(create_thstone3_3215(5888, 1848), 3);
    add_background_object(create_thtotemback_3212(5976, 1512), 3);
    add_background_object(create_thtotemback_3212(5976, 1480), 3);
    add_background_object(create_thtotemback_3212(6032, 1512), 3);
    add_background_object(create_thtotemback_3212(6032, 1480), 3);
    add_background_object(create_thtotemback_3212(6088, 1512), 3);
    add_background_object(create_thtotemback_3212(6088, 1480), 3);
    add_background_object(create_thtotemback_3212(6144, 1512), 3);
    add_background_object(create_thtotemback_3212(6144, 1480), 3);
    add_background_object(create_thtotemback_3212(6200, 1512), 3);
    add_background_object(create_thtotemback_3212(6200, 1480), 3);
    add_background_object(create_thtotemback_3212(6256, 1512), 3);
    add_background_object(create_thtotemback_3212(6256, 1480), 3);
    add_background_object(create_thtotemback_3212(6312, 1512), 3);
    add_background_object(create_thtotemback_3212(6312, 1480), 3);
    add_background_object(create_thstone8_3223(6368, 1480), 3);
    add_background_object(create_thstone2_3217(6688, 1480), 3);
    add_background_object(create_thstone2_3217(6752, 1480), 3);
    add_background_object(create_thstone4_3211(6368, 1512), 3);
    add_background_object(create_thstone11_3210(6688, 1512), 3);
    add_background_object(create_thstone4_3211(6368, 1576), 3);
    add_background_object(create_thstone4_3211(6368, 1640), 3);
    add_background_object(create_thstone11_3210(6688, 1640), 3);
    add_background_object(create_thstone4_3211(6368, 1704), 3);
    add_background_object(create_thstone7_3222(6944, 1544), 3);
    add_background_object(create_thstone3_3215(6944, 1576), 3);
    add_background_object(create_thstone3_3215(6944, 1640), 3);
    add_background_object(create_thstone3_3215(6944, 1704), 3);
    add_background_object(create_thstone3_3215(6944, 1768), 3);
    add_background_object(create_thstone2_3217(6528, 1480), 3);
    add_background_object(create_thstone2_3217(6592, 1480), 3);
    add_background_object(create_thstone11_3210(6528, 1512), 3);
    add_background_object(create_thstone11_3210(6528, 1640), 3);
    add_background_object(create_thstone2_3217(6400, 1480), 3);
    add_background_object(create_thstone2_3217(6464, 1480), 3);
    add_background_object(create_thstone11_3210(6400, 1512), 3);
    add_background_object(create_thstone11_3210(6400, 1640), 3);
    add_background_object(create_thstone4_3211(6368, 1768), 3);
    add_background_object(create_thstone11_3210(6688, 1768), 3);
    add_background_object(create_thstone4_3211(6368, 1832), 3);
    add_background_object(create_thstone11_3210(6528, 1768), 3);
    add_background_object(create_thstone11_3210(6400, 1768), 3);
    add_background_object(create_thtotemback_3212(6368, 1448), 3);
    add_background_object(create_thtotemback_3212(6368, 1416), 3);
    add_background_object(create_thtotemback_3212(6424, 1448), 3);
    add_background_object(create_thtotemback_3212(6424, 1416), 3);
    add_background_object(create_thtotemback_3212(6536, 1448), 3);
    add_background_object(create_thtotemback_3212(6536, 1416), 3);
    add_background_object(create_thtotemback_3212(6592, 1448), 3);
    add_background_object(create_thtotemback_3212(6592, 1416), 3);
    add_background_object(create_thtotemback_3212(6368, 1384), 3);
    add_background_object(create_thtotemback_3212(6368, 1352), 3);
    add_background_object(create_thtotemback_3212(6424, 1384), 3);
    add_background_object(create_thtotemback_3212(6424, 1352), 3);
    add_background_object(create_thtotemback_3212(6536, 1384), 3);
    add_background_object(create_thtotemback_3212(6536, 1352), 3);
    add_background_object(create_thtotemback_3212(6592, 1384), 3);
    add_background_object(create_thtotemback_3212(6592, 1352), 3);
    add_background_object(create_thtotemback_3212(6368, 1320), 3);
    add_background_object(create_thtotemback_3212(6368, 1288), 3);
    add_background_object(create_thtotemback_3212(6424, 1320), 3);
    add_background_object(create_thtotemback_3212(6424, 1288), 3);
    add_background_object(create_thtotemback_3212(6536, 1320), 3);
    add_background_object(create_thtotemback_3212(6536, 1288), 3);
    add_background_object(create_thtotemback_3212(6592, 1320), 3);
    add_background_object(create_thtotemback_3212(6592, 1288), 3);
    add_background_object(create_thstone2_3217(8000, 1288), 3);
    add_background_object(create_thstone2_3217(8064, 1288), 3);
    add_background_object(create_thstone11_3210(8000, 1320), 3);
    add_background_object(create_thstone11_3210(8000, 1448), 3);
    add_background_object(create_thstone7_3222(8128, 1288), 3);
    add_background_object(create_thstone3_3215(8128, 1320), 3);
    add_background_object(create_thstone3_3215(8128, 1384), 3);
    add_background_object(create_thstone3_3215(8128, 1448), 3);
    add_background_object(create_thstone3_3215(8128, 1512), 3);
    add_background_object(create_thstone2_3217(6976, 1288), 3);
    add_background_object(create_thstone2_3217(7040, 1288), 3);
    add_background_object(create_thstone11_3210(6976, 1320), 3);
    add_background_object(create_thstone11_3210(6976, 1448), 3);
    add_background_object(create_thstone11_3210(8000, 1576), 3);
    add_background_object(create_thstone3_3215(8128, 1576), 3);
    add_background_object(create_thstone3_3215(8128, 1640), 3);
    add_background_object(create_thstone11_3210(6976, 1576), 3);
    add_background_object(create_thstone11_3210(6976, 1704), 3);
    add_background_object(create_thstone11_3210(5856, 1128), 3);
    add_background_object(create_thstone4_3211(5824, 1128), 3);
    add_background_object(create_thstone4_3211(5824, 1192), 3);
    add_background_object(create_thstone11_3210(5984, 1128), 3);
    add_background_object(create_thstone6_3220(5824, 1256), 3);
    add_background_object(create_thstone1_3216(5856, 1256), 3);
    add_background_object(create_thstone1_3216(5920, 1256), 3);
    add_background_object(create_thstone1_3216(5984, 1256), 3);
    add_background_object(create_thstone1_3216(6048, 1256), 3);
    add_background_object(create_thstone11_3210(6368, 1128), 3);
    add_background_object(create_thstone1_3216(6368, 1256), 3);
    add_background_object(create_thstone1_3216(6432, 1256), 3);
    add_background_object(create_thstone3_3215(6752, 1128), 3);
    add_background_object(create_thstone3_3215(6752, 1192), 3);
    add_background_object(create_thstone5_3221(6752, 1256), 3);
    add_background_object(create_thstone11_3210(6112, 1128), 3);
    add_background_object(create_thstone11_3210(6240, 1128), 3);
    add_background_object(create_thstone1_3216(6112, 1256), 3);
    add_background_object(create_thstone1_3216(6176, 1256), 3);
    add_background_object(create_thstone1_3216(6240, 1256), 3);
    add_background_object(create_thstone1_3216(6304, 1256), 3);
    add_background_object(create_thstone11_3210(5856, 1000), 3);
    add_background_object(create_thstone4_3211(5824, 1000), 3);
    add_background_object(create_thstone4_3211(5824, 1064), 3);
    add_background_object(create_thstone11_3210(5984, 1000), 3);
    add_background_object(create_thstone11_3210(6368, 1000), 3);
    add_background_object(create_thstone3_3215(6752, 1000), 3);
    add_background_object(create_thstone3_3215(6752, 1064), 3);
    add_background_object(create_thstone11_3210(6112, 1000), 3);
    add_background_object(create_thstone11_3210(6240, 1000), 3);
    add_background_object(create_thstone11_3210(5856, 872), 3);
    add_background_object(create_thstone4_3211(5824, 872), 3);
    add_background_object(create_thstone4_3211(5824, 936), 3);
    add_background_object(create_thstone11_3210(5984, 872), 3);
    add_background_object(create_thstone11_3210(6368, 872), 3);
    add_background_object(create_thstone3_3215(6752, 872), 3);
    add_background_object(create_thstone3_3215(6752, 936), 3);
    add_background_object(create_thstone11_3210(6112, 872), 3);
    add_background_object(create_thstone11_3210(6240, 872), 3);
    add_background_object(create_thstone11_3210(4432, 960), 3);
    add_background_object(create_thstone1_3216(4432, 1056), 3);
    add_background_object(create_thstone2_3217(4432, 960), 3);
    add_background_object(create_thstone1_3216(4496, 1056), 3);
    add_background_object(create_thstone2_3217(4496, 960), 3);
    add_background_object(create_thstone11_3210(4560, 960), 3);
    add_background_object(create_thstone1_3216(4560, 1056), 3);
    add_background_object(create_thstone2_3217(4560, 960), 3);
    add_background_object(create_thstone1_3216(4624, 1056), 3);
    add_background_object(create_thstone2_3217(4624, 960), 3);
    add_background_object(create_thtire1_3261(4144, 608), 3);
    add_background_object(create_thtire1_3261(4144, 640), 3);
    add_background_object(create_thstone11_3210(6368, 744), 3);
    add_background_object(create_thstone3_3215(6752, 744), 3);
    add_background_object(create_thstone3_3215(6752, 808), 3);
    add_background_object(create_thstone11_3210(6816, 744), 3);
    add_background_object(create_thstone4_3211(6784, 744), 3);
    add_background_object(create_thstone4_3211(6784, 808), 3);
    add_background_object(create_thstone6_3220(6784, 872), 3);
    add_background_object(create_thstone1_3216(6816, 872), 3);
    add_background_object(create_thstone1_3216(6880, 872), 3);
    add_background_object(create_thstone11_3210(7200, 744), 3);
    add_background_object(create_thstone1_3216(7200, 872), 3);
    add_background_object(create_thstone1_3216(7264, 872), 3);
    add_background_object(create_thstone11_3210(7456, 744), 3);
    add_background_object(create_thstone1_3216(7456, 872), 3);
    add_background_object(create_thstone1_3216(7520, 872), 3);
    add_background_object(create_thstone11_3210(7328, 744), 3);
    add_background_object(create_thstone1_3216(7328, 872), 3);
    add_background_object(create_thstone1_3216(7392, 872), 3);
    add_background_object(create_thstone9_3218(7200, 1064), 3);
    add_background_object(create_thstone8_3223(7168, 1032), 3);
    add_background_object(create_thstone2_3217(7200, 1032), 3);
    add_background_object(create_thstone7_3222(7264, 1032), 3);
    add_background_object(create_thstone3_3215(7264, 1064), 3);
    add_background_object(create_thstone4_3211(7168, 1064), 3);
    add_background_object(create_thstone6_3220(7168, 1128), 3);
    add_background_object(create_thstone5_3221(7264, 1128), 3);
    add_background_object(create_thstone1_3216(7200, 1128), 3);
    add_background_object(create_thstone11_3210(7584, 744), 3);
    add_background_object(create_thstone1_3216(7584, 872), 3);
    add_background_object(create_thstone1_3216(7648, 872), 3);
    add_background_object(create_thstone11_3210(7712, 744), 3);
    add_background_object(create_thstone1_3216(7712, 872), 3);
    add_background_object(create_thstone1_3216(7776, 872), 3);
    add_background_object(create_thstone11_3210(7904, 744), 3);
    add_background_object(create_thstone1_3216(7968, 872), 3);
    add_background_object(create_thstone5_3221(8032, 872), 3);
    add_background_object(create_thstone3_3215(8032, 744), 3);
    add_background_object(create_thstone3_3215(8032, 808), 3);
    add_background_object(create_thstone11_3210(7840, 744), 3);
    add_background_object(create_thstone1_3216(7840, 872), 3);
    add_background_object(create_thstone1_3216(7904, 872), 3);
    add_background_object(create_thstone9_3218(7968, 1192), 3);
    add_background_object(create_thstone8_3223(7936, 1160), 3);
    add_background_object(create_thstone2_3217(7968, 1160), 3);
    add_background_object(create_thstone7_3222(8032, 1160), 3);
    add_background_object(create_thstone3_3215(8032, 1192), 3);
    add_background_object(create_thstone4_3211(7936, 1192), 3);
    add_background_object(create_thstone6_3220(7936, 1256), 3);
    add_background_object(create_thstone5_3221(8032, 1256), 3);
    add_background_object(create_thstone1_3216(7968, 1256), 3);
    add_background_object(create_thstone9_3218(7968, 936), 3);
    add_background_object(create_thstone8_3223(7936, 904), 3);
    add_background_object(create_thstone2_3217(7968, 904), 3);
    add_background_object(create_thstone7_3222(8032, 904), 3);
    add_background_object(create_thstone3_3215(8032, 936), 3);
    add_background_object(create_thstone4_3211(7936, 936), 3);
    add_background_object(create_thstone6_3220(7936, 1000), 3);
    add_background_object(create_thstone5_3221(8032, 1000), 3);
    add_background_object(create_thstone1_3216(7968, 1000), 3);
    add_background_object(create_thstone2_3217(7232, 1288), 3);
    add_background_object(create_thstone2_3217(7296, 1288), 3);
    add_background_object(create_thstone11_3210(7232, 1320), 3);
    add_background_object(create_thstone11_3210(7232, 1448), 3);
    add_background_object(create_thstone11_3210(7232, 1576), 3);
    add_background_object(create_thstone11_3210(7232, 1704), 3);
    add_background_object(create_thstone8_3223(8160, 808), 3);
    add_background_object(create_thstone4_3211(8160, 1096), 3);
    add_background_object(create_thstone4_3211(8160, 1160), 3);
    add_background_object(create_thstone2_3217(8192, 1064), 3);
    add_background_object(create_thstone2_3217(8256, 1064), 3);
    add_background_object(create_thstone11_3210(8192, 1096), 3);
    add_background_object(create_thstone4_3211(8160, 1352), 3);
    add_background_object(create_thstone4_3211(8160, 1416), 3);
    add_background_object(create_thstone11_3210(8192, 1352), 3);
    add_background_object(create_thstone4_3211(8160, 1480), 3);
    add_background_object(create_thstone4_3211(8160, 1544), 3);
    add_background_object(create_thstone11_3210(8192, 1480), 3);
    add_background_object(create_thstone4_3211(8160, 1224), 3);
    add_background_object(create_thstone4_3211(8160, 1288), 3);
    add_background_object(create_thstone11_3210(8192, 1224), 3);
    add_background_object(create_thstone11_3210(7904, 616), 3);
    add_background_object(create_thstone3_3215(8032, 616), 3);
    add_background_object(create_thstone3_3215(8032, 680), 3);
    add_background_object(create_thstone4_3211(6976, 1768), 3);
    add_background_object(create_thstone4_3211(6976, 1704), 3);
    add_background_object(create_thstone4_3211(6976, 1640), 3);
    add_background_object(create_thstone4_3211(6976, 1576), 3);
    add_background_object(create_thstone4_3211(6976, 1512), 3);
    add_background_object(create_thstone4_3211(6976, 1448), 3);
    add_background_object(create_thstone4_3211(6976, 1384), 3);
    add_background_object(create_thstone4_3211(6976, 1320), 3);
    add_background_object(create_thstone8_3223(6976, 1288), 3);
    add_background_object(create_thstone11_3210(6616, 1512), 3);
    add_background_object(create_thstone11_3210(6616, 1640), 3);
    add_background_object(create_thstone11_3210(6616, 1768), 3);
    add_background_object(create_thstone2_3217(6656, 1480), 3);
    add_background_object(create_thstone11_3210(5200, 512), 3);
    add_background_object(create_thstone11_3210(5200, 640), 3);
    add_background_object(create_thstone1_3216(5200, 768), 3);
    add_background_object(create_thstone1_3216(5264, 768), 3);
    add_background_object(create_thstone11_3210(5328, 512), 3);
    add_background_object(create_thstone11_3210(5456, 512), 3);
    add_background_object(create_thstone11_3210(5328, 640), 3);
    add_background_object(create_thstone11_3210(5456, 640), 3);
    add_background_object(create_thstone1_3216(5328, 768), 3);
    add_background_object(create_thstone1_3216(5392, 768), 3);
    add_background_object(create_thstone1_3216(5456, 768), 3);
    add_background_object(create_thstone1_3216(5520, 768), 3);
    add_background_object(create_thstone11_3210(5584, 512), 3);
    add_background_object(create_thstone11_3210(5584, 640), 3);
    add_background_object(create_thstone1_3216(5584, 768), 3);
    add_background_object(create_thstone1_3216(5648, 768), 3);
    add_background_object(create_thstone11_3210(5856, 744), 3);
    add_background_object(create_thstone4_3211(5824, 744), 3);
    add_background_object(create_thstone4_3211(5824, 808), 3);
    add_background_object(create_thstone11_3210(5984, 744), 3);
    add_background_object(create_thstone11_3210(5712, 512), 3);
    add_background_object(create_thstone11_3210(5712, 640), 3);
    add_background_object(create_thstone1_3216(5712, 768), 3);
    add_background_object(create_thstone1_3216(5776, 768), 3);
    add_background_object(create_thstone11_3210(5840, 616), 3);
    add_background_object(create_thstone11_3210(5968, 616), 3);
    add_background_object(create_thstone11_3210(5840, 488), 3);
    add_background_object(create_thstone11_3210(5968, 488), 3);
    add_background_object(create_thstone7_3222(4784, 672), 3);
    add_background_object(create_thstone8_3223(4720, 672), 3);
    add_background_object(create_thstone3_3215(4784, 704), 3);
    add_background_object(create_thstone4_3211(4720, 704), 3);
    add_background_object(create_thstone5_3221(4784, 768), 3);
    add_background_object(create_thstone6_3220(4720, 768), 3);
    add_background_object(create_thstone11_3210(7904, 488), 3);
    add_background_object(create_thstone3_3215(8032, 488), 3);
    add_background_object(create_thstone3_3215(8032, 552), 3);
    add_background_object(create_thstone4_3211(8064, 456), 3);
    add_background_object(create_thstone11_3210(8224, 392), 3);
    add_background_object(create_thstone11_3210(8480, 392), 3);
    add_background_object(create_thstone6_3220(8064, 520), 3);
    add_background_object(create_thstone1_3216(8096, 520), 3);
    add_background_object(create_thstone1_3216(8160, 520), 3);
    add_background_object(create_thstone1_3216(8224, 520), 3);
    add_background_object(create_thstone1_3216(8288, 520), 3);
    add_background_object(create_thstone2_3217(8320, 1064), 3);
    add_background_object(create_thstone2_3217(8384, 1064), 3);
    add_background_object(create_thstone11_3210(8320, 1096), 3);
    add_background_object(create_thstone11_3210(8320, 1352), 3);
    add_background_object(create_thstone11_3210(8320, 1480), 3);
    add_background_object(create_thstone11_3210(8320, 1224), 3);
    add_background_object(create_thstone1_3216(8480, 520), 3);
    add_background_object(create_thstone1_3216(8544, 520), 3);
    add_background_object(create_thstone2_3217(8448, 1064), 3);
    add_background_object(create_thstone2_3217(8512, 1064), 3);
    add_background_object(create_thstone11_3210(8448, 1096), 3);
    add_background_object(create_thstone11_3210(7776, 616), 3);
    add_background_object(create_thstone11_3210(7776, 488), 3);
    add_background_object(create_thstone11_3210(7904, 360), 3);
    add_background_object(create_thstone11_3210(7648, 616), 3);
    add_background_object(create_thstone11_3210(7648, 488), 3);
    add_background_object(create_thstone11_3210(7776, 360), 3);
    add_background_object(create_thstone11_3210(6496, 1128), 3);
    add_background_object(create_thstone1_3216(6496, 1256), 3);
    add_background_object(create_thstone1_3216(6560, 1256), 3);
    add_background_object(create_thstone11_3210(6496, 1000), 3);
    add_background_object(create_thstone11_3210(6496, 872), 3);
    add_background_object(create_thstone11_3210(6496, 744), 3);
    add_background_object(create_thstone11_3210(6624, 1128), 3);
    add_background_object(create_thstone1_3216(6624, 1256), 3);
    add_background_object(create_thstone1_3216(6688, 1256), 3);
    add_background_object(create_thstone11_3210(6624, 1000), 3);
    add_background_object(create_thstone11_3210(6624, 872), 3);
    add_background_object(create_thstone11_3210(6624, 744), 3);
    add_background_object(create_thstone7_3222(6784, 1480), 3);
    add_background_object(create_thstone3_3215(6784, 1512), 3);
    add_background_object(create_thstone3_3215(6784, 1576), 3);
    add_background_object(create_thstone3_3215(6784, 1640), 3);
    add_background_object(create_thstone3_3215(6784, 1704), 3);
    add_background_object(create_thstone3_3215(6784, 1768), 3);
    add_background_object(create_thstone3_3215(6784, 1832), 3);
    add_background_object(create_thstone11_3210(6816, 1704), 3);
    add_background_object(create_thstone11_3210(6816, 1576), 3);
    add_background_object(create_thstone2_3217(6880, 1544), 3);
    add_background_object(create_thstone2_3217(6816, 1544), 3);
    add_background_object(create_thstone4_3211(6816, 1704), 3);
    add_background_object(create_thstone4_3211(6816, 1640), 3);
    add_background_object(create_thstone4_3211(6816, 1576), 3);
    add_background_object(create_thstone8_3223(6816, 1544), 3);
    add_background_object(create_thstone4_3211(6816, 1768), 3);
    add_background_object(create_thstone2_3217(7872, 1288), 3);
    add_background_object(create_thstone2_3217(7936, 1288), 3);
    add_background_object(create_thstone11_3210(7872, 1320), 3);
    add_background_object(create_thstone11_3210(7872, 1448), 3);
    add_background_object(create_thstone11_3210(7872, 1576), 3);
    add_background_object(create_thstone11_3210(8096, 392), 3);
    add_background_object(create_thstone3_3215(8032, 424), 3);
    add_background_object(create_thstone4_3211(8064, 392), 3);
    add_background_object(create_thstone3_3215(8032, 360), 3);
    add_background_object(create_thstone11_3210(7648, 360), 3);
    add_background_object(create_thstone2_3217(7104, 1288), 3);
    add_background_object(create_thstone2_3217(7168, 1288), 3);
    add_background_object(create_thstone11_3210(7104, 1320), 3);
    add_background_object(create_thstone11_3210(7104, 1448), 3);
    add_background_object(create_thstone11_3210(7104, 1576), 3);
    add_background_object(create_thstone11_3210(7104, 1704), 3);
    add_background_object(create_thstone11_3210(7072, 744), 3);
    add_background_object(create_thstone1_3216(7072, 872), 3);
    add_background_object(create_thstone1_3216(7136, 872), 3);
    add_background_object(create_thstone6_3220(7008, 1256), 3);
    add_background_object(create_thstone5_3221(7040, 1256), 3);
    add_background_object(create_thstone4_3211(7008, 1192), 3);
    add_background_object(create_thstone3_3215(7040, 1192), 3);
    add_background_object(create_thstone11_3210(6944, 744), 3);
    add_background_object(create_thstone1_3216(6944, 872), 3);
    add_background_object(create_thstone1_3216(7008, 872), 3);
    add_background_object(create_thstone8_3223(7008, 1160), 3);
    add_background_object(create_thstone7_3222(7040, 1160), 3);
    add_background_object(create_thstone8_3223(6976, 1032), 3);
    add_background_object(create_thstone6_3220(6976, 1128), 3);
    add_background_object(create_thstone5_3221(7008, 1128), 3);
    add_background_object(create_thstone7_3222(7008, 1032), 3);
    add_background_object(create_thstone4_3211(6976, 1064), 3);
    add_background_object(create_thstone3_3215(7008, 1064), 3);
    add_background_object(create_thstone11_3210(6816, 616), 3);
    add_background_object(create_thstone11_3210(7200, 616), 3);
    add_background_object(create_thstone11_3210(7456, 616), 3);
    add_background_object(create_thstone11_3210(7328, 616), 3);
    add_background_object(create_thstone11_3210(7584, 616), 3);
    add_background_object(create_thstone11_3210(7072, 616), 3);
    add_background_object(create_thstone11_3210(6944, 616), 3);
    add_background_object(create_thstone11_3210(6368, 616), 3);
    add_background_object(create_thstone3_3215(6752, 616), 3);
    add_background_object(create_thstone3_3215(6752, 680), 3);
    add_background_object(create_thstone4_3211(6784, 616), 3);
    add_background_object(create_thstone4_3211(6784, 680), 3);
    add_background_object(create_thstone11_3210(6496, 616), 3);
    add_background_object(create_thstone11_3210(6624, 616), 3);
    add_background_object(create_thstone7_3222(7328, 1288), 3);
    add_background_object(create_thstone3_3215(7328, 1320), 3);
    add_background_object(create_thstone8_3223(7872, 1288), 3);
    add_background_object(create_thstone4_3211(7872, 1320), 3);
    add_background_object(create_thstone3_3215(7328, 1384), 3);
    add_background_object(create_thstone4_3211(7872, 1384), 3);
    add_background_object(create_thstone3_3215(7328, 1448), 3);
    add_background_object(create_thstone4_3211(7872, 1448), 3);
    add_background_object(create_thstone3_3215(7328, 1512), 3);
    add_background_object(create_thstone4_3211(7872, 1512), 3);
    add_background_object(create_thstone3_3215(7328, 1576), 3);
    add_background_object(create_thstone4_3211(7872, 1576), 3);
    add_background_object(create_thstone3_3215(7328, 1640), 3);
    add_background_object(create_thstone4_3211(7872, 1640), 3);
    add_background_object(create_thstone3_3215(7328, 1704), 3);
    add_background_object(create_thstone3_3215(7328, 1768), 3);
    add_background_object(create_thstone11_3210(7360, 1256), 3);
    add_background_object(create_thstone2_3217(7360, 1224), 3);
    add_background_object(create_thstone2_3217(7424, 1224), 3);
    add_background_object(create_thstone11_3210(7488, 1256), 3);
    add_background_object(create_thstone2_3217(7488, 1224), 3);
    add_background_object(create_thstone2_3217(7552, 1224), 3);
    add_background_object(create_thstone11_3210(7616, 1256), 3);
    add_background_object(create_thstone2_3217(7616, 1224), 3);
    add_background_object(create_thstone2_3217(7680, 1224), 3);
    add_background_object(create_thstone4_3211(7360, 1320), 3);
    add_background_object(create_thstone4_3211(7360, 1256), 3);
    add_background_object(create_thstone8_3223(7360, 1224), 3);
    add_background_object(create_thstone11_3210(7744, 1256), 3);
    add_background_object(create_thstone2_3217(7744, 1224), 3);
    add_background_object(create_thstone2_3217(7808, 1224), 3);
    add_background_object(create_thstone7_3222(7840, 1224), 3);
    add_background_object(create_thstone3_3215(7840, 1256), 3);
    add_background_object(create_thstone3_3215(7840, 1320), 3);
    add_background_object(create_thstone11_3210(7360, 1384), 3);
    add_background_object(create_thstone11_3210(7488, 1384), 3);
    add_background_object(create_thstone11_3210(7616, 1384), 3);
    add_background_object(create_thstone4_3211(7360, 1448), 3);
    add_background_object(create_thstone4_3211(7360, 1384), 3);
    add_background_object(create_thstone11_3210(7744, 1384), 3);
    add_background_object(create_thstone3_3215(7840, 1384), 3);
    add_background_object(create_thstone3_3215(7840, 1448), 3);
    add_background_object(create_thstone11_3210(7360, 1512), 3);
    add_background_object(create_thstone11_3210(7488, 1512), 3);
    add_background_object(create_thstone11_3210(7616, 1512), 3);
    add_background_object(create_thstone4_3211(7360, 1576), 3);
    add_background_object(create_thstone4_3211(7360, 1512), 3);
    add_background_object(create_thstone11_3210(7744, 1512), 3);
    add_background_object(create_thstone3_3215(7840, 1512), 3);
    add_background_object(create_thstone3_3215(7840, 1576), 3);
    add_background_object(create_thstone9_3218(7584, 936), 3);
    add_background_object(create_thstone8_3223(7552, 904), 3);
    add_background_object(create_thstone2_3217(7584, 904), 3);
    add_background_object(create_thstone7_3222(7648, 904), 3);
    add_background_object(create_thstone3_3215(7648, 936), 3);
    add_background_object(create_thstone4_3211(7552, 936), 3);
    add_background_object(create_thstone6_3220(7552, 1000), 3);
    add_background_object(create_thstone5_3221(7648, 1000), 3);
    add_background_object(create_thstone1_3216(7584, 1000), 3);
    add_background_object(create_thstone8_3223(8160, 1064), 3);
    add_background_object(create_thstone7_3222(8192, 808), 3);
    add_background_object(create_thstone3_3215(8192, 968), 3);
    add_background_object(create_thstone4_3211(8160, 968), 3);
    add_background_object(create_thstone6_3220(8160, 1032), 3);
    add_background_object(create_thstone5_3221(8192, 1032), 3);
    add_background_object(create_thstone11_3210(8448, 1224), 3);
    add_background_object(create_thstone1_3216(8672, 128), 3);
    add_background_object(create_thstone2_3217(8576, 1064), 3);
    add_background_object(create_thstone2_3217(8640, 680), 3);
    add_background_object(create_thstone11_3210(8576, 1096), 3);
    add_background_object(create_thstone11_3210(8576, 1224), 3);
    add_background_object(create_thstone2_3217(8704, 680), 3);
    add_background_object(create_thstone2_3217(8768, 680), 3);
    add_background_object(create_thstone11_3210(8704, 712), 3);
    add_background_object(create_thstone11_3210(8704, 968), 3);
    add_background_object(create_thstone3_3215(8192, 904), 3);
    add_background_object(create_thstone4_3211(8160, 904), 3);
    add_background_object(create_thstone3_3215(8192, 840), 3);
    add_background_object(create_thstone4_3211(8160, 840), 3);
    add_background_object(create_thstone11_3210(8736, 0), 3);
    add_background_object(create_thstone1_3216(8736, 128), 3);
    add_background_object(create_thstone1_3216(8800, 128), 3);
    add_background_object(create_thstone11_3210(8864, 0), 3);
    add_background_object(create_thstone1_3216(8864, 128), 3);
    add_background_object(create_thstone1_3216(8928, 128), 3);
    add_background_object(create_thstone2_3217(8960, 680), 3);
    add_background_object(create_thstone2_3217(9024, 680), 3);
    add_background_object(create_thstone11_3210(8992, 0), 3);
    add_background_object(create_thstone1_3216(8992, 128), 3);
    add_background_object(create_thstone1_3216(9056, 128), 3);
    add_background_object(create_thstone11_3210(9120, 0), 3);
    add_background_object(create_thstone1_3216(9120, 128), 3);
    add_background_object(create_thstone1_3216(9184, 128), 3);
    add_background_object(create_thstone2_3217(9088, 680), 3);
    add_background_object(create_thstone2_3217(9152, 680), 3);
    add_background_object(create_thstone11_3210(9248, 0), 3);
    add_background_object(create_thstone1_3216(9248, 128), 3);
    add_background_object(create_thstone1_3216(9312, 128), 3);
    add_background_object(create_thstone8_3223(8544, 680), 3);
    add_background_object(create_thstone4_3211(8544, 968), 3);
    add_background_object(create_thstone6_3220(8544, 1032), 3);
    add_background_object(create_thstone4_3211(8544, 776), 3);
    add_background_object(create_thstone4_3211(8544, 712), 3);
    add_background_object(create_thstone8_3223(8800, 424), 3);
    add_background_object(create_thstone7_3222(8832, 424), 3);
    add_background_object(create_thstone3_3215(8832, 584), 3);
    add_background_object(create_thstone4_3211(8800, 584), 3);
    add_background_object(create_thstone6_3220(8800, 648), 3);
    add_background_object(create_thstone5_3221(8832, 648), 3);
    add_background_object(create_thstone3_3215(8832, 520), 3);
    add_background_object(create_thstone4_3211(8800, 520), 3);
    add_background_object(create_thstone3_3215(8832, 456), 3);
    add_background_object(create_thstone4_3211(8800, 456), 3);
    add_background_object(create_thstone11_3210(8480, 264), 3);
    add_background_object(create_thstone11_3210(8480, 136), 3);
    add_background_object(create_thstone11_3210(8224, 264), 3);
    add_background_object(create_thstone11_3210(8224, 136), 3);
    add_background_object(create_thstone3_3215(8608, 456), 3);
    add_background_object(create_thstone5_3221(8608, 520), 3);
    add_background_object(create_thstone3_3215(8608, 392), 3);
    add_background_object(create_thstone3_3215(8608, 328), 3);
    add_background_object(create_thstone3_3215(8608, 264), 3);
    add_background_object(create_thstone3_3215(8608, 200), 3);
    add_background_object(create_thstone4_3211(8640, 64), 3);
    add_background_object(create_thstone6_3220(8640, 128), 3);
    add_background_object(create_thstone3_3215(8608, 136), 3);
    add_background_object(create_thstone4_3211(8640, 0), 3);
    add_background_object(create_thstone2_3217(8576, 680), 3);
    add_background_object(create_thstone1_3216(8576, 1032), 3);
    add_background_object(create_thstone2_3217(8640, 1064), 3);
    add_background_object(create_thstone1_3216(8640, 1032), 3);
    add_background_object(create_thstone11_3210(8704, 1096), 3);
    add_background_object(create_thstone11_3210(8704, 1224), 3);
    add_background_object(create_thstone2_3217(8704, 1064), 3);
    add_background_object(create_thstone1_3216(8704, 1032), 3);
    add_background_object(create_thstone2_3217(8768, 1064), 3);
    add_background_object(create_thstone1_3216(8768, 1032), 3);
    add_background_object(create_thstone11_3210(8576, 840), 3);
    add_background_object(create_thstone11_3210(8704, 840), 3);
    add_background_object(create_thstone4_3211(8544, 904), 3);
    add_background_object(create_thstone4_3211(8544, 840), 3);
    add_background_object(create_thstone11_3210(8480, 8), 3);
    add_background_object(create_thstone3_3215(8608, 72), 3);
    add_background_object(create_thstone3_3215(8608, 8), 3);
    add_background_object(create_thstone11_3210(8352, 392), 3);
    add_background_object(create_thstone1_3216(8352, 520), 3);
    add_background_object(create_thstone1_3216(8416, 520), 3);
    add_background_object(create_thstone11_3210(8352, 264), 3);
    add_background_object(create_thstone11_3210(8352, 136), 3);
    add_background_object(create_thstone11_3210(8352, 8), 3);
    add_background_object(create_thstone8_3223(8992, 160), 3);
    add_background_object(create_thstone7_3222(9024, 160), 3);
    add_background_object(create_thstone3_3215(9024, 320), 3);
    add_background_object(create_thstone4_3211(8992, 320), 3);
    add_background_object(create_thstone6_3220(8992, 384), 3);
    add_background_object(create_thstone5_3221(9024, 384), 3);
    add_background_object(create_thstone3_3215(9024, 256), 3);
    add_background_object(create_thstone4_3211(8992, 256), 3);
    add_background_object(create_thstone3_3215(9024, 192), 3);
    add_background_object(create_thstone4_3211(8992, 192), 3);
    add_background_object(create_thstone8_3223(9184, 424), 3);
    add_background_object(create_thstone7_3222(9216, 424), 3);
    add_background_object(create_thstone3_3215(9216, 584), 3);
    add_background_object(create_thstone4_3211(9184, 584), 3);
    add_background_object(create_thstone6_3220(9184, 648), 3);
    add_background_object(create_thstone5_3221(9216, 648), 3);
    add_background_object(create_thstone3_3215(9216, 520), 3);
    add_background_object(create_thstone4_3211(9184, 520), 3);
    add_background_object(create_thstone3_3215(9216, 456), 3);
    add_background_object(create_thstone4_3211(9184, 456), 3);
    add_background_object(create_thstone7_3222(9216, 680), 3);
    add_background_object(create_thstone5_3221(9216, 712), 3);
    add_background_object(create_thstone1_3216(8960, 712), 3);
    add_background_object(create_thstone1_3216(9024, 712), 3);
    add_background_object(create_thstone1_3216(9088, 712), 3);
    add_background_object(create_thstone1_3216(9152, 712), 3);
    add_background_object(create_thstone2_3217(8832, 1064), 3);
    add_background_object(create_thstone2_3217(8896, 1064), 3);
    add_background_object(create_thstone2_3217(8960, 1064), 3);
    add_background_object(create_thstone2_3217(9024, 1064), 3);
    add_background_object(create_thstone2_3217(9088, 1064), 3);
    add_background_object(create_thstone2_3217(9152, 1064), 3);
    add_background_object(create_thstone11_3210(8832, 1096), 3);
    add_background_object(create_thstone11_3210(8832, 1224), 3);
    add_background_object(create_thstone11_3210(8960, 1096), 3);
    add_background_object(create_thstone11_3210(8960, 1224), 3);
    add_background_object(create_thstone11_3210(9088, 1096), 3);
    add_background_object(create_thstone11_3210(9088, 1224), 3);
    add_background_object(create_thstone2_3217(9216, 1064), 3);
    add_background_object(create_thstone2_3217(9280, 1064), 3);
    add_background_object(create_thstone2_3217(9344, 1064), 3);
    add_background_object(create_thstone2_3217(9408, 1064), 3);
    add_background_object(create_thstone2_3217(9472, 1064), 3);
    add_background_object(create_thstone2_3217(9536, 1064), 3);
    add_background_object(create_thstone11_3210(9216, 1096), 3);
    add_background_object(create_thstone11_3210(9216, 1224), 3);
    add_background_object(create_thstone11_3210(9344, 1096), 3);
    add_background_object(create_thstone11_3210(9344, 1224), 3);
    add_background_object(create_thstone11_3210(9472, 1096), 3);
    add_background_object(create_thstone11_3210(9472, 1224), 3);
    add_background_object(create_rydiagonalpipe2_3214(9248, 456), 3);
    add_background_object(create_rydiagonalpipe2_3214(9440, 648), 3);
    add_background_object(create_rydiagonalpipe2_3214(9504, 712), 3);
    add_background_object(create_thstone3_3215(9376, 64), 3);
    add_background_object(create_thstone5_3221(9376, 128), 3);
    add_background_object(create_thstone3_3215(9376, 0), 3);
    add_background_object(create_thstone4_3211(9408, 64), 3);
    add_background_object(create_thstone6_3220(9408, 384), 3);
    add_background_object(create_thstone4_3211(9408, 0), 3);
    add_background_object(create_thstone4_3211(9408, 192), 3);
    add_background_object(create_thstone4_3211(9408, 128), 3);
    add_background_object(create_thstone4_3211(9408, 320), 3);
    add_background_object(create_thstone4_3211(9408, 256), 3);
    add_background_object(create_thstone8_3223(8928, 680), 3);
    add_background_object(create_thstone7_3222(8832, 680), 3);
    add_background_object(create_thstone6_3220(8928, 712), 3);
    add_background_object(create_thstone3_3215(8832, 840), 3);
    add_background_object(create_thstone3_3215(8832, 776), 3);
    add_background_object(create_thstone3_3215(8832, 712), 3);
    add_background_object(create_thstone3_3215(8832, 968), 3);
    add_background_object(create_thstone3_3215(8832, 904), 3);
    add_background_object(create_thstone5_3221(8832, 1032), 3);
    add_background_object(create_rydiagonalpipe1_3213(9056, 936), 3);
    add_background_object(create_thstone8_3223(9120, 936), 3);
    add_background_object(create_thstone6_3220(9120, 968), 3);
    add_background_object(create_thstone7_3222(9152, 936), 3);
    add_background_object(create_thstone5_3221(9152, 968), 3);
    add_background_object(create_thstone8_3223(9568, 776), 3);
    add_background_object(create_thstone7_3222(9600, 776), 3);
    add_background_object(create_thstone3_3215(9600, 808), 3);
    add_background_object(create_thstone4_3211(9568, 808), 3);
    add_background_object(create_thstone6_3220(9568, 872), 3);
    add_background_object(create_thstone5_3221(9600, 872), 3);
    add_background_object(create_rydiagonalpipe2_3214(9312, 520), 3);
    add_background_object(create_rydiagonalpipe2_3214(9376, 584), 3);
    add_background_object(create_thtire5_3264(9696, 1032), 3);
    add_background_object(create_thstone2_3217(9600, 1064), 3);
    add_background_object(create_thstone2_3217(9664, 1064), 3);
    add_background_object(create_thstone11_3210(9600, 1096), 3);
    add_background_object(create_thstone11_3210(9600, 1224), 3);
    add_background_object(create_thstone2_3217(9728, 1064), 3);
    add_background_object(create_thstone2_3217(9792, 1064), 3);
    add_background_object(create_thstone11_3210(9728, 1096), 3);
    add_background_object(create_thstone11_3210(9728, 1224), 3);
    add_background_object(create_thstone6_3220(9728, 1032), 3);
    add_background_object(create_thstone11_3210(9440, 0), 3);
    add_background_object(create_thstone11_3210(9568, 0), 3);
    add_background_object(create_thstone11_3210(9440, 128), 3);
    add_background_object(create_thstone11_3210(9568, 128), 3);
    add_background_object(create_thstone11_3210(9440, 256), 3);
    add_background_object(create_thstone11_3210(9568, 256), 3);
    add_background_object(create_thstone1_3216(9440, 384), 3);
    add_background_object(create_thstone1_3216(9504, 384), 3);
    add_background_object(create_thstone1_3216(9568, 384), 3);
    add_background_object(create_thstone1_3216(9632, 384), 3);
    add_background_object(create_thstone5_3221(9760, 1032), 3);
    add_background_object(create_thstone4_3211(9728, 968), 3);
    add_background_object(create_thstone3_3215(9760, 968), 3);
    add_background_object(create_thstone7_3222(9760, 936), 3);
    add_background_object(create_thstone8_3223(9728, 936), 3);
    add_background_object(create_thtire1_3261(9792, 968), 3);
    add_background_object(create_thtire1_3261(9792, 936), 3);
    add_background_object(create_thstone2_3217(9856, 1064), 3);
    add_background_object(create_thstone2_3217(9920, 1064), 3);
    add_background_object(create_thstone11_3210(9856, 1096), 3);
    add_background_object(create_thstone11_3210(9856, 1224), 3);
    add_background_object(create_thtire1_3261(9856, 968), 3);
    add_background_object(create_thtire1_3261(9856, 936), 3);
    add_background_object(create_thtire1_3261(9920, 968), 3);
    add_background_object(create_thtire1_3261(9920, 936), 3);
    add_background_object(create_thstone2_3217(9984, 1064), 3);
    add_background_object(create_thstone2_3217(10048, 1064), 3);
    add_background_object(create_thstone11_3210(9984, 1096), 3);
    add_background_object(create_thstone11_3210(9984, 1224), 3);
    add_background_object(create_thstone2_3217(10112, 1064), 3);
    add_background_object(create_thstone2_3217(10176, 1064), 3);
    add_background_object(create_thstone11_3210(10112, 1096), 3);
    add_background_object(create_thstone11_3210(10112, 1224), 3);
    add_background_object(create_thtire1_3261(9984, 968), 3);
    add_background_object(create_thtire1_3261(9984, 936), 3);
    add_background_object(create_thtire1_3261(10048, 968), 3);
    add_background_object(create_thtire1_3261(10048, 936), 3);
    add_background_object(create_thtire1_3261(10112, 968), 3);
    add_background_object(create_thtire1_3261(10112, 936), 3);
    add_background_object(create_thtire1_3261(9856, 904), 3);
    add_background_object(create_thtire1_3261(9920, 904), 3);
    add_background_object(create_thtire1_3261(9920, 872), 3);
    add_background_object(create_thtire1_3261(9920, 840), 3);
    add_background_object(create_thtire1_3261(9984, 904), 3);
    add_background_object(create_thtire1_3261(9984, 872), 3);
    add_background_object(create_thtire1_3261(9984, 840), 3);
    add_background_object(create_thtire1_3261(10048, 904), 3);
    add_background_object(create_thtire1_3261(10048, 872), 3);
    add_background_object(create_thtire1_3261(10048, 840), 3);
    add_background_object(create_thtire1_3261(10112, 904), 3);
    add_background_object(create_thtire1_3261(10112, 872), 3);
    add_background_object(create_thtire1_3261(10112, 840), 3);
    add_background_object(create_thstone6_3220(9792, 1032), 3);
    add_background_object(create_thstone8_3223(9792, 1000), 3);
    add_background_object(create_thstone2_3217(9824, 1000), 3);
    add_background_object(create_thstone1_3216(9824, 1032), 3);
    add_background_object(create_thstone2_3217(9888, 1000), 3);
    add_background_object(create_thstone1_3216(9888, 1032), 3);
    add_background_object(create_thstone2_3217(9952, 1000), 3);
    add_background_object(create_thstone1_3216(9952, 1032), 3);
    add_background_object(create_thstone2_3217(10016, 1000), 3);
    add_background_object(create_thstone1_3216(10016, 1032), 3);
    add_background_object(create_thstone2_3217(10080, 1000), 3);
    add_background_object(create_thstone1_3216(10080, 1032), 3);
    add_background_object(create_thstone2_3217(10144, 1000), 3);
    add_background_object(create_thstone1_3216(10144, 1032), 3);
    add_background_object(create_thstone7_3222(10208, 1000), 3);
    add_background_object(create_thstone5_3221(10208, 1032), 3);
    add_background_object(create_thtire1_3261(10176, 968), 3);
    add_background_object(create_thtire1_3261(10176, 936), 3);
    add_background_object(create_thtire1_3261(10176, 904), 3);
    add_background_object(create_thtire1_3261(10176, 872), 3);
    add_background_object(create_thtire1_3261(10176, 840), 3);
    add_background_object(create_thtire1_3261(10176, 808), 3);
    add_background_object(create_thtire1_3261(10176, 776), 3);
    add_background_object(create_thtire1_3261(10176, 744), 3);
    add_background_object(create_thstone5_3221(9696, 384), 3);
    add_background_object(create_thstone3_3215(9696, 320), 3);
    add_background_object(create_thstone3_3215(9696, 256), 3);
    add_background_object(create_thstone3_3215(9696, 192), 3);
    add_background_object(create_thstone3_3215(9696, 128), 3);
    add_background_object(create_thstone3_3215(9696, 64), 3);
    add_background_object(create_thstone3_3215(9696, 0), 3);
    add_background_object(create_thstone4_3211(9728, 64), 3);
    add_background_object(create_thstone6_3220(9728, 384), 3);
    add_background_object(create_thstone4_3211(9728, 0), 3);
    add_background_object(create_thstone4_3211(9728, 192), 3);
    add_background_object(create_thstone4_3211(9728, 128), 3);
    add_background_object(create_thstone4_3211(9728, 320), 3);
    add_background_object(create_thstone4_3211(9728, 256), 3);
    add_background_object(create_thstone5_3221(9760, 384), 3);
    add_background_object(create_thstone3_3215(9760, 320), 3);
    add_background_object(create_thstone3_3215(9760, 256), 3);
    add_background_object(create_thstone3_3215(9760, 192), 3);
    add_background_object(create_thstone3_3215(9760, 128), 3);
    add_background_object(create_thstone3_3215(9760, 64), 3);
    add_background_object(create_thstone3_3215(9760, 0), 3);
    add_background_object(create_thwood4_3270(9248, 728), 3);
    add_background_object(create_thwood5_3269(9328, 728), 3);
    add_background_object(create_thwood6_3268(9264, 728), 3);
    add_background_object(create_thstone2_3217(10240, 1064), 3);
    add_background_object(create_thstone2_3217(10304, 1064), 3);
    add_background_object(create_thstone11_3210(10240, 1096), 3);
    add_background_object(create_thstone11_3210(10240, 1224), 3);
    add_background_object(create_thstone2_3217(10368, 1064), 3);
    add_background_object(create_thstone2_3217(10432, 1064), 3);
    add_background_object(create_thstone11_3210(10368, 1096), 3);
    add_background_object(create_thstone11_3210(10368, 1224), 3);
    add_background_object(create_thstone6_3220(10240, 1032), 3);
    add_background_object(create_thstone5_3221(10272, 1032), 3);
    add_background_object(create_thstone4_3211(10240, 776), 3);
    add_background_object(create_thstone3_3215(10272, 776), 3);
    add_background_object(create_thstone7_3222(10272, 744), 3);
    add_background_object(create_thstone8_3223(10240, 744), 3);
    add_background_object(create_thstone4_3211(10240, 840), 3);
    add_background_object(create_thstone3_3215(10272, 840), 3);
    add_background_object(create_thstone4_3211(10240, 904), 3);
    add_background_object(create_thstone3_3215(10272, 904), 3);
    add_background_object(create_thstone4_3211(10240, 968), 3);
    add_background_object(create_thstone3_3215(10272, 968), 3);
    add_background_object(create_thstone6_3220(10304, 1032), 3);
    add_background_object(create_thstone5_3221(10336, 1032), 3);
    add_background_object(create_thstone7_3222(10336, 808), 3);
    add_background_object(create_thstone8_3223(10304, 808), 3);
    add_background_object(create_thstone4_3211(10304, 840), 3);
    add_background_object(create_thstone3_3215(10336, 840), 3);
    add_background_object(create_thstone4_3211(10304, 904), 3);
    add_background_object(create_thstone3_3215(10336, 904), 3);
    add_background_object(create_thstone4_3211(10304, 968), 3);
    add_background_object(create_thstone3_3215(10336, 968), 3);
    add_background_object(create_thstone6_3220(10368, 1032), 3);
    add_background_object(create_thstone5_3221(10400, 1032), 3);
    add_background_object(create_thstone4_3211(10368, 776), 3);
    add_background_object(create_thstone3_3215(10400, 776), 3);
    add_background_object(create_thstone7_3222(10400, 744), 3);
    add_background_object(create_thstone8_3223(10368, 744), 3);
    add_background_object(create_thstone4_3211(10368, 840), 3);
    add_background_object(create_thstone3_3215(10400, 840), 3);
    add_background_object(create_thstone4_3211(10368, 904), 3);
    add_background_object(create_thstone3_3215(10400, 904), 3);
    add_background_object(create_thstone4_3211(10368, 968), 3);
    add_background_object(create_thstone3_3215(10400, 968), 3);
    add_background_object(create_thstone6_3220(10432, 1032), 3);
    add_background_object(create_thstone5_3221(10464, 1032), 3);
    add_background_object(create_thstone7_3222(10464, 808), 3);
    add_background_object(create_thstone8_3223(10432, 808), 3);
    add_background_object(create_thstone4_3211(10432, 840), 3);
    add_background_object(create_thstone3_3215(10464, 840), 3);
    add_background_object(create_thstone4_3211(10432, 904), 3);
    add_background_object(create_thstone3_3215(10464, 904), 3);
    add_background_object(create_thstone4_3211(10432, 968), 3);
    add_background_object(create_thstone3_3215(10464, 968), 3);
    add_background_object(create_thstone2_3217(10496, 1064), 3);
    add_background_object(create_thstone2_3217(10560, 1064), 3);
    add_background_object(create_thstone11_3210(10496, 1096), 3);
    add_background_object(create_thstone11_3210(10496, 1224), 3);
    add_background_object(create_thstone2_3217(10624, 1064), 3);
    add_background_object(create_thstone2_3217(10688, 1064), 3);
    add_background_object(create_thstone11_3210(10624, 1096), 3);
    add_background_object(create_thstone11_3210(10624, 1224), 3);
    add_background_object(create_thstone6_3220(10496, 1032), 3);
    add_background_object(create_thstone5_3221(10528, 1032), 3);
    add_background_object(create_thstone4_3211(10496, 776), 3);
    add_background_object(create_thstone3_3215(10528, 776), 3);
    add_background_object(create_thstone7_3222(10528, 744), 3);
    add_background_object(create_thstone8_3223(10496, 744), 3);
    add_background_object(create_thstone4_3211(10496, 840), 3);
    add_background_object(create_thstone3_3215(10528, 840), 3);
    add_background_object(create_thstone4_3211(10496, 904), 3);
    add_background_object(create_thstone3_3215(10528, 904), 3);
    add_background_object(create_thstone4_3211(10496, 968), 3);
    add_background_object(create_thstone3_3215(10528, 968), 3);
    add_background_object(create_thstone6_3220(10560, 1032), 3);
    add_background_object(create_thstone5_3221(10592, 1032), 3);
    add_background_object(create_thstone7_3222(10592, 808), 3);
    add_background_object(create_thstone8_3223(10560, 808), 3);
    add_background_object(create_thstone4_3211(10560, 840), 3);
    add_background_object(create_thstone3_3215(10592, 840), 3);
    add_background_object(create_thstone4_3211(10560, 904), 3);
    add_background_object(create_thstone3_3215(10592, 904), 3);
    add_background_object(create_thstone4_3211(10560, 968), 3);
    add_background_object(create_thstone3_3215(10592, 968), 3);
    add_background_object(create_thstone6_3220(10624, 1032), 3);
    add_background_object(create_thstone5_3221(10656, 1032), 3);
    add_background_object(create_thstone4_3211(10624, 776), 3);
    add_background_object(create_thstone3_3215(10656, 776), 3);
    add_background_object(create_thstone7_3222(10656, 744), 3);
    add_background_object(create_thstone8_3223(10624, 744), 3);
    add_background_object(create_thstone4_3211(10624, 840), 3);
    add_background_object(create_thstone3_3215(10656, 840), 3);
    add_background_object(create_thstone4_3211(10624, 904), 3);
    add_background_object(create_thstone3_3215(10656, 904), 3);
    add_background_object(create_thstone4_3211(10624, 968), 3);
    add_background_object(create_thstone3_3215(10656, 968), 3);
    add_background_object(create_thstone6_3220(10688, 1032), 3);
    add_background_object(create_thstone5_3221(10720, 1032), 3);
    add_background_object(create_thstone7_3222(10720, 808), 3);
    add_background_object(create_thstone8_3223(10688, 808), 3);
    add_background_object(create_thstone4_3211(10688, 840), 3);
    add_background_object(create_thstone3_3215(10720, 840), 3);
    add_background_object(create_thstone4_3211(10688, 904), 3);
    add_background_object(create_thstone3_3215(10720, 904), 3);
    add_background_object(create_thstone4_3211(10688, 968), 3);
    add_background_object(create_thstone3_3215(10720, 968), 3);
    add_background_object(create_thstone2_3217(10752, 1064), 3);
    add_background_object(create_thstone2_3217(10816, 1064), 3);
    add_background_object(create_thstone11_3210(10752, 1096), 3);
    add_background_object(create_thstone11_3210(10752, 1224), 3);
    add_background_object(create_thstone2_3217(10880, 1064), 3);
    add_background_object(create_thstone2_3217(10944, 1064), 3);
    add_background_object(create_thstone11_3210(10880, 1096), 3);
    add_background_object(create_thstone11_3210(10880, 1224), 3);
    add_background_object(create_thstone6_3220(10752, 1032), 3);
    add_background_object(create_thstone5_3221(10784, 1032), 3);
    add_background_object(create_thstone4_3211(10752, 776), 3);
    add_background_object(create_thstone3_3215(10784, 776), 3);
    add_background_object(create_thstone7_3222(10784, 744), 3);
    add_background_object(create_thstone8_3223(10752, 744), 3);
    add_background_object(create_thstone4_3211(10752, 840), 3);
    add_background_object(create_thstone3_3215(10784, 840), 3);
    add_background_object(create_thstone4_3211(10752, 904), 3);
    add_background_object(create_thstone3_3215(10784, 904), 3);
    add_background_object(create_thstone4_3211(10752, 968), 3);
    add_background_object(create_thstone3_3215(10784, 968), 3);
    add_background_object(create_thstone6_3220(10816, 1032), 3);
    add_background_object(create_thstone5_3221(10848, 1032), 3);
    add_background_object(create_thstone7_3222(10848, 808), 3);
    add_background_object(create_thstone8_3223(10816, 808), 3);
    add_background_object(create_thstone4_3211(10816, 840), 3);
    add_background_object(create_thstone3_3215(10848, 840), 3);
    add_background_object(create_thstone4_3211(10816, 904), 3);
    add_background_object(create_thstone3_3215(10848, 904), 3);
    add_background_object(create_thstone4_3211(10816, 968), 3);
    add_background_object(create_thstone3_3215(10848, 968), 3);
    add_background_object(create_thstone6_3220(10880, 1032), 3);
    add_background_object(create_thstone5_3221(10912, 1032), 3);
    add_background_object(create_thstone4_3211(10880, 776), 3);
    add_background_object(create_thstone3_3215(10912, 776), 3);
    add_background_object(create_thstone7_3222(10912, 744), 3);
    add_background_object(create_thstone8_3223(10880, 744), 3);
    add_background_object(create_thstone4_3211(10880, 840), 3);
    add_background_object(create_thstone3_3215(10912, 840), 3);
    add_background_object(create_thstone4_3211(10880, 904), 3);
    add_background_object(create_thstone3_3215(10912, 904), 3);
    add_background_object(create_thstone4_3211(10880, 968), 3);
    add_background_object(create_thstone3_3215(10912, 968), 3);
    add_background_object(create_thstone6_3220(10944, 1032), 3);
    add_background_object(create_thstone5_3221(10976, 1032), 3);
    add_background_object(create_thstone7_3222(10976, 808), 3);
    add_background_object(create_thstone8_3223(10944, 808), 3);
    add_background_object(create_thstone4_3211(10944, 840), 3);
    add_background_object(create_thstone3_3215(10976, 840), 3);
    add_background_object(create_thstone4_3211(10944, 904), 3);
    add_background_object(create_thstone3_3215(10976, 904), 3);
    add_background_object(create_thstone4_3211(10944, 968), 3);
    add_background_object(create_thstone3_3215(10976, 968), 3);
    add_background_object(create_thwood3_3262(10320, 568), 3);
    add_background_object(create_thwood3_3262(10448, 568), 3);
    add_background_object(create_thwood4_3270(10304, 568), 3);
    add_background_object(create_thwood5_3269(10640, 568), 3);
    add_background_object(create_thwood6_3268(10576, 568), 3);
    add_background_object(create_thstone2_3217(11008, 1064), 3);
    add_background_object(create_thstone2_3217(11072, 1064), 3);
    add_background_object(create_thstone11_3210(11008, 1096), 3);
    add_background_object(create_thstone11_3210(11008, 1224), 3);
    add_background_object(create_thstone6_3220(11008, 1032), 3);
    add_background_object(create_thstone5_3221(11040, 1032), 3);
    add_background_object(create_thstone4_3211(11008, 776), 3);
    add_background_object(create_thstone3_3215(11040, 776), 3);
    add_background_object(create_thstone7_3222(11040, 744), 3);
    add_background_object(create_thstone8_3223(11008, 744), 3);
    add_background_object(create_thstone4_3211(11008, 840), 3);
    add_background_object(create_thstone3_3215(11040, 840), 3);
    add_background_object(create_thstone4_3211(11008, 904), 3);
    add_background_object(create_thstone3_3215(11040, 904), 3);
    add_background_object(create_thstone4_3211(11008, 968), 3);
    add_background_object(create_thstone3_3215(11040, 968), 3);
    add_background_object(create_thstone6_3220(11072, 1032), 3);
    add_background_object(create_thstone5_3221(11104, 1032), 3);
    add_background_object(create_thstone7_3222(11104, 808), 3);
    add_background_object(create_thstone8_3223(11072, 808), 3);
    add_background_object(create_thstone4_3211(11072, 840), 3);
    add_background_object(create_thstone3_3215(11104, 840), 3);
    add_background_object(create_thstone4_3211(11072, 904), 3);
    add_background_object(create_thstone3_3215(11104, 904), 3);
    add_background_object(create_thstone4_3211(11072, 968), 3);
    add_background_object(create_thstone3_3215(11104, 968), 3);
    add_background_object(create_thwood2_3259(10848, 536), 3);
    add_background_object(create_thwood4_3270(10832, 568), 3);
    add_background_object(create_thwood4_3270(10832, 536), 3);
    add_background_object(create_thwood5_3269(10976, 568), 3);
    add_background_object(create_thwood5_3269(10976, 536), 3);
    add_background_object(create_thwood2_3259(10848, 488), 3);
    add_background_object(create_thwood2_3259(10848, 440), 3);
    add_background_object(create_thwood4_3270(10832, 504), 3);
    add_background_object(create_thwood4_3270(10832, 472), 3);
    add_background_object(create_thwood4_3270(10832, 440), 3);
    add_background_object(create_thwood5_3269(10976, 504), 3);
    add_background_object(create_thwood5_3269(10976, 472), 3);
    add_background_object(create_thwood5_3269(10976, 440), 3);
    add_background_object(create_thwood2_3259(10848, 392), 3);
    add_background_object(create_thwood2_3259(10848, 344), 3);
    add_background_object(create_thwood4_3270(10832, 408), 3);
    add_background_object(create_thwood4_3270(10832, 376), 3);
    add_background_object(create_thwood4_3270(10832, 344), 3);
    add_background_object(create_thwood5_3269(10976, 408), 3);
    add_background_object(create_thwood5_3269(10976, 376), 3);
    add_background_object(create_thwood5_3269(10976, 344), 3);
    add_background_object(create_thwood3_3262(11104, 568), 3);
    add_background_object(create_thwood2_3259(11104, 536), 3);
    add_background_object(create_thwood4_3270(11088, 568), 3);
    add_background_object(create_thwood4_3270(11088, 536), 3);
    add_background_object(create_thwood5_3269(11232, 568), 3);
    add_background_object(create_thwood5_3269(11232, 536), 3);
    add_background_object(create_thwood2_3259(11104, 488), 3);
    add_background_object(create_thwood2_3259(11104, 440), 3);
    add_background_object(create_thwood4_3270(11088, 504), 3);
    add_background_object(create_thwood4_3270(11088, 472), 3);
    add_background_object(create_thwood4_3270(11088, 440), 3);
    add_background_object(create_thwood5_3269(11232, 504), 3);
    add_background_object(create_thwood5_3269(11232, 472), 3);
    add_background_object(create_thwood5_3269(11232, 440), 3);
    add_background_object(create_thwood2_3259(11104, 392), 3);
    add_background_object(create_thwood2_3259(11104, 344), 3);
    add_background_object(create_thwood4_3270(11088, 408), 3);
    add_background_object(create_thwood4_3270(11088, 376), 3);
    add_background_object(create_thwood4_3270(11088, 344), 3);
    add_background_object(create_thwood5_3269(11232, 408), 3);
    add_background_object(create_thwood5_3269(11232, 376), 3);
    add_background_object(create_thwood5_3269(11232, 344), 3);
    add_background_object(create_thwood2_3259(11104, 296), 3);
    add_background_object(create_thwood2_3259(11104, 248), 3);
    add_background_object(create_thwood4_3270(11088, 312), 3);
    add_background_object(create_thwood4_3270(11088, 280), 3);
    add_background_object(create_thwood4_3270(11088, 248), 3);
    add_background_object(create_thwood5_3269(11232, 312), 3);
    add_background_object(create_thwood5_3269(11232, 280), 3);
    add_background_object(create_thwood5_3269(11232, 248), 3);
    add_background_object(create_thwood2_3259(11104, 200), 3);
    add_background_object(create_thwood2_3259(11104, 152), 3);
    add_background_object(create_thwood4_3270(11088, 216), 3);
    add_background_object(create_thwood4_3270(11088, 184), 3);
    add_background_object(create_thwood4_3270(11088, 152), 3);
    add_background_object(create_thwood5_3269(11232, 216), 3);
    add_background_object(create_thwood5_3269(11232, 184), 3);
    add_background_object(create_thwood5_3269(11232, 152), 3);
    add_background_object(create_thwood2_3259(11104, 104), 3);
    add_background_object(create_thwood2_3259(11104, 56), 3);
    add_background_object(create_thwood4_3270(11088, 120), 3);
    add_background_object(create_thwood4_3270(11088, 88), 3);
    add_background_object(create_thwood4_3270(11088, 56), 3);
    add_background_object(create_thwood5_3269(11232, 120), 3);
    add_background_object(create_thwood5_3269(11232, 88), 3);
    add_background_object(create_thwood5_3269(11232, 56), 3);
    add_background_object(create_thstone2_3217(11136, 1064), 3);
    add_background_object(create_thstone2_3217(11200, 1064), 3);
    add_background_object(create_thstone11_3210(11136, 1096), 3);
    add_background_object(create_thstone11_3210(11136, 1224), 3);
    add_background_object(create_thstone2_3217(11264, 1064), 3);
    add_background_object(create_thstone2_3217(11328, 1064), 3);
    add_background_object(create_thstone11_3210(11264, 1096), 3);
    add_background_object(create_thstone11_3210(11264, 1224), 3);
    add_background_object(create_thstone6_3220(11136, 1032), 3);
    add_background_object(create_thstone5_3221(11232, 1032), 3);
    add_background_object(create_thstone4_3211(11136, 776), 3);
    add_background_object(create_thstone3_3215(11232, 776), 3);
    add_background_object(create_thstone7_3222(11232, 744), 3);
    add_background_object(create_thstone8_3223(11136, 744), 3);
    add_background_object(create_thstone4_3211(11136, 840), 3);
    add_background_object(create_thstone3_3215(11232, 840), 3);
    add_background_object(create_thstone4_3211(11136, 904), 3);
    add_background_object(create_thstone3_3215(11232, 904), 3);
    add_background_object(create_thstone4_3211(11136, 968), 3);
    add_background_object(create_thstone3_3215(11232, 968), 3);
    add_background_object(create_thstone2_3217(11168, 744), 3);
    add_background_object(create_thstone1_3216(11168, 1032), 3);
    add_background_object(create_thstone6_3220(11264, 1032), 3);
    add_background_object(create_thstone5_3221(11296, 1032), 3);
    add_background_object(create_thstone7_3222(11296, 808), 3);
    add_background_object(create_thstone8_3223(11264, 808), 3);
    add_background_object(create_thstone4_3211(11264, 840), 3);
    add_background_object(create_thstone3_3215(11296, 840), 3);
    add_background_object(create_thstone4_3211(11264, 904), 3);
    add_background_object(create_thstone3_3215(11296, 904), 3);
    add_background_object(create_thstone4_3211(11264, 968), 3);
    add_background_object(create_thstone3_3215(11296, 968), 3);
    add_background_object(create_thstone6_3220(11328, 1032), 3);
    add_background_object(create_thstone5_3221(11360, 1032), 3);
    add_background_object(create_thstone4_3211(11328, 776), 3);
    add_background_object(create_thstone3_3215(11360, 776), 3);
    add_background_object(create_thstone7_3222(11360, 744), 3);
    add_background_object(create_thstone8_3223(11328, 744), 3);
    add_background_object(create_thstone4_3211(11328, 840), 3);
    add_background_object(create_thstone3_3215(11360, 840), 3);
    add_background_object(create_thstone4_3211(11328, 904), 3);
    add_background_object(create_thstone3_3215(11360, 904), 3);
    add_background_object(create_thstone4_3211(11328, 968), 3);
    add_background_object(create_thstone3_3215(11360, 968), 3);
    add_background_object(create_thstone6_3220(11392, 1032), 3);
    add_background_object(create_thstone5_3221(11424, 1032), 3);
    add_background_object(create_thstone7_3222(11424, 808), 3);
    add_background_object(create_thstone8_3223(11392, 808), 3);
    add_background_object(create_thstone4_3211(11392, 840), 3);
    add_background_object(create_thstone3_3215(11424, 840), 3);
    add_background_object(create_thstone4_3211(11392, 904), 3);
    add_background_object(create_thstone3_3215(11424, 904), 3);
    add_background_object(create_thstone4_3211(11392, 968), 3);
    add_background_object(create_thstone3_3215(11424, 968), 3);
    add_background_object(create_thstone2_3217(11392, 1064), 3);
    add_background_object(create_thstone2_3217(11456, 1064), 3);
    add_background_object(create_thstone11_3210(11392, 1096), 3);
    add_background_object(create_thstone11_3210(11392, 1224), 3);
    add_background_object(create_thstone2_3217(11520, 1064), 3);
    add_background_object(create_thstone2_3217(11584, 1064), 3);
    add_background_object(create_thstone11_3210(11520, 1096), 3);
    add_background_object(create_thstone11_3210(11520, 1224), 3);
    add_background_object(create_thstone11_3210(11456, 648), 3);
    add_background_object(create_thstone11_3210(11456, 904), 3);
    add_background_object(create_thstone6_3220(11456, 1032), 3);
    add_background_object(create_thstone5_3221(11552, 1032), 3);
    add_background_object(create_thstone4_3211(11456, 648), 3);
    add_background_object(create_thstone3_3215(11552, 648), 3);
    add_background_object(create_thstone7_3222(11552, 616), 3);
    add_background_object(create_thstone8_3223(11456, 616), 3);
    add_background_object(create_thstone4_3211(11456, 712), 3);
    add_background_object(create_thstone3_3215(11552, 712), 3);
    add_background_object(create_thstone4_3211(11456, 904), 3);
    add_background_object(create_thstone3_3215(11552, 904), 3);
    add_background_object(create_thstone4_3211(11456, 968), 3);
    add_background_object(create_thstone3_3215(11552, 968), 3);
    add_background_object(create_thstone2_3217(11488, 616), 3);
    add_background_object(create_thstone1_3216(11488, 1032), 3);
    add_background_object(create_thstone11_3210(11456, 776), 3);
    add_background_object(create_thstone4_3211(11456, 776), 3);
    add_background_object(create_thstone3_3215(11552, 776), 3);
    add_background_object(create_thstone4_3211(11456, 840), 3);
    add_background_object(create_thstone3_3215(11552, 840), 3);
    add_background_object(create_thstone11_3210(11584, 392), 3);
    add_background_object(create_thstone11_3210(11584, 904), 3);
    add_background_object(create_thstone6_3220(11584, 1032), 3);
    add_background_object(create_thstone5_3221(11680, 1032), 3);
    add_background_object(create_thstone4_3211(11584, 392), 3);
    add_background_object(create_thstone3_3215(11680, 392), 3);
    add_background_object(create_thstone7_3222(11680, 360), 3);
    add_background_object(create_thstone8_3223(11584, 360), 3);
    add_background_object(create_thstone4_3211(11584, 456), 3);
    add_background_object(create_thstone3_3215(11680, 456), 3);
    add_background_object(create_thstone4_3211(11584, 904), 3);
    add_background_object(create_thstone3_3215(11680, 904), 3);
    add_background_object(create_thstone4_3211(11584, 968), 3);
    add_background_object(create_thstone3_3215(11680, 968), 3);
    add_background_object(create_thstone2_3217(11616, 360), 3);
    add_background_object(create_thstone1_3216(11616, 1032), 3);
    add_background_object(create_thstone11_3210(11584, 520), 3);
    add_background_object(create_thstone4_3211(11584, 520), 3);
    add_background_object(create_thstone3_3215(11680, 520), 3);
    add_background_object(create_thstone4_3211(11584, 584), 3);
    add_background_object(create_thstone3_3215(11680, 584), 3);
    add_background_object(create_thstone11_3210(11584, 648), 3);
    add_background_object(create_thstone4_3211(11584, 648), 3);
    add_background_object(create_thstone3_3215(11680, 648), 3);
    add_background_object(create_thstone4_3211(11584, 712), 3);
    add_background_object(create_thstone3_3215(11680, 712), 3);
    add_background_object(create_thstone11_3210(11584, 776), 3);
    add_background_object(create_thstone4_3211(11584, 776), 3);
    add_background_object(create_thstone3_3215(11680, 776), 3);
    add_background_object(create_thstone4_3211(11584, 840), 3);
    add_background_object(create_thstone3_3215(11680, 840), 3);
    add_background_object(create_thwood3_3262(11440, 408), 3);
    add_background_object(create_thwood2_3259(11440, 376), 3);
    add_background_object(create_thwood4_3270(11424, 408), 3);
    add_background_object(create_thwood4_3270(11424, 376), 3);
    add_background_object(create_thwood5_3269(11568, 408), 3);
    add_background_object(create_thwood5_3269(11568, 376), 3);
    add_background_object(create_thwood2_3259(11440, 328), 3);
    add_background_object(create_thwood2_3259(11440, 280), 3);
    add_background_object(create_thwood4_3270(11424, 344), 3);
    add_background_object(create_thwood4_3270(11424, 312), 3);
    add_background_object(create_thwood4_3270(11424, 280), 3);
    add_background_object(create_thwood5_3269(11568, 344), 3);
    add_background_object(create_thwood5_3269(11568, 312), 3);
    add_background_object(create_thwood5_3269(11568, 280), 3);
    add_background_object(create_thwood2_3259(11440, 232), 3);
    add_background_object(create_thwood4_3270(11424, 248), 3);
    add_background_object(create_thwood5_3269(11568, 248), 3);
    add_background_object(create_thwood2_3259(11440, 184), 3);
    add_background_object(create_thwood4_3270(11424, 216), 3);
    add_background_object(create_thwood4_3270(11424, 184), 3);
    add_background_object(create_thwood5_3269(11568, 216), 3);
    add_background_object(create_thwood5_3269(11568, 184), 3);
    add_background_object(create_thstone7_3222(11784, 392), 3);
    add_background_object(create_thstone8_3223(11752, 392), 3);
    add_background_object(create_thstone4_3211(11752, 424), 3);
    add_background_object(create_thstone3_3215(11784, 424), 3);
    add_background_object(create_thstone5_3221(11784, 456), 3);
    add_background_object(create_thstone6_3220(11752, 456), 3);
    add_background_object(create_thstone2_3217(11648, 1064), 3);
    add_background_object(create_thstone2_3217(11712, 1064), 3);
    add_background_object(create_thstone11_3210(11648, 1096), 3);
    add_background_object(create_thstone11_3210(11648, 1224), 3);
    add_background_object(create_thstone2_3217(11776, 1064), 3);
    add_background_object(create_thstone2_3217(11840, 1064), 3);
    add_background_object(create_thstone11_3210(11776, 1096), 3);
    add_background_object(create_thstone11_3210(11776, 1224), 3);
    add_background_object(create_thstone2_3217(11904, 1064), 3);
    add_background_object(create_thstone2_3217(11968, 1064), 3);
    add_background_object(create_thstone11_3210(11904, 1096), 3);
    add_background_object(create_thstone11_3210(11904, 1224), 3);
    add_background_object(create_thstone2_3217(12032, 1064), 3);
    add_background_object(create_thstone2_3217(12096, 1064), 3);
    add_background_object(create_thstone11_3210(12032, 1096), 3);
    add_background_object(create_thstone11_3210(12032, 1224), 3);
    add_background_object(create_thstone2_3217(12160, 1064), 3);
    add_background_object(create_thstone2_3217(12224, 1064), 3);
    add_background_object(create_thstone11_3210(12160, 1096), 3);
    add_background_object(create_thstone11_3210(12160, 1224), 3);
    add_background_object(create_thstone2_3217(12288, 1064), 3);
    add_background_object(create_thstone2_3217(12352, 1064), 3);
    add_background_object(create_thstone11_3210(12288, 1096), 3);
    add_background_object(create_thstone11_3210(12288, 1224), 3);
    add_background_object(create_thstone2_3217(12416, 1064), 3);
    add_background_object(create_thstone2_3217(12480, 1064), 3);
    add_background_object(create_thstone11_3210(12416, 1096), 3);
    add_background_object(create_thstone11_3210(12416, 1224), 3);
    add_background_object(create_thstone2_3217(12544, 1064), 3);
    add_background_object(create_thstone2_3217(12608, 1064), 3);
    add_background_object(create_thstone11_3210(12544, 1096), 3);
    add_background_object(create_thstone11_3210(12544, 1224), 3);
    add_background_object(create_thstone2_3217(12672, 1064), 3);
    add_background_object(create_thstone2_3217(12736, 1064), 3);
    add_background_object(create_thstone11_3210(12672, 1096), 3);
    add_background_object(create_thstone11_3210(12672, 1224), 3);
    add_background_object(create_thstone6_3220(11712, 1032), 3);
    add_background_object(create_thstone4_3211(11712, 904), 3);
    add_background_object(create_thstone4_3211(11712, 968), 3);
    add_background_object(create_thstone1_3216(11744, 1032), 3);
    add_background_object(create_thstone4_3211(11712, 840), 3);
    add_background_object(create_thstone4_3211(11712, 776), 3);
    add_background_object(create_thstone11_3210(11744, 904), 3);
    add_background_object(create_thstone11_3210(11744, 776), 3);
    add_background_object(create_thstone8_3223(11712, 744), 3);
    add_background_object(create_thstone2_3217(11744, 744), 3);
    add_background_object(create_thstone1_3216(11808, 1032), 3);
    add_background_object(create_thstone2_3217(11808, 744), 3);
    add_background_object(create_thstone1_3216(11872, 1032), 3);
    add_background_object(create_thstone11_3210(11872, 904), 3);
    add_background_object(create_thstone11_3210(11872, 776), 3);
    add_background_object(create_thstone2_3217(11872, 744), 3);
    add_background_object(create_thstone1_3216(11936, 1032), 3);
    add_background_object(create_thstone2_3217(11936, 744), 3);
    add_background_object(create_thstone1_3216(12000, 1032), 3);
    add_background_object(create_thstone11_3210(12000, 904), 3);
    add_background_object(create_thstone11_3210(12000, 776), 3);
    add_background_object(create_thstone2_3217(12000, 744), 3);
    add_background_object(create_thstone1_3216(12064, 1032), 3);
    add_background_object(create_thstone2_3217(12064, 744), 3);
    add_background_object(create_thstone1_3216(12128, 1032), 3);
    add_background_object(create_thstone11_3210(12128, 904), 3);
    add_background_object(create_thstone11_3210(12128, 776), 3);
    add_background_object(create_thstone2_3217(12128, 744), 3);
    add_background_object(create_thstone1_3216(12192, 1032), 3);
    add_background_object(create_thstone2_3217(12192, 744), 3);
    add_background_object(create_thstone1_3216(12256, 1032), 3);
    add_background_object(create_thstone11_3210(12256, 904), 3);
    add_background_object(create_thstone11_3210(12256, 776), 3);
    add_background_object(create_thstone2_3217(12256, 744), 3);
    add_background_object(create_thstone1_3216(12320, 1032), 3);
    add_background_object(create_thstone2_3217(12320, 744), 3);
    add_background_object(create_thstone1_3216(12384, 1032), 3);
    add_background_object(create_thstone11_3210(12384, 904), 3);
    add_background_object(create_thstone11_3210(12384, 776), 3);
    add_background_object(create_thstone2_3217(12384, 744), 3);
    add_background_object(create_thstone1_3216(12448, 1032), 3);
    add_background_object(create_thstone2_3217(12448, 744), 3);
    add_background_object(create_thstone1_3216(12512, 1032), 3);
    add_background_object(create_thstone11_3210(12512, 904), 3);
    add_background_object(create_thstone11_3210(12512, 776), 3);
    add_background_object(create_thstone2_3217(12512, 744), 3);
    add_background_object(create_thstone1_3216(12576, 1032), 3);
    add_background_object(create_thstone2_3217(12576, 744), 3);
    add_background_object(create_thstone1_3216(12640, 1032), 3);
    add_background_object(create_thstone11_3210(12640, 904), 3);
    add_background_object(create_thstone11_3210(12640, 776), 3);
    add_background_object(create_thstone2_3217(12640, 744), 3);
    add_background_object(create_thstone1_3216(12704, 1032), 3);
    add_background_object(create_thstone2_3217(12704, 744), 3);
    add_background_object(create_thstone1_3216(12768, 1032), 3);
    add_background_object(create_thstone11_3210(12768, 904), 3);
    add_background_object(create_thstone11_3210(12768, 776), 3);
    add_background_object(create_thstone2_3217(12768, 744), 3);
    add_background_object(create_thstone1_3216(12832, 1032), 3);
    add_background_object(create_thstone2_3217(12832, 744), 3);
    add_background_object(create_thstone6_3220(12584, 392), 3);
    add_background_object(create_thstone1_3216(12616, 392), 3);
    add_background_object(create_thstone1_3216(12680, 392), 3);
    add_background_object(create_thstone11_3210(12616, 264), 3);
    add_background_object(create_thstone4_3211(12584, 328), 3);
    add_background_object(create_thstone4_3211(12584, 264), 3);
    add_background_object(create_thstone4_3211(12784, 456), 3);
    add_background_object(create_thstone8_3223(12784, 424), 3);
    add_background_object(create_thstone4_3211(12784, 584), 3);
    add_background_object(create_thstone4_3211(12784, 648), 3);
    add_background_object(create_thstone6_3220(12784, 712), 3);
    add_background_object(create_thstone4_3211(12784, 520), 3);
    add_background_object(create_thstone8_3223(12584, 232), 3);
    add_background_object(create_thstone2_3217(12616, 232), 3);
    add_background_object(create_thstone2_3217(12680, 232), 3);
    add_background_object(create_thstone6_3220(12456, 200), 3);
    add_background_object(create_thstone1_3216(12488, 200), 3);
    add_background_object(create_thstone1_3216(12552, 200), 3);
    add_background_object(create_thstone11_3210(12488, 72), 3);
    add_background_object(create_thstone4_3211(12456, 136), 3);
    add_background_object(create_thstone4_3211(12456, 72), 3);
    add_background_object(create_thstone8_3223(12456, 40), 3);
    add_background_object(create_thstone2_3217(12488, 40), 3);
    add_background_object(create_thstone2_3217(12552, 40), 3);
    add_background_object(create_thstone1_3216(12616, 200), 3);
    add_background_object(create_thstone1_3216(12680, 200), 3);
    add_background_object(create_thstone11_3210(12616, 72), 3);
    add_background_object(create_thstone2_3217(12616, 40), 3);
    add_background_object(create_thstone2_3217(12680, 40), 3);
    add_background_object(create_thstone6_3220(12400, 8), 3);
    add_background_object(create_thstone1_3216(12432, 8), 3);
    add_background_object(create_thstone1_3216(12496, 8), 3);
    add_background_object(create_thstone11_3210(12432, -120), 3);
    add_background_object(create_thstone4_3211(12400, -56), 3);
    add_background_object(create_thstone4_3211(12400, -120), 3);
    add_background_object(create_thstone1_3216(12560, 8), 3);
    add_background_object(create_thstone1_3216(12624, 8), 3);
    add_background_object(create_thstone11_3210(12560, -120), 3);
    add_background_object(create_thstone8_3223(8064, 1160), 3);
    add_background_object(create_thstone4_3211(8064, 1192), 3);
    add_background_object(create_thstone6_3220(8064, 1256), 3);
    add_background_object(create_thstone2_3217(8096, 1160), 3);
    add_background_object(create_thstone7_3222(8128, 1160), 3);
    add_background_object(create_thstone3_3215(8128, 1192), 3);
    add_background_object(create_thstone5_3221(8128, 1256), 3);
    add_background_object(create_thstone7_3222(11720, 392), 3);
    add_background_object(create_thstone3_3215(11720, 424), 3);
    add_background_object(create_thstone5_3221(11720, 456), 3);
    add_background_object(create_thstone1_3216(12688, 8), 3);
    add_background_object(create_thstone1_3216(12752, 8), 3);
    add_background_object(create_thstone11_3210(12688, -120), 3);
    add_background_object(create_thstone1_3216(12744, 200), 3);
    add_background_object(create_thstone1_3216(12808, 200), 3);
    add_background_object(create_thstone11_3210(12744, 72), 3);
    add_background_object(create_thstone2_3217(12744, 40), 3);
    add_background_object(create_thstone2_3217(12808, 40), 3);
    add_background_object(create_thstone1_3216(12744, 392), 3);
    add_background_object(create_thstone1_3216(12808, 392), 3);
    add_background_object(create_thstone11_3210(12744, 264), 3);
    add_background_object(create_thstone2_3217(12744, 232), 3);
    add_background_object(create_thstone2_3217(12808, 232), 3);
    add_object(create_enemyninja_3315(12107, 721), 3);
    add_object(create_enemyninja_3315(12179, 721), 3);
    add_object(create_enemyninja_3315(12059, 721), 3);
    add_object(create_enemyninja_3315(12387, 721), 3);
    add_object(create_objectjumppad_1357(12120, 744), 3);
    add_object(create_objectjumppad_1357(12376, 744), 3);
    add_object(create_objectjumppad_1357(12248, 744), 3);
    add_object(create_objectjumppad_1357(11992, 744), 3);
    add_object(create_objectjumppad_1357(12632, 744), 3);
    add_object(create_objectjumppad_1357(12504, 744), 3);
    add_object(create_objectjumppad_1357(11864, 744), 3);
    add_object(create_objectjumppad_1357(2400, 400), 3);
    add_object(create_objectjumppad_1357(2392, 696), 3);
    add_object(create_objectjumppad_1357(2704, 640), 3);
    add_object(create_objectjumppad_1357(3072, 672), 3);
    add_object(create_objectjumppad_1357(144, 424), 3);
    add_object(create_objectjumppad_1357(144, 640), 3);
    add_object(create_objectjumppad_1357(496, 952), 3);
    add_object(create_objectjumppad_1357(496, 1344), 3);
    add_object(create_playerstartingpoint_375(45, 2333), 3);
    add_object(create_laddertop_374(-372, 1375), 3);
    add_object(create_hazardshurikenturn_3281(-328, 1576), 3);
    add_object(create_gimmickhangingidlesensor_757(241, 1192), 3);
    add_object(create_gimmickhangingmovingbar_3232(2328, -88), 3);
    add_object(create_gimmickhangingmovingsensor_3233(2353, -28), 3);
    add_object(create_effectrocketpuncherwarning_3288(-556, 1360), 3);
    add_object(create_thbacklight1_3208(-264, 912), 3);
    add_object(create_gimmickbarrel_3284(-424, 1576), 3);
    add_object(create_levelhideoutplatform1_3282(264, 736), 3);
    add_object(create_levelhideoutplatformflame_3283(264, 800), 3);
    add_object(create_enemylimiter_367(-475, 1434), 3);
    add_object(create_enemymetalpup_3274(-441, 1428), 3);
    add_object(create_enemyrocketpuncher_3285(344, 504), 3);
    add_object(create_enemyrocketpuncherhand_3286(320, 520), 3);
    add_object(create_enemyrocketpunchershield_3287(368, 504), 3);
    add_object(create_enemyshockpuppet_3275(279, 1784), 3);
    add_object(create_enemytotematic_3228(-520, 1512), 3);
    add_object(create_laddertop_374(292, 2039), 3);
    add_object(create_enemybladeorbiterleft_3276(-468, 1652), 3);
    add_object(create_enemybladeorbiterright_3277(-429, 1652), 3);
    add_object(create_enemybladeorbiter_3278(-448, 1672), 3);
    add_object(create_hazardshuriken_3279(384, 2232), 3);
    add_object(create_hazardshurikenbase_3280(384, 2232), 3);
    add_object(create_hazardshuriken_3279(456, 2232), 3);
    add_object(create_hazardshurikenbase_3280(456, 2232), 3);
    add_object(create_hazardshuriken_3279(312, 1448), 3);
    add_object(create_hazardshurikenbase_3280(312, 1448), 3);
    add_object(create_objectcrystal_296(165, 1890), 3);
    add_object(create_objectcrystal_296(165, 1930), 3);
    add_object(create_objectcrystal_296(165, 1970), 3);
    add_object(create_objectcrystal_296(165, 2010), 3);
    add_object(create_objectcrystal_296(165, 1850), 3);
    add_object(create_objectcrystal_296(477, 1858), 3);
    add_object(create_objectcrystal_296(477, 1898), 3);
    add_object(create_objectcrystal_296(477, 1938), 3);
    add_object(create_objectcrystal_296(477, 1978), 3);
    add_object(create_objectcrystal_296(477, 1818), 3);
    add_object(create_hazardspikesup_3243(200, 1880), 3);
    add_object(create_hazardspikesup_3243(232, 1880), 3);
    add_object(create_hazardspikesup_3243(264, 1880), 3);
    add_object(create_hazardspikesup_3243(296, 1880), 3);
    add_object(create_hazardspikesup_3243(328, 1880), 3);
    add_object(create_hazardspikesdown_3231(384, 1720), 3);
    add_object(create_hazardspikesdown_3231(416, 1720), 3);
    add_object(create_hazardspikesup_3243(384, 1656), 3);
    add_object(create_hazardspikesup_3243(416, 1656), 3);
    add_object(create_hazardspikesup_3243(368, 1408), 3);
    add_object(create_hazardspikesup_3243(400, 1408), 3);
    add_object(create_hazardspikesup_3243(432, 1408), 3);
    add_object(create_yellowspringup_451(144, 1664), 3);
    add_object(create_yellowspringup_451(176, 1664), 3);
    add_object(create_yellowspringup_451(208, 1664), 3);
    add_object(create_yellowspringup_451(240, 1664), 3);
    add_object(create_enemyshockpuppet_3275(239, 1296), 3);
    add_object(create_gimmickhangingidlesensor_757(329, 952), 3);
    add_object(create_hazardspikesleft_3244(280, 896), 3);
    add_object(create_hazardspikesleft_3244(280, 864), 3);
    add_object(create_hazardspikesleft_3244(280, 832), 3);
    add_object(create_hazardspikesleft_3244(280, 800), 3);
    add_object(create_hazardspikesleft_3244(280, 768), 3);
    add_object(create_hazardspikesleft_3244(280, 736), 3);
    add_object(create_hazardspikesleft_3244(280, 704), 3);
    add_object(create_hazardspikesleft_3244(280, 672), 3);
    add_object(create_hazardspikesleft_3244(280, 640), 3);
    add_object(create_hazardspikesleft_3244(280, 608), 3);
    add_object(create_hazardspikesleft_3244(280, 576), 3);
    add_object(create_hazardspikesleft_3244(280, 544), 3);
    add_object(create_hazardspikesup_3243(240, 1072), 3);
    add_object(create_hazardspikesup_3243(208, 1072), 3);
    add_object(create_hazardspikesup_3243(176, 1072), 3);
    add_object(create_hazardspikesup_3243(144, 1072), 3);
    add_object(create_objectcrystal_296(341, 970), 3);
    add_object(create_objectcrystal_296(381, 970), 3);
    add_object(create_objectcrystal_296(421, 970), 3);
    add_object(create_objectcrystal_296(165, 1234), 3);
    add_object(create_objectcrystal_296(165, 1274), 3);
    add_object(create_objectcrystal_296(165, 1314), 3);
    add_object(create_objectcrystal_296(477, 1194), 3);
    add_object(create_objectcrystal_296(477, 1234), 3);
    add_object(create_objectcrystal_296(477, 1274), 3);
    add_object(create_objectcrystal_296(477, 1074), 3);
    add_object(create_objectcrystal_296(477, 1114), 3);
    add_object(create_objectcrystal_296(477, 1154), 3);
    add_object(create_objectcrystal_296(165, 1546), 3);
    add_object(create_objectcrystal_296(197, 1546), 3);
    add_object(create_objectcrystal_296(229, 1546), 3);
    add_object(create_objectcrystal_296(261, 1546), 3);
    add_object(create_objectcrystal_296(165, 1586), 3);
    add_object(create_objectcrystal_296(197, 1586), 3);
    add_object(create_objectcrystal_296(229, 1586), 3);
    add_object(create_objectcrystal_296(261, 1586), 3);
    add_object(create_objectcrystal_296(165, 1626), 3);
    add_object(create_objectcrystal_296(197, 1626), 3);
    add_object(create_objectcrystal_296(229, 1626), 3);
    add_object(create_objectcrystal_296(261, 1626), 3);
    add_object(create_hazardspikesright_3245(376, 608), 3);
    add_object(create_hazardspikesright_3245(376, 640), 3);
    add_object(create_hazardspikesright_3245(376, 672), 3);
    add_object(create_hazardspikesright_3245(376, 704), 3);
    add_object(create_hazardspikesright_3245(376, 736), 3);
    add_object(create_hazardspikesright_3245(376, 768), 3);
    add_object(create_yellowspringup_451(464, 2000), 3);
    add_object(create_yellowspringup_451(464, 1392), 3);
    add_object(create_objectpetal_319(225, 737), 3);
    add_object(create_objectpetal_319(225, 769), 3);
    add_object(create_objectpetal_319(481, 641), 3);
    add_object(create_objectpetal_319(481, 705), 3);
    add_object(create_objectpetal_319(481, 769), 3);
    add_object(create_bossdoor_3316(352, 336), 3);
    add_object(create_bosscrystalbasherface_3317(320, 184), 3);
    add_object(create_bosscrystalbasherbase_3318(320, 336), 3);
    add_object(create_monitorwoodshield_342(408, 2320), 3);
    add_object(create_minibossrailing_967(512, 96), 3);
    add_object(create_minibossrailing_967(512, 144), 3);
    add_object(create_minibossbarrier_968(496, 144), 3);
    add_object(create_minibossbarrier_968(496, 96), 3);
    add_object(create_yellowspringup_451(464, 848), 3);
    add_object(create_objectpetal_319(857, 377), 3);
    add_object(create_objectpetal_319(985, 505), 3);
    add_object(create_objectpetal_319(1113, 633), 3);
    add_object(create_objectpetal_319(1241, 761), 3);
    add_object(create_objectpetal_319(1369, 889), 3);
    add_object(create_objectpetal_319(1497, 1017), 3);
    add_object(create_enemymetalpup_3274(1695, 1076), 3);
    add_object(create_enemylimiter_367(1557, 1074), 3);
    add_object(create_enemylimiter_367(1845, 1074), 3);
    add_object(create_yellowspringup_451(1984, 1088), 3);
    add_object(create_enemybikeninja_3297(2248, 992), 3);
    add_object(create_enemybikeninjamask_3296(2248, 992), 3);
    add_object(create_enemybikeninja_3297(2400, 952), 3);
    add_object(create_enemybikeninjamask_3296(2400, 952), 3);
    add_object(create_objectfuel_545(2596, 996), 3);
    add_object(create_levelhideoutplatform1_3282(2576, 608), 3);
    add_object(create_levelhideoutplatformflame_3283(2576, 672), 3);
    add_object(create_gimmickhangingidlesensor_757(2161, 752), 3);
    add_object(create_gimmickhangingidlesensor_757(2249, 752), 3);
    add_object(create_gimmickhangingidlesensor_757(2337, 752), 3);
    add_object(create_objectcrystal_296(2357, 650), 3);
    add_object(create_objectcrystal_296(2301, 618), 3);
    add_object(create_objectcrystal_296(2325, 618), 3);
    add_object(create_objectcrystal_296(2237, 586), 3);
    add_object(create_objectcrystal_296(2261, 586), 3);
    add_object(create_objectcrystal_296(2173, 618), 3);
    add_object(create_objectcrystal_296(2197, 618), 3);
    add_object(create_objectcrystal_296(2133, 650), 3);
    add_object(create_objectcrystal_296(2381, 986), 3);
    add_object(create_objectcrystal_296(2413, 986), 3);
    add_object(create_objectcrystal_296(2445, 986), 3);
    add_object(create_objectcrystal_296(2477, 986), 3);
    add_object(create_objectcrystal_296(2765, 986), 3);
    add_object(create_objectcrystal_296(2797, 986), 3);
    add_object(create_objectcrystal_296(2829, 986), 3);
    add_object(create_objectcrystal_296(2861, 986), 3);
    add_object(create_objectcrystal_296(2861, 690), 3);
    add_object(create_objectcrystal_296(2901, 690), 3);
    add_object(create_objectcrystal_296(2941, 690), 3);
    add_object(create_objectcrystal_296(2981, 690), 3);
    add_object(create_objectcrystal_296(2741, 690), 3);
    add_object(create_objectcrystal_296(2781, 690), 3);
    add_object(create_objectcrystal_296(2821, 690), 3);
    add_object(create_enemybikeninja_3297(3296, 536), 3);
    add_object(create_enemybikeninjamask_3296(3296, 536), 3);
    add_object(create_enemybikeninja_3297(3496, 560), 3);
    add_object(create_enemybikeninjamask_3296(3496, 560), 3);
    add_object(create_enemybikeninja_3297(3640, 944), 3);
    add_object(create_enemybikeninjamask_3296(3640, 944), 3);
    add_object(create_objectcrystal_296(3085, 370), 3);
    add_object(create_objectcrystal_296(3101, 338), 3);
    add_object(create_objectcrystal_296(3117, 306), 3);
    add_object(create_objectcrystal_296(3133, 274), 3);
    add_object(create_enemybladeorbiterleft_3276(3740, 660), 3);
    add_object(create_enemybladeorbiterright_3277(3779, 660), 3);
    add_object(create_enemybladeorbiter_3278(3760, 680), 3);
    add_object(create_enemybladeorbiterleft_3276(3548, 660), 3);
    add_object(create_enemybladeorbiterright_3277(3587, 660), 3);
    add_object(create_enemybladeorbiter_3278(3568, 680), 3);
    add_object(create_enemybladeorbiterleft_3276(3740, 852), 3);
    add_object(create_enemybladeorbiterright_3277(3779, 852), 3);
    add_object(create_enemybladeorbiter_3278(3760, 872), 3);
    add_object(create_enemybladeorbiterleft_3276(3612, 852), 3);
    add_object(create_enemybladeorbiterright_3277(3651, 852), 3);
    add_object(create_enemybladeorbiter_3278(3632, 872), 3);
    add_object(create_enemybikeninja_3297(3960, 1592), 3);
    add_object(create_enemybikeninjamask_3296(3960, 1592), 3);
    add_object(create_enemybikeninja_3297(4120, 1592), 3);
    add_object(create_enemybikeninjamask_3296(4120, 1592), 3);
    add_object(create_enemybikeninja_3297(4640, 1592), 3);
    add_object(create_enemybikeninjamask_3296(4640, 1592), 3);
    add_object(create_enemybikeninja_3297(4400, 1592), 3);
    add_object(create_enemybikeninjamask_3296(4400, 1592), 3);
    add_object(create_objectfuel_545(3108, 564), 3);
    add_object(create_objectfuel_545(4084, 1076), 3);
    add_object(create_monitorcrate_426(4112, 1056), 3);
    add_object(create_monitorcrate_426(3728, 736), 3);
    add_object(create_monitorcrate_426(3760, 736), 3);
    add_object(create_monitorcrate_426(3536, 736), 3);
    add_object(create_monitorcrate_426(3568, 736), 3);
    add_object(create_monitorcrate_426(3728, 928), 3);
    add_object(create_monitorcrate_426(3760, 928), 3);
    add_object(create_effectbikeninjawarning_3295(3292, 480), 3);
    add_object(create_effectbikeninjawarning_3295(2252, 936), 3);
    add_object(create_effectbikeninjawarning_3295(2404, 896), 3);
    add_object(create_effectbikeninjawarning_3295(3500, 504), 3);
    add_object(create_effectbikeninjawarning_3295(3964, 1536), 3);
    add_object(create_effectbikeninjawarning_3295(4124, 1536), 3);
    add_object(create_effectbikeninjawarning_3295(4404, 1536), 3);
    add_object(create_effectbikeninjawarning_3295(4644, 1536), 3);
    add_object(create_objectcrystal_296(3053, 914), 3);
    add_object(create_objectcrystal_296(3053, 866), 3);
    add_object(create_objectcrystal_296(3053, 818), 3);
    add_object(create_enemylimiter_367(3637, 242), 3);
    add_object(create_enemylimiter_367(3781, 242), 3);
    add_object(create_enemymetalpup_3274(3695, 244), 3);
    add_object(create_hazardspikesup_3243(3472, 256), 3);
    add_object(create_hazardspikesup_3243(3504, 256), 3);
    add_object(create_hazardspikesup_3243(3536, 256), 3);
    add_object(create_hazardspikesup_3243(3760, 256), 3);
    add_object(create_hazardspikesup_3243(3792, 256), 3);
    add_object(create_hazardspikesup_3243(3888, 256), 3);
    add_object(create_hazardspikesup_3243(3920, 256), 3);
    add_object(create_hazardspikesup_3243(3952, 256), 3);
    add_object(create_hazardspikesup_3243(3984, 256), 3);
    add_object(create_hazardspikesup_3243(4016, 288), 3);
    add_object(create_hazardspikesup_3243(4048, 288), 3);
    add_object(create_hazardspikesup_3243(4080, 288), 3);
    add_object(create_hazardspikesup_3243(4112, 288), 3);
    add_object(create_hazardspikesup_3243(4144, 288), 3);
    add_object(create_hazardspikesup_3243(4176, 288), 3);
    add_object(create_hazardspikesup_3243(4208, 288), 3);
    add_object(create_hazardspikesup_3243(4240, 288), 3);
    add_object(create_hazardspikesdown_3231(4464, 224), 3);
    add_object(create_hazardspikesdown_3231(4496, 224), 3);
    add_object(create_hazardspikesdown_3231(4528, 224), 3);
    add_object(create_hazardspikesdown_3231(4560, 224), 3);
    add_object(create_hazardspikesdown_3231(4592, 224), 3);
    add_object(create_hazardspikesup_3243(4336, 288), 3);
    add_object(create_hazardspikesup_3243(4368, 288), 3);
    add_object(create_monitorbomb_580(3312, 160), 3);
    add_object(create_monitorbomb_580(3344, 160), 3);
    add_object(create_monitorbomb_580(3376, 160), 3);
    add_object(create_monitorbomb_580(3408, 160), 3);
    add_object(create_monitorbomb_580(3440, 160), 3);
    add_object(create_monitorbomb_580(3856, 192), 3);
    add_object(create_monitorbomb_580(3824, 192), 3);
    add_object(create_monitorbomb_580(3600, 160), 3);
    add_object(create_monitorbomb_580(3568, 160), 3);
    add_object(create_objectpetal_319(4121, 185), 3);
    add_object(create_objectpetal_319(4161, 185), 3);
    add_object(create_objectpetal_319(4201, 185), 3);
    add_object(create_objectpetal_319(4241, 193), 3);
    add_object(create_objectpetal_319(4273, 217), 3);
    add_object(create_objectpetal_319(3121, 121), 3);
    add_object(create_objectpetal_319(3185, 121), 3);
    add_object(create_objectpetal_319(3153, 89), 3);
    add_object(create_hazardspikesup_3243(4400, 416), 3);
    add_object(create_hazardspikesup_3243(4432, 416), 3);
    add_object(create_hazardspikesup_3243(4464, 416), 3);
    add_object(create_hazardspikesup_3243(4496, 416), 3);
    add_object(create_hazardspikesup_3243(4528, 416), 3);
    add_object(create_hazardspikesup_3243(4560, 416), 3);
    add_object(create_hazardspikesup_3243(4592, 416), 3);
    add_object(create_hazardspikesup_3243(4624, 416), 3);
    add_object(create_hazardspikesdown_3231(4624, 224), 3);
    add_object(create_hazardspikesdown_3231(4656, 224), 3);
    add_object(create_hazardspikesdown_3231(4688, 224), 3);
    add_object(create_hazardspikesdown_3231(4720, 224), 3);
    add_object(create_hazardspikesup_3243(4656, 416), 3);
    add_object(create_hazardspikesup_3243(4688, 416), 3);
    add_object(create_hazardspikesdown_3231(4752, 224), 3);
    add_object(create_hazardspikesdown_3231(4784, 224), 3);
    add_object(create_hazardspikesdown_3231(4816, 224), 3);
    add_object(create_hazardspikesdown_3231(4848, 224), 3);
    add_object(create_hazardspikesdown_3231(4880, 224), 3);
    add_object(create_gimmickbarrel_3284(4424, 632), 3);
    add_object(create_gimmickhangingidlesensor_757(2777, 664), 3);
    add_object(create_gimmickhangingidlesensor_757(2873, 664), 3);
    add_object(create_gimmickhangingidlesensor_757(2969, 664), 3);
    add_object(create_yellowspringup_451(5760, 1608), 3);
    add_object(create_yellowspringup_451(5792, 1608), 3);
    add_object(create_yellowspringup_451(5824, 1608), 3);
    add_object(create_yellowspringup_451(5856, 1608), 3);
    add_object(create_yellowspringup_451(5888, 1608), 3);
    add_object(create_enemytotematic_3228(6000, 1528), 3);
    add_object(create_enemytotematic_3228(6000, 1496), 3);
    add_object(create_enemytotematic_3228(6056, 1528), 3);
    add_object(create_enemytotematic_3228(6056, 1496), 3);
    add_object(create_enemytotematic_3228(6112, 1528), 3);
    add_object(create_enemytotematic_3228(6112, 1496), 3);
    add_object(create_enemytotematic_3228(6168, 1528), 3);
    add_object(create_enemytotematic_3228(6168, 1496), 3);
    add_object(create_enemytotematic_3228(6224, 1528), 3);
    add_object(create_enemytotematic_3228(6224, 1496), 3);
    add_object(create_enemytotematic_3228(6280, 1528), 3);
    add_object(create_enemytotematic_3228(6280, 1496), 3);
    add_object(create_enemytotematic_3228(6336, 1528), 3);
    add_object(create_enemytotematic_3228(6336, 1496), 3);
    add_object(create_enemytotematic_3228(6392, 1464), 3);
    add_object(create_enemytotematic_3228(6392, 1432), 3);
    add_object(create_enemytotematic_3228(6448, 1464), 3);
    add_object(create_enemytotematic_3228(6448, 1432), 3);
    add_object(create_enemytotematic_3228(6560, 1464), 3);
    add_object(create_enemytotematic_3228(6560, 1432), 3);
    add_object(create_enemytotematic_3228(6616, 1464), 3);
    add_object(create_enemytotematic_3228(6616, 1432), 3);
    add_object(create_enemytotematic_3228(6392, 1400), 3);
    add_object(create_enemytotematic_3228(6392, 1368), 3);
    add_object(create_enemytotematic_3228(6448, 1400), 3);
    add_object(create_enemytotematic_3228(6448, 1368), 3);
    add_object(create_enemytotematic_3228(6560, 1400), 3);
    add_object(create_enemytotematic_3228(6560, 1368), 3);
    add_object(create_enemytotematic_3228(6616, 1400), 3);
    add_object(create_enemytotematic_3228(6616, 1368), 3);
    add_object(create_enemytotematic_3228(6392, 1336), 3);
    add_object(create_enemytotematic_3228(6392, 1304), 3);
    add_object(create_enemytotematic_3228(6448, 1336), 3);
    add_object(create_enemytotematic_3228(6448, 1304), 3);
    add_object(create_enemytotematic_3228(6560, 1336), 3);
    add_object(create_enemytotematic_3228(6560, 1304), 3);
    add_object(create_enemytotematic_3228(6616, 1336), 3);
    add_object(create_enemytotematic_3228(6616, 1304), 3);
    add_object(create_monitorbomb_580(6816, 1512), 3);
    add_object(create_monitorbomb_580(6848, 1512), 3);
    add_object(create_enemytotematic_3228(4840, 688), 3);
    add_object(create_enemytotematic_3228(4888, 688), 3);
    add_object(create_enemytotematic_3228(4840, 720), 3);
    add_object(create_enemytotematic_3228(4888, 720), 3);
    add_object(create_objectcrystal_296(4701, 650), 3);
    add_object(create_objectcrystal_296(4661, 650), 3);
    add_object(create_objectcrystal_296(4621, 650), 3);
    add_object(create_objectcrystal_296(4581, 650), 3);
    add_object(create_objectcrystal_296(4541, 650), 3);
    add_object(create_monitorkeystone_579(4144, 576), 3);
    add_object(create_monitorkeystone_579(4176, 576), 3);
    add_object(create_monitorkeystone_579(2992, 160), 3);
    add_object(create_monitorearthshield_343(7216, 1256), 3);
    add_object(create_bossspade_2319(12310, -31), 3);
    add_object(create_bossspadehitbox_2357(12342, -39), 3);
    add_object(create_bossspademask_2356(12248, 728), 3);
    add_object(create_levelthcollapsingplatform_3289(2840, 840), 3);
    add_object(create_enemyshockpuppet_3275(7999, 1112), 3);
    add_object(create_yellowspringupleft_449(6976, 1256), 3);
    add_object(create_yellowspringupright_450(6784, 1256), 3);
    add_object(create_yellowspringupright_450(6784, 1224), 3);
    add_object(create_yellowspringupright_450(6784, 1192), 3);
    add_object(create_yellowspringupright_450(6784, 1160), 3);
    add_object(create_yellowspringupright_450(6784, 1128), 3);
    add_object(create_yellowspringupright_450(6784, 1096), 3);
    add_object(create_yellowspringupleft_449(6976, 1224), 3);
    add_object(create_yellowspringupleft_449(6976, 1192), 3);
    add_object(create_yellowspringupleft_449(6976, 1160), 3);
    add_object(create_enemyshockpuppet_3275(7231, 984), 3);
    add_object(create_levelthcollapsingplatform_3289(7040, 1032), 3);
    add_object(create_objectcrystal_296(7053, 1082), 3);
    add_object(create_objectcrystal_296(7085, 1082), 3);
    add_object(create_objectcrystal_296(7117, 1082), 3);
    add_object(create_objectcrystal_296(7149, 1082), 3);
    add_object(create_objectcrystal_296(7053, 1114), 3);
    add_object(create_objectcrystal_296(7085, 1114), 3);
    add_object(create_objectcrystal_296(7117, 1114), 3);
    add_object(create_objectcrystal_296(7149, 1114), 3);
    add_object(create_objectcrystal_296(7053, 1146), 3);
    add_object(create_objectcrystal_296(7085, 1146), 3);
    add_object(create_objectcrystal_296(7117, 1146), 3);
    add_object(create_objectcrystal_296(7149, 1146), 3);
    add_object(create_objectcrystal_296(7053, 1018), 3);
    add_object(create_objectcrystal_296(7085, 1018), 3);
    add_object(create_objectcrystal_296(7117, 1018), 3);
    add_object(create_objectcrystal_296(7149, 1018), 3);
    add_object(create_objectcodec_371(170, 1037), 3);
    add_object(create_objectcodec_371(2906, 805), 3);
    add_object(create_hazardspikesup_3243(7872, 1256), 3);
    add_object(create_hazardspikesup_3243(7904, 1256), 3);
    add_object(create_enemyshockpuppet_3275(7487, 1168), 3);
    add_object(create_enemyshockpuppet_3275(7551, 1104), 3);
    add_object(create_enemyshockpuppet_3275(7615, 1168), 3);
    add_object(create_enemyshockpuppet_3275(7679, 1104), 3);
    add_object(create_enemyshockpuppet_3275(7743, 1168), 3);
    add_object(create_levelthcollapsingplatform_3289(7424, 1000), 3);
    add_object(create_objectcrystal_296(7437, 978), 3);
    add_object(create_objectcrystal_296(7469, 978), 3);
    add_object(create_objectcrystal_296(7501, 978), 3);
    add_object(create_objectcrystal_296(7533, 978), 3);
    add_object(create_objectcrystal_296(7437, 946), 3);
    add_object(create_objectcrystal_296(7469, 946), 3);
    add_object(create_objectcrystal_296(7501, 946), 3);
    add_object(create_objectcrystal_296(7533, 946), 3);
    add_object(create_redspringup_457(8224, 1048), 3);
    add_object(create_redspringup_457(8256, 1048), 3);
    add_object(create_redspringup_457(8288, 1048), 3);
    add_object(create_redspringup_457(8320, 1048), 3);
    add_object(create_redspringup_457(8352, 1048), 3);
    add_object(create_redspringup_457(8384, 1048), 3);
    add_object(create_redspringup_457(8416, 1048), 3);
    add_object(create_redspringup_457(8448, 1048), 3);
    add_object(create_redspringup_457(8480, 1048), 3);
    add_object(create_redspringup_457(8512, 1048), 3);
    add_object(create_redspringdown_460(8224, 552), 3);
    add_object(create_redspringdown_460(8256, 552), 3);
    add_object(create_redspringdown_460(8288, 552), 3);
    add_object(create_redspringdown_460(8320, 552), 3);
    add_object(create_redspringdown_460(8480, 552), 3);
    add_object(create_redspringdown_460(8512, 552), 3);
    add_object(create_redspringdown_460(8544, 552), 3);
    add_object(create_redspringdown_460(8576, 552), 3);
    add_object(create_redspringdown_460(8608, 552), 3);
    add_object(create_redspringdown_460(8640, 160), 3);
    add_object(create_redspringdown_460(8672, 160), 3);
    add_object(create_redspringdown_460(8704, 160), 3);
    add_object(create_redspringdown_460(8736, 160), 3);
    add_object(create_redspringdown_460(8768, 160), 3);
    add_object(create_redspringup_457(8544, 664), 3);
    add_object(create_redspringup_457(8576, 664), 3);
    add_object(create_redspringup_457(8160, 792), 3);
    add_object(create_redspringup_457(8192, 792), 3);
    add_object(create_redspringdown_460(8096, 552), 3);
    add_object(create_redspringdown_460(8128, 552), 3);
    add_object(create_redspringdown_460(8160, 552), 3);
    add_object(create_redspringdown_460(8192, 552), 3);
    add_object(create_redspringdown_460(8064, 552), 3);
    add_object(create_redspringup_457(8608, 664), 3);
    add_object(create_redspringup_457(8640, 664), 3);
    add_object(create_redspringup_457(8672, 664), 3);
    add_object(create_redspringup_457(8704, 664), 3);
    add_object(create_redspringup_457(8736, 664), 3);
    add_object(create_redspringup_457(8768, 664), 3);
    add_object(create_redspringup_457(8800, 408), 3);
    add_object(create_redspringup_457(8832, 408), 3);
    add_object(create_redspringup_457(8928, 664), 3);
    add_object(create_redspringup_457(8960, 664), 3);
    add_object(create_redspringup_457(8992, 664), 3);
    add_object(create_redspringup_457(9024, 664), 3);
    add_object(create_redspringup_457(9056, 664), 3);
    add_object(create_redspringup_457(9088, 664), 3);
    add_object(create_redspringup_457(9120, 664), 3);
    add_object(create_redspringup_457(9152, 664), 3);
    add_object(create_redspringdown_460(8800, 160), 3);
    add_object(create_redspringdown_460(8832, 160), 3);
    add_object(create_redspringdown_460(8864, 160), 3);
    add_object(create_redspringdown_460(8896, 160), 3);
    add_object(create_redspringdown_460(8928, 160), 3);
    add_object(create_redspringdown_460(8960, 160), 3);
    add_object(create_redspringdown_460(9056, 160), 3);
    add_object(create_redspringdown_460(9088, 160), 3);
    add_object(create_redspringdown_460(9120, 160), 3);
    add_object(create_redspringdown_460(9152, 160), 3);
    add_object(create_redspringdown_460(8352, 552), 3);
    add_object(create_redspringdown_460(8384, 552), 3);
    add_object(create_redspringdown_460(8416, 552), 3);
    add_object(create_redspringdown_460(8448, 552), 3);
    add_object(create_redspringdown_460(8992, 416), 3);
    add_object(create_redspringdown_460(9024, 416), 3);
    add_object(create_redspringup_457(9184, 408), 3);
    add_object(create_redspringup_457(9216, 408), 3);
    add_object(create_redspringdown_460(9184, 160), 3);
    add_object(create_redspringdown_460(9216, 160), 3);
    add_object(create_redspringdown_460(9248, 160), 3);
    add_object(create_redspringdown_460(9280, 160), 3);
    add_object(create_redspringdown_460(9312, 160), 3);
    add_object(create_redspringdown_460(9344, 160), 3);
    add_object(create_redspringdown_460(9376, 160), 3);
    add_object(create_redspringupright_455(8864, 1032), 3);
    add_object(create_redspringupright_455(8896, 1032), 3);
    add_object(create_redspringdown_460(8928, 744), 3);
    add_object(create_redspringdown_460(8960, 744), 3);
    add_object(create_redspringdown_460(8992, 744), 3);
    add_object(create_redspringdown_460(9024, 744), 3);
    add_object(create_redspringdown_460(9056, 744), 3);
    add_object(create_redspringdown_460(9088, 744), 3);
    add_object(create_redspringdown_460(9120, 744), 3);
    add_object(create_redspringdown_460(9152, 744), 3);
    add_object(create_redspringdown_460(9184, 744), 3);
    add_object(create_redspringdown_460(9216, 744), 3);
    add_object(create_redspringupright_455(8928, 1032), 3);
    add_object(create_redspringupright_455(8960, 1032), 3);
    add_object(create_monitorkeystone_579(9248, 696), 3);
    add_object(create_objectcrystal_296(8285, 850), 3);
    add_object(create_objectcrystal_296(8309, 850), 3);
    add_object(create_objectcrystal_296(8309, 818), 3);
    add_object(create_objectcrystal_296(8285, 818), 3);
    add_object(create_objectcrystal_296(8309, 786), 3);
    add_object(create_objectcrystal_296(8285, 786), 3);
    add_object(create_objectcrystal_296(8293, 754), 3);
    add_object(create_objectcrystal_296(8317, 754), 3);
    add_object(create_objectcrystal_296(8301, 722), 3);
    add_object(create_objectcrystal_296(8317, 690), 3);
    add_object(create_objectcrystal_296(8333, 690), 3);
    add_object(create_objectcrystal_296(8349, 690), 3);
    add_object(create_objectcrystal_296(8341, 658), 3);
    add_object(create_objectcrystal_296(8357, 658), 3);
    add_object(create_objectcrystal_296(8373, 658), 3);
    add_object(create_objectcrystal_296(8389, 658), 3);
    add_object(create_objectcrystal_296(8413, 690), 3);
    add_object(create_objectcrystal_296(8429, 690), 3);
    add_object(create_objectcrystal_296(8445, 690), 3);
    add_object(create_objectcrystal_296(8437, 722), 3);
    add_object(create_objectcrystal_296(8461, 722), 3);
    add_object(create_objectcrystal_296(8469, 754), 3);
    add_object(create_objectcrystal_296(8445, 754), 3);
    add_object(create_objectcrystal_296(8725, 362), 3);
    add_object(create_objectcrystal_296(8701, 362), 3);
    add_object(create_objectcrystal_296(8677, 362), 3);
    add_object(create_objectcrystal_296(9093, 234), 3);
    add_object(create_objectcrystal_296(9109, 234), 3);
    add_object(create_objectcrystal_296(9125, 234), 3);
    add_object(create_objectcrystal_296(9141, 234), 3);
    add_object(create_objectcrystal_296(9157, 234), 3);
    add_object(create_objectcrystal_296(9173, 234), 3);
    add_object(create_objectcrystal_296(9189, 234), 3);
    add_object(create_objectcrystal_296(9205, 234), 3);
    add_object(create_objectcrystal_296(9221, 234), 3);
    add_object(create_objectcrystal_296(9237, 234), 3);
    add_object(create_objectcrystal_296(9253, 234), 3);
    add_object(create_objectcrystal_296(9269, 234), 3);
    add_object(create_objectcrystal_296(9285, 234), 3);
    add_object(create_objectcrystal_296(9301, 234), 3);
    add_object(create_objectcrystal_296(9317, 234), 3);
    add_object(create_objectcrystal_296(9333, 234), 3);
    add_object(create_objectcrystal_296(9349, 234), 3);
    add_object(create_objectcrystal_296(8325, 722), 3);
    add_object(create_objectcrystal_296(8405, 658), 3);
    add_object(create_objectcrystal_296(8421, 658), 3);
    add_object(create_objectcrystal_296(8453, 850), 3);
    add_object(create_objectcrystal_296(8477, 850), 3);
    add_object(create_objectcrystal_296(8477, 818), 3);
    add_object(create_objectcrystal_296(8453, 818), 3);
    add_object(create_objectcrystal_296(8477, 786), 3);
    add_object(create_objectcrystal_296(8453, 786), 3);
    add_object(create_objectcrystal_296(8293, 882), 3);
    add_object(create_objectcrystal_296(8317, 882), 3);
    add_object(create_objectcrystal_296(8469, 882), 3);
    add_object(create_objectcrystal_296(8445, 882), 3);
    add_object(create_objectcrystal_296(8301, 914), 3);
    add_object(create_objectcrystal_296(8437, 914), 3);
    add_object(create_objectcrystal_296(8461, 914), 3);
    add_object(create_objectcrystal_296(8325, 914), 3);
    add_object(create_objectcrystal_296(8317, 946), 3);
    add_object(create_objectcrystal_296(8333, 946), 3);
    add_object(create_objectcrystal_296(8349, 946), 3);
    add_object(create_objectcrystal_296(8413, 946), 3);
    add_object(create_objectcrystal_296(8429, 946), 3);
    add_object(create_objectcrystal_296(8445, 946), 3);
    add_object(create_objectcrystal_296(8341, 978), 3);
    add_object(create_objectcrystal_296(8357, 978), 3);
    add_object(create_objectcrystal_296(8373, 978), 3);
    add_object(create_objectcrystal_296(8389, 978), 3);
    add_object(create_objectcrystal_296(8405, 978), 3);
    add_object(create_objectcrystal_296(8421, 978), 3);
    add_object(create_objectcrystal_296(8741, 330), 3);
    add_object(create_objectcrystal_296(8717, 330), 3);
    add_object(create_objectcrystal_296(8693, 330), 3);
    add_object(create_objectcrystal_296(8757, 298), 3);
    add_object(create_objectcrystal_296(8733, 298), 3);
    add_object(create_objectcrystal_296(8709, 298), 3);
    add_object(create_objectcrystal_296(8741, 266), 3);
    add_object(create_objectcrystal_296(8717, 266), 3);
    add_object(create_objectcrystal_296(8693, 266), 3);
    add_object(create_objectcrystal_296(8725, 234), 3);
    add_object(create_objectcrystal_296(8701, 234), 3);
    add_object(create_objectcrystal_296(8677, 234), 3);
    add_object(create_objectcrystal_296(8933, 362), 3);
    add_object(create_objectcrystal_296(8909, 362), 3);
    add_object(create_objectcrystal_296(8885, 362), 3);
    add_object(create_objectcrystal_296(8949, 330), 3);
    add_object(create_objectcrystal_296(8925, 330), 3);
    add_object(create_objectcrystal_296(8901, 330), 3);
    add_object(create_objectcrystal_296(8965, 298), 3);
    add_object(create_objectcrystal_296(8941, 298), 3);
    add_object(create_objectcrystal_296(8917, 298), 3);
    add_object(create_objectcrystal_296(8949, 266), 3);
    add_object(create_objectcrystal_296(8925, 266), 3);
    add_object(create_objectcrystal_296(8901, 266), 3);
    add_object(create_objectcrystal_296(8933, 234), 3);
    add_object(create_objectcrystal_296(8909, 234), 3);
    add_object(create_objectcrystal_296(8885, 234), 3);
    add_object(create_objectcrystal_296(8829, 362), 3);
    add_object(create_objectcrystal_296(8805, 362), 3);
    add_object(create_objectcrystal_296(8781, 362), 3);
    add_object(create_objectcrystal_296(8845, 330), 3);
    add_object(create_objectcrystal_296(8821, 330), 3);
    add_object(create_objectcrystal_296(8797, 330), 3);
    add_object(create_objectcrystal_296(8861, 298), 3);
    add_object(create_objectcrystal_296(8837, 298), 3);
    add_object(create_objectcrystal_296(8813, 298), 3);
    add_object(create_objectcrystal_296(8845, 266), 3);
    add_object(create_objectcrystal_296(8821, 266), 3);
    add_object(create_objectcrystal_296(8797, 266), 3);
    add_object(create_objectcrystal_296(8829, 234), 3);
    add_object(create_objectcrystal_296(8805, 234), 3);
    add_object(create_objectcrystal_296(8781, 234), 3);
    add_object(create_objectcrystal_296(9093, 274), 3);
    add_object(create_objectcrystal_296(9109, 274), 3);
    add_object(create_objectcrystal_296(9125, 274), 3);
    add_object(create_objectcrystal_296(9141, 274), 3);
    add_object(create_objectcrystal_296(9157, 274), 3);
    add_object(create_objectcrystal_296(9173, 274), 3);
    add_object(create_objectcrystal_296(9189, 274), 3);
    add_object(create_objectcrystal_296(9205, 274), 3);
    add_object(create_objectcrystal_296(9221, 274), 3);
    add_object(create_objectcrystal_296(9237, 274), 3);
    add_object(create_objectcrystal_296(9253, 274), 3);
    add_object(create_objectcrystal_296(9269, 274), 3);
    add_object(create_objectcrystal_296(9285, 274), 3);
    add_object(create_objectcrystal_296(9301, 274), 3);
    add_object(create_objectcrystal_296(9317, 274), 3);
    add_object(create_objectcrystal_296(9333, 274), 3);
    add_object(create_objectcrystal_296(9349, 274), 3);
    add_object(create_objectcrystal_296(9093, 810), 3);
    add_object(create_objectcrystal_296(9109, 810), 3);
    add_object(create_objectcrystal_296(9125, 810), 3);
    add_object(create_objectcrystal_296(9141, 810), 3);
    add_object(create_objectcrystal_296(9157, 810), 3);
    add_object(create_objectcrystal_296(9173, 810), 3);
    add_object(create_objectcrystal_296(9189, 810), 3);
    add_object(create_objectcrystal_296(9205, 810), 3);
    add_object(create_objectcrystal_296(9093, 850), 3);
    add_object(create_objectcrystal_296(9109, 850), 3);
    add_object(create_objectcrystal_296(9125, 850), 3);
    add_object(create_objectcrystal_296(9141, 850), 3);
    add_object(create_objectcrystal_296(9157, 850), 3);
    add_object(create_objectcrystal_296(9173, 850), 3);
    add_object(create_objectcrystal_296(9189, 850), 3);
    add_object(create_objectcrystal_296(9205, 850), 3);
    add_object(create_enemyrocketpuncher_3285(10528, 704), 3);
    add_object(create_enemyrocketpuncherhand_3286(10504, 720), 3);
    add_object(create_enemyrocketpunchershield_3287(10552, 704), 3);
    add_object(create_monitorbomb_580(10368, 712), 3);
    add_object(create_monitorbomb_580(10400, 712), 3);
    add_object(create_monitorbomb_580(10624, 712), 3);
    add_object(create_monitorbomb_580(10656, 712), 3);
    add_object(create_monitorbomb_580(10752, 712), 3);
    add_object(create_monitorbomb_580(10784, 712), 3);
    add_object(create_enemyrocketpuncher_3285(10912, 704), 3);
    add_object(create_enemyrocketpuncherhand_3286(10888, 720), 3);
    add_object(create_enemyrocketpunchershield_3287(10936, 704), 3);
    add_object(create_monitorbomb_580(11008, 712), 3);
    add_object(create_monitorbomb_580(11040, 712), 3);
    add_object(create_monitorbomb_580(10304, 536), 3);
    add_object(create_monitorbomb_580(10336, 536), 3);
    add_object(create_monitorbomb_580(10592, 536), 3);
    add_object(create_monitorbomb_580(10624, 536), 3);
    add_object(create_objectpetal_319(11009, 113), 3);
    add_object(create_objectpetal_319(10969, 97), 3);
    add_object(create_objectpetal_319(10929, 97), 3);
    add_object(create_objectpetal_319(10889, 113), 3);
    add_object(create_levelthcollapsingplatform_3289(11816, 392), 3);
    add_object(create_levelthcollapsingplatform_3289(11944, 392), 3);
    add_object(create_levelthcollapsingplatform_3289(12072, 392), 3);
    add_object(create_levelthcollapsingplatform_3289(12200, 392), 3);
    add_object(create_levelthcollapsingplatform_3289(12328, 392), 3);
    add_object(create_levelthcollapsingplatform_3289(12456, 392), 3);
    add_object(create_enemybladeorbiterleft_3276(11500, 476), 3);
    add_object(create_enemybladeorbiterright_3277(11539, 476), 3);
    add_object(create_enemybladeorbiter_3278(11520, 496), 3);
    add_object(create_monitorbomb_580(6880, 1512), 3);
    add_object(create_monitorbomb_580(6912, 1512), 3);
    add_object(create_monitorbomb_580(6944, 1512), 3);
    add_object(create_enemybladeorbiterleft_3276(10252, 620), 3);
    add_object(create_enemybladeorbiterright_3277(10291, 620), 3);
    add_object(create_enemybladeorbiter_3278(10272, 640), 3);
    add_object(create_monitorrings_424(11504, 584), 3);
    add_object(create_levelhideoutplatform1_3282(11408, 744), 3);
    add_object(create_levelhideoutplatformflame_3283(11408, 808), 3);
    add_object(create_levelhideoutplatform1_3282(11440, 744), 3);
    add_object(create_levelhideoutplatformflame_3283(11440, 808), 3);
    add_object(create_objectfuel_545(11788, 380), 3);
    add_object(create_objectfuel_545(11764, 732), 3);
    add_object(create_objectfuel_545(12732, 732), 3);
    add_object(create_redspringup_457(11296, 792), 3);
    add_object(create_redspringup_457(11264, 792), 3);
    add_object(create_monitorwoodshield_342(12520, 360), 3);
    add_object(create_objectpetal_319(11929, 369), 3);
    add_object(create_objectpetal_319(11993, 369), 3);
    add_object(create_objectpetal_319(12057, 369), 3);
    add_object(create_objectpetal_319(12121, 369), 3);
    add_object(create_objectpetal_319(12185, 369), 3);
    add_object(create_objectpetal_319(12249, 369), 3);
    add_object(create_objectpetal_319(12313, 369), 3);
    add_object(create_objectpetal_319(12377, 369), 3);
    add_object(create_objectpetal_319(12441, 369), 3);
    add_object(create_objectcodec_371(4770, 845), 3);
    add_object(create_objectcodec_371(7810, 965), 3);
    add_object(create_objectcodec_371(10482, 533), 3);
    add_background_object(create_thwood3_3262(416, -16), 4);
    add_background_object(create_thwood2_3259(480, 336), 4);
    add_background_object(create_thstone6_3220(11392, 1032), 4);
    add_background_object(create_thstone5_3221(11424, 1032), 4);
    add_background_object(create_thstone7_3222(11424, 808), 4);
    add_background_object(create_thstone8_3223(11392, 808), 4);
    add_background_object(create_thstone4_3211(11392, 840), 4);
    add_background_object(create_thstone3_3215(11424, 840), 4);
    add_background_object(create_thstone4_3211(11392, 904), 4);
    add_background_object(create_thstone3_3215(11424, 904), 4);
    add_background_object(create_thstone4_3211(11392, 968), 4);
    add_background_object(create_thstone3_3215(11424, 968), 4);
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
    add_object(create_hazardspikesup_3243(-208, 392), 5);
    add_object(create_hazardspikesdown_3231(-168, 392), 5);
    add_object(create_hazardspikesleft_3244(-128, 392), 5);
    add_object(create_hazardspikesright_3245(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(320, 2391), 5);
    add_object(create_cameralimitbossleft_438(96, 1976), 5);
    add_object(create_cameralimitbossright_439(543, 1968), 5);
    add_object(create_cameralimitbosstop_440(304, 8), 5);
    add_object(create_cameratriggerboss_441(736, 1576), 5);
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
    add_object(create_guienemiesleft_3319(20, 51), 6);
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
    add_object(create_guigoalmessage_3320(0, 40), 6);
    add_object(create_dialogdata_3321(-132, 472), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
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
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
    loop_tally_running = false;
    loop_tally_index = 0;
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
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_58, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_58, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_58, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_58, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_58, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_58, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_58, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_58, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_58, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_58, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_58, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_58, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_58, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_58, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_58, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_58, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_58, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_58, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_58, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_58, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_58, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_58, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_58, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_58, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_58, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_58, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_58, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_58, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_58, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_58, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_58, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_58, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_58, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_58, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_58, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_58, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_58, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_58, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_58, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_58, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_58, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_58, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_58, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_58, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_58, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_58, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_58, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_58, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_58, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_58, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_58, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_58, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_58, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_58, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_blips_1 = false;
    not_always_791_13 = loop_count;
    not_always_1727_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_2094_58 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_234_13 = loop_count;
    not_always_1111_13 = loop_count;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_40_14 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_176_8 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    once_condition_1991_58 = false;
    not_always_100_0 = loop_count;
    not_always_1419_22 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_1580_13 = loop_count;
    not_always_828_13 = loop_count;
    every_1983_58 = 0.0f;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_1692_58 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    not_always_817_13 = loop_count;
    once_condition_1768_58 = false;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    every_1978_58 = 0.0f;
    not_always_1417_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1522_19 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1429_22 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1420_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    once_condition_1690_58 = false;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = false;
    not_always_1749_58 = loop_count;
    every_822_13 = 0.0f;
    not_always_1941_58 = loop_count;
    not_always_1056_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1723_58 = loop_count;
    not_always_101_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    not_always_1537_13 = loop_count;
    not_always_2227_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    not_always_422_13 = loop_count;
    not_always_2210_58 = loop_count;
    every_1616_58 = 0.0f;
    once_condition_540_13 = false;
    not_always_1424_58 = loop_count;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    not_always_2095_58 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    once_condition_1992_58 = false;
    once_condition_1530_28 = false;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_2093_58 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    not_always_1417_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1402_28 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_66_0 = loop_count;
    not_always_1538_19 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_prepare_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1401_28 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_746_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1 = false;
    every_1615_58 = 0.0f;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1940_58 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = false;
    not_always_41_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1524_23 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1730_58 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_1405_28 = loop_count;
    not_always_1726_58 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    not_always_1421_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    not_always_1988_58 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_arena_1 = true;
    once_condition_48_13 = false;
    once_condition_1851_58 = false;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1428_22 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1407_29 = loop_count;
    not_always_95_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1793_58 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    not_always_2096_58 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_59()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_7216();
    event_func_9693();
    event_func_11607();
}
void Frames::event_func_13265()
{
    // event 1875_59
    {
        if (!(group_main_engine_1)) goto event_1875_59_end;
        media.play(str_data_bgm_m_1up_ogg_43, 32-1, ((Active*)get_instance(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1875_59_end: ;
}
void Frames::loop_play_music_2_59()
{
    event_func_13265();
}
void Frames::event_func_13266()
{
    // event 1878_59
    {
        if (!(group_main_engine_1)) goto event_1878_59_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage9_ogg_211, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1878_59_end: ;
}
void Frames::loop_play_music_5_59()
{
    event_func_13266();
}
void Frames::event_func_13267()
{
    // event 1879_59
    {
        if (!(group_main_engine_1)) goto event_1879_59_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1879_59_end: ;
}
void Frames::loop_play_music_6_59()
{
    event_func_13267();
}
void Frames::loop_wrapper_sound_hurt1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_59(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_59(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_59(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_59(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_59(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_59(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_59(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
