#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10768()
{
    // event 2135_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2135_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1220))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2135_43_end;
        if (once_condition_2135_43) goto event_2135_43_end;
        once_condition_2135_43 = true;
        playerskinsashhair_434_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsashhair_434(13340, 610), 3);
            playerskinsashhair_434_instances.add_back();
        }
        playerskinsash_435_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsash_435(13340, 610), 3);
            playerskinsash_435_instances.add_back();
        }
        playerskinmillatail_398_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmillatail_398(13290, 610), 3);
            playerskinmillatail_398_instances.add_back();
        }
        playerskinmilla_463_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmilla_463(13290, 610), 3);
            playerskinmilla_463_instances.add_back();
        }
        playerskincaroltail_461_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincaroltail_461(13240, 610), 3);
            playerskincaroltail_461_instances.add_back();
        }
        playerskincarol_462_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskincarol_462(13240, 610), 3);
            playerskincarol_462_instances.add_back();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2135_43_end: ;
}
void Frames::event_func_10769()
{
    // event 2136_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2136_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1300))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2136_43_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_2136_43_end: ;
}
void Frames::event_func_10770()
{
    // event 2137_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2137_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1364))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2137_43_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2137_43_end: ;
}
void Frames::event_func_10771()
{
    // event 2138_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2138_43_end;
        bossgunshiphitbox_2661_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2661_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1380))) { it.deselect(); continue; }
        }
        if (!bossgunshiphitbox_2661_instances.has_selection()) goto event_2138_43_end;
        if (once_condition_2138_43) goto event_2138_43_end;
        once_condition_2138_43 = true;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2138_43_end: ;
}
void Frames::event_func_10772()
{
    // event 2139_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2139_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2139_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2139_43_end: ;
}
void Frames::event_func_10773()
{
    // event 2140_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2140_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2140_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2)*32*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_direction(24);
        }
        FrameObject * single_instance_2140_43_0; single_instance_2140_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwarning_1637(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2140_43_0 == NULL)
                    single_instance_2140_43_0 = new_obj;
            }
        }
        if (single_instance_2140_43_0 == NULL) {
            single_instance_2140_43_0 = add_object(create_effectwarning_1637(0, 0), 0);
            single_instance_2140_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2140_43_0))->set_y(((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->alterables->values.get(9)+50);
        ((Active*)((Active*)single_instance_2140_43_0))->set_visible(true);
    }
    event_2140_43_end: ;
}
void Frames::event_func_10774()
{
    // event 2141_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2141_43_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2141_43_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2141_43_end: ;
}
void Frames::event_func_10775()
{
    // event 2142_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2142_43_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2142_43_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2142_43_end: ;
}
void Frames::event_func_10776()
{
    // event 2143_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2143_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2143_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2143_43_end: ;
}
void Frames::event_func_10777()
{
    // event 2144_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2144_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(npcserpentine_997_instances, default_active_instance))->alterables->values.get(9)-200))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2144_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2144_43_0; single_instance_2144_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2144_43_0 == NULL)
                    single_instance_2144_43_0 = new_obj;
            }
        }
        if (single_instance_2144_43_0 == NULL) {
            single_instance_2144_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2144_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2144_43_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2144_43_end: ;
}
void Frames::event_func_10778()
{
    // event 2145_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2145_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2145_43_end;
        qualifier_8.clear_selection();
        if (!check_overlap(bossrapidbullet_1958_instances, qualifier_8)) goto event_2145_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2145_43_0; single_instance_2145_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2145_43_0 == NULL)
                    single_instance_2145_43_0 = new_obj;
            }
        }
        if (single_instance_2145_43_0 == NULL) {
            single_instance_2145_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2145_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2145_43_0))->set_angle(randrange_event(4)*90, 0);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_2145_43_end: ;
}
void Frames::event_func_10779()
{
    // event 2148_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2148_43_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_2148_43_end: ;
}
void Frames::event_func_10780()
{
    // event 2149_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2149_43_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_2149_43_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2149_43_end: ;
}
void Frames::event_func_10781()
{
    // event 2150_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2150_43_end;
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_2150_43_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2150_43_0; single_instance_2150_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1750_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2150_43_0 == NULL)
                    single_instance_2150_43_0 = new_obj;
            }
        }
        if (single_instance_2150_43_0 == NULL) {
            single_instance_2150_43_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2150_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2150_43_0))->set_scale(0.5);
    }
    event_2150_43_end: ;
}
void Frames::event_func_10782()
{
    // event 2151_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2151_43_end;
        shieldserpentine_1993_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(shieldserpentine_1993_instances, playercharactersensor_400_instances)) goto event_2151_43_end;
        for (ObjectIterator it(shieldserpentine_1993_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldserpentine_1993_instances.has_selection()) goto event_2151_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2151_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2151_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2151_43_end: ;
}
void Frames::event_func_10783()
{
    // event 2152_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2152_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2152_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.5, 12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2152_43_end: ;
}
void Frames::event_func_10784()
{
    // event 2153_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2153_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2153_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.5, -12));
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_2153_43_end: ;
}
void Frames::event_func_10785()
{
    // event 2154_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2154_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2154_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_2154_43_end: ;
}
void Frames::event_func_10786()
{
    // event 2155_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2155_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()-4))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2155_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_2155_43_end: ;
}
void Frames::event_func_10787()
{
    // event 2156_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2156_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2156_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2156_43_end: ;
}
void Frames::event_func_10788()
{
    // event 2159_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2159_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2159_43_end;
        FrameObject * single_instance_2159_43_0; single_instance_2159_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmissile_1959_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2159_43_0 == NULL)
                    single_instance_2159_43_0 = new_obj;
            }
        }
        if (single_instance_2159_43_0 == NULL) {
            single_instance_2159_43_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2159_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2159_43_0))->set_x(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_2159_43_0))->set_y(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_2159_43_0))->force_speed(30+cos_deg(((Active*)get_single(bossmissile_1959_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_2159_43_end: ;
}
void Frames::event_func_10789()
{
    // event 2162_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2162_43_end;
        bossmissile_1959_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1959_instances, playercharactersensor_400_instances)) goto event_2162_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2162_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2162_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2162_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2162_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2162_43_end: ;
}
void Frames::event_func_10790()
{
    // event 2163_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2163_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2163_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2163_43_end: ;
}
void Frames::event_func_10791()
{
    // event 2164_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2164_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2164_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2164_43_end: ;
}
void Frames::event_func_10792()
{
    // event 2165_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2165_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+32))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2165_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2165_43_end: ;
}
void Frames::event_func_10793()
{
    // event 2166_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2166_43_end;
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2166_43_end: ;
}
void Frames::event_func_10794()
{
    // event 2167_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1)) goto event_2167_43_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_2167_43_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2167_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2167_43_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_2167_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2167_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2167_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_2167_43_end: ;
}
void Frames::event_func_10795()
{
    // event 2169_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2169_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2169_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16);
        }
    }
    event_2169_43_end: ;
}
void Frames::event_func_10796()
{
    // event 2170_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2170_43_end;
        bossrapidbullet_1958_instances.clear_selection();
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossrapidbullet_1958_instances.has_selection()) goto event_2170_43_end;
        for (ObjectIterator it(bossrapidbullet_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2170_43_0; single_instance_2170_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrapidbullet_1958_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2170_43_0 == NULL)
                    single_instance_2170_43_0 = new_obj;
            }
        }
        if (single_instance_2170_43_0 == NULL) {
            single_instance_2170_43_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2170_43_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)((Active*)single_instance_2170_43_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_2170_43_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_2170_43_end: ;
}
void Frames::event_func_10797()
{
    // event 2172_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2172_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2172_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2)*-1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(5), 0);
        }
    }
    event_2172_43_end: ;
}
void Frames::event_func_10798()
{
    // event 2173_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2173_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2173_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-10, -170+((Active*)*it)->alterables->values.get(6)*15));
        }
    }
    event_2173_43_end: ;
}
void Frames::event_func_10799()
{
    // event 2174_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2174_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2174_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+10, 350-((Active*)*it)->alterables->values.get(6)*15));
        }
    }
    event_2174_43_end: ;
}
void Frames::event_func_10800()
{
    // event 2178_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2178_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2178_43_end;
        {
            SavedSelection extra_bossmissile_1959_instances(bossmissile_1959_instances);
            for (SavedIterator it(extra_bossmissile_1959_instances); !it.end(); ++it) {
                foreach_instance_m = ((Active*)*it);
                foreach_m_43();
            }
        }
    }
    event_2178_43_end: ;
}
void Frames::event_func_10801()
{
    // event 2180_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2180_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2180_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2180_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2180_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2180_43_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossmissile_1959_instances, playercharactersensor_400_instances)) goto event_2180_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2180_43_end: ;
}
void Frames::event_func_10802()
{
    // event 2181_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2181_43_end;
        bossmissile_1959_instances.clear_selection();
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_1959_instances.has_selection()) goto event_2181_43_end;
        for (ObjectIterator it(bossmissile_1959_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2181_43_end: ;
}
void Frames::event_func_10803()
{
    // event 2182_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2182_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2182_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2182_43_end: ;
}
void Frames::event_func_10804()
{
    // event 2183_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2183_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2183_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_2183_43_end: ;
}
void Frames::event_func_10805()
{
    // event 2184_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2184_43_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(false);
    }
    event_2184_43_end: ;
}
void Frames::event_func_10806()
{
    // event 2185_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2185_43_end;
        if (!((bossgunshipflare_2634_instances.size()) > (0))) goto event_2185_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2185_43_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2185_43_end: ;
}
void Frames::event_func_10807()
{
    // event 2186_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2186_43_end;
        if (!((bossgunshipflare_2634_instances.size()) > (0))) goto event_2186_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2186_43_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2186_43_end: ;
}
void Frames::event_func_10808()
{
    // event 2187_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2187_43_end;
        if (!((bossgunshipflare_2634_instances.size()) > (0))) goto event_2187_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+20))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2187_43_end;
        ((Active*)get_instance(effectwarning2_1989_instances))->set_x(get_min(get_max(frame_left()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_x()), frame_left()+global_values->get(16)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_y(get_min(get_max(frame_top()+20, ((Active*)get_single(bossgunshipflare_2634_instances, default_active_instance))->get_y()), frame_top()+global_values->get(17)-20));
        ((Active*)get_instance(effectwarning2_1989_instances))->set_visible(true);
    }
    event_2187_43_end: ;
}
void Frames::event_func_10809()
{
    // event 2188_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2188_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2188_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2188_43_end: ;
}
void Frames::event_func_10810()
{
    // event 2189_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2189_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2189_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2189_43_end: ;
}
void Frames::event_func_10811()
{
    // event 2190_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2190_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2190_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_2190_43_end: ;
}
void Frames::event_func_10812()
{
    // event 2191_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2191_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2191_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2191_43_end: ;
}
void Frames::event_func_10813()
{
    // event 2192_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2192_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2192_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-15);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2192_43_end: ;
}
void Frames::event_func_10814()
{
    // event 2193_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2193_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-400))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2193_43_end;
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2193_43_end: ;
}
void Frames::event_func_10815()
{
    // event 2194_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2194_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2194_43_end;
        FrameObject * single_instance_2194_43_0; single_instance_2194_43_0 = pick_random(bossgunshipflare_2634_instances);
        if (single_instance_2194_43_0 == NULL) goto event_2194_43_end;
        FrameObject * single_instance_2194_43_1; single_instance_2194_43_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_2194_43_0)->x + 0, ((Active*)single_instance_2194_43_0)->y + 0), ((Active*)single_instance_2194_43_0)->layer);
            if (single_instance_2194_43_1 == NULL)
                single_instance_2194_43_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_2194_43_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_2194_43_1))->set_x(((Active*)single_instance_2194_43_1)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2194_43_1))->set_y(((Active*)single_instance_2194_43_1)->get_y()-10+randrange_event(21));
    }
    event_2194_43_end: ;
}
void Frames::event_func_10816()
{
    // event 2195_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_gunship_projectiles_1)) goto event_2195_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossgunshipflare_2634_instances, playercharactersensor_400_instances)) goto event_2195_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2195_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2195_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
    }
    event_2195_43_end: ;
}
void Frames::event_func_10817()
{
    // event 2216_43
    {
        if (!(group_main_engine_1)) goto event_2216_43_end;
        if (!((effectstickyice_2556_instances.size()) > (0))) goto event_2216_43_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2216_43_end;
        effectstickyice_2556_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2556_instances, player_406_instances)) goto event_2216_43_end;
        for (ObjectIterator it(effectstickyice_2556_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2556_instances.has_selection()) goto event_2216_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 5);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
    }
    event_2216_43_end: ;
}
void Frames::event_func_10818()
{
    // event 2217_43
    {
        if (!(group_main_engine_1)) goto event_2217_43_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_2217_43_end;
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_2217_43_end: ;
}
void Frames::event_func_10819()
{
    // event 2231_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2231_43_end;
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = false;
    
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = false;
    
    }
    event_2231_43_end: ;
}
void Frames::event_func_10820()
{
    // event 2232_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2232_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2232_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = true;
        }
    }
    event_2232_43_end: ;
}
void Frames::event_func_10821()
{
    // event 2233_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2233_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) goto event_2233_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, -1);
    }
    event_2233_43_end: ;
}
void Frames::event_func_10822()
{
    // event 2234_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2234_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_2234_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, 1);
    }
    event_2234_43_end: ;
}
void Frames::event_func_10823()
{
    // event 2235_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2235_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) goto event_2235_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) goto event_2235_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, 0);
    }
    event_2235_43_end: ;
}
void Frames::event_func_10824()
{
    // event 2236_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2236_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (-1))) goto event_2236_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) <= (0))) goto event_2236_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) > (-2))) goto event_2236_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, -2);
    }
    event_2236_43_end: ;
}
void Frames::event_func_10825()
{
    // event 2237_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2237_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (-1))) goto event_2237_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) > (0))) goto event_2237_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)-0.2, -5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, -1);
    }
    event_2237_43_end: ;
}
void Frames::event_func_10826()
{
    // event 2238_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2238_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (-1))) goto event_2238_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, -1);
    }
    event_2238_43_end: ;
}
void Frames::event_func_10827()
{
    // event 2239_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2239_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (1))) goto event_2239_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) >= (0))) goto event_2239_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) < (2))) goto event_2239_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, 2);
    }
    event_2239_43_end: ;
}
void Frames::event_func_10828()
{
    // event 2240_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2240_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (1))) goto event_2240_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) < (0))) goto event_2240_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)+0.2, 5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, 1);
    }
    event_2240_43_end: ;
}
void Frames::event_func_10829()
{
    // event 2241_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2241_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (1))) goto event_2241_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, 1);
    }
    event_2241_43_end: ;
}
void Frames::event_func_10830()
{
    // event 2242_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2242_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (0))) goto event_2242_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) < (0))) goto event_2242_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_2242_43_end: ;
}
void Frames::event_func_10831()
{
    // event 2243_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2243_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (0))) goto event_2243_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) > (0))) goto event_2243_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_2243_43_end: ;
}
void Frames::event_func_10832()
{
    // event 2244_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2244_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) == (0))) goto event_2244_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.add(11, randrange_event(90));
    }
    event_2244_43_end: ;
}
void Frames::event_func_10833()
{
    // event 2245_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2245_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (0))) goto event_2245_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.add(11, 1);
    }
    event_2245_43_end: ;
}
void Frames::event_func_10834()
{
    // event 2246_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2246_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (120))) goto event_2246_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2246_43_end: ;
}
void Frames::event_func_10835()
{
    // event 2247_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2247_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2247_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (20))) goto event_2247_43_end;
        if (!((bossrapidbullet_1958_instances.size()) == (0))) goto event_2247_43_end;
        if (!((bossgunshipflare_2634_instances.size()) > (0))) goto event_2247_43_end;
        bossgunshipflare_2634_instances.clear_selection();
        for (ObjectIterator it(bossgunshipflare_2634_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossgunshipflare_2634_instances.has_selection()) goto event_2247_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(11, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_2247_43_end: ;
}
void Frames::event_func_10836()
{
    // event 2248_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2248_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2248_43_end;
        playerassistmillamask_2682_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2682_instances, qualifier_20)) goto event_2248_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 1);
    }
    event_2248_43_end: ;
}
void Frames::event_func_10837()
{
    // event 2249_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2249_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2249_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (0))) goto event_2249_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) == (0))) goto event_2249_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 1);
    }
    event_2249_43_end: ;
}
void Frames::event_func_10838()
{
    // event 2250_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2250_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2250_43_end;
        playerassistmillaradar_2685_instances.clear_selection();
        enemytrooperlaser_2633_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2685_instances, enemytrooperlaser_2633_instances)) goto event_2250_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 1);
    }
    event_2250_43_end: ;
}
void Frames::event_func_10839()
{
    // event 2251_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2251_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2251_43_end;
        playerassistmillaradar_2685_instances.clear_selection();
        bossrapidbullet_1958_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2685_instances, bossrapidbullet_1958_instances)) goto event_2251_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 1);
    }
    event_2251_43_end: ;
}
void Frames::event_func_10840()
{
    // event 2252_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2252_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (0))) goto event_2252_43_end;
        playerassistmillaradar_2685_instances.clear_selection();
        bossmissile_1959_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2685_instances, bossmissile_1959_instances)) goto event_2252_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 1);
    }
    event_2252_43_end: ;
}
void Frames::event_func_10841()
{
    // event 2253_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2253_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(4)))) goto event_2253_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (0))) goto event_2253_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) == (0))) goto event_2253_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(0);
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_frame();
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_speed();
    }
    event_2253_43_end: ;
}
void Frames::event_func_10842()
{
    // event 2254_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2254_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(4)))) goto event_2254_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2))) > (0))) goto event_2254_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2))) < (5))) goto event_2254_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(1);
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_speed(14+get_abs(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_frame();
    }
    event_2254_43_end: ;
}
void Frames::event_func_10843()
{
    // event 2255_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1)) goto event_2255_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(4)))) goto event_2255_43_end;
        if (!((get_abs(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2))) >= (5))) goto event_2255_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(2);
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_speed(27+get_abs(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2))*2);
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_frame();
    }
    event_2255_43_end: ;
}
void Frames::event_func_10844()
{
    // event 2256_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2256_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (1))) goto event_2256_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = true;
        }
    }
    event_2256_43_end: ;
}
void Frames::event_func_10845()
{
    // event 2257_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2257_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2257_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2257_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, -1);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 0);
    }
    event_2257_43_end: ;
}
void Frames::event_func_10846()
{
    // event 2258_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2258_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2258_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2258_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 0);
    }
    event_2258_43_end: ;
}
void Frames::event_func_10847()
{
    // event 2259_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2259_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) > (0))) goto event_2259_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_2259_43_end: ;
}
void Frames::event_func_10848()
{
    // event 2260_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2260_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)) < (0))) goto event_2260_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)+0.2, 0));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, 1);
    }
    event_2260_43_end: ;
}
void Frames::event_func_10849()
{
    // event 2261_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2261_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(25);
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_frame(0);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.add(11, 1);
    }
    event_2261_43_end: ;
}
void Frames::event_func_10850()
{
    // event 2262_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2262_43_end;
        playerassistmillaradar_2685_instances.clear_selection();
        bossmissile_1959_instances.clear_selection();
        if (!check_overlap(playerassistmillaradar_2685_instances, bossmissile_1959_instances)) goto event_2262_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_frame(1);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, 45*((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(7));
    }
    event_2262_43_end: ;
}
void Frames::event_func_10851()
{
    // event 2263_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2263_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_2263_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_2263_43_end: ;
}
void Frames::event_func_10852()
{
    // event 2264_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2264_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) >= (4))) goto event_2264_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) <= (5))) goto event_2264_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_direction(((Active*)get_instance(playerassistmilla_2683_instances))->get_direction());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(2, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2)+((Active*)get_instance(playerassistmilla_2683_instances))->get_angle());
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(((Active*)get_instance(playerassistmillamask_2682_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->set_y(((Active*)get_instance(playerassistmillamask_2682_instances))->get_y()-12);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(6, ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(7));
    }
    event_2264_43_end: ;
}
void Frames::event_func_10853()
{
    // event 2265_43
    bool or_result_2265_43 = false;
    bool or_temp_result_2265_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2265_43_0_end;
        playerassistmillamask_2682_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2265_43_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2265_43_0_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto or_event_2265_43_0_end;
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2265_43_0_end;
        or_result_2265_43 = true;
        or_temp_result_2265_43_0 = true;
    }
    or_event_2265_43_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    playerassistmillamask_2682_instances.clear_saved_selection();
    qualifier_20.clear_saved_selection();
    if (or_temp_result_2265_43_0) {
        qualifier_20.save_selection();
        playerreflect_464_instances.save_selection();
        playerassistmillamask_2682_instances.save_selection();
    }
    // event 2265_43
    bool or_temp_result_2265_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2265_43_1_end;
        playerassistmillamask_2682_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2265_43_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2265_43_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2682_instances, qualifier_20)) goto or_event_2265_43_1_end;
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2265_43_1_end;
        or_result_2265_43 = true;
        or_temp_result_2265_43_1 = true;
        or_event_2265_43_1_end: ;
        if (or_temp_result_2265_43_1) {
            qualifier_20.save_selection();
            playerreflect_464_instances.save_selection();
            playerassistmillamask_2682_instances.save_selection();
        }
        if (!or_result_2265_43) goto or_final_or_event_2265_43_1_end;
        playerassistmillamask_2682_instances.empty_selection();
        qualifier_20.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_2265_43_0 || or_temp_result_2265_43_1) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_2265_43_0 || or_temp_result_2265_43_1) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_2265_43_0 || or_temp_result_2265_43_1) {
            playerassistmillamask_2682_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    or_final_or_event_2265_43_1_end: ;
}
void Frames::event_func_10854()
{
    // event 2266_43
    bool or_result_2266_43 = false;
    bool or_temp_result_2266_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2266_43_0_end;
        playerassistmillamask_2682_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2266_43_0_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2266_43_0_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_20)) goto or_event_2266_43_0_end;
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2266_43_0_end;
        or_result_2266_43 = true;
        or_temp_result_2266_43_0 = true;
    }
    or_event_2266_43_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    playerassistmillamask_2682_instances.clear_saved_selection();
    qualifier_20.clear_saved_selection();
    if (or_temp_result_2266_43_0) {
        qualifier_20.save_selection();
        playerreflect_464_instances.save_selection();
        playerassistmillamask_2682_instances.save_selection();
    }
    // event 2266_43
    bool or_temp_result_2266_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto or_event_2266_43_1_end;
        playerassistmillamask_2682_instances.clear_selection();
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (10))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2266_43_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_2266_43_1_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerassistmillamask_2682_instances, qualifier_20)) goto or_event_2266_43_1_end;
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerassistmillamask_2682_instances.has_selection()) goto or_event_2266_43_1_end;
        or_result_2266_43 = true;
        or_temp_result_2266_43_1 = true;
        or_event_2266_43_1_end: ;
        if (or_temp_result_2266_43_1) {
            qualifier_20.save_selection();
            playerreflect_464_instances.save_selection();
            playerassistmillamask_2682_instances.save_selection();
        }
        if (!or_result_2266_43) goto or_final_or_event_2266_43_1_end;
        playerassistmillamask_2682_instances.empty_selection();
        qualifier_20.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_2266_43_0 || or_temp_result_2266_43_1) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_2266_43_0 || or_temp_result_2266_43_1) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_2266_43_0 || or_temp_result_2266_43_1) {
            playerassistmillamask_2682_instances.restore_selection();
        }
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        for (ObjectIterator it(playerassistmillamask_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    or_final_or_event_2266_43_1_end: ;
}
void Frames::event_func_10855()
{
    // event 2267_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2267_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2267_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (30))) goto event_2267_43_end;
        if (!((enemytrooperlaser_2633_instances.size()) == (0))) goto event_2267_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2267_43_end: ;
}
void Frames::event_func_10856()
{
    // event 2268_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2268_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2268_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (30))) goto event_2268_43_end;
        if (!((bossgunshipflare_2634_instances.size()) > (0))) goto event_2268_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2268_43_end: ;
}
void Frames::event_func_10857()
{
    // event 2269_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2269_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2269_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (30))) goto event_2269_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-200))) goto event_2269_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2269_43_end: ;
}
void Frames::event_func_10858()
{
    // event 2270_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2270_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2270_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(11)) > (30))) goto event_2270_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_2270_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_2270_43_end: ;
}
void Frames::event_func_10859()
{
    // event 2271_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1)) goto event_2271_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (6))) goto event_2271_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, 0-((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(7));
    }
    event_2271_43_end: ;
}
void Frames::event_func_10860()
{
    // event 2272_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2272_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (2))) goto event_2272_43_end;
        if (!group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = true;
        }
    }
    event_2272_43_end: ;
}
void Frames::event_func_10861()
{
    // event 2273_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2273_43_end;
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(24);
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_frame();
        ((Active*)get_instance(playerassistmilla_2683_instances))->restore_speed();
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(3, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(3)+0.3, 15));
    }
    event_2273_43_end: ;
}
void Frames::event_func_10862()
{
    // event 2274_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2274_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (0))) goto event_2274_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(8, randrange_event(2)*2-1);
    }
    event_2274_43_end: ;
}
void Frames::event_func_10863()
{
    // event 2275_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2275_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (-1))) goto event_2275_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_max(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, -1);
    }
    event_2275_43_end: ;
}
void Frames::event_func_10864()
{
    // event 2276_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2276_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(8)) == (1))) goto event_2276_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(7, 1);
    }
    event_2276_43_end: ;
}
void Frames::event_func_10865()
{
    // event 2277_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1)) goto event_2277_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(3)) >= (0))) goto event_2277_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(4)))) goto event_2277_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(4));
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerassistmilla_2683_instances))->force_animation(0);
    }
    event_2277_43_end: ;
}
void Frames::event_func_10866()
{
    // event 2278_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2278_43_end;
        if (!((((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.get(5)) == (1))) goto event_2278_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_2278_43_end;
        ((Active*)get_instance(playerassistmillamask_2682_instances))->alterables->values.set(12, 999);
        {
            enemytrooperlaser_2633_instances.clear_selection();
            SavedSelection extra_enemytrooperlaser_2633_instances(enemytrooperlaser_2633_instances);
            for (SavedIterator it(extra_enemytrooperlaser_2633_instances); !it.end(); ++it) {
                foreach_instance_m_nearest = ((Active*)*it);
                foreach_m_nearest_43();
            }
        }
    }
    event_2278_43_end: ;
}
void Frames::event_func_10867()
{
    // event 2283_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1 && group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1)) goto event_2283_43_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (0))) goto event_2283_43_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            if (parent == NULL) goto pos_end_2283_43_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2283_43_0: ;
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(24, 0);
    }
    event_2283_43_end: ;
}
