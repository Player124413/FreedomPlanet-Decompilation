#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_me_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_72();
}
void Frames::loop_wrapper_sound_explode3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_15625()
{
    // event 1885_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1885_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_1885_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) != (1))) goto event_1885_72_end;
        FrameObject * single_instance_1885_72_0; single_instance_1885_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_1885_72_0 == NULL)
                single_instance_1885_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1885_72_0))->alterables->values.set(0, randrange_event(100)*0.07);
        ((Active*)((Active*)single_instance_1885_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_1885_72_end: ;
}
void Frames::event_func_15626()
{
    // event 1886_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1886_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_1886_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) == (-1))) goto event_1886_72_end;
        FrameObject * single_instance_1886_72_0; single_instance_1886_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_1886_72_0 == NULL)
                single_instance_1886_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1886_72_0))->alterables->values.set(0, randrange_event(100)*0.07);
        ((Active*)((Active*)single_instance_1886_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_1886_72_end: ;
}
void Frames::event_func_15627()
{
    // event 1887_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1887_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_1887_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) != (-1))) goto event_1887_72_end;
        FrameObject * single_instance_1887_72_0; single_instance_1887_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_1887_72_0 == NULL)
                single_instance_1887_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1887_72_0))->alterables->values.set(0, randrange_event(100)*-0.07);
        ((Active*)((Active*)single_instance_1887_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_1887_72_end: ;
}
void Frames::event_func_15628()
{
    // event 1888_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1888_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_1888_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) == (1))) goto event_1888_72_end;
        FrameObject * single_instance_1888_72_0; single_instance_1888_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_675(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_1888_72_0 == NULL)
                single_instance_1888_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1888_72_0))->alterables->values.set(0, randrange_event(100)*-0.07);
        ((Active*)((Active*)single_instance_1888_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_1888_72_end: ;
}
void Frames::event_func_15629()
{
    // event 1889_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1889_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_1889_72_end;
        FrameObject * single_instance_1889_72_0; single_instance_1889_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_1889_72_0 == NULL)
                single_instance_1889_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1889_72_0))->set_x(((Active*)single_instance_1889_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1889_72_0))->set_y(((Active*)single_instance_1889_72_0)->get_y()-40+randrange_event(81));
    }
    event_1889_72_end: ;
}
void Frames::foreach_msl_72()
{
    event_func_15625();
    event_func_15626();
    event_func_15627();
    event_func_15628();
    event_func_15629();
}
void Frames::event_func_15630()
{
    // event 1852_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1852_72_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1852_72_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1852_72_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_1852_72_end: ;
}
void Frames::col_1_72()
{
    event_func_15630();
}
void Frames::event_func_15631()
{
    // event 1851_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1851_72_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1851_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1851_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1851_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        brevonmechbackclaw_2640_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2640_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
        }
    }
    event_1851_72_end: ;
}
void Frames::event_func_15632()
{
    // event 1855_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1855_72_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1855_72_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1855_72_0; single_instance_1855_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1855_72_0 == NULL)
                single_instance_1855_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1855_72_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1855_72_0))->force_speed(100);
    }
    event_1855_72_end: ;
}
void Frames::col_3_72()
{
    event_func_15631();
    event_func_15632();
}
void Frames::event_func_15633()
{
    // event 2058_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2058_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_2058_72_end: ;
}
void Frames::col_5_72()
{
    event_func_15633();
}
void Frames::event_func_15634()
{
    // event 1858_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1858_72_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1858_72_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1858_72_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1858_72_end: ;
}
void Frames::col_14_72()
{
    event_func_15634();
}
void Frames::event_func_15635()
{
    // event 1850_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1850_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1850_72_0; single_instance_1850_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1850_72_0 == NULL)
                single_instance_1850_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1850_72_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1850_72_0))->force_speed(50);
    }
    event_1850_72_end: ;
}
void Frames::col_18_72()
{
    event_func_15635();
}
void Frames::event_func_15636()
{
    // event 2044_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2044_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2044_72_end;
        if (!((((Active*)col_instance_1)->get_y()) > (((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5)-20))) goto event_2044_72_end;
        FrameObject * single_instance_2044_72_0; single_instance_2044_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonsuitflametrail_3882(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2044_72_0 == NULL)
                single_instance_2044_72_0 = new_obj;
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2044_72_end: ;
}
void Frames::event_func_15637()
{
    // event 2045_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2045_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2045_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2045_72_0; single_instance_2045_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2045_72_0 == NULL)
                single_instance_2045_72_0 = new_obj;
        }
    }
    event_2045_72_end: ;
}
void Frames::event_func_15638()
{
    // event 2226_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2226_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2226_72_end;
        if (!((((Active*)col_instance_1)->get_y()) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-20))) goto event_2226_72_end;
        FrameObject * single_instance_2226_72_0; single_instance_2226_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonsuitflametrail_3882(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2226_72_0 == NULL)
                single_instance_2226_72_0 = new_obj;
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2226_72_end: ;
}
void Frames::event_func_15639()
{
    // event 2227_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2227_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2227_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2227_72_0; single_instance_2227_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2227_72_0 == NULL)
                single_instance_2227_72_0 = new_obj;
        }
    }
    event_2227_72_end: ;
}
void Frames::col_22_72()
{
    event_func_15636();
    event_func_15637();
    event_func_15638();
    event_func_15639();
}
void Frames::event_func_15640()
{
    // event 1857_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1857_72_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1857_72_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
    }
    event_1857_72_end: ;
}
void Frames::col_24_72()
{
    event_func_15640();
}
void Frames::test_collisions_72()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_3413_instances, 1, 1, (EventFunction)&Frames::col_1_72);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, bosssparkyplasmashot_3413_instances, 1, 2, (EventFunction)&Frames::col_3_72);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(brevonsuitspeedline2_3884_instances, brevonsuitaura_3925_instances, 1, 1, (EventFunction)&Frames::col_5_72);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 1, 1, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 4, 2, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, minibossacid_675_instances, 16, 1, (EventFunction)&Frames::col_14_72);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 8388608, 4, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
    for (it1 = bosssparkyplasmashot_3413_instances.begin(); it1 != bosssparkyplasmashot_3413_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_72();
    }
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = brevonsuitlaser_3881_instances.begin(); it1 != brevonsuitlaser_3881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_72();
    }
    for (it1 = enemyhomingbullet_2693_instances.begin(); it1 != enemyhomingbullet_2693_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_44();
    }
    for (it1 = minibossacid_675_instances.begin(); it1 != minibossacid_675_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_72();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
}
void Frames::event_func_15641()
{
    // event 546_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_72_end;
        FrameObject * single_instance_546_72_0; single_instance_546_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_72_0 == NULL)
                    single_instance_546_72_0 = new_obj;
            }
        }
        if (single_instance_546_72_0 == NULL) {
            single_instance_546_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_72_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_72_end: ;
}
void Frames::event_func_15642()
{
    // event 563_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_563_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_563_72_end;
        FrameObject * single_instance_563_72_0; single_instance_563_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_563_72_0 == NULL)
                    single_instance_563_72_0 = new_obj;
            }
        }
        if (single_instance_563_72_0 == NULL) {
            single_instance_563_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_563_72_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_563_72_end: ;
}
void Frames::event_func_15643()
{
    // event 697_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_697_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_697_72_end;
        FrameObject * single_instance_697_72_0; single_instance_697_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_697_72_0 == NULL)
                    single_instance_697_72_0 = new_obj;
            }
        }
        if (single_instance_697_72_0 == NULL) {
            single_instance_697_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_697_72_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_697_72_end: ;
}
void Frames::event_func_15644()
{
    // event 1426_72
    {
        if (!(group_main_engine_1)) goto event_1426_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1426_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1426_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1426_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1426_72_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3552_instances)) goto event_1426_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 95);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->values.set(0, ((Active*)get_instance(objecttransporterstart_3552_instances))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterstart_3552_instances));
            if (parent == NULL) goto pos_end_1426_72_0;
            ((Active*)get_instance(objecttransporterwave_3554_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1426_72_0: ;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporterstart_3552_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporterstart_3552_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3554_instances))->alterables->flags.enable(1);
    }
    event_1426_72_end: ;
}
void Frames::event_func_15645()
{
    // event 1433_72
    {
        if (!(group_main_engine_1)) goto event_1433_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1433_72_end;
        if (!((((Active*)get_instance(objecttransporter_3484_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) goto event_1433_72_end;
        if (!((((Active*)get_instance(objecttransporter_3484_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) goto event_1433_72_end;
        if (!((((Active*)get_instance(objecttransporter_3484_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-28))) goto event_1433_72_end;
        if (!((((Active*)get_instance(objecttransporter_3484_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-4))) goto event_1433_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporter_3484_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporter_3484_instances))->get_y()-16);
    }
    event_1433_72_end: ;
}
void Frames::event_func_15646()
{
    // event 1447_72
    bool or_result_1447_72 = false;
    bool or_temp_result_1447_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto or_event_1447_72_0_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto or_event_1447_72_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (64))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1447_72_0_end;
        or_result_1447_72 = true;
        or_temp_result_1447_72_0 = true;
    }
    or_event_1447_72_0_end: ;
    brevoncrosshair_3929_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1447_72_0) {
        brevoncrosshair_3929_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 1447_72
    bool or_temp_result_1447_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto or_event_1447_72_1_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto or_event_1447_72_1_end;
        or_result_1447_72 = true;
        or_temp_result_1447_72_1 = true;
        or_event_1447_72_1_end: ;
        if (or_temp_result_1447_72_1) {
            brevoncrosshair_3929_instances.save_selection();
        }
        if (!or_result_1447_72) goto or_final_or_event_1447_72_1_end;
        brevoncrosshair_3929_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1447_72_0 || or_temp_result_1447_72_1) {
            brevoncrosshair_3929_instances.restore_selection();
        }
        if (or_temp_result_1447_72_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        brevoncrosshair6_3930_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair6_3930_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        brevoncrosshair7_3931_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair7_3931_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    or_final_or_event_1447_72_1_end: ;
}
void Frames::event_func_15647()
{
    // event 1448_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1448_72_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (31))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto event_1448_72_end;
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*25);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_1448_72_end: ;
}
void Frames::event_func_15648()
{
    // event 1449_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1449_72_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto event_1449_72_end;
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*9+((Active*)*it)->alterables->values.get(2))*0.1);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*9+((Active*)*it)->alterables->values.get(3))*0.1);
        }
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_x_scale(((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(0)*0.01);
    }
    event_1449_72_end: ;
}
void Frames::event_func_15649()
{
    // event 1450_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1450_72_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto event_1450_72_end;
        if (!((global_values->get_int(3)%MathHelper()%50) == (0))) goto event_1450_72_end;
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*25);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
        }
    }
    event_1450_72_end: ;
}
void Frames::event_func_15650()
{
    // event 1451_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1451_72_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3929_instances.has_selection()) goto event_1451_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1451_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(1)) <= (0))) goto event_1451_72_end;
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.add(0, 1);
    }
    event_1451_72_end: ;
}
void Frames::event_func_15651()
{
    // event 1452_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1452_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(0)) >= (100))) goto event_1452_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(1)) == (0))) goto event_1452_72_end;
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.set(1, 30);
        FrameObject * single_instance_1452_72_0; single_instance_1452_72_0 = NULL;
        // select single: true false false
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator p_it(brevoncrosshair_3929_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1452_72_0 == NULL)
                    single_instance_1452_72_0 = new_obj;
            }
        }
        if (single_instance_1452_72_0 == NULL) {
            single_instance_1452_72_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1452_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1452_72_0))->force_frame(9);
        ((Active*)((Active*)single_instance_1452_72_0))->set_layer(4-1);
    }
    event_1452_72_end: ;
}
void Frames::event_func_15652()
{
    // event 1453_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1453_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(1)) > (1))) goto event_1453_72_end;
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.sub(1, 1);
    }
    event_1453_72_end: ;
}
void Frames::event_func_15653()
{
    // event 1454_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1454_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(1)) == (1))) goto event_1454_72_end;
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.set(1, 0);
    }
    event_1454_72_end: ;
}
void Frames::event_func_15654()
{
    // event 1455_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1455_72_end;
        brevoncrosshair2_3932_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3932_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3929_instances, it.current_index));
            if (parent == NULL) goto pos_end_1455_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 32, parent->get_y() + 0);
            pos_end_1455_72_0: ;
        }
        brevoncrosshair3_3933_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3933_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3929_instances, it.current_index));
            if (parent == NULL) goto pos_end_1455_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 0);
            pos_end_1455_72_1: ;
        }
        brevoncrosshair4_3934_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3934_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3929_instances, it.current_index));
            if (parent == NULL) goto pos_end_1455_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 32);
            pos_end_1455_72_2: ;
        }
        brevoncrosshair5_3935_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3935_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3929_instances, it.current_index));
            if (parent == NULL) goto pos_end_1455_72_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -32);
            pos_end_1455_72_3: ;
        }
    }
    event_1455_72_end: ;
}
void Frames::event_func_15655()
{
    // event 1456_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1456_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1700))) goto event_1456_72_end;
        brevoncrosshair_3929_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3929_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair2_3932_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3932_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair3_3933_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3933_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair4_3934_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3934_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair5_3935_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3935_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1 = false;
    
        ((Active*)get_instance(brevoncrosshair6_3930_instances))->set_y(((Active*)get_instance(brevoncrosshair6_3930_instances))->get_y()+((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->set_y(((Active*)get_instance(brevoncrosshair7_3931_instances))->get_y()+((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.get(2));
    }
    event_1456_72_end: ;
}
void Frames::event_func_15656()
{
    // event 1472_72
    {
        if (!(group_main_engine_1)) goto event_1472_72_end;
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3), 0);
        {
            FrameObject * parent = ((Active*)get_instance(enemygatlinggun_3790_instances));
            if (parent == NULL) goto pos_end_1472_72_0;
            ((Active*)get_instance(enemygatlinggun2_3792_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1472_72_0: ;
        }
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(11))*-16);
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(11))*-16);
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(6)+sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(11))*16);
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(6)+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(11))*16);
        ((Active*)get_instance(enemygatlingguntable_3744_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(enemygatlingguntable_3744_instances))->set_x(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(enemygatlingguntable_3744_instances))->set_y(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->flags.get(1));
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->set_visible(true);
    }
    event_1472_72_end: ;
}
void Frames::event_func_15657()
{
    // event 1488_72
    {
        if (!(group_main_engine_1)) goto event_1488_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.get(0)) == (1))) goto event_1488_72_end;
        if (!(((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->flags.is_off(1))) goto event_1488_72_end;
        enemygatlinggunleft_3775_instances.clear_selection();
        FrameObject * single_instance_1488_72_0; single_instance_1488_72_0 = pick_random(enemygatlinggunleft_3775_instances);
        if (single_instance_1488_72_0 == NULL) goto event_1488_72_end;
        FrameObject * single_instance_1488_72_1; single_instance_1488_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2633(((Active*)single_instance_1488_72_0)->get_action_x() - ((Active*)single_instance_1488_72_0)->layer->off_x + 0, ((Active*)single_instance_1488_72_0)->get_action_y() - ((Active*)single_instance_1488_72_0)->layer->off_y + 0), ((Active*)single_instance_1488_72_0)->layer);
            if (single_instance_1488_72_1 == NULL)
                single_instance_1488_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1488_72_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1488_72_1))->alterables->values.set(1, 0-((Active*)single_instance_1488_72_0)->get_angle());
        ((Active*)((Active*)single_instance_1488_72_1))->set_direction(4);
        ((Active*)single_instance_1488_72_1)->move_back(((Active*)single_instance_1488_72_0));
        ((Active*)((Active*)single_instance_1488_72_0))->alterables->flags.enable(1);
        media.play_id(SOUND_SERP_MEGALASER_378, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1488_72_1))->set_angle(((Active*)single_instance_1488_72_0)->get_angle(), 0);
    }
    event_1488_72_end: ;
}
void Frames::event_func_15658()
{
    // event 1489_72
    {
        if (!(group_main_engine_1)) goto event_1489_72_end;
        if (!(((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->flags.is_on(1))) goto event_1489_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.get(0)) == (0))) goto event_1489_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->flags.disable(1);
    }
    event_1489_72_end: ;
}
void Frames::event_func_15659()
{
    // event 1490_72
    {
        if (!(group_main_engine_1)) goto event_1490_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.get(0)) == (1))) goto event_1490_72_end;
        if (!(((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->flags.is_off(1))) goto event_1490_72_end;
        enemygatlinggunright_3774_instances.clear_selection();
        FrameObject * single_instance_1490_72_0; single_instance_1490_72_0 = pick_random(enemygatlinggunright_3774_instances);
        if (single_instance_1490_72_0 == NULL) goto event_1490_72_end;
        FrameObject * single_instance_1490_72_1; single_instance_1490_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2633(((Active*)single_instance_1490_72_0)->get_action_x() - ((Active*)single_instance_1490_72_0)->layer->off_x + 0, ((Active*)single_instance_1490_72_0)->get_action_y() - ((Active*)single_instance_1490_72_0)->layer->off_y + 0), ((Active*)single_instance_1490_72_0)->layer);
            if (single_instance_1490_72_1 == NULL)
                single_instance_1490_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1490_72_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1490_72_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1490_72_1))->alterables->values.set(1, 0-((Active*)single_instance_1490_72_0)->get_angle());
        ((Active*)((Active*)single_instance_1490_72_1))->set_direction(4);
        ((Active*)single_instance_1490_72_1)->move_back(((Active*)single_instance_1490_72_0));
        media.play_id(SOUND_SERP_MEGALASER_378, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1490_72_1))->set_angle(((Active*)single_instance_1490_72_0)->get_angle(), 0);
    }
    event_1490_72_end: ;
}
void Frames::event_func_15660()
{
    // event 1491_72
    {
        if (!(group_main_engine_1)) goto event_1491_72_end;
        if (!(((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->flags.is_on(1))) goto event_1491_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.get(0)) == (0))) goto event_1491_72_end;
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->flags.disable(1);
    }
    event_1491_72_end: ;
}
void Frames::event_func_15661()
{
    // event 1492_72
    {
        if (!(group_main_engine_1)) goto event_1492_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.get(0)) > (1))) goto event_1492_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.get(0)) < (10))) goto event_1492_72_end;
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->force_frame(get_min(((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.get(1), 1));
    }
    event_1492_72_end: ;
}
void Frames::event_func_15662()
{
    // event 1493_72
    {
        if (!(group_main_engine_1)) goto event_1493_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.get(0)) > (1))) goto event_1493_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.get(0)) < (10))) goto event_1493_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->force_frame(get_min(((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.get(1), 1));
    }
    event_1493_72_end: ;
}
void Frames::event_func_15663()
{
    // event 1497_72
    {
        if (!(group_main_engine_1)) goto event_1497_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.get(0)) == (10))) goto event_1497_72_end;
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1497_72_end: ;
}
void Frames::event_func_15664()
{
    // event 1498_72
    {
        if (!(group_main_engine_1)) goto event_1498_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.get(0)) == (10))) goto event_1498_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1498_72_end: ;
}
void Frames::event_func_15665()
{
    // event 1499_72
    {
        if (!(group_main_engine_1)) goto event_1499_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.get(1)) == (10))) goto event_1499_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1499_72_end: ;
}
void Frames::event_func_15666()
{
    // event 1500_72
    {
        if (!(group_main_engine_1)) goto event_1500_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.get(1)) == (10))) goto event_1500_72_end;
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3790_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1500_72_end: ;
}
void Frames::event_func_15667()
{
    // event 1503_72
    {
        if (!(group_main_engine_1)) goto event_1503_72_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3790_instances.has_selection()) goto event_1503_72_end;
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 11);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_gd_running = true;
            int times = int(4);
            loop_gd_index = 0;
            while (loop_gd_index < times) {
                loop_gd_69();
                if (!loop_gd_running) break;
                loop_gd_index++;
            }
        }
        // {}
        // {(3790, 2): 'enemygatlinggun_3790_instances'}
    }
    event_1503_72_end: ;
}
void Frames::event_func_15668()
{
    // event 1506_72
    {
        if (!(group_main_engine_1)) goto event_1506_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3792_instances))->alterables->values.get(0)) == (11))) goto event_1506_72_end;
        ((Active*)get_instance(enemygatlinggun2_3792_instances))->set_visible(false);
    }
    event_1506_72_end: ;
}
void Frames::event_func_15669()
{
    // event 1507_72
    {
        if (!(group_main_engine_1)) goto event_1507_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->alterables->values.get(0)) == (11))) goto event_1507_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3791_instances))->set_visible(false);
    }
    event_1507_72_end: ;
}
void Frames::event_func_15670()
{
    // event 1508_72
    {
        if (!(group_main_engine_1)) goto event_1508_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3775_instances))->alterables->values.get(1)) == (11))) goto event_1508_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3775_instances))->set_visible(false);
    }
    event_1508_72_end: ;
}
void Frames::event_func_15671()
{
    // event 1509_72
    {
        if (!(group_main_engine_1)) goto event_1509_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3774_instances))->alterables->values.get(1)) == (11))) goto event_1509_72_end;
        ((Active*)get_instance(enemygatlinggunright_3774_instances))->set_visible(false);
    }
    event_1509_72_end: ;
}
void Frames::event_func_15672()
{
    // event 1517_72
    {
        if (!(group_main_engine_1)) goto event_1517_72_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1517_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1517_72_0; single_instance_1517_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3869_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1517_72_0 == NULL)
                    single_instance_1517_72_0 = new_obj;
            }
        }
        if (single_instance_1517_72_0 == NULL) {
            single_instance_1517_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1517_72_0->destroy();
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3869, 2): 'enemyspiderbeamer_3869_instances'}
    }
    event_1517_72_end: ;
}
void Frames::event_func_15673()
{
    // event 1526_72
    {
        if (!(group_main_engine_1)) goto event_1526_72_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1526_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1526_72_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1526_72_end: ;
}
void Frames::event_func_15674()
{
    // event 1527_72
    {
        if (!(group_main_engine_1)) goto event_1527_72_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (1600))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1527_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1527_72_end: ;
}
void Frames::event_func_15675()
{
    // event 1528_72
    {
        if (!(group_main_engine_1)) goto event_1528_72_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1528_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1528_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1528_72_end: ;
}
void Frames::event_func_15676()
{
    // event 1529_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1529_72_end;
        if (not_always_1529_72 > loop_count) {
            not_always_1529_72 = loop_count + 2;
            goto event_1529_72_end;
        }
        not_always_1529_72 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
    }
    event_1529_72_end: ;
}
void Frames::event_func_15677()
{
    // event 1530_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1530_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1530_72_end: ;
}
void Frames::event_func_15678()
{
    // event 1531_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1531_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1531_72_end;
        next_frame = 8 + 0;    
    
    }
    event_1531_72_end: ;
}
void Frames::event_func_15679()
{
    // event 1548_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1548_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(2)) == (280))) goto event_1548_72_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 1);
    }
    event_1548_72_end: ;
}
void Frames::event_func_15680()
{
    // event 1558_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1558_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1558_72_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_1558_72_end: ;
}
void Frames::event_func_15681()
{
    // event 1562_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1562_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1562_72_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1562_72_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1562_72_end: ;
}
void Frames::event_func_15682()
{
    // event 1568_72
    {
        if (!(group_main_engine_1)) goto event_1568_72_end;
        if (!((kingdomstonewave_3796_instances.size()) == (0))) goto event_1568_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.enable(1);
    }
    event_1568_72_end: ;
}
void Frames::event_func_15683()
{
    // event 1569_72
    {
        if (!(group_main_engine_1)) goto event_1569_72_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_1569_72_end;
        FrameObject * single_instance_1569_72_0; single_instance_1569_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3796(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1569_72_0 == NULL)
                    single_instance_1569_72_0 = new_obj;
            }
        }
        if (single_instance_1569_72_0 == NULL) {
            single_instance_1569_72_0 = add_object(create_kingdomstonewave_3796(0, 0), 0);
            single_instance_1569_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1569_72_0))->alterables->values.set(0, -2);
    }
    event_1569_72_end: ;
}
void Frames::event_func_15684()
{
    // event 1570_72
    {
        if (!(group_main_engine_1)) goto event_1570_72_end;
        if (!(((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.is_on(1))) goto event_1570_72_end;
        FrameObject * single_instance_1570_72_0; single_instance_1570_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3796(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1570_72_0 == NULL)
                    single_instance_1570_72_0 = new_obj;
            }
        }
        if (single_instance_1570_72_0 == NULL) {
            single_instance_1570_72_0 = add_object(create_kingdomstonewave_3796(0, 0), 0);
            single_instance_1570_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1570_72_0))->alterables->values.set(0, 2);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->flags.disable(1);
    }
    event_1570_72_end: ;
}
void Frames::event_func_15685()
{
    // event 1571_72
    {
        if (!(group_main_engine_1)) goto event_1571_72_end;
        if (!((kingdomstonewave_3796_instances.size()) > (0))) goto event_1571_72_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (22))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_1571_72_end;
        FrameObject * single_instance_1571_72_0; single_instance_1571_72_0 = pick_random(kingdomstonewave_3796_instances);
        if (single_instance_1571_72_0 == NULL) goto event_1571_72_end;
        FrameObject * single_instance_1571_72_1; single_instance_1571_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_147(((Active*)single_instance_1571_72_0)->x + 0, ((Active*)single_instance_1571_72_0)->y + 0), ((Active*)single_instance_1571_72_0)->layer);
            if (single_instance_1571_72_1 == NULL)
                single_instance_1571_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1571_72_1))->set_x(((Active*)single_instance_1571_72_1)->get_x()-30+randrange_event(62));
    }
    event_1571_72_end: ;
}
void Frames::event_func_15686()
{
    // event 1572_72
    {
        if (!(group_main_engine_1)) goto event_1572_72_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1572_72_end: ;
}
void Frames::event_func_15687()
{
    // event 1573_72
    {
        if (!(group_main_engine_1)) goto event_1573_72_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_1573_72_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_1573_72_end: ;
}
void Frames::event_func_15688()
{
    // event 1574_72
    {
        if (!(group_main_engine_1)) goto event_1574_72_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_1574_72_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient((((Active*)*it)->alterables->values.get(1)-10)*10);
        }
    }
    event_1574_72_end: ;
}
void Frames::event_func_15689()
{
    // event 1575_72
    {
        if (!(group_main_engine_1)) goto event_1575_72_end;
        kingdomstonewave_3796_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3796_instances.has_selection()) goto event_1575_72_end;
        for (ObjectIterator it(kingdomstonewave_3796_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1575_72_end: ;
}
void Frames::event_func_15690()
{
    // event 1577_72
    {
        if (!(group_main_engine_1)) goto event_1577_72_end;
        bosshealthbar1_3900_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4+((Active*)*it)->alterables->values.get(0))%MathHelper()%4);
        }
        bosshealthbar2_3901_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2+((Active*)*it)->alterables->values.get(0))%MathHelper()%6);
        }
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1577_72_end: ;
}
void Frames::event_func_15691()
{
    // event 1578_72
    {
        if (!(group_main_engine_1)) goto event_1578_72_end;
        bosshealthbar1_3900_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(brevonmechweakspot_3441_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bosshealthbar1_3900_instances.has_selection()) goto event_1578_72_end;
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(5, 1);
    }
    event_1578_72_end: ;
}
void Frames::event_func_15692()
{
    // event 1579_72
    {
        if (!(group_main_engine_1)) goto event_1579_72_end;
        bosshealthbar2_3901_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(15)*2))) { it.deselect(); continue; }
        }
        if (!bosshealthbar2_3901_instances.has_selection()) goto event_1579_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(6, 1);
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1579_72_end: ;
}
void Frames::event_func_15693()
{
    // event 1580_72
    {
        if (!(group_main_engine_1)) goto event_1580_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(5)) > (0))) goto event_1580_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.sub(5, 1);
        bosshealthbar1_3900_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3900_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1580_72_end: ;
}
void Frames::event_func_15694()
{
    // event 1581_72
    {
        if (!(group_main_engine_1)) goto event_1581_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(6)) > (0))) goto event_1581_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.sub(6, 1);
        bosshealthbar2_3901_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_1581_72_end: ;
}
void Frames::event_func_15695()
{
    // event 1582_72
    {
        if (!(group_main_engine_1)) goto event_1582_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (336))) goto event_1582_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+global_values->get(17)*0.5-2, 336));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32);
    }
    event_1582_72_end: ;
}
void Frames::event_func_15696()
{
    // event 1583_72
    {
        if (!(group_main_engine_1)) goto event_1583_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (336))) goto event_1583_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1583_72_end;
        if (once_condition_1583_72) goto event_1583_72_end;
        once_condition_1583_72 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1583_72_end: ;
}
void Frames::event_func_15697()
{
    // event 1584_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1584_72_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1584_72_end;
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
    event_1584_72_end: ;
}
void Frames::event_func_15698()
{
    // event 1585_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1585_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1585_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1585_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1585_72_end: ;
}
void Frames::event_func_15699()
{
    // event 1586_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1586_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1586_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3823_instances))->get_x()-192))) goto event_1586_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
    }
    event_1586_72_end: ;
}
void Frames::event_func_15700()
{
    // event 1587_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1587_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1587_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(brevon_3823_instances))->get_x()-192))) goto event_1587_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(75);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        enemyelite_2635_instances.clear_selection();
        spread_value(enemyelite_2635_instances, 7, 2);
    }
    event_1587_72_end: ;
}
void Frames::event_func_15701()
{
    // event 1588_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1588_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) <= (2))) goto event_1588_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) goto event_1588_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+1, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()));
    }
    event_1588_72_end: ;
}
void Frames::event_func_15702()
{
    // event 1589_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1589_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) <= (2))) goto event_1589_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) goto event_1589_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-1, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()));
    }
    event_1589_72_end: ;
}
void Frames::event_func_15703()
{
    // event 1590_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1590_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1590_72_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1590_72_end: ;
}
void Frames::event_func_15704()
{
    // event 1591_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1591_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1591_72_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()+((Active*)get_single(enemyelite_2635_instances, default_active_instance))->alterables->values.get(7)*40))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1591_72_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1591_72_end: ;
}
void Frames::event_func_15705()
{
    // event 1592_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1592_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1592_72_end;
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()+((Active*)get_single(enemyelite_2635_instances, default_active_instance))->alterables->values.get(7)*40))) { it.deselect(); continue; }
        }
        if (!enemyelite_2635_instances.has_selection()) goto event_1592_72_end;
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        FrameObject * single_instance_1592_72_0; single_instance_1592_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2635_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2636(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_72_0 == NULL)
                    single_instance_1592_72_0 = new_obj;
            }
        }
        if (single_instance_1592_72_0 == NULL) {
            single_instance_1592_72_0 = add_object(create_enemyelitemask_2636(0, 0), 0);
            single_instance_1592_72_0->destroy();
        }
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1592_72_end: ;
}
void Frames::event_func_15706()
{
    // event 1593_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1593_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1593_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (20))) goto event_1593_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1593_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1593_72_end;
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1593_72_end: ;
}
void Frames::event_func_15707()
{
    // event 1594_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1594_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1594_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (20))) goto event_1594_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1594_72_end;
        if (!((global_values->get(1)) == (2))) goto event_1594_72_end;
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1594_72_end: ;
}
void Frames::event_func_15708()
{
    // event 1595_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1595_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1595_72_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_1595_72_end;
        brevonmechtorso_2668_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2668_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechturret_3458_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        brevonmechanimations_2676_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(brevonmechturret_3458_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(brevonmechturret_3458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (1-((Active*)*it)->alterables->flags.get(1))*540);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_297, -1, 1);
    }
    event_1595_72_end: ;
}
