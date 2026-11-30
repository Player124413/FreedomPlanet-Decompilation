#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_camera_mode0_30(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_30(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_sound_go0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_30(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_process_call_unqueue_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_30(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_30(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_7217()
{
    // event 1650_30
    {
        if (!(group_main_engine_1)) goto event_1650_30_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(2))) goto event_1650_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) <= (0))) goto event_1650_30_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(5))) goto event_1650_30_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1650_30_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.sub(0, 10);
        {
            ((Active*)col_instance_1)->set_shader(Render::INVERT);
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1650_30_0; single_instance_1650_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1650_30_0 == NULL)
                single_instance_1650_30_0 = new_obj;
        }
    }
    event_1650_30_end: ;
}
void Frames::col_2_30()
{
    event_func_7217();
}
void Frames::event_func_7218()
{
    // event 1617_30
    {
        if (!(group_main_engine_1)) goto event_1617_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1617_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1617_30_0; single_instance_1617_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1617_30_0 == NULL)
                single_instance_1617_30_0 = new_obj;
        }
    }
    event_1617_30_end: ;
}
void Frames::col_11_30()
{
    event_func_7218();
}
void Frames::event_func_7219()
{
    // event 1618_30
    {
        if (!(group_main_engine_1)) goto event_1618_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1618_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1618_30_0; single_instance_1618_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1618_30_0 == NULL)
                single_instance_1618_30_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1618_30_end: ;
}
void Frames::col_14_30()
{
    event_func_7219();
}
void Frames::event_func_7220()
{
    // event 1649_30
    {
        if (!(group_main_engine_1)) goto event_1649_30_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1649_30_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1649_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_1649_30_end: ;
}
void Frames::col_18_30()
{
    event_func_7220();
}
void Frames::event_func_7221()
{
    // event 1616_30
    {
        if (!(group_main_engine_1)) goto event_1616_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(4)) > (20))) goto event_1616_30_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(5)) < (2))) goto event_1616_30_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_2))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1616_30_0; single_instance_1616_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1616_30_0 == NULL)
                single_instance_1616_30_0 = new_obj;
        }
    }
    event_1616_30_end: ;
}
void Frames::col_22_30()
{
    event_func_7221();
}
void Frames::event_func_7222()
{
    // event 1615_30
    {
        if (!(group_main_engine_1)) goto event_1615_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(4)) > (20))) goto event_1615_30_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (2))) goto event_1615_30_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 2);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        ((Active*)((Active*)col_instance_1))->force_animation(8);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0);
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1615_30_0; single_instance_1615_30_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1615_30_0 == NULL)
                single_instance_1615_30_0 = new_obj;
        }
    }
    event_1615_30_end: ;
}
void Frames::col_30_30()
{
    event_func_7222();
}
void Frames::test_collisions_30()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1872_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, minibossboomerang_1747_instances, 2, 1, (EventFunction)&Frames::col_13_29);
    test_collisions(player_406_instances, enemyflare_1911_instances, 1, 1, (EventFunction)&Frames::col_11_30);
    test_collisions(playersensorrightbig_410_instances, breakablewall_1872_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(playerreflect_464_instances, enemylaser_1750_instances, 2, 1, (EventFunction)&Frames::col_4_29);
    test_collisions(shieldflamefront_333_instances, enemyflare_1911_instances, 1, 2, (EventFunction)&Frames::col_14_30);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(gimmickboostblock_1871_instances, breakablewall_1872_instances, 1, 4, (EventFunction)&Frames::col_1_29);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 8, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, enemyflare_1911_instances, 1048576, 4, (EventFunction)&Frames::col_22_30);
    ObjectList::iterator it1, it2;
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_20();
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
    for (it1 = gimmickboostblock_1871_instances.begin(); it1 != gimmickboostblock_1871_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_29();
    }
    for (it1 = enemylaser_1750_instances.begin(); it1 != enemylaser_1750_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_29();
    }
    for (it1 = enemyflare_1911_instances.begin(); it1 != enemyflare_1911_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_30();
    }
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
    for (it1 = minibossboomerang_1747_instances.begin(); it1 != minibossboomerang_1747_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_29();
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
}
void Frames::event_func_7223()
{
    // event 1496_30
    {
        if (!(group_main_engine_1)) goto event_1496_30_end;
        media.stop_sample(SOUND_TROLLEY_262);
        media.unlock(28-1);
    }
    event_1496_30_end: ;
}
void Frames::on_frame_31_end()
{
    event_func_7223();
}
void Frames::event_func_7224()
{
    // event 541_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_541_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_541_30_end;
        FrameObject * single_instance_541_30_0; single_instance_541_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_541_30_0 == NULL)
                    single_instance_541_30_0 = new_obj;
            }
        }
        if (single_instance_541_30_0 == NULL) {
            single_instance_541_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_541_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_541_30_end: ;
}
void Frames::event_func_7225()
{
    // event 558_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_558_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_558_30_end;
        FrameObject * single_instance_558_30_0; single_instance_558_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_558_30_0 == NULL)
                    single_instance_558_30_0 = new_obj;
            }
        }
        if (single_instance_558_30_0 == NULL) {
            single_instance_558_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_558_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_558_30_end: ;
}
void Frames::event_func_7226()
{
    // event 692_30
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_692_30_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_692_30_end;
        FrameObject * single_instance_692_30_0; single_instance_692_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_692_30_0 == NULL)
                    single_instance_692_30_0 = new_obj;
            }
        }
        if (single_instance_692_30_0 == NULL) {
            single_instance_692_30_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_692_30_0->destroy();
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
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_692_30_end: ;
}
void Frames::event_func_7227()
{
    // event 1406_30
    {
        if (!(group_main_engine_1)) goto event_1406_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (1))) goto event_1406_30_end;
        if (not_always_1406_30 > loop_count) {
            not_always_1406_30 = loop_count + 2;
            goto event_1406_30_end;
        }
        not_always_1406_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
    }
    event_1406_30_end: ;
}
void Frames::event_func_7228()
{
    // event 1407_30
    {
        if (!(group_main_engine_1)) goto event_1407_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (2))) goto event_1407_30_end;
        if (not_always_1407_30 > loop_count) {
            not_always_1407_30 = loop_count + 2;
            goto event_1407_30_end;
        }
        not_always_1407_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
    }
    event_1407_30_end: ;
}
void Frames::event_func_7229()
{
    // event 1408_30
    {
        if (!(group_main_engine_1)) goto event_1408_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (3))) goto event_1408_30_end;
        if (not_always_1408_30 > loop_count) {
            not_always_1408_30 = loop_count + 2;
            goto event_1408_30_end;
        }
        not_always_1408_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 270);
    }
    event_1408_30_end: ;
}
void Frames::event_func_7230()
{
    // event 1409_30
    {
        if (!(group_main_engine_1)) goto event_1409_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (4))) goto event_1409_30_end;
        if (not_always_1409_30 > loop_count) {
            not_always_1409_30 = loop_count + 2;
            goto event_1409_30_end;
        }
        not_always_1409_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 270);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1409_30_end: ;
}
void Frames::event_func_7231()
{
    // event 1410_30
    {
        if (!(group_main_engine_1)) goto event_1410_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (6))) goto event_1410_30_end;
        if (not_always_1410_30 > loop_count) {
            not_always_1410_30 = loop_count + 2;
            goto event_1410_30_end;
        }
        not_always_1410_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
    }
    event_1410_30_end: ;
}
void Frames::event_func_7232()
{
    // event 1411_30
    {
        if (!(group_main_engine_1)) goto event_1411_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (7))) goto event_1411_30_end;
        if (not_always_1411_30 > loop_count) {
            not_always_1411_30 = loop_count + 2;
            goto event_1411_30_end;
        }
        not_always_1411_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 180);
    }
    event_1411_30_end: ;
}
void Frames::event_func_7233()
{
    // event 1412_30
    {
        if (!(group_main_engine_1)) goto event_1412_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (8))) goto event_1412_30_end;
        if (not_always_1412_30 > loop_count) {
            not_always_1412_30 = loop_count + 2;
            goto event_1412_30_end;
        }
        not_always_1412_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
    }
    event_1412_30_end: ;
}
void Frames::event_func_7234()
{
    // event 1413_30
    {
        if (!(group_main_engine_1)) goto event_1413_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (9))) goto event_1413_30_end;
        if (not_always_1413_30 > loop_count) {
            not_always_1413_30 = loop_count + 2;
            goto event_1413_30_end;
        }
        not_always_1413_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
    }
    event_1413_30_end: ;
}
void Frames::event_func_7235()
{
    // event 1414_30
    {
        if (!(group_main_engine_1)) goto event_1414_30_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (10))) goto event_1414_30_end;
        if (not_always_1414_30 > loop_count) {
            not_always_1414_30 = loop_count + 2;
            goto event_1414_30_end;
        }
        not_always_1414_30 = loop_count + 2;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(1, 90);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(3, 1);
    }
    event_1414_30_end: ;
}
void Frames::event_func_7236()
{
    // event 1451_30
    {
        if (!(group_main_engine_1)) goto event_1451_30_end;
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->set_angle(((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.set(0, get_max(0, get_min(((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0), 180)));
        {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingarch_1839_instances));
            if (parent == NULL) goto pos_end_1451_30_0;
            ((Active*)get_instance(gimmickrollingarch2_1850_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1451_30_0: ;
        }
        ((Active*)get_instance(gimmickrollingarch2_1850_instances))->set_angle(((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)*3, 0);
    }
    event_1451_30_end: ;
}
void Frames::event_func_7237()
{
    // event 1452_30
    {
        if (!(group_main_engine_1)) goto event_1452_30_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1452_30_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1849_instances)) goto event_1452_30_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1452_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1452_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1452_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) >= (175))) goto event_1452_30_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 90);
        ((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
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
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1452_30_end: ;
}
void Frames::event_func_7238()
{
    // event 1453_30
    {
        if (!(group_main_engine_1)) goto event_1453_30_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1453_30_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1849_instances)) goto event_1453_30_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1453_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1453_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1453_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) <= (5))) goto event_1453_30_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 270);
        ((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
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
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1453_30_end: ;
}
void Frames::event_func_7239()
{
    // event 1454_30
    {
        if (!(group_main_engine_1)) goto event_1454_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.is_off(0))) goto event_1454_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1454_30_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1849_instances, gimmickrollingarch_1839_instances)) goto event_1454_30_end;
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.set(0, 180-atan2_deg(((Active*)get_instance(gimmickrollingarch_1839_instances))->get_y()-((Active*)get_instance(playersensorbottombig_414_instances))->get_y(), ((Active*)get_instance(gimmickrollingarch_1839_instances))->get_x()-((Active*)get_instance(playersensorbottombig_414_instances))->get_x()));
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.set(1, 0.001);
    }
    event_1454_30_end: ;
}
void Frames::event_func_7240()
{
    // event 1455_30
    {
        if (!(group_main_engine_1)) goto event_1455_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.is_off(0))) goto event_1455_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1455_30_end;
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(gimmickrollingarchbase_1849_instances, gimmickrollingarch_1839_instances)) goto event_1455_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) > (190))) goto event_1455_30_end;
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.sub(0, 360);
    }
    event_1455_30_end: ;
}
void Frames::event_func_7241()
{
    // event 1456_30
    {
        if (!(group_main_engine_1)) goto event_1456_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.is_off(0))) goto event_1456_30_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarchbase_1849_instances)) goto event_1456_30_end;
        ((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.enable(0);
    }
    event_1456_30_end: ;
}
void Frames::event_func_7242()
{
    // event 1457_30
    {
        if (!(group_main_engine_1)) goto event_1457_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.is_on(0))) goto event_1457_30_end;
        gimmickrollingarch_1839_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1839_instances, gimmickrollingarchbase_1849_instances)) goto event_1457_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) >= (90))) goto event_1457_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) < (180))) goto event_1457_30_end;
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.add(1, 0.2);
    }
    event_1457_30_end: ;
}
void Frames::event_func_7243()
{
    // event 1458_30
    {
        if (!(group_main_engine_1)) goto event_1458_30_end;
        if (!(((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.is_on(0))) goto event_1458_30_end;
        gimmickrollingarch_1839_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(gimmickrollingarch_1839_instances, gimmickrollingarchbase_1849_instances)) goto event_1458_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) < (90))) goto event_1458_30_end;
        if (!((((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)) > (0))) goto event_1458_30_end;
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(0)+((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickrollingarch_1839_instances))->alterables->values.sub(1, 0.2);
    }
    event_1458_30_end: ;
}
void Frames::event_func_7244()
{
    // event 1497_30
    {
        if (!(group_main_engine_1)) goto event_1497_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(0)) < (frame_left()-430))) goto event_1497_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(1)) == (0))) goto event_1497_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.set(1, 6);
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->set_visible(true);
    }
    event_1497_30_end: ;
}
void Frames::event_func_7245()
{
    // event 1498_30
    {
        if (!(group_main_engine_1)) goto event_1498_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(1)) != (0))) goto event_1498_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->set_global_position(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()+((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(1), ((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_y());
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.set(0, ((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x());
        ((Active*)get_instance(leveltrolleyplatform_1942_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()+16);
        ((Active*)get_instance(leveltrolleyplatform2_1943_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()+80);
        ((Active*)get_instance(leveltrollycarlight_1916_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()+407);
        ((Active*)get_instance(leveltrollycarlight2_1917_instances))->set_x(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()+23);
        media.set_channel_volume(28-1, get_min(100, 120-get_max(get_abs(((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x()-frame_left())*0.2, 0))-get_min(100, get_max(0, (((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_y()-frame_bottom())*0.2)));
    }
    event_1498_30_end: ;
}
void Frames::event_func_7246()
{
    // event 1499_30
    bool or_result_1499_30 = false;
    bool or_temp_result_1499_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1499_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveltrolleyplatform_1942_instances)) goto or_event_1499_30_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1499_30_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1499_30_0_end;
        or_result_1499_30 = true;
        or_temp_result_1499_30_0 = true;
    }
    or_event_1499_30_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    leveltrolleyplatform_1942_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1499_30_0) {
        playermovementvalues_257_instances.save_selection();
        leveltrolleyplatform_1942_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1499_30
    bool or_temp_result_1499_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1499_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        leveltrolleyplatform2_1943_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveltrolleyplatform2_1943_instances)) goto or_event_1499_30_1_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_1499_30_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1499_30_1_end;
        or_result_1499_30 = true;
        or_temp_result_1499_30_1 = true;
        or_event_1499_30_1_end: ;
        leveltrolleyplatform2_1943_instances.clear_saved_selection();
        if (or_temp_result_1499_30_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            leveltrolleyplatform2_1943_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1499_30) goto or_final_or_event_1499_30_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        leveltrolleyplatform_1942_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        leveltrolleyplatform2_1943_instances.empty_selection();
        if (or_temp_result_1499_30_0 || or_temp_result_1499_30_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1499_30_0) {
            leveltrolleyplatform_1942_instances.restore_selection();
        }
        if (or_temp_result_1499_30_0 || or_temp_result_1499_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1499_30_1) {
            leveltrolleyplatform2_1943_instances.restore_selection();
        }
        if (or_temp_result_1499_30_0 || or_temp_result_1499_30_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, ((SystemBox*)get_instance(leveltrollycar_1915_instances, it.current_index, default_systembox_instance))->alterables->values.get(1));
        }
        leveltrollycar_1915_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1915_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_1499_30_1_end: ;
}
void Frames::event_func_7247()
{
    // event 1500_30
    bool or_result_1500_30 = false;
    bool or_temp_result_1500_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_30_0_end;
        leveltrollycar_1915_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1915_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!leveltrollycar_1915_instances.has_selection()) goto or_event_1500_30_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1500_30_0_end;
        or_result_1500_30 = true;
        or_temp_result_1500_30_0 = true;
    }
    or_event_1500_30_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    leveltrollycar_1915_instances.clear_saved_selection();
    if (or_temp_result_1500_30_0) {
        playermovementvalues_257_instances.save_selection();
        leveltrollycar_1915_instances.save_selection();
    }
    // event 1500_30
    bool or_temp_result_1500_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_30_1_end;
        leveltrollycar_1915_instances.clear_selection();
        for (ObjectIterator it(leveltrollycar_1915_instances); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!leveltrollycar_1915_instances.has_selection()) goto or_event_1500_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, leveltrolleyplatform_1942_instances)) goto or_event_1500_30_1_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, leveltrolleyplatform2_1943_instances)) goto or_event_1500_30_1_end;
        or_result_1500_30 = true;
        or_temp_result_1500_30_1 = true;
        or_event_1500_30_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_1500_30_1) {
            leveltrollycar_1915_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1500_30) goto or_final_or_event_1500_30_1_end;
        leveltrollycar_1915_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1500_30_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1500_30_0 || or_temp_result_1500_30_1) {
            leveltrollycar_1915_instances.restore_selection();
        }
        if (or_temp_result_1500_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((SystemBox*)get_single(leveltrollycar_1915_instances, it.current_index, default_systembox_instance))->alterables->values.get(1));
        }
        for (ObjectIterator it(leveltrollycar_1915_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, 0);
        }
    }
    or_final_or_event_1500_30_1_end: ;
}
void Frames::event_func_7248()
{
    // event 1501_30
    {
        if (!(group_main_engine_1)) goto event_1501_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(1)) != (0))) goto event_1501_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(0)) > (get_min(frame_right()+1200, ((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(3))))) goto event_1501_30_end;
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->set_global_position(frame_left()-800, ((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_y());
        media.stop_channel(28-1);
    }
    event_1501_30_end: ;
}
void Frames::event_func_7249()
{
    // event 1502_30
    {
        if (!(group_main_engine_1)) goto event_1502_30_end;
        if (!(!media.is_channel_playing(28-1))) goto event_1502_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(1)) != (0))) goto event_1502_30_end;
        if (!((((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.get(0)) > (frame_left()-430))) goto event_1502_30_end;
        media.play_id(SOUND_TROLLEY_262, 28-1, 0);
    }
    event_1502_30_end: ;
}
void Frames::event_func_7250()
{
    // event 1503_30
    {
        if (!(group_main_engine_1)) goto event_1503_30_end;
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe2_1949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1503_30_end: ;
}
void Frames::event_func_7251()
{
    // event 1504_30
    {
        if (!(group_main_engine_1)) goto event_1504_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_1504_30_end;
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe2_1949_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1504_30_end: ;
}
void Frames::event_func_7252()
{
    // event 1505_30
    {
        if (!(group_main_engine_1)) goto event_1505_30_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1505_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_1505_30_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1505_30_end: ;
}
void Frames::event_func_7253()
{
    // event 1506_30
    bool or_result_1506_30 = false;
    bool or_temp_result_1506_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1945_instances)) goto or_event_1506_30_0_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickverticalhalfpipe1_1945_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1506_30_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1506_30_0_end;
        or_result_1506_30 = true;
        or_temp_result_1506_30_0 = true;
    }
    or_event_1506_30_0_end: ;
    gimmickverticalhalfpipe1_1945_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1506_30_0) {
        gimmickverticalhalfpipe1_1945_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1506_30
    bool or_temp_result_1506_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1946_instances)) goto or_event_1506_30_1_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickverticalhalfpipe4_1946_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1506_30_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1506_30_1_end;
        or_result_1506_30 = true;
        or_temp_result_1506_30_1 = true;
    }
    or_event_1506_30_1_end: ;
    gimmickverticalhalfpipe4_1946_instances.clear_saved_selection();
    if (or_temp_result_1506_30_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickverticalhalfpipe4_1946_instances.save_selection();
    }
    // event 1506_30
    bool or_temp_result_1506_30_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_30_2_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1947_instances)) goto or_event_1506_30_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1506_30_2_end;
        or_result_1506_30 = true;
        or_temp_result_1506_30_2 = true;
    }
    or_event_1506_30_2_end: ;
    gimmickverticalhalfpipe3_1947_instances.clear_saved_selection();
    if (or_temp_result_1506_30_2) {
        playermovementvalues_257_instances.save_selection();
        gimmickverticalhalfpipe3_1947_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1506_30
    bool or_temp_result_1506_30_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_30_3_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1948_instances)) goto or_event_1506_30_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1506_30_3_end;
        or_result_1506_30 = true;
        or_temp_result_1506_30_3 = true;
        or_event_1506_30_3_end: ;
        gimmickverticalhalfpipe6_1948_instances.clear_saved_selection();
        if (or_temp_result_1506_30_3) {
            playermovementvalues_257_instances.save_selection();
            gimmickverticalhalfpipe6_1948_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1506_30) goto or_final_or_event_1506_30_3_end;
        gimmickverticalhalfpipe1_1945_instances.empty_selection();
        gimmickverticalhalfpipe3_1947_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickverticalhalfpipe6_1948_instances.empty_selection();
        gimmickverticalhalfpipe4_1946_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1506_30_0 || or_temp_result_1506_30_1 || or_temp_result_1506_30_2 || or_temp_result_1506_30_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1506_30_0 || or_temp_result_1506_30_1 || or_temp_result_1506_30_2 || or_temp_result_1506_30_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1506_30_1) {
            gimmickverticalhalfpipe4_1946_instances.restore_selection();
        }
        if (or_temp_result_1506_30_3) {
            gimmickverticalhalfpipe6_1948_instances.restore_selection();
        }
        if (or_temp_result_1506_30_0) {
            gimmickverticalhalfpipe1_1945_instances.restore_selection();
        }
        if (or_temp_result_1506_30_2) {
            gimmickverticalhalfpipe3_1947_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 38);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 45);
        }
    }
    or_final_or_event_1506_30_3_end: ;
}
void Frames::event_func_7254()
{
    // event 1507_30
    bool or_result_1507_30 = false;
    bool or_temp_result_1507_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1507_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1949_instances)) goto or_event_1507_30_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1507_30_0_end;
        or_result_1507_30 = true;
        or_temp_result_1507_30_0 = true;
    }
    or_event_1507_30_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    gimmickverticalhalfpipe2_1949_instances.clear_saved_selection();
    if (or_temp_result_1507_30_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickverticalhalfpipe2_1949_instances.save_selection();
    }
    // event 1507_30
    bool or_temp_result_1507_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1507_30_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1950_instances)) goto or_event_1507_30_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1507_30_1_end;
        or_result_1507_30 = true;
        or_temp_result_1507_30_1 = true;
        or_event_1507_30_1_end: ;
        gimmickverticalhalfpipe5_1950_instances.clear_saved_selection();
        if (or_temp_result_1507_30_1) {
            playermovementvalues_257_instances.save_selection();
            gimmickverticalhalfpipe5_1950_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1507_30) goto or_final_or_event_1507_30_1_end;
        gimmickverticalhalfpipe2_1949_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickverticalhalfpipe5_1950_instances.empty_selection();
        if (or_temp_result_1507_30_0 || or_temp_result_1507_30_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1507_30_1) {
            gimmickverticalhalfpipe5_1950_instances.restore_selection();
        }
        if (or_temp_result_1507_30_0 || or_temp_result_1507_30_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1507_30_0) {
            gimmickverticalhalfpipe2_1949_instances.restore_selection();
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 46);
        }
    }
    or_final_or_event_1507_30_1_end: ;
}
void Frames::event_func_7255()
{
    // event 1508_30
    {
        if (!(group_main_engine_1)) goto event_1508_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1949_instances)) goto event_1508_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_1508_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1508_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (-6))) goto event_1508_30_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-0.2, -8));
    }
    event_1508_30_end: ;
}
void Frames::event_func_7256()
{
    // event 1509_30
    {
        if (!(group_main_engine_1)) goto event_1509_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1950_instances)) goto event_1509_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_1509_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1509_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (6))) goto event_1509_30_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.2, 8));
    }
    event_1509_30_end: ;
}
void Frames::event_func_7257()
{
    // event 1510_30
    bool or_result_1510_30 = false;
    bool or_temp_result_1510_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1510_30_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1510_30_0_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1945_instances)) goto or_event_1510_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe2_1949_instances)) goto or_event_1510_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1947_instances)) goto or_event_1510_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1946_instances)) goto or_event_1510_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe5_1950_instances)) goto or_event_1510_30_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1948_instances)) goto or_event_1510_30_0_end;
        or_result_1510_30 = true;
        or_temp_result_1510_30_0 = true;
    }
    or_event_1510_30_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1510_30_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1510_30
    bool or_temp_result_1510_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1510_30_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (38))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1510_30_1_end;
        or_result_1510_30 = true;
        or_temp_result_1510_30_1 = true;
        or_event_1510_30_1_end: ;
        if (or_temp_result_1510_30_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1510_30) goto or_final_or_event_1510_30_1_end;
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1510_30_0 || or_temp_result_1510_30_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1510_30_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
    }
    or_final_or_event_1510_30_1_end: ;
}
void Frames::event_func_7258()
{
    // event 1511_30
    {
        if (!(group_main_engine_1)) goto event_1511_30_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(0, get_max(-30, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 30)));
        }
    }
    event_1511_30_end: ;
}
void Frames::event_func_7259()
{
    // event 1512_30
    {
        if (!(group_main_engine_1)) goto event_1512_30_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickteetertotter_1951_instances)) goto event_1512_30_end;
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+(((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))*0.0008);
        }
    }
    event_1512_30_end: ;
}
void Frames::event_func_7260()
{
    // event 1513_30
    {
        if (!(group_main_engine_1)) goto event_1513_30_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-30))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1951_instances.has_selection()) goto event_1513_30_end;
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1513_30_end: ;
}
void Frames::event_func_7261()
{
    // event 1514_30
    {
        if (!(group_main_engine_1)) goto event_1514_30_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1951_instances.has_selection()) goto event_1514_30_end;
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1514_30_end: ;
}
void Frames::event_func_7262()
{
    // event 1515_30
    bool or_result_1515_30 = false;
    bool or_temp_result_1515_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1515_30_0_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1951_instances.has_selection()) goto or_event_1515_30_0_end;
        or_result_1515_30 = true;
        or_temp_result_1515_30_0 = true;
    }
    or_event_1515_30_0_end: ;
    gimmickteetertotter_1951_instances.clear_saved_selection();
    if (or_temp_result_1515_30_0) {
        gimmickteetertotter_1951_instances.save_selection();
    }
    // event 1515_30
    bool or_temp_result_1515_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1515_30_1_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1951_instances.has_selection()) goto or_event_1515_30_1_end;
        or_result_1515_30 = true;
        or_temp_result_1515_30_1 = true;
        or_event_1515_30_1_end: ;
        if (or_temp_result_1515_30_1) {
            gimmickteetertotter_1951_instances.save_selection();
        }
        if (!or_result_1515_30) goto or_final_or_event_1515_30_1_end;
        gimmickteetertotter_1951_instances.empty_selection();
        if (or_temp_result_1515_30_0 || or_temp_result_1515_30_1) {
            gimmickteetertotter_1951_instances.restore_selection();
        }
        media.play_id(SOUND_EDITOR_PLACEOBJECT_143, -1, 1);
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_1515_30_1_end: ;
}
void Frames::event_func_7263()
{
    // event 1516_30
    {
        if (!(group_main_engine_1)) goto event_1516_30_end;
        gimmickteetertotter_1951_instances.clear_selection();
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-25))) { it.deselect(); continue; }
        }
        if (!gimmickteetertotter_1951_instances.has_selection()) goto event_1516_30_end;
        for (ObjectIterator it(gimmickteetertotter_1951_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1516_30_end: ;
}
void Frames::event_func_7264()
{
    // event 1551_30
    bool or_result_1551_30 = false;
    bool or_temp_result_1551_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_30_0_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1551_30_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1906_instances, qualifier_7)) goto or_event_1551_30_0_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1551_30_0_end;
        or_result_1551_30 = true;
        or_temp_result_1551_30_0 = true;
    }
    or_event_1551_30_0_end: ;
    enemycoilhead_1906_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1551_30_0) {
        qualifier_7.save_selection();
        enemycoilhead_1906_instances.save_selection();
    }
    // event 1551_30
    bool or_temp_result_1551_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_30_1_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1551_30_1_end;
        or_result_1551_30 = true;
        or_temp_result_1551_30_1 = true;
        or_event_1551_30_1_end: ;
        if (or_temp_result_1551_30_1) {
            enemycoilhead_1906_instances.save_selection();
        }
        if (!or_result_1551_30) goto or_final_or_event_1551_30_1_end;
        enemycoilhead_1906_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1551_30_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1551_30_0 || or_temp_result_1551_30_1) {
            enemycoilhead_1906_instances.restore_selection();
        }
        FrameObject * single_instance_1551_30_0; single_instance_1551_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1551_30_0 == NULL)
                    single_instance_1551_30_0 = new_obj;
            }
        }
        if (single_instance_1551_30_0 == NULL) {
            single_instance_1551_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1551_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1551_30_0))->set_direction(2);
        FrameObject * single_instance_1551_30_1; single_instance_1551_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1551_30_1 == NULL)
                    single_instance_1551_30_1 = new_obj;
            }
        }
        if (single_instance_1551_30_1 == NULL) {
            single_instance_1551_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1551_30_1->destroy();
        }
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (1906, 2): 'enemycoilhead_1906_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1551_30_1_end: ;
}
void Frames::event_func_7265()
{
    // event 1601_30
    {
        if (!(group_main_engine_1)) goto event_1601_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+300))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1601_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1601_30_end: ;
}
void Frames::event_func_7266()
{
    // event 1602_30
    {
        if (!(group_main_engine_1)) goto event_1602_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1602_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -200);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1602_30_end: ;
}
void Frames::event_func_7267()
{
    // event 1603_30
    {
        if (!(group_main_engine_1)) goto event_1603_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1603_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4)*0.25);
        }
    }
    event_1603_30_end: ;
}
void Frames::event_func_7268()
{
    // event 1604_30
    {
        if (!(group_main_engine_1)) goto event_1604_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (88))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1604_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1604_30_end: ;
}
void Frames::event_func_7269()
{
    // event 1605_30
    {
        if (!(group_main_engine_1)) goto event_1605_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1605_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1605_30_0; single_instance_1605_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1911(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1605_30_0 == NULL)
                    single_instance_1605_30_0 = new_obj;
            }
        }
        if (single_instance_1605_30_0 == NULL) {
            single_instance_1605_30_0 = add_object(create_enemyflare_1911(0, 0), 0);
            single_instance_1605_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1605_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1605_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1605_30_0))->alterables->values.set(3, -6);
        ((Active*)single_instance_1605_30_0)->move_back(((Active*)get_single(enemyflarecannon_1944_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1605_30_end: ;
}
void Frames::event_func_7270()
{
    // event 1606_30
    {
        if (!(group_main_engine_1)) goto event_1606_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1606_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1606_30_0; single_instance_1606_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1911(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1606_30_0 == NULL)
                    single_instance_1606_30_0 = new_obj;
            }
        }
        if (single_instance_1606_30_0 == NULL) {
            single_instance_1606_30_0 = add_object(create_enemyflare_1911(0, 0), 0);
            single_instance_1606_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1606_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1606_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1606_30_0))->alterables->values.set(3, -8);
        ((Active*)((Active*)single_instance_1606_30_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1606_30_0))->alterables->values.set(2, -1.5);
        ((Active*)single_instance_1606_30_0)->move_back(((Active*)get_single(enemyflarecannon_1944_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1606_30_end: ;
}
void Frames::event_func_7271()
{
    // event 1607_30
    {
        if (!(group_main_engine_1)) goto event_1607_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(player_406_instances))->get_y()+50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1607_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1607_30_0; single_instance_1607_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyflare_1911(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1607_30_0 == NULL)
                    single_instance_1607_30_0 = new_obj;
            }
        }
        if (single_instance_1607_30_0 == NULL) {
            single_instance_1607_30_0 = add_object(create_enemyflare_1911(0, 0), 0);
            single_instance_1607_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1607_30_0))->alterables->values.set(0, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_x());
        ((Active*)((Active*)single_instance_1607_30_0))->alterables->values.set(1, ((Active*)get_single(enemyflarecannon_1944_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1607_30_0))->alterables->values.set(3, -8);
        ((Active*)((Active*)single_instance_1607_30_0))->alterables->values.set(5, 1);
        ((Active*)((Active*)single_instance_1607_30_0))->alterables->values.set(2, 1.5);
        ((Active*)single_instance_1607_30_0)->move_back(((Active*)get_single(enemyflarecannon_1944_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1607_30_end: ;
}
void Frames::event_func_7272()
{
    // event 1608_30
    {
        if (!(group_main_engine_1)) goto event_1608_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (64))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1608_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1608_30_end: ;
}
void Frames::event_func_7273()
{
    // event 1609_30
    {
        if (!(group_main_engine_1)) goto event_1609_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1609_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1609_30_0; single_instance_1609_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1609_30_0 == NULL)
                    single_instance_1609_30_0 = new_obj;
            }
        }
        if (single_instance_1609_30_0 == NULL) {
            single_instance_1609_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1609_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1609_30_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1609_30_0))->alterables->values.set(1, -3);
        FrameObject * single_instance_1609_30_1; single_instance_1609_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1609_30_1 == NULL)
                    single_instance_1609_30_1 = new_obj;
            }
        }
        if (single_instance_1609_30_1 == NULL) {
            single_instance_1609_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1609_30_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1944, 2): 'enemyflarecannon_1944_instances'}
    }
    event_1609_30_end: ;
}
void Frames::event_func_7274()
{
    // event 1611_30
    {
        if (!(group_main_engine_1)) goto event_1611_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1611_30_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1611_30_end: ;
}
void Frames::event_func_7275()
{
    // event 1612_30
    {
        if (!(group_main_engine_1)) goto event_1612_30_end;
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1612_30_end;
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1612_30_end: ;
}
void Frames::event_func_7276()
{
    // event 1613_30
    {
        if (!(group_main_engine_1)) goto event_1613_30_end;
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1613_30_end;
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.5, 15));
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1613_30_end: ;
}
void Frames::event_func_7277()
{
    // event 1614_30
    {
        if (!(group_main_engine_1)) goto event_1614_30_end;
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (24))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1614_30_end;
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 2);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 4);
        FrameObject * single_instance_1614_30_0; single_instance_1614_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflare_1911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_30_0 == NULL)
                    single_instance_1614_30_0 = new_obj;
            }
        }
        if (single_instance_1614_30_0 == NULL) {
            single_instance_1614_30_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1614_30_0->destroy();
        }
    }
    event_1614_30_end: ;
}
void Frames::event_func_7278()
{
    // event 1619_30
    {
        if (!(group_main_engine_1)) goto event_1619_30_end;
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1619_30_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1619_30_end;
        FrameObject * single_instance_1619_30_0; single_instance_1619_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflare_1911_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectflareburst_1912(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_30_0 == NULL)
                    single_instance_1619_30_0 = new_obj;
            }
        }
        if (single_instance_1619_30_0 == NULL) {
            single_instance_1619_30_0 = add_object(create_effectflareburst_1912(0, 0), 0);
            single_instance_1619_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1619_30_0))->set_x(((Active*)single_instance_1619_30_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1619_30_0))->set_y(((Active*)single_instance_1619_30_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_432, -1, 1);
    }
    event_1619_30_end: ;
}
void Frames::event_func_7279()
{
    // event 1620_30
    {
        if (!(group_main_engine_1)) goto event_1620_30_end;
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (8))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1620_30_end;
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1620_30_end: ;
}
void Frames::event_func_7280()
{
    // event 1621_30
    {
        if (!(group_main_engine_1)) goto event_1621_30_end;
        enemyflare_1911_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemyflare_1911_instances, playercharactersensor_400_instances)) goto event_1621_30_end;
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyflare_1911_instances.has_selection()) goto event_1621_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1621_30_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1621_30_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1621_30_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1621_30_end: ;
}
void Frames::event_func_7281()
{
    // event 1623_30
    {
        if (!(group_main_engine_1)) goto event_1623_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1623_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-128);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1623_30_end: ;
}
void Frames::event_func_7282()
{
    // event 1624_30
    {
        if (!(group_main_engine_1)) goto event_1624_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1624_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, get_max(8, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+2));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1624_30_end: ;
}
void Frames::event_func_7283()
{
    // event 1625_30
    {
        if (!(group_main_engine_1)) goto event_1625_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_instance(player_406_instances))->get_y()+150))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1625_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, get_min(-8, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-2));
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_1625_30_end: ;
}
