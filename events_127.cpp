#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_3_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_42();
}
void Frames::loop_wrapper_play_music_6_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_10262()
{
    // event 1603_42
    {
        if (!(group_main_engine_1)) goto event_1603_42_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1603_42_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1603_42_0; single_instance_1603_42_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + -12, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1603_42_0 == NULL)
                single_instance_1603_42_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1603_42_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1603_42_end: ;
}
void Frames::col_22_42()
{
    event_func_10262();
}
void Frames::test_collisions_42()
{
    test_collisions(playerreflect_464_instances, badnikgolemshot_1321_instances, 1, 1, (EventFunction)&Frames::col_22_40);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2453_instances, 1, 1, (EventFunction)&Frames::col_1_39);
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1321_instances, 2, 2, (EventFunction)&Frames::col_5_40);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 4, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 536870912, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2449_instances, 2, 1, (EventFunction)&Frames::col_7_39);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2449_instances, 8, 2, (EventFunction)&Frames::col_6_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2449_instances, 1, 4, (EventFunction)&Frames::col_18_39);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1321_instances, 2, 4, (EventFunction)&Frames::col_8_40);
    ObjectList::iterator it1, it2;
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
    for (it1 = minibosstreddbomb_1139_instances.begin(); it1 != minibosstreddbomb_1139_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_42();
    }
}
void Frames::event_func_10263()
{
    // event 536_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_536_42_end;
        FrameObject * single_instance_536_42_0; single_instance_536_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_536_42_0 == NULL)
                    single_instance_536_42_0 = new_obj;
            }
        }
        if (single_instance_536_42_0 == NULL) {
            single_instance_536_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_536_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_536_42_end: ;
}
void Frames::event_func_10264()
{
    // event 553_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_42_end;
        FrameObject * single_instance_553_42_0; single_instance_553_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_42_0 == NULL)
                    single_instance_553_42_0 = new_obj;
            }
        }
        if (single_instance_553_42_0 == NULL) {
            single_instance_553_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_42_end: ;
}
void Frames::event_func_10265()
{
    // event 687_42
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_687_42_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_687_42_end;
        FrameObject * single_instance_687_42_0; single_instance_687_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_687_42_0 == NULL)
                    single_instance_687_42_0 = new_obj;
            }
        }
        if (single_instance_687_42_0 == NULL) {
            single_instance_687_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_687_42_0->destroy();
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
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_687_42_end: ;
}
void Frames::event_func_10266()
{
    // event 1439_42
    bool or_result_1439_42 = false;
    bool or_temp_result_1439_42_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_42_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1439_42_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1439_42_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1439_42_0_end;
        or_result_1439_42 = true;
        or_temp_result_1439_42_0 = true;
    }
    or_event_1439_42_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1439_42_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1439_42
    bool or_temp_result_1439_42_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_42_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1439_42_1_end;
        or_result_1439_42 = true;
        or_temp_result_1439_42_1 = true;
        or_event_1439_42_1_end: ;
        if (or_temp_result_1439_42_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1439_42) goto or_final_or_event_1439_42_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1439_42_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1439_42_0 || or_temp_result_1439_42_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1439_42_0; single_instance_1439_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1439_42_0 == NULL)
                    single_instance_1439_42_0 = new_obj;
            }
        }
        if (single_instance_1439_42_0 == NULL) {
            single_instance_1439_42_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1439_42_0->destroy();
        }
        FrameObject * single_instance_1439_42_1; single_instance_1439_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1439_42_1 == NULL)
                    single_instance_1439_42_1 = new_obj;
            }
        }
        if (single_instance_1439_42_1 == NULL) {
            single_instance_1439_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1439_42_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2546_instances(enemymeteorroller_2546_instances);
        // Problem objs: set([(2546, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2546, 2): 'extra_enemymeteorroller_2546_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2546, 2): 'extra_enemymeteorroller_2546_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1439_42_1_end: ;
}
void Frames::event_func_10267()
{
    // event 1462_42
    bool or_result_1462_42 = false;
    bool or_temp_result_1462_42_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1462_42_0_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1462_42_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2543_instances, qualifier_7)) goto or_event_1462_42_0_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1462_42_0_end;
        or_result_1462_42 = true;
        or_temp_result_1462_42_0 = true;
    }
    or_event_1462_42_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2543_instances.clear_saved_selection();
    if (or_temp_result_1462_42_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2543_instances.save_selection();
    }
    // event 1462_42
    bool or_temp_result_1462_42_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1462_42_1_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1462_42_1_end;
        or_result_1462_42 = true;
        or_temp_result_1462_42_1 = true;
        or_event_1462_42_1_end: ;
        if (or_temp_result_1462_42_1) {
            enemybuoybuoy_2543_instances.save_selection();
        }
        if (!or_result_1462_42) goto or_final_or_event_1462_42_1_end;
        enemybuoybuoy_2543_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1462_42_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1462_42_0 || or_temp_result_1462_42_1) {
            enemybuoybuoy_2543_instances.restore_selection();
        }
        FrameObject * single_instance_1462_42_0; single_instance_1462_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1462_42_0 == NULL)
                    single_instance_1462_42_0 = new_obj;
            }
        }
        if (single_instance_1462_42_0 == NULL) {
            single_instance_1462_42_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1462_42_0->destroy();
        }
        ((Active*)((Active*)single_instance_1462_42_0))->set_direction(2);
        FrameObject * single_instance_1462_42_1; single_instance_1462_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1462_42_1 == NULL)
                    single_instance_1462_42_1 = new_obj;
            }
        }
        if (single_instance_1462_42_1 == NULL) {
            single_instance_1462_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1462_42_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (2543, 2): 'enemybuoybuoy_2543_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1462_42_1_end: ;
}
void Frames::event_func_10268()
{
    // event 1486_42
    {
        if (!(group_main_engine_1)) goto event_1486_42_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1486_42_end;
        FrameObject * single_instance_1486_42_0; single_instance_1486_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1486_42_0 == NULL)
                    single_instance_1486_42_0 = new_obj;
            }
        }
        if (single_instance_1486_42_0 == NULL) {
            single_instance_1486_42_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1486_42_0->destroy();
        }
        FrameObject * single_instance_1486_42_1; single_instance_1486_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1486_42_1 == NULL)
                    single_instance_1486_42_1 = new_obj;
            }
        }
        if (single_instance_1486_42_1 == NULL) {
            single_instance_1486_42_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1486_42_1->destroy();
        }
        ((Active*)((Active*)single_instance_1486_42_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
        {
            if (loops == NULL) goto dynamic_1486_42_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1486_42_2_end;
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
        dynamic_1486_42_2_end: ;
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
    }
    event_1486_42_end: ;
}
void Frames::event_func_10269()
{
    // event 1516_42
    {
        if (!(group_main_engine_1)) goto event_1516_42_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1516_42_end;
        FrameObject * single_instance_1516_42_0; single_instance_1516_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1516_42_0 == NULL)
                    single_instance_1516_42_0 = new_obj;
            }
        }
        if (single_instance_1516_42_0 == NULL) {
            single_instance_1516_42_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1516_42_0->destroy();
        }
        FrameObject * single_instance_1516_42_1; single_instance_1516_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1516_42_1 == NULL)
                    single_instance_1516_42_1 = new_obj;
            }
        }
        if (single_instance_1516_42_1 == NULL) {
            single_instance_1516_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1516_42_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_42();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2548, 2): 'enemysharktorpedo_2548_instances'}
    }
    event_1516_42_end: ;
}
void Frames::event_func_10270()
{
    // event 1546_42
    {
        if (!(group_main_engine_1)) goto event_1546_42_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1546_42_end;
        if (((Active*)get_instance(objectwhispmaker_768_instances))->is_near_border(-300)) goto event_1546_42_end;
        FrameObject * single_instance_1546_42_0; single_instance_1546_42_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectwhispmaker_768_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwhisp_673(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1546_42_0 == NULL)
                    single_instance_1546_42_0 = new_obj;
            }
        }
        if (single_instance_1546_42_0 == NULL) {
            single_instance_1546_42_0 = add_object(create_effectwhisp_673(0, 0), 0);
            single_instance_1546_42_0->destroy();
        }
    }
    event_1546_42_end: ;
}
void Frames::event_func_10271()
{
    // event 1552_42
    {
        if (!(group_main_engine_1)) goto event_1552_42_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1552_42_end;
        if (!((frame_top()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1552_42_end;
        if (!((lightspark2_594_instances.size()) < (50))) goto event_1552_42_end;
        lightspark2_594_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_594(-50, 0), 1);
            lightspark2_594_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50+randrange_event(global_values->get(16)+100)+global_values->get(16)*0.5);
            ((Active*)*it)->set_y(height-50-randrange_event(600));
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1552_42_end: ;
}
void Frames::event_func_10272()
{
    // event 1588_42
    {
        if (!(group_main_engine_1)) goto event_1588_42_end;
        if (!((global_values->get(4)) < (2))) goto event_1588_42_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4100))) goto event_1588_42_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4400))) goto event_1588_42_end;
        global_values->set(4, 2);
        global_values->set(5, 4184);
        global_values->set(6, 1640);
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
        // {}
    }
    event_1588_42_end: ;
}
void Frames::event_func_10273()
{
    // event 1590_42
    {
        if (!(group_main_engine_1)) goto event_1590_42_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, ((Active*)get_instance(generalwaterhorizon_432_instances, default_active_instance))->alterables->values.get(0)+sin_deg(global_values->get_int(3)*0.5%MathHelper()%360)*200);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->alterables->values.get(12)+sin_deg(global_values->get_int(3)*0.5%MathHelper()%360)*200*(1-((SystemBox*)*it)->alterables->values.get(4)));
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(3-1, 0-((global_values->get_int(3)*4)%MathHelper()%1280));
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
    }
    event_1590_42_end: ;
}
void Frames::event_func_10274()
{
    // event 1591_42
    {
        if (!(group_main_engine_1)) goto event_1591_42_end;
        if (once_condition_1591_42) goto event_1591_42_end;
        once_condition_1591_42 = true;
        hazardtorpedolauncher_2621_instances.clear_selection();
        spread_value(hazardtorpedolauncher_2621_instances, 0, 0);
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*7)%MathHelper()%150);
        }
    }
    event_1591_42_end: ;
}
void Frames::event_func_10275()
{
    // event 1592_42
    {
        if (!(group_main_engine_1)) goto event_1592_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/10);
        }
    }
    event_1592_42_end: ;
}
void Frames::event_func_10276()
{
    // event 1593_42
    {
        if (!(group_main_engine_1)) goto event_1593_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1593_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1593_42_end: ;
}
void Frames::event_func_10277()
{
    // event 1594_42
    {
        if (!(group_main_engine_1)) goto event_1594_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1594_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_1594_42_0; single_instance_1594_42_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2621_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_42_0 == NULL)
                    single_instance_1594_42_0 = new_obj;
            }
        }
        if (single_instance_1594_42_0 == NULL) {
            single_instance_1594_42_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1594_42_0->destroy();
        }
        ((Active*)((Active*)single_instance_1594_42_0))->alterables->values.set(1, -10);
        ((Active*)((Active*)single_instance_1594_42_0))->set_angle(180, 0);
        FrameObject * single_instance_1594_42_1; single_instance_1594_42_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2621_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_42_1 == NULL)
                    single_instance_1594_42_1 = new_obj;
            }
        }
        if (single_instance_1594_42_1 == NULL) {
            single_instance_1594_42_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1594_42_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1594_42_end: ;
}
void Frames::event_func_10278()
{
    // event 1595_42
    {
        if (!(group_main_engine_1)) goto event_1595_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (120))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1595_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1595_42_end: ;
}
void Frames::event_func_10279()
{
    // event 1596_42
    {
        if (!(group_main_engine_1)) goto event_1596_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1596_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 180);
        }
    }
    event_1596_42_end: ;
}
void Frames::event_func_10280()
{
    // event 1597_42
    {
        if (!(group_main_engine_1)) goto event_1597_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1597_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1597_42_end: ;
}
void Frames::event_func_10281()
{
    // event 1598_42
    {
        if (!(group_main_engine_1)) goto event_1598_42_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1598_42_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 40));
        }
    }
    event_1598_42_end: ;
}
void Frames::event_func_10282()
{
    // event 1601_42
    {
        if (!(group_main_engine_1)) goto event_1601_42_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1601_42_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->alterables->values.get(1)-5, 0), 0);
        }
    }
    event_1601_42_end: ;
}
void Frames::event_func_10283()
{
    // event 1602_42
    {
        if (!(group_main_engine_1)) goto event_1602_42_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1602_42_end;
        if (!((((Active*)get_single(minibosstreddbomb_1139_instances, default_active_instance))->layer->index+1) != (((Active*)get_instance(player_406_instances))->layer->index+1))) goto event_1602_42_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1602_42_end: ;
}
void Frames::event_func_10284()
{
    // event 1842_42
    {
        if (!(group_pause_1)) goto event_1842_42_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1842_42_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1842_42_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1842_42_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1842_42_end;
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->stop_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1842_42_end: ;
}
void Frames::event_func_10285()
{
    // event 1843_42
    bool or_result_1843_42 = false;
    bool or_temp_result_1843_42_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1843_42_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1843_42_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1843_42_0_end;
        or_result_1843_42 = true;
        or_temp_result_1843_42_0 = true;
    }
    or_event_1843_42_0_end: ;
    // event 1843_42
    bool or_temp_result_1843_42_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1843_42_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1843_42_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1843_42_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1843_42_1_end;
        or_result_1843_42 = true;
        or_temp_result_1843_42_1 = true;
        or_event_1843_42_1_end: ;
        if (!or_result_1843_42) goto or_final_or_event_1843_42_1_end;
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
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        badnikgolemshot2_1322_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1322_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1843_42_1_end: ;
}
void Frames::handle_frame_43_events()
{
    test_collisions_42();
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
    event_func_1849();
    event_func_1850();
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
    event_func_4149();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_10263();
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
    event_func_10264();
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
    event_func_10265();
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
    event_func_6192();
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
    event_func_6193();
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
    event_func_7347();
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
    event_func_3873();
    event_func_4588();
    event_func_4589();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_10266();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_9827();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_10267();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_9807();
    event_func_9808();
    event_func_9809();
    event_func_9810();
    event_func_9811();
    event_func_9812();
    event_func_9813();
    event_func_9814();
    event_func_9815();
    event_func_9816();
    event_func_9817();
    event_func_10268();
    event_func_9819();
    event_func_9820();
    event_func_9821();
    event_func_9822();
    event_func_9823();
    event_func_9824();
    event_func_9825();
    event_func_9826();
    event_func_9847();
    event_func_9848();
    event_func_9849();
    event_func_9850();
    event_func_9851();
    event_func_9852();
    event_func_9853();
    event_func_9854();
    event_func_9855();
    event_func_9856();
    event_func_9857();
    event_func_9858();
    event_func_9859();
    event_func_9860();
    event_func_9861();
    event_func_9862();
    event_func_10269();
    event_func_9864();
    event_func_9865();
    event_func_9866();
    event_func_9867();
    event_func_9979();
    event_func_9980();
    event_func_9981();
    event_func_9982();
    event_func_9983();
    event_func_9984();
    event_func_9985();
    event_func_9986();
    event_func_9987();
    event_func_9988();
    event_func_5777();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_10270();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_10271();
    event_func_9869();
    event_func_9870();
    event_func_9871();
    event_func_9872();
    event_func_9873();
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
    event_func_3973();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_10137();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_9990();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10272();
    event_func_10273();
    event_func_10274();
    event_func_10275();
    event_func_10276();
    event_func_10277();
    event_func_10278();
    event_func_10279();
    event_func_10280();
    event_func_10281();
    event_func_5093();
    event_func_5094();
    event_func_10282();
    event_func_10283();
    event_func_9890();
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
    event_func_9894();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_9899();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10284();
    event_func_10285();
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
void Frames::handle_frame_43_pre_events()
{
    event_func_2781();
}
void Frames::event_func_10286()
{
    // event 2_42
    {
        if (!(group_main_engine_1)) goto event_2_42_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 58);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 24);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_42_end: ;
}
void Frames::event_func_10287()
{
    // event 19_42
    {
        if (!(group_main_engine_1)) goto event_19_42_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -4*(1-((SystemBox*)*it)->alterables->values.get(3)));
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.85);
    }
    event_19_42_end: ;
}
void Frames::event_func_10288()
{
    // event 1589_42
    {
        if (!(group_main_engine_1)) goto event_1589_42_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(12, ((SystemBox*)*it)->alterables->values.get(2));
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        }
    }
    event_1589_42_end: ;
}
void Frames::on_frame_43_start_events()
{
    event_func_4271();
    event_func_10286();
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
    event_func_10287();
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
    event_func_9913();
    event_func_9914();
    event_func_10075();
    event_func_10076();
    event_func_2817();
    event_func_2818();
    event_func_10288();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_10078();
    event_func_4283();
    event_func_4284();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_43_init()
{
    index = 42;
    width = 10240;
    height = 2600;
    virtual_width = 10240;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_43_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2534_instances, &jcwaterstream3_2535_instances, &jcwaterstream6_2536_instances, &jcwaterstream5_2537_instances, &jcwaterstream2_2538_instances, &jcwaterstream1_2541_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemybullfrag_2542_instances, &enemybuoybuoy_2543_instances, &enemymeteorroller_2546_instances, &enemysharktorpedo_2548_instances, &enemybubblorbiter_2568_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &enemybullfragmask_2544_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelicebarrier_2581_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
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
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2443(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2444(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_levelparallaxpiece5_2445(0, 104), 0);
    add_background_object(create_levelparallaxpiece7_2624(0, 200), 0);
    add_background_object(create_jcoceanbottom_2625(0, 1872), 0);
    add_background_object(create_levelparallaxpiece6_2447(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_background_object(create_jcrockpillar1_2469(496, 928), 2);
    add_background_object(create_jcrockpillar2_2482(496, 624), 2);
    add_background_object(create_jcrockpillar1_2469(496, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(496, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(496, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(496, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(496, 304), 2);
    add_background_object(create_jcrockpillar2_2482(496, 0), 2);
    add_background_object(create_jcrockpillar1_2469(992, 776), 2);
    add_background_object(create_jcrockpillar2_2482(992, 472), 2);
    add_background_object(create_jcrockpillar1_2469(992, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(992, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(992, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(992, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(992, 152), 2);
    add_background_object(create_jcrockpillar2_2482(992, -152), 2);
    add_background_object(create_jcrockpillar1_2469(1776, 928), 2);
    add_background_object(create_jcrockpillar2_2482(1776, 624), 2);
    add_background_object(create_jcrockpillar1_2469(1776, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(1776, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(1776, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(1776, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(1776, 304), 2);
    add_background_object(create_jcrockpillar2_2482(1776, 0), 2);
    add_background_object(create_jcrockpillar1_2469(2272, 776), 2);
    add_background_object(create_jcrockpillar2_2482(2272, 472), 2);
    add_background_object(create_jcrockpillar1_2469(2272, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(2272, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(2272, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(2272, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(2272, 152), 2);
    add_background_object(create_jcrockpillar2_2482(2272, -152), 2);
    add_background_object(create_jcrockpillar1_2469(3056, 928), 2);
    add_background_object(create_jcrockpillar2_2482(3056, 624), 2);
    add_background_object(create_jcrockpillar1_2469(3056, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(3056, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(3056, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(3056, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(3056, 304), 2);
    add_background_object(create_jcrockpillar2_2482(3056, 0), 2);
    add_background_object(create_jcrockpillar1_2469(3552, 776), 2);
    add_background_object(create_jcrockpillar2_2482(3552, 472), 2);
    add_background_object(create_jcrockpillar1_2469(3552, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(3552, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(3552, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(3552, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(3552, 152), 2);
    add_background_object(create_jcrockpillar2_2482(3552, -152), 2);
    add_background_object(create_jcrockpillar1_2469(4336, 928), 2);
    add_background_object(create_jcrockpillar2_2482(4336, 624), 2);
    add_background_object(create_jcrockpillar1_2469(4336, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(4336, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(4336, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(4336, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(4336, 304), 2);
    add_background_object(create_jcrockpillar2_2482(4336, 0), 2);
    add_background_object(create_jcrockpillar1_2469(4832, 776), 2);
    add_background_object(create_jcrockpillar2_2482(4832, 472), 2);
    add_background_object(create_jcrockpillar1_2469(4832, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(4832, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(4832, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(4832, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(4832, 152), 2);
    add_background_object(create_jcrockpillar2_2482(4832, -152), 2);
    add_background_object(create_jcrockpillar1_2469(5616, 928), 2);
    add_background_object(create_jcrockpillar2_2482(5616, 624), 2);
    add_background_object(create_jcrockpillar1_2469(5616, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(5616, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(5616, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(5616, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(5616, 304), 2);
    add_background_object(create_jcrockpillar2_2482(5616, 0), 2);
    add_background_object(create_jcrockpillar1_2469(6112, 776), 2);
    add_background_object(create_jcrockpillar2_2482(6112, 472), 2);
    add_background_object(create_jcrockpillar1_2469(6112, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(6112, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(6112, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(6112, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(6112, 152), 2);
    add_background_object(create_jcrockpillar2_2482(6112, -152), 2);
    add_background_object(create_jcrockpillar1_2469(6896, 928), 2);
    add_background_object(create_jcrockpillar2_2482(6896, 624), 2);
    add_background_object(create_jcrockpillar1_2469(6896, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(6896, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(6896, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(6896, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(6896, 304), 2);
    add_background_object(create_jcrockpillar2_2482(6896, 0), 2);
    add_background_object(create_jcrockpillar1_2469(7392, 776), 2);
    add_background_object(create_jcrockpillar2_2482(7392, 472), 2);
    add_background_object(create_jcrockpillar1_2469(7392, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(7392, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(7392, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(7392, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(7392, 152), 2);
    add_background_object(create_jcrockpillar2_2482(7392, -152), 2);
    add_background_object(create_jcrockpillar1_2469(8176, 928), 2);
    add_background_object(create_jcrockpillar2_2482(8176, 624), 2);
    add_background_object(create_jcrockpillar1_2469(8176, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(8176, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(8176, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(8176, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(8176, 304), 2);
    add_background_object(create_jcrockpillar2_2482(8176, 0), 2);
    add_background_object(create_jcrockpillar1_2469(8672, 776), 2);
    add_background_object(create_jcrockpillar2_2482(8672, 472), 2);
    add_background_object(create_jcrockpillar1_2469(8672, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(8672, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(8672, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(8672, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(8672, 152), 2);
    add_background_object(create_jcrockpillar2_2482(8672, -152), 2);
    add_background_object(create_jcrockpillar1_2469(9456, 928), 2);
    add_background_object(create_jcrockpillar2_2482(9456, 624), 2);
    add_background_object(create_jcrockpillar1_2469(9456, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(9456, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(9456, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(9456, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(9456, 304), 2);
    add_background_object(create_jcrockpillar2_2482(9456, 0), 2);
    add_background_object(create_jcrockpillar1_2469(9952, 776), 2);
    add_background_object(create_jcrockpillar2_2482(9952, 472), 2);
    add_background_object(create_jcrockpillar1_2469(9952, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(9952, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(9952, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(9952, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(9952, 152), 2);
    add_background_object(create_jcrockpillar2_2482(9952, -152), 2);
    add_background_object(create_jcrockpillar1_2469(10736, 928), 2);
    add_background_object(create_jcrockpillar2_2482(10736, 624), 2);
    add_background_object(create_jcrockpillar1_2469(10736, 1552), 2);
    add_background_object(create_jcrockpillar2_2482(10736, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(10736, 2176), 2);
    add_background_object(create_jcrockpillar2_2482(10736, 1872), 2);
    add_background_object(create_jcrockpillar1_2469(10736, 304), 2);
    add_background_object(create_jcrockpillar2_2482(10736, 0), 2);
    add_background_object(create_jcrockpillar1_2469(11232, 776), 2);
    add_background_object(create_jcrockpillar2_2482(11232, 472), 2);
    add_background_object(create_jcrockpillar1_2469(11232, 1400), 2);
    add_background_object(create_jcrockpillar2_2482(11232, 1096), 2);
    add_background_object(create_jcrockpillar1_2469(11232, 2024), 2);
    add_background_object(create_jcrockpillar2_2482(11232, 1720), 2);
    add_background_object(create_jcrockpillar1_2469(11232, 152), 2);
    add_background_object(create_jcrockpillar2_2482(11232, -152), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_link_369(96, -184), 2);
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
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcsub7_2593(9904, 1592), 3);
    add_background_object(create_jcsub10_2594(9904, 1976), 3);
    add_background_object(create_jcsub10_2594(9904, 1912), 3);
    add_background_object(create_jcsub10_2594(9904, 1848), 3);
    add_background_object(create_jcsub10_2594(9904, 1784), 3);
    add_background_object(create_jcsub10_2594(9904, 1720), 3);
    add_background_object(create_jcsub10_2594(9904, 1656), 3);
    add_background_object(create_jcsub10_2594(9904, 2040), 3);
    add_background_object(create_jcsub12_2603(9904, 2104), 3);
    add_background_object(create_jcsub18_2595(9232, 1912), 3);
    add_background_object(create_jcsub18_2595(9232, 1976), 3);
    add_background_object(create_jcsub18_2595(9232, 1784), 3);
    add_background_object(create_jcsub18_2595(9232, 1848), 3);
    add_background_object(create_jcsub10_2594(9264, 1912), 3);
    add_background_object(create_jcsub10_2594(9264, 1848), 3);
    add_background_object(create_jcsub10_2594(9264, 1784), 3);
    add_background_object(create_jcsub10_2594(9264, 1976), 3);
    add_background_object(create_jcsub12_2603(9264, 2104), 3);
    add_background_object(create_jcsub10_2594(9264, 2040), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1912), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1848), 3);
    add_background_object(create_jcsub10_2594(6832, 2040), 3);
    add_background_object(create_jcsubtanker5_2591(7072, 1816), 3);
    add_background_object(create_jcsubtanker6_2592(7120, 1816), 3);
    add_background_object(create_jcsubtanker5_2591(6856, 1784), 3);
    add_background_object(create_jcsubtanker5_2591(6856, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(6856, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(6920, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(6920, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(6920, 1912), 3);
    add_background_object(create_jcsub17_2600(6800, 2040), 3);
    add_background_object(create_jcsub12_2603(6832, 2104), 3);
    add_background_object(create_jcsub7_2593(6832, 1976), 3);
    add_background_object(create_jcsub7_2593(7472, 1592), 3);
    add_background_object(create_jcsub10_2594(7472, 1656), 3);
    add_background_object(create_jcsub9_2604(7568, 1656), 3);
    add_background_object(create_jcsub10_2594(7472, 1720), 3);
    add_background_object(create_jcsub12_2603(7472, 1784), 3);
    add_background_object(create_jcsub12_2603(6832, 1720), 3);
    add_background_object(create_jcsub10_2594(6832, 1528), 3);
    add_background_object(create_jcsub10_2594(6832, 1592), 3);
    add_background_object(create_jcsub10_2594(6832, 1656), 3);
    add_background_object(create_jcsub7_2593(6832, 1464), 3);
    add_background_object(create_jcsub12_2603(6320, 1720), 3);
    add_background_object(create_jcsub10_2594(6320, 1528), 3);
    add_background_object(create_jcsub10_2594(6320, 1592), 3);
    add_background_object(create_jcsub10_2594(6320, 1656), 3);
    add_background_object(create_jcsub7_2593(6320, 1464), 3);
    add_background_object(create_jcsub12_2603(5808, 1720), 3);
    add_background_object(create_jcsub10_2594(5808, 1528), 3);
    add_background_object(create_jcsub10_2594(5808, 1592), 3);
    add_background_object(create_jcsub10_2594(5808, 1656), 3);
    add_background_object(create_jcsub7_2593(5808, 1464), 3);
    add_background_object(create_jcsub18_2595(5392, 1720), 3);
    add_background_object(create_jcsub10_2594(5424, 1528), 3);
    add_background_object(create_jcsub10_2594(5424, 1592), 3);
    add_background_object(create_jcsub10_2594(5424, 1656), 3);
    add_background_object(create_jcsub10_2594(5424, 1720), 3);
    add_background_object(create_jcsub10_2594(5424, 1464), 3);
    add_background_object(create_jcsub18_2595(5392, 1464), 3);
    add_background_object(create_jcsub12_2603(5296, 1720), 3);
    add_background_object(create_jcsub10_2594(5296, 1528), 3);
    add_background_object(create_jcsub10_2594(5296, 1592), 3);
    add_background_object(create_jcsub10_2594(5296, 1656), 3);
    add_background_object(create_jcsub7_2593(5296, 1464), 3);
    add_background_object(create_jcsub8_2607(5392, 1464), 3);
    add_background_object(create_jcsubtanker6_2592(2504, 1816), 3);
    add_background_object(create_jcsubtanker6_2592(2504, 1880), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1752), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1752), 3);
    add_background_object(create_jcsub10_2594(4912, 1720), 3);
    add_background_object(create_jcsub10_2594(4912, 1656), 3);
    add_background_object(create_jcsub10_2594(4912, 1528), 3);
    add_background_object(create_jcsub10_2594(4912, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 2232), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 2232), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 2168), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 2168), 3);
    add_background_object(create_jcsub1_2601(4376, 1656), 3);
    add_background_object(create_jcsub2_2602(4376, 1720), 3);
    add_background_object(create_jcsub12_2603(4152, 2104), 3);
    add_background_object(create_jcsub10_2594(4152, 2040), 3);
    add_background_object(create_jcsubfin1_2605(1680, 1696), 3);
    add_background_object(create_jcsub11_2608(2720, 2104), 3);
    add_background_object(create_jcsub11_2608(2720, 2168), 3);
    add_background_object(create_jcsub11_2608(2720, 2240), 3);
    add_background_object(create_jcsub11_2608(2720, 2040), 3);
    add_background_object(create_jcsubfin2_2627(2520, 1832), 3);
    add_background_object(create_jcsubfin3_2628(2776, 2040), 3);
    add_background_object(create_jcsubfin4_2629(-160, 2064), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1656), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1720), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1720), 3);
    add_background_object(create_jcsubsupportback_2596(1536, 1760), 3);
    add_background_object(create_jcsubsupportback_2596(1536, 1696), 3);
    add_background_object(create_jcsubsupportback_2596(1424, 1760), 3);
    add_background_object(create_jcsubsupportback_2596(1424, 1696), 3);
    add_background_object(create_jcsubsupportback_2596(1064, 1552), 3);
    add_background_object(create_jcsubsupportback_2596(1176, 1552), 3);
    add_background_object(create_seedspawnerstalk_2532(10944, -136), 3);
    add_background_object(create_jcsub12_2603(2488, 1976), 3);
    add_background_object(create_jcsub7_2593(2488, 1912), 3);
    add_background_object(create_jcsub1_2601(-304, 2192), 3);
    add_background_object(create_jcsub10_2594(-400, 2200), 3);
    add_background_object(create_jcsub11_2608(-176, 2168), 3);
    add_background_object(create_jcsub12_2603(-336, 2352), 3);
    add_background_object(create_jcsub13_2619(-160, 2232), 3);
    add_background_object(create_jcsub14_2617(-496, 2296), 3);
    add_background_object(create_jcsub15_2618(-536, 2280), 3);
    add_background_object(create_jcsub16_2610(-496, 2328), 3);
    add_background_object(create_jcsub17_2600(-456, 2320), 3);
    add_background_object(create_jcsub18_2595(-472, 2304), 3);
    add_background_object(create_jcsub19_2630(-344, 2320), 3);
    add_background_object(create_jcsub2_2602(-288, 2304), 3);
    add_background_object(create_jcsub20_2612(-472, 2312), 3);
    add_background_object(create_jcsub7_2593(-232, 2360), 3);
    add_background_object(create_jcsub8_2607(-208, 2248), 3);
    add_background_object(create_jcsub9_2604(-368, 2248), 3);
    add_background_object(create_jcsubfin1_2605(-496, 2320), 3);
    add_background_object(create_jcsubfin2_2606(-576, 2368), 3);
    add_background_object(create_jcsubfin3_2597(-592, 2320), 3);
    add_background_object(create_jcsubfin4_2598(-488, 2328), 3);
    add_background_object(create_jcsubfin5_2599(-504, 2328), 3);
    add_background_object(create_jcsubsupportback_2596(-504, 2368), 3);
    add_background_object(create_jcsubsupportfront_2622(-456, 2344), 3);
    add_background_object(create_jcsubtanker5_2591(-480, 2336), 3);
    add_background_object(create_jcsubtanker6_2592(-488, 2344), 3);
    add_background_object(create_jcsubtanker1_2609(-488, 2344), 3);
    add_background_object(create_jcsubtanker2_2611(-472, 2360), 3);
    add_background_object(create_jcsubtanker3_2615(-464, 2352), 3);
    add_background_object(create_jcsubtanker4_2613(-480, 2376), 3);
    add_background_object(create_jcsubtanker5_2614(-432, 2360), 3);
    add_background_object(create_jcsub10_2594(840, 1784), 3);
    add_background_object(create_jcsub10_2594(840, 1848), 3);
    add_background_object(create_jcsub12_2603(840, 1912), 3);
    add_background_object(create_jcsub10_2594(840, 1720), 3);
    add_background_object(create_jcsub10_2594(840, 1656), 3);
    add_background_object(create_jcsub7_2593(840, 1592), 3);
    add_background_object(create_jcsub1_2601(64, 1592), 3);
    add_background_object(create_jcsub2_2602(64, 1848), 3);
    add_background_object(create_jcsub9_2604(64, 1656), 3);
    add_background_object(create_jcsub1_2601(192, 1592), 3);
    add_background_object(create_jcsub9_2604(192, 1656), 3);
    add_background_object(create_jcsub9_2604(64, 1720), 3);
    add_background_object(create_jcsub9_2604(192, 1720), 3);
    add_background_object(create_jcsub9_2604(64, 1784), 3);
    add_background_object(create_jcsub9_2604(192, 1784), 3);
    add_background_object(create_jcsub2_2602(192, 1848), 3);
    add_background_object(create_jcsub1_2601(320, 1592), 3);
    add_background_object(create_jcsub9_2604(320, 1656), 3);
    add_background_object(create_jcsub1_2601(448, 1592), 3);
    add_background_object(create_jcsub9_2604(448, 1656), 3);
    add_background_object(create_jcsub9_2604(320, 1720), 3);
    add_background_object(create_jcsub9_2604(448, 1720), 3);
    add_background_object(create_jcsub9_2604(320, 1784), 3);
    add_background_object(create_jcsub9_2604(448, 1784), 3);
    add_background_object(create_jcsub2_2602(320, 1848), 3);
    add_background_object(create_jcsub2_2602(448, 1848), 3);
    add_background_object(create_jcsub1_2601(-64, 1592), 3);
    add_background_object(create_jcsub2_2602(-64, 1848), 3);
    add_background_object(create_jcsub9_2604(-64, 1656), 3);
    add_background_object(create_jcsub9_2604(-64, 1720), 3);
    add_background_object(create_jcsub9_2604(-64, 1784), 3);
    add_background_object(create_jcsub2_2602(688, 1784), 3);
    add_background_object(create_jcsub13_2619(816, 1784), 3);
    add_background_object(create_jcsub9_2604(688, 1720), 3);
    add_background_object(create_jcsub11_2608(816, 1720), 3);
    add_background_object(create_jcsub9_2604(688, 1656), 3);
    add_background_object(create_jcsub11_2608(816, 1656), 3);
    add_background_object(create_jcsub9_2604(688, 1592), 3);
    add_background_object(create_jcsub11_2608(816, 1592), 3);
    add_background_object(create_jcsub10_2594(592, 1592), 3);
    add_background_object(create_jcsub10_2594(592, 1656), 3);
    add_background_object(create_jcsub10_2594(592, 1720), 3);
    add_background_object(create_jcsub12_2603(592, 1784), 3);
    add_background_object(create_jcsub11_2608(576, 1656), 3);
    add_background_object(create_jcsub11_2608(576, 1720), 3);
    add_background_object(create_jcsub11_2608(576, 1784), 3);
    add_background_object(create_jcsub8_2607(576, 1592), 3);
    add_background_object(create_jcsub13_2619(576, 1848), 3);
    add_background_object(create_jcsub9_2604(688, 1528), 3);
    add_background_object(create_jcsub11_2608(816, 1528), 3);
    add_background_object(create_jcsub10_2594(592, 1528), 3);
    add_background_object(create_jcsub9_2604(688, 1464), 3);
    add_background_object(create_jcsub11_2608(816, 1464), 3);
    add_background_object(create_jcsub10_2594(592, 1464), 3);
    add_background_object(create_jcsub18_2595(560, 1464), 3);
    add_background_object(create_jcsub18_2595(560, 1528), 3);
    add_background_object(create_jcsub17_2600(560, 1400), 3);
    add_background_object(create_jcsub7_2593(592, 1400), 3);
    add_background_object(create_jcsub1_2601(688, 1400), 3);
    add_background_object(create_jcsub8_2607(816, 1400), 3);
    add_background_object(create_jcsubtanker1_2609(640, 1560), 3);
    add_background_object(create_jcsubtanker2_2611(704, 1560), 3);
    add_background_object(create_jcsub16_2610(640, 1576), 3);
    add_background_object(create_jcsub16_2610(704, 1576), 3);
    add_background_object(create_jcsub14_2617(640, 1536), 3);
    add_background_object(create_jcsub15_2618(704, 1536), 3);
    add_background_object(create_jcsubtanker4_2613(592, 1336), 3);
    add_background_object(create_jcsubtanker5_2614(656, 1336), 3);
    add_background_object(create_jcsubtanker4_2613(592, 1272), 3);
    add_background_object(create_jcsubtanker5_2614(656, 1272), 3);
    add_background_object(create_jcsubtanker2_2611(720, 1256), 3);
    add_background_object(create_jcsubtanker3_2615(592, 1256), 3);
    add_background_object(create_jcsubtanker3_2615(528, 1256), 3);
    add_background_object(create_jcsubtanker3_2615(464, 1256), 3);
    add_background_object(create_jcsubtanker1_2609(400, 1256), 3);
    add_background_object(create_jcsubtanker2_2611(248, 1256), 3);
    add_background_object(create_jcsubtanker3_2615(184, 1256), 3);
    add_background_object(create_jcsubtanker1_2609(120, 1256), 3);
    add_background_object(create_jcsubtanker5_2591(416, 1272), 3);
    add_background_object(create_jcsubtanker6_2592(480, 1272), 3);
    add_background_object(create_jcsubtanker5_2591(416, 1336), 3);
    add_background_object(create_jcsubtanker6_2592(480, 1336), 3);
    add_background_object(create_jcsubtanker5_2591(416, 1400), 3);
    add_background_object(create_jcsubtanker6_2592(480, 1400), 3);
    add_background_object(create_jcsubtanker5_2591(416, 1464), 3);
    add_background_object(create_jcsubtanker6_2592(480, 1464), 3);
    add_background_object(create_jcsubtanker5_2591(416, 1528), 3);
    add_background_object(create_jcsubtanker6_2592(480, 1528), 3);
    add_background_object(create_jcsubtanker5_2591(152, 1272), 3);
    add_background_object(create_jcsubtanker6_2592(216, 1272), 3);
    add_background_object(create_jcsubtanker5_2591(152, 1336), 3);
    add_background_object(create_jcsubtanker6_2592(216, 1336), 3);
    add_background_object(create_jcsubtanker5_2591(152, 1400), 3);
    add_background_object(create_jcsubtanker6_2592(216, 1400), 3);
    add_background_object(create_jcsubtanker5_2591(152, 1464), 3);
    add_background_object(create_jcsubtanker6_2592(216, 1464), 3);
    add_background_object(create_jcsubtanker5_2591(152, 1528), 3);
    add_background_object(create_jcsubtanker6_2592(216, 1528), 3);
    add_background_object(create_jcladder_2616(360, 1256), 3);
    add_background_object(create_jcladder_2616(360, 1288), 3);
    add_background_object(create_jcladder_2616(360, 1320), 3);
    add_background_object(create_jcladder_2616(360, 1352), 3);
    add_background_object(create_jcladder_2616(360, 1384), 3);
    add_background_object(create_jcladder_2616(360, 1416), 3);
    add_background_object(create_jcsubtanker3_2615(656, 1256), 3);
    add_background_object(create_jcsubtanker6_2592(720, 1272), 3);
    add_background_object(create_jcsubtanker6_2592(720, 1336), 3);
    add_background_object(create_jcsub20_2612(808, 1912), 3);
    add_background_object(create_jcsub18_2595(808, 1848), 3);
    add_background_object(create_jcsub9_2604(936, 1784), 3);
    add_background_object(create_jcsub9_2604(936, 1720), 3);
    add_background_object(create_jcsub9_2604(936, 1656), 3);
    add_background_object(create_jcsub1_2601(936, 1592), 3);
    add_background_object(create_jcsub9_2604(936, 1848), 3);
    add_background_object(create_jcsub2_2602(936, 1912), 3);
    add_background_object(create_jcsubfin2_2627(872, 1496), 3);
    add_background_object(create_jcsub9_2604(1064, 1784), 3);
    add_background_object(create_jcsub9_2604(1064, 1720), 3);
    add_background_object(create_jcsub9_2604(1064, 1656), 3);
    add_background_object(create_jcsub1_2601(1064, 1592), 3);
    add_background_object(create_jcsub9_2604(1064, 1848), 3);
    add_background_object(create_jcsub2_2602(1064, 1912), 3);
    add_background_object(create_jcsub10_2594(1216, 1912), 3);
    add_background_object(create_jcsub12_2603(1216, 1976), 3);
    add_background_object(create_jcsub10_2594(1216, 1848), 3);
    add_background_object(create_jcsub7_2593(1216, 1784), 3);
    add_background_object(create_jcsub13_2619(1192, 1912), 3);
    add_background_object(create_jcsub11_2608(1192, 1848), 3);
    add_background_object(create_jcsub11_2608(1192, 1784), 3);
    add_background_object(create_jcsub11_2608(1192, 1720), 3);
    add_background_object(create_jcsub11_2608(1192, 1656), 3);
    add_background_object(create_jcsub8_2607(1192, 1592), 3);
    add_background_object(create_jcsub20_2612(1184, 1976), 3);
    add_background_object(create_jcsub9_2604(1312, 1912), 3);
    add_background_object(create_jcsub9_2604(1312, 1848), 3);
    add_background_object(create_jcsub1_2601(1312, 1784), 3);
    add_background_object(create_jcsub2_2602(1312, 1976), 3);
    add_background_object(create_jcsubfin2_2627(1248, 1688), 3);
    add_background_object(create_jcsub9_2604(1440, 1912), 3);
    add_background_object(create_jcsub9_2604(1440, 1848), 3);
    add_background_object(create_jcsub1_2601(1440, 1784), 3);
    add_background_object(create_jcsub2_2602(1440, 1976), 3);
    add_background_object(create_jcsub17_2600(1008, 1280), 3);
    add_background_object(create_jcsub7_2593(1040, 1280), 3);
    add_background_object(create_jcsub1_2601(1136, 1280), 3);
    add_background_object(create_jcsub8_2607(1264, 1280), 3);
    add_background_object(create_jcsub9_2604(1136, 1344), 3);
    add_background_object(create_jcsub11_2608(1264, 1344), 3);
    add_background_object(create_jcsub10_2594(1040, 1344), 3);
    add_background_object(create_jcsub18_2595(1008, 1344), 3);
    add_background_object(create_jcsub12_2603(1040, 1408), 3);
    add_background_object(create_jcsub20_2612(1008, 1408), 3);
    add_background_object(create_jcsub2_2602(1136, 1408), 3);
    add_background_object(create_jcsub13_2619(1264, 1408), 3);
    add_background_object(create_jcsub17_2600(1368, 1488), 3);
    add_background_object(create_jcsub7_2593(1400, 1488), 3);
    add_background_object(create_jcsub1_2601(1496, 1488), 3);
    add_background_object(create_jcsub8_2607(1624, 1488), 3);
    add_background_object(create_jcsub9_2604(1496, 1552), 3);
    add_background_object(create_jcsub11_2608(1624, 1552), 3);
    add_background_object(create_jcsub10_2594(1400, 1552), 3);
    add_background_object(create_jcsub18_2595(1368, 1552), 3);
    add_background_object(create_jcsub12_2603(1400, 1616), 3);
    add_background_object(create_jcsub20_2612(1368, 1616), 3);
    add_background_object(create_jcsub2_2602(1496, 1616), 3);
    add_background_object(create_jcsub13_2619(1624, 1616), 3);
    add_background_object(create_jcsub9_2604(1568, 1912), 3);
    add_background_object(create_jcsub9_2604(1568, 1848), 3);
    add_background_object(create_jcsub1_2601(1568, 1784), 3);
    add_background_object(create_jcsub2_2602(1568, 1976), 3);
    add_background_object(create_jcsub9_2604(1696, 1912), 3);
    add_background_object(create_jcsub9_2604(1696, 1848), 3);
    add_background_object(create_jcsub1_2601(1696, 1784), 3);
    add_background_object(create_jcsub2_2602(1696, 1976), 3);
    add_background_object(create_jcsub9_2604(1824, 1912), 3);
    add_background_object(create_jcsub9_2604(1824, 1848), 3);
    add_background_object(create_jcsub1_2601(1824, 1784), 3);
    add_background_object(create_jcsub2_2602(1824, 1976), 3);
    add_background_object(create_jcsubfin2_2606(1776, 1688), 3);
    add_background_object(create_jcsubfin3_2597(1872, 1688), 3);
    add_background_object(create_jcsubfin4_2598(2000, 1696), 3);
    add_background_object(create_jcsubfin5_2599(2128, 1752), 3);
    add_background_object(create_jcsub9_2604(1952, 1912), 3);
    add_background_object(create_jcsub9_2604(1952, 1848), 3);
    add_background_object(create_jcsub1_2601(1952, 1784), 3);
    add_background_object(create_jcsub2_2602(1952, 1976), 3);
    add_background_object(create_jcsub9_2604(2080, 1912), 3);
    add_background_object(create_jcsub9_2604(2080, 1848), 3);
    add_background_object(create_jcsub1_2601(2080, 1784), 3);
    add_background_object(create_jcsub2_2602(2080, 1976), 3);
    add_background_object(create_jcsub9_2604(2208, 1912), 3);
    add_background_object(create_jcsub9_2604(2208, 1848), 3);
    add_background_object(create_jcsub1_2601(2208, 1784), 3);
    add_background_object(create_jcsub2_2602(2208, 1976), 3);
    add_background_object(create_jcsub9_2604(2336, 1912), 3);
    add_background_object(create_jcsub9_2604(2336, 1848), 3);
    add_background_object(create_jcsub1_2601(2336, 1784), 3);
    add_background_object(create_jcsub2_2602(2336, 1976), 3);
    add_background_object(create_jcsubsupportback_2596(1064, 1488), 3);
    add_background_object(create_jcsubsupportback_2596(1176, 1488), 3);
    add_background_object(create_jcsub16_2610(1080, 1760), 3);
    add_background_object(create_jcsub16_2610(1144, 1760), 3);
    add_background_object(create_jcsub16_2610(1184, 1888), 3);
    add_background_object(create_jcsub16_2610(1248, 1888), 3);
    add_background_object(create_jcsub16_2610(1464, 1904), 3);
    add_background_object(create_jcsub16_2610(1528, 1904), 3);
    add_background_object(create_jcsub16_2610(1592, 1904), 3);
    add_background_object(create_jcsubtanker1_2609(1840, 1576), 3);
    add_background_object(create_jcsubtanker3_2615(1904, 1576), 3);
    add_background_object(create_jcsubtanker2_2611(1968, 1576), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1512), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1512), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1448), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1448), 3);
    add_background_object(create_jcsubtanker1_2609(1840, 1432), 3);
    add_background_object(create_jcsubtanker3_2615(1904, 1432), 3);
    add_background_object(create_jcsubtanker2_2611(1968, 1432), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1368), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1368), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1304), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1304), 3);
    add_background_object(create_jcsubtanker1_2609(1840, 1288), 3);
    add_background_object(create_jcsubtanker3_2615(1904, 1288), 3);
    add_background_object(create_jcsubtanker2_2611(1968, 1288), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1224), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1224), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1160), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1160), 3);
    add_background_object(create_jcsubtanker1_2609(1840, 1144), 3);
    add_background_object(create_jcsubtanker3_2615(1904, 1144), 3);
    add_background_object(create_jcsubtanker2_2611(1968, 1144), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 1576), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 1576), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 1576), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1512), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1512), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1448), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1448), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 1432), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 1432), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 1432), 3);
    add_background_object(create_jcsubtanker1_2609(2184, 1144), 3);
    add_background_object(create_jcsubtanker2_2611(2248, 1144), 3);
    add_background_object(create_jcsubtanker4_2613(2184, 1224), 3);
    add_background_object(create_jcsubtanker5_2614(2248, 1224), 3);
    add_background_object(create_jcsubtanker4_2613(2184, 1160), 3);
    add_background_object(create_jcsubtanker5_2614(2248, 1160), 3);
    add_background_object(create_jcsubtanker1_2609(2184, 1000), 3);
    add_background_object(create_jcsubtanker2_2611(2248, 1000), 3);
    add_background_object(create_jcsubtanker4_2613(2184, 1080), 3);
    add_background_object(create_jcsubtanker5_2614(2248, 1080), 3);
    add_background_object(create_jcsubtanker4_2613(2184, 1016), 3);
    add_background_object(create_jcsubtanker5_2614(2248, 1016), 3);
    add_background_object(create_jcsubtanker1_2609(2184, 888), 3);
    add_background_object(create_jcsubtanker2_2611(2248, 888), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 984), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 984), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 984), 3);
    add_background_object(create_jcsubtanker1_2609(2120, 968), 3);
    add_background_object(create_jcsubtanker3_2615(2184, 968), 3);
    add_background_object(create_jcsubtanker2_2611(2312, 968), 3);
    add_background_object(create_jcsubtanker3_2615(2248, 968), 3);
    add_background_object(create_jcsubtanker1_2609(2088, 952), 3);
    add_background_object(create_jcsubtanker3_2615(2152, 952), 3);
    add_background_object(create_jcsubtanker2_2611(2344, 952), 3);
    add_background_object(create_jcsubtanker3_2615(2280, 952), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 952), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 936), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 936), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 936), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 920), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 920), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 920), 3);
    add_background_object(create_jcsubtanker1_2609(2184, 904), 3);
    add_background_object(create_jcsubtanker2_2611(2248, 904), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1656), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(1872, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(1936, 1592), 3);
    add_background_object(create_jcsub16_2610(2152, 1864), 3);
    add_background_object(create_jcsub16_2610(2216, 1864), 3);
    add_background_object(create_jcsub16_2610(2280, 1864), 3);
    add_background_object(create_jcsub17_2600(2592, 2040), 3);
    add_background_object(create_jcsub7_2593(2624, 2040), 3);
    add_background_object(create_jcsub8_2607(2720, 2040), 3);
    add_background_object(create_jcsub12_2603(2624, 2104), 3);
    add_background_object(create_jcsub20_2612(2592, 2104), 3);
    add_background_object(create_jcsub13_2619(2720, 2104), 3);
    add_background_object(create_jcsub8_2607(2464, 1784), 3);
    add_background_object(create_jcsub13_2619(2464, 1976), 3);
    add_background_object(create_jcsub11_2608(2464, 1848), 3);
    add_background_object(create_jcsub11_2608(2464, 1912), 3);
    add_background_object(create_jcsub1_2601(2584, 1912), 3);
    add_background_object(create_jcsub1_2601(2712, 1912), 3);
    add_background_object(create_jcsub2_2602(2584, 1976), 3);
    add_background_object(create_jcsub2_2602(2712, 1976), 3);
    add_background_object(create_jcsub8_2607(2840, 1912), 3);
    add_background_object(create_jcsub13_2619(2840, 1976), 3);
    add_background_object(create_jcsub17_2600(2592, 2168), 3);
    add_background_object(create_jcsub7_2593(2624, 2168), 3);
    add_background_object(create_jcsub12_2603(2624, 2232), 3);
    add_background_object(create_jcsub20_2612(2592, 2232), 3);
    add_background_object(create_jcsub8_2607(2720, 2168), 3);
    add_background_object(create_jcsub13_2619(2720, 2232), 3);
    add_background_object(create_jcsub1_2601(2720, 2296), 3);
    add_background_object(create_jcsub2_2602(2720, 2360), 3);
    add_background_object(create_jcsub17_2600(2592, 2296), 3);
    add_background_object(create_jcsub7_2593(2624, 2296), 3);
    add_background_object(create_jcsub12_2603(2624, 2360), 3);
    add_background_object(create_jcsub20_2612(2592, 2360), 3);
    add_background_object(create_jcsub1_2601(3616, 2296), 3);
    add_background_object(create_jcsub2_2602(3616, 2360), 3);
    add_background_object(create_jcsub8_2607(3872, 2296), 3);
    add_background_object(create_jcsub13_2619(3872, 2360), 3);
    add_background_object(create_jcsub1_2601(2848, 2296), 3);
    add_background_object(create_jcsub2_2602(2848, 2360), 3);
    add_background_object(create_jcsub1_2601(2976, 2296), 3);
    add_background_object(create_jcsub2_2602(2976, 2360), 3);
    add_background_object(create_jcsub17_2600(3672, 2168), 3);
    add_background_object(create_jcsub7_2593(3704, 2168), 3);
    add_background_object(create_jcsub12_2603(3704, 2232), 3);
    add_background_object(create_jcsub20_2612(3672, 2232), 3);
    add_background_object(create_jcsub1_2601(3800, 2168), 3);
    add_background_object(create_jcsub2_2602(3800, 2232), 3);
    add_background_object(create_jcsub8_2607(4056, 2168), 3);
    add_background_object(create_jcsub13_2619(4056, 2232), 3);
    add_background_object(create_jcsub17_2600(3256, 2040), 3);
    add_background_object(create_jcsub7_2593(3288, 2040), 3);
    add_background_object(create_jcsub12_2603(3288, 2104), 3);
    add_background_object(create_jcsub20_2612(3256, 2104), 3);
    add_background_object(create_jcsub1_2601(3384, 2040), 3);
    add_background_object(create_jcsub2_2602(3384, 2104), 3);
    add_background_object(create_jcsub8_2607(3512, 2040), 3);
    add_background_object(create_jcsub13_2619(3512, 2104), 3);
    add_background_object(create_jcsubfin2_2627(2776, 2200), 3);
    add_background_object(create_jcsubtanker1_2609(2152, 1288), 3);
    add_background_object(create_jcsubtanker3_2615(2216, 1288), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1368), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1368), 3);
    add_background_object(create_jcsubtanker5_2591(2184, 1304), 3);
    add_background_object(create_jcsubtanker6_2592(2248, 1304), 3);
    add_background_object(create_jcsub1_2601(3104, 2296), 3);
    add_background_object(create_jcsub2_2602(3104, 2360), 3);
    add_background_object(create_jcsub1_2601(3232, 2296), 3);
    add_background_object(create_jcsub2_2602(3232, 2360), 3);
    add_background_object(create_jcsub1_2601(3360, 2296), 3);
    add_background_object(create_jcsub2_2602(3360, 2360), 3);
    add_background_object(create_jcsub1_2601(3488, 2296), 3);
    add_background_object(create_jcsub2_2602(3488, 2360), 3);
    add_background_object(create_jcsubfin1_2605(3608, 2200), 3);
    add_background_object(create_jcsubsupportback_2596(3296, 2168), 3);
    add_background_object(create_jcsubsupportback_2596(3296, 2232), 3);
    add_background_object(create_jcsub17_2600(3632, 1784), 3);
    add_background_object(create_jcsub7_2593(3664, 1784), 3);
    add_background_object(create_jcsub12_2603(3664, 1848), 3);
    add_background_object(create_jcsub20_2612(3632, 1848), 3);
    add_background_object(create_jcsub1_2601(3760, 1784), 3);
    add_background_object(create_jcsub2_2602(3760, 1848), 3);
    add_background_object(create_jcsub8_2607(3888, 1784), 3);
    add_background_object(create_jcsub13_2619(3888, 1848), 3);
    add_background_object(create_jcsub17_2600(3872, 2040), 3);
    add_background_object(create_jcsub7_2593(3904, 2040), 3);
    add_background_object(create_jcsub12_2603(3904, 2104), 3);
    add_background_object(create_jcsub20_2612(3872, 2104), 3);
    add_background_object(create_jcsub1_2601(4000, 2040), 3);
    add_background_object(create_jcsub2_2602(4000, 2104), 3);
    add_background_object(create_jcsub8_2607(4128, 2040), 3);
    add_background_object(create_jcsub13_2619(4128, 2104), 3);
    add_background_object(create_jcsub1_2601(3928, 2168), 3);
    add_background_object(create_jcsub2_2602(3928, 2232), 3);
    add_background_object(create_jcsub1_2601(3744, 2296), 3);
    add_background_object(create_jcsub2_2602(3744, 2360), 3);
    add_background_object(create_jcsub1_2601(4248, 1656), 3);
    add_background_object(create_jcsub2_2602(4248, 2104), 3);
    add_background_object(create_jcsub9_2604(4248, 1720), 3);
    add_background_object(create_jcsub9_2604(4248, 2040), 3);
    add_background_object(create_jcsub10_2594(4152, 1720), 3);
    add_background_object(create_jcsub18_2595(4120, 1720), 3);
    add_background_object(create_jcsub17_2600(4120, 1656), 3);
    add_background_object(create_jcsub7_2593(4152, 1656), 3);
    add_background_object(create_jcsub9_2604(4248, 1784), 3);
    add_background_object(create_jcsub10_2594(4152, 1784), 3);
    add_background_object(create_jcsub18_2595(4120, 1784), 3);
    add_background_object(create_jcsub9_2604(4248, 1976), 3);
    add_background_object(create_jcsub10_2594(4152, 1976), 3);
    add_background_object(create_jcsub18_2595(4120, 1976), 3);
    add_background_object(create_jcsub9_2604(4248, 1848), 3);
    add_background_object(create_jcsub10_2594(4152, 1848), 3);
    add_background_object(create_jcsub18_2595(4120, 1848), 3);
    add_background_object(create_jcsub9_2604(4248, 1912), 3);
    add_background_object(create_jcsub10_2594(4152, 1912), 3);
    add_background_object(create_jcsub18_2595(4120, 1912), 3);
    add_background_object(create_jcsub8_2607(4376, 1656), 3);
    add_background_object(create_jcsub13_2619(4376, 2104), 3);
    add_background_object(create_jcsub11_2608(4376, 1720), 3);
    add_background_object(create_jcsub11_2608(4376, 1784), 3);
    add_background_object(create_jcsub11_2608(4376, 1848), 3);
    add_background_object(create_jcsub11_2608(4376, 1912), 3);
    add_background_object(create_jcsub11_2608(4376, 1976), 3);
    add_background_object(create_jcsub11_2608(4376, 2040), 3);
    add_background_object(create_jcsub17_2600(3736, 1336), 3);
    add_background_object(create_jcsub7_2593(3768, 1336), 3);
    add_background_object(create_jcsub12_2603(3768, 1400), 3);
    add_background_object(create_jcsub20_2612(3736, 1400), 3);
    add_background_object(create_jcsub1_2601(3992, 1336), 3);
    add_background_object(create_jcsub2_2602(3992, 1400), 3);
    add_background_object(create_jcsub8_2607(4248, 1336), 3);
    add_background_object(create_jcsub13_2619(4248, 1400), 3);
    add_background_object(create_jcsub1_2601(4120, 1336), 3);
    add_background_object(create_jcsub2_2602(4120, 1400), 3);
    add_background_object(create_jcsub1_2601(3864, 1336), 3);
    add_background_object(create_jcsub2_2602(3864, 1400), 3);
    add_background_object(create_jcsubsupportback_2596(3784, 1464), 3);
    add_background_object(create_jcsubsupportback_2596(3784, 1528), 3);
    add_background_object(create_jcsubsupportback_2596(3784, 1592), 3);
    add_background_object(create_jcsubsupportback_2596(3784, 1656), 3);
    add_background_object(create_jcsubsupportback_2596(3784, 1720), 3);
    add_background_object(create_jcsubsupportback_2596(4168, 1464), 3);
    add_background_object(create_jcsubsupportback_2596(4168, 1528), 3);
    add_background_object(create_jcsubsupportback_2596(4168, 1592), 3);
    add_background_object(create_jcsub17_2600(4376, 1528), 3);
    add_background_object(create_jcsub7_2593(4408, 1528), 3);
    add_background_object(create_jcsub12_2603(4408, 1592), 3);
    add_background_object(create_jcsub20_2612(4376, 1592), 3);
    add_background_object(create_jcsub1_2601(4632, 1528), 3);
    add_background_object(create_jcsub2_2602(4632, 1592), 3);
    add_background_object(create_jcsub8_2607(4888, 1528), 3);
    add_background_object(create_jcsub13_2619(4888, 1592), 3);
    add_background_object(create_jcsub1_2601(4760, 1528), 3);
    add_background_object(create_jcsub2_2602(4760, 1592), 3);
    add_background_object(create_jcsub1_2601(4504, 1528), 3);
    add_background_object(create_jcsub2_2602(4504, 1592), 3);
    add_background_object(create_jcsub1_2601(4504, 1656), 3);
    add_background_object(create_jcsub2_2602(4504, 1720), 3);
    add_background_object(create_jcsub1_2601(4632, 1656), 3);
    add_background_object(create_jcsub2_2602(4632, 1720), 3);
    add_background_object(create_jcsub8_2607(4888, 1656), 3);
    add_background_object(create_jcsub13_2619(4888, 1720), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 2232), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 2232), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 2168), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 2168), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 2104), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 2104), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 2040), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 2040), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1976), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1976), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1912), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1784), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1976), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1976), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1912), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1784), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1720), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1720), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1656), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1720), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1720), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1656), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1528), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1528), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1528), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1528), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1464), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1464), 3);
    add_background_object(create_jcsubtanker5_2591(3032, 1400), 3);
    add_background_object(create_jcsubtanker6_2592(3096, 1400), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1464), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1464), 3);
    add_background_object(create_jcsubtanker5_2591(3352, 1400), 3);
    add_background_object(create_jcsubtanker6_2592(3416, 1400), 3);
    add_background_object(create_jcsubtanker1_2609(3000, 1384), 3);
    add_background_object(create_jcsubtanker3_2615(3064, 1384), 3);
    add_background_object(create_jcsubtanker2_2611(3128, 1384), 3);
    add_background_object(create_jcsubtanker1_2609(3320, 1384), 3);
    add_background_object(create_jcsubtanker3_2615(3384, 1384), 3);
    add_background_object(create_jcsubtanker2_2611(3448, 1384), 3);
    add_background_object(create_jcsub1_2601(4760, 1656), 3);
    add_background_object(create_jcsub2_2602(4760, 1720), 3);
    add_background_object(create_jcsub1_2601(5008, 1400), 3);
    add_background_object(create_jcsub9_2604(5008, 1528), 3);
    add_background_object(create_jcsub17_2600(4880, 1400), 3);
    add_background_object(create_jcsub7_2593(4912, 1400), 3);
    add_background_object(create_jcsub9_2604(5008, 1592), 3);
    add_background_object(create_jcsub21_2620(5264, 1400), 3);
    add_background_object(create_jcsub11_2608(5264, 1528), 3);
    add_background_object(create_jcsub11_2608(5264, 1592), 3);
    add_background_object(create_jcsub9_2604(5008, 1656), 3);
    add_background_object(create_jcsub11_2608(5264, 1656), 3);
    add_background_object(create_jcsub12_2603(4912, 1784), 3);
    add_background_object(create_jcsub2_2602(5008, 1784), 3);
    add_background_object(create_jcsub13_2619(5264, 1784), 3);
    add_background_object(create_jcsub9_2604(5008, 1720), 3);
    add_background_object(create_jcsub11_2608(5264, 1720), 3);
    add_background_object(create_jcsub20_2612(4880, 1784), 3);
    add_background_object(create_jcsub1_2601(5136, 1400), 3);
    add_background_object(create_jcsub9_2604(5136, 1528), 3);
    add_background_object(create_jcsub9_2604(5136, 1592), 3);
    add_background_object(create_jcsub9_2604(5136, 1656), 3);
    add_background_object(create_jcsub2_2602(5136, 1784), 3);
    add_background_object(create_jcsub9_2604(5136, 1720), 3);
    add_background_object(create_jcsub10_2594(4912, 1464), 3);
    add_background_object(create_jcsub9_2604(5008, 1464), 3);
    add_background_object(create_jcsub11_2608(5264, 1464), 3);
    add_background_object(create_jcsub9_2604(5136, 1464), 3);
    add_background_object(create_jcsub18_2595(4880, 1464), 3);
    add_background_object(create_jcsubtanker5_2591(2640, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(2688, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(2640, 1528), 3);
    add_background_object(create_jcsubtanker6_2592(2688, 1528), 3);
    add_background_object(create_jcsubtanker3_2615(2632, 1288), 3);
    add_background_object(create_jcsubtanker2_2611(2696, 1288), 3);
    add_background_object(create_jcsubtanker5_2591(2632, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(2696, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(2640, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(2688, 1784), 3);
    add_background_object(create_jcsubtanker5_2591(2640, 1720), 3);
    add_background_object(create_jcsubtanker6_2592(2688, 1720), 3);
    add_background_object(create_jcsubtanker5_2591(2640, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(2688, 1656), 3);
    add_background_object(create_jcsubtanker4_2613(2632, 1304), 3);
    add_background_object(create_jcsubtanker5_2614(2696, 1304), 3);
    add_background_object(create_jcsubtanker4_2613(2632, 1384), 3);
    add_background_object(create_jcsubtanker5_2614(2696, 1384), 3);
    add_background_object(create_jcsubtanker4_2613(2632, 1464), 3);
    add_background_object(create_jcsubtanker5_2614(2696, 1464), 3);
    add_background_object(create_jcsubtanker3_2615(2504, 1288), 3);
    add_background_object(create_jcsubtanker1_2609(2640, 1368), 3);
    add_background_object(create_jcsubtanker2_2611(2688, 1368), 3);
    add_background_object(create_jcsubtanker2_2611(2688, 1448), 3);
    add_background_object(create_jcsubtanker3_2615(2568, 1288), 3);
    add_background_object(create_jcsubtanker4_2613(2440, 1224), 3);
    add_background_object(create_jcsubtanker5_2614(2504, 1224), 3);
    add_background_object(create_jcsubtanker4_2613(2568, 1224), 3);
    add_background_object(create_jcsubtanker5_2614(2632, 1224), 3);
    add_background_object(create_jcsubtanker1_2609(2440, 1208), 3);
    add_background_object(create_jcsubtanker2_2611(2632, 1208), 3);
    add_background_object(create_jcsubtanker3_2615(2504, 1208), 3);
    add_background_object(create_jcsubtanker3_2615(2568, 1208), 3);
    add_background_object(create_jcsubtanker3_2615(2624, 1448), 3);
    add_background_object(create_jcsubtanker2_2611(2280, 1288), 3);
    add_background_object(create_jcsubtanker1_2609(2440, 1288), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1368), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1368), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1304), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1304), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1496), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1496), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1432), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1432), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1624), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1624), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1560), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1560), 3);
    add_background_object(create_jcsubtanker5_2591(2448, 1688), 3);
    add_background_object(create_jcsubtanker6_2592(2496, 1688), 3);
    add_background_object(create_jcsubtanker1_2609(2560, 1448), 3);
    add_background_object(create_jcsub11_2608(5392, 1528), 3);
    add_background_object(create_jcsub11_2608(5392, 1592), 3);
    add_background_object(create_jcsub11_2608(5392, 1656), 3);
    add_background_object(create_jcsub13_2619(5392, 1720), 3);
    add_background_object(create_jcsub1_2601(5520, 1400), 3);
    add_background_object(create_jcsub17_2600(5392, 1400), 3);
    add_background_object(create_jcsub7_2593(5424, 1400), 3);
    add_background_object(create_jcsub1_2601(5648, 1400), 3);
    add_background_object(create_jcsub9_2604(5520, 1464), 3);
    add_background_object(create_jcsub11_2608(5776, 1464), 3);
    add_background_object(create_jcsub9_2604(5648, 1464), 3);
    add_background_object(create_jcsub9_2604(5520, 1528), 3);
    add_background_object(create_jcsub11_2608(5776, 1528), 3);
    add_background_object(create_jcsub9_2604(5648, 1528), 3);
    add_background_object(create_jcsub9_2604(5520, 1592), 3);
    add_background_object(create_jcsub11_2608(5776, 1592), 3);
    add_background_object(create_jcsub9_2604(5648, 1592), 3);
    add_background_object(create_jcsub9_2604(5520, 1656), 3);
    add_background_object(create_jcsub11_2608(5776, 1656), 3);
    add_background_object(create_jcsub9_2604(5648, 1656), 3);
    add_background_object(create_jcsub9_2604(5520, 1720), 3);
    add_background_object(create_jcsub11_2608(5776, 1720), 3);
    add_background_object(create_jcsub9_2604(5648, 1720), 3);
    add_background_object(create_jcsub12_2603(5424, 1784), 3);
    add_background_object(create_jcsub2_2602(5520, 1784), 3);
    add_background_object(create_jcsub20_2612(5392, 1784), 3);
    add_background_object(create_jcsub2_2602(5648, 1784), 3);
    add_background_object(create_jcsub13_2619(5776, 1784), 3);
    add_background_object(create_jcsubtanker4_2613(5560, 1192), 3);
    add_background_object(create_jcsubtanker5_2614(5624, 1192), 3);
    add_background_object(create_jcsubtanker1_2609(5568, 1256), 3);
    add_background_object(create_jcsubtanker2_2611(5616, 1256), 3);
    add_background_object(create_jcsubsupportback_2596(5568, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(5568, 1336), 3);
    add_background_object(create_jcsubsupportback_2596(5648, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(5648, 1336), 3);
    add_background_object(create_jcsub18_2595(5904, 1720), 3);
    add_background_object(create_jcsub10_2594(5936, 1528), 3);
    add_background_object(create_jcsub10_2594(5936, 1592), 3);
    add_background_object(create_jcsub10_2594(5936, 1656), 3);
    add_background_object(create_jcsub10_2594(5936, 1720), 3);
    add_background_object(create_jcsub10_2594(5936, 1464), 3);
    add_background_object(create_jcsub18_2595(5904, 1464), 3);
    add_background_object(create_jcsub8_2607(5904, 1464), 3);
    add_background_object(create_jcsub11_2608(5904, 1528), 3);
    add_background_object(create_jcsub11_2608(5904, 1592), 3);
    add_background_object(create_jcsub11_2608(5904, 1656), 3);
    add_background_object(create_jcsub13_2619(5904, 1720), 3);
    add_background_object(create_jcsub1_2601(6032, 1400), 3);
    add_background_object(create_jcsub17_2600(5904, 1400), 3);
    add_background_object(create_jcsub7_2593(5936, 1400), 3);
    add_background_object(create_jcsub1_2601(6160, 1400), 3);
    add_background_object(create_jcsub9_2604(6032, 1464), 3);
    add_background_object(create_jcsub11_2608(6288, 1464), 3);
    add_background_object(create_jcsub9_2604(6160, 1464), 3);
    add_background_object(create_jcsub9_2604(6032, 1528), 3);
    add_background_object(create_jcsub11_2608(6288, 1528), 3);
    add_background_object(create_jcsub9_2604(6160, 1528), 3);
    add_background_object(create_jcsub9_2604(6032, 1592), 3);
    add_background_object(create_jcsub11_2608(6288, 1592), 3);
    add_background_object(create_jcsub9_2604(6160, 1592), 3);
    add_background_object(create_jcsub9_2604(6032, 1656), 3);
    add_background_object(create_jcsub11_2608(6288, 1656), 3);
    add_background_object(create_jcsub9_2604(6160, 1656), 3);
    add_background_object(create_jcsub9_2604(6032, 1720), 3);
    add_background_object(create_jcsub11_2608(6288, 1720), 3);
    add_background_object(create_jcsub9_2604(6160, 1720), 3);
    add_background_object(create_jcsub12_2603(5936, 1784), 3);
    add_background_object(create_jcsub2_2602(6032, 1784), 3);
    add_background_object(create_jcsub20_2612(5904, 1784), 3);
    add_background_object(create_jcsub2_2602(6160, 1784), 3);
    add_background_object(create_jcsub13_2619(6288, 1784), 3);
    add_background_object(create_jcsubtanker4_2613(6072, 1192), 3);
    add_background_object(create_jcsubtanker5_2614(6136, 1192), 3);
    add_background_object(create_jcsubtanker1_2609(6080, 1256), 3);
    add_background_object(create_jcsubtanker2_2611(6128, 1256), 3);
    add_background_object(create_jcsubsupportback_2596(6080, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(6080, 1336), 3);
    add_background_object(create_jcsubsupportback_2596(6160, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(6160, 1336), 3);
    add_background_object(create_jcsub18_2595(6416, 1720), 3);
    add_background_object(create_jcsub10_2594(6448, 1528), 3);
    add_background_object(create_jcsub10_2594(6448, 1592), 3);
    add_background_object(create_jcsub10_2594(6448, 1656), 3);
    add_background_object(create_jcsub10_2594(6448, 1720), 3);
    add_background_object(create_jcsub10_2594(6448, 1464), 3);
    add_background_object(create_jcsub18_2595(6416, 1464), 3);
    add_background_object(create_jcsub8_2607(6416, 1464), 3);
    add_background_object(create_jcsub11_2608(6416, 1528), 3);
    add_background_object(create_jcsub11_2608(6416, 1592), 3);
    add_background_object(create_jcsub11_2608(6416, 1656), 3);
    add_background_object(create_jcsub13_2619(6416, 1720), 3);
    add_background_object(create_jcsub1_2601(6544, 1400), 3);
    add_background_object(create_jcsub17_2600(6416, 1400), 3);
    add_background_object(create_jcsub7_2593(6448, 1400), 3);
    add_background_object(create_jcsub1_2601(6672, 1400), 3);
    add_background_object(create_jcsub9_2604(6544, 1464), 3);
    add_background_object(create_jcsub11_2608(6800, 1464), 3);
    add_background_object(create_jcsub9_2604(6672, 1464), 3);
    add_background_object(create_jcsub9_2604(6544, 1528), 3);
    add_background_object(create_jcsub11_2608(6800, 1528), 3);
    add_background_object(create_jcsub9_2604(6672, 1528), 3);
    add_background_object(create_jcsub9_2604(6544, 1592), 3);
    add_background_object(create_jcsub11_2608(6800, 1592), 3);
    add_background_object(create_jcsub9_2604(6672, 1592), 3);
    add_background_object(create_jcsub9_2604(6544, 1656), 3);
    add_background_object(create_jcsub11_2608(6800, 1656), 3);
    add_background_object(create_jcsub9_2604(6672, 1656), 3);
    add_background_object(create_jcsub9_2604(6544, 1720), 3);
    add_background_object(create_jcsub11_2608(6800, 1912), 3);
    add_background_object(create_jcsub9_2604(6672, 1912), 3);
    add_background_object(create_jcsub12_2603(6448, 2040), 3);
    add_background_object(create_jcsub2_2602(6544, 2040), 3);
    add_background_object(create_jcsub20_2612(6416, 2040), 3);
    add_background_object(create_jcsub2_2602(6672, 2040), 3);
    add_background_object(create_jcsub13_2619(6800, 2040), 3);
    add_background_object(create_jcsubtanker4_2613(6584, 1192), 3);
    add_background_object(create_jcsubtanker5_2614(6648, 1192), 3);
    add_background_object(create_jcsubtanker1_2609(6592, 1256), 3);
    add_background_object(create_jcsubtanker2_2611(6640, 1256), 3);
    add_background_object(create_jcsubsupportback_2596(6592, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(6592, 1336), 3);
    add_background_object(create_jcsubsupportback_2596(6672, 1272), 3);
    add_background_object(create_jcsubsupportback_2596(6672, 1336), 3);
    add_background_object(create_jcsub18_2595(6928, 1720), 3);
    add_background_object(create_jcsub10_2594(6960, 1528), 3);
    add_background_object(create_jcsub10_2594(6960, 1592), 3);
    add_background_object(create_jcsub10_2594(6960, 1656), 3);
    add_background_object(create_jcsub10_2594(6960, 1720), 3);
    add_background_object(create_jcsub10_2594(6960, 1464), 3);
    add_background_object(create_jcsub18_2595(6928, 1464), 3);
    add_background_object(create_jcsub8_2607(6928, 1464), 3);
    add_background_object(create_jcsub11_2608(6928, 1528), 3);
    add_background_object(create_jcsub11_2608(6928, 1592), 3);
    add_background_object(create_jcsub11_2608(6928, 1656), 3);
    add_background_object(create_jcsub13_2619(6928, 1720), 3);
    add_background_object(create_jcsub1_2601(7056, 1400), 3);
    add_background_object(create_jcsub17_2600(6928, 1400), 3);
    add_background_object(create_jcsub7_2593(6960, 1400), 3);
    add_background_object(create_jcsub8_2607(7440, 1400), 3);
    add_background_object(create_jcsub1_2601(7312, 1400), 3);
    add_background_object(create_jcsub9_2604(7056, 1464), 3);
    add_background_object(create_jcsub11_2608(7440, 1464), 3);
    add_background_object(create_jcsub9_2604(7312, 1464), 3);
    add_background_object(create_jcsub9_2604(7056, 1528), 3);
    add_background_object(create_jcsub11_2608(7440, 1528), 3);
    add_background_object(create_jcsub9_2604(7312, 1528), 3);
    add_background_object(create_jcsub9_2604(7056, 1592), 3);
    add_background_object(create_jcsub11_2608(7440, 1592), 3);
    add_background_object(create_jcsub9_2604(7312, 1592), 3);
    add_background_object(create_jcsub9_2604(7056, 1656), 3);
    add_background_object(create_jcsub11_2608(7440, 1656), 3);
    add_background_object(create_jcsub9_2604(7312, 1656), 3);
    add_background_object(create_jcsub9_2604(7056, 1720), 3);
    add_background_object(create_jcsub11_2608(7440, 1720), 3);
    add_background_object(create_jcsub9_2604(7312, 1720), 3);
    add_background_object(create_jcsub12_2603(6960, 1784), 3);
    add_background_object(create_jcsub2_2602(7056, 1784), 3);
    add_background_object(create_jcsub20_2612(6928, 1784), 3);
    add_background_object(create_jcsub2_2602(7312, 1784), 3);
    add_background_object(create_jcsub13_2619(7440, 1784), 3);
    add_background_object(create_jcsub1_2601(7184, 1400), 3);
    add_background_object(create_jcsub9_2604(7184, 1464), 3);
    add_background_object(create_jcsub9_2604(7184, 1528), 3);
    add_background_object(create_jcsub9_2604(7184, 1592), 3);
    add_background_object(create_jcsub9_2604(7184, 1656), 3);
    add_background_object(create_jcsub9_2604(7184, 1720), 3);
    add_background_object(create_jcsub2_2602(7184, 1784), 3);
    add_background_object(create_jcsub9_2604(7568, 1720), 3);
    add_background_object(create_jcsub2_2602(7568, 1784), 3);
    add_background_object(create_jcsub1_2601(7568, 1592), 3);
    add_background_object(create_jcsubfin2_2627(7496, 1496), 3);
    add_background_object(create_jcsub17_2600(7584, 1336), 3);
    add_background_object(create_jcsub7_2593(7616, 1336), 3);
    add_background_object(create_jcsub12_2603(7616, 1400), 3);
    add_background_object(create_jcsub20_2612(7584, 1400), 3);
    add_background_object(create_jcsub1_2601(7712, 1336), 3);
    add_background_object(create_jcsub2_2602(7712, 1400), 3);
    add_background_object(create_jcsub8_2607(7840, 1336), 3);
    add_background_object(create_jcsub13_2619(7840, 1400), 3);
    add_background_object(create_jcsubsupportback_2596(7624, 1464), 3);
    add_background_object(create_jcsubsupportback_2596(7624, 1528), 3);
    add_background_object(create_jcsubsupportback_2596(7752, 1464), 3);
    add_background_object(create_jcsubsupportback_2596(7752, 1528), 3);
    add_background_object(create_jcsub9_2604(7696, 1656), 3);
    add_background_object(create_jcsub9_2604(7696, 1720), 3);
    add_background_object(create_jcsub2_2602(7696, 1784), 3);
    add_background_object(create_jcsub1_2601(7696, 1592), 3);
    add_background_object(create_jcsub9_2604(7824, 1656), 3);
    add_background_object(create_jcsub9_2604(7824, 1720), 3);
    add_background_object(create_jcsub2_2602(7824, 1784), 3);
    add_background_object(create_jcsub1_2601(7824, 1592), 3);
    add_background_object(create_jcsub8_2607(7952, 1592), 3);
    add_background_object(create_jcsub11_2608(7952, 1656), 3);
    add_background_object(create_jcsub11_2608(7952, 1720), 3);
    add_background_object(create_jcsub13_2619(7952, 1784), 3);
    add_background_object(create_jcsub11_2608(6800, 1848), 3);
    add_background_object(create_jcsub9_2604(6672, 1848), 3);
    add_background_object(create_jcsub11_2608(6800, 1784), 3);
    add_background_object(create_jcsub9_2604(6672, 1784), 3);
    add_background_object(create_jcsub11_2608(6800, 1720), 3);
    add_background_object(create_jcsub9_2604(6672, 1720), 3);
    add_background_object(create_jcsub10_2594(6448, 1784), 3);
    add_background_object(create_jcsub9_2604(6544, 1784), 3);
    add_background_object(create_jcsub18_2595(6416, 1784), 3);
    add_background_object(create_jcsub10_2594(6448, 1848), 3);
    add_background_object(create_jcsub9_2604(6544, 1848), 3);
    add_background_object(create_jcsub18_2595(6416, 1848), 3);
    add_background_object(create_jcsub10_2594(6448, 1912), 3);
    add_background_object(create_jcsub9_2604(6544, 1912), 3);
    add_background_object(create_jcsub18_2595(6416, 1912), 3);
    add_background_object(create_jcsub1_2601(9104, 1976), 3);
    add_background_object(create_jcsub2_2602(9104, 2104), 3);
    add_background_object(create_jcsub8_2607(9232, 1976), 3);
    add_background_object(create_jcsub13_2619(9232, 2104), 3);
    add_background_object(create_jcsub20_2612(6800, 2104), 3);
    add_background_object(create_jcsub1_2601(8720, 1976), 3);
    add_background_object(create_jcsub2_2602(8720, 2104), 3);
    add_background_object(create_jcsub1_2601(6928, 1976), 3);
    add_background_object(create_jcsub2_2602(6928, 2104), 3);
    add_background_object(create_jcsubtanker2_2611(7128, 1960), 3);
    add_background_object(create_jcsubtanker1_2609(7064, 1960), 3);
    add_background_object(create_jcsubtanker2_2611(7128, 1944), 3);
    add_background_object(create_jcsubtanker1_2609(7064, 1944), 3);
    add_background_object(create_jcsub1_2601(7184, 1976), 3);
    add_background_object(create_jcsub2_2602(7184, 2104), 3);
    add_background_object(create_jcsub1_2601(7056, 1976), 3);
    add_background_object(create_jcsub2_2602(7056, 2104), 3);
    add_background_object(create_jcsub1_2601(7696, 1976), 3);
    add_background_object(create_jcsub2_2602(7696, 2104), 3);
    add_background_object(create_jcsub1_2601(7568, 1976), 3);
    add_background_object(create_jcsub2_2602(7568, 2104), 3);
    add_background_object(create_jcsub1_2601(7440, 1976), 3);
    add_background_object(create_jcsub2_2602(7440, 2104), 3);
    add_background_object(create_jcsub1_2601(7312, 1976), 3);
    add_background_object(create_jcsub2_2602(7312, 2104), 3);
    add_background_object(create_jcsubtanker5_2591(7072, 1880), 3);
    add_background_object(create_jcsubtanker6_2592(7120, 1880), 3);
    add_background_object(create_jcsubtanker5_2591(7512, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(7512, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(7576, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(7576, 1912), 3);
    add_background_object(create_jcsubtanker5_2591(7832, 1848), 3);
    add_background_object(create_jcsubtanker5_2591(7832, 1912), 3);
    add_background_object(create_jcsubtanker6_2592(7896, 1848), 3);
    add_background_object(create_jcsubtanker6_2592(7896, 1912), 3);
    add_background_object(create_jcsub11_2608(6800, 1976), 3);
    add_background_object(create_jcsub9_2604(6672, 1976), 3);
    add_background_object(create_jcsub10_2594(6448, 1976), 3);
    add_background_object(create_jcsub9_2604(6544, 1976), 3);
    add_background_object(create_jcsub18_2595(6416, 1976), 3);
    add_background_object(create_jcsub9_2604(6928, 2040), 3);
    add_background_object(create_jcsub9_2604(7184, 2040), 3);
    add_background_object(create_jcsub9_2604(7056, 2040), 3);
    add_background_object(create_jcsub9_2604(7312, 2040), 3);
    add_background_object(create_jcsub9_2604(7568, 2040), 3);
    add_background_object(create_jcsub9_2604(7440, 2040), 3);
    add_background_object(create_jcsub9_2604(7696, 2040), 3);
    add_background_object(create_jcsub9_2604(9104, 2040), 3);
    add_background_object(create_jcsub9_2604(8720, 2040), 3);
    add_background_object(create_jcsub11_2608(9232, 2040), 3);
    add_background_object(create_jcsub1_2601(8336, 1976), 3);
    add_background_object(create_jcsub2_2602(8336, 2104), 3);
    add_background_object(create_jcsub1_2601(7824, 1976), 3);
    add_background_object(create_jcsub2_2602(7824, 2104), 3);
    add_background_object(create_jcsub9_2604(8336, 2040), 3);
    add_background_object(create_jcsub9_2604(7824, 2040), 3);
    add_background_object(create_jcsubfin1_2605(8120, 1880), 3);
    add_background_object(create_jcsubfin2_2606(8216, 1880), 3);
    add_background_object(create_jcsub1_2601(8208, 1976), 3);
    add_background_object(create_jcsub2_2602(8208, 2104), 3);
    add_background_object(create_jcsub1_2601(8080, 1976), 3);
    add_background_object(create_jcsub2_2602(8080, 2104), 3);
    add_background_object(create_jcsub9_2604(8208, 2040), 3);
    add_background_object(create_jcsub9_2604(8080, 2040), 3);
    add_background_object(create_jcsub1_2601(7952, 1976), 3);
    add_background_object(create_jcsub2_2602(7952, 2104), 3);
    add_background_object(create_jcsub9_2604(7952, 2040), 3);
    add_background_object(create_jcsubfin3_2597(8312, 1880), 3);
    add_background_object(create_jcsubfin4_2598(8440, 1888), 3);
    add_background_object(create_jcsubfin5_2599(8568, 1944), 3);
    add_background_object(create_jcsubtanker1_2609(8480, 1768), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1768), 3);
    add_background_object(create_jcsubtanker2_2611(8608, 1768), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1704), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1704), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1640), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1640), 3);
    add_background_object(create_jcsubtanker1_2609(8480, 1624), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1624), 3);
    add_background_object(create_jcsubtanker2_2611(8608, 1624), 3);
    add_background_object(create_jcsubtanker1_2609(8512, 1336), 3);
    add_background_object(create_jcsubtanker2_2611(8576, 1336), 3);
    add_background_object(create_jcsubtanker1_2609(8512, 1192), 3);
    add_background_object(create_jcsubtanker2_2611(8576, 1192), 3);
    add_background_object(create_jcsubtanker4_2613(8512, 1272), 3);
    add_background_object(create_jcsubtanker5_2614(8576, 1272), 3);
    add_background_object(create_jcsubtanker4_2613(8512, 1208), 3);
    add_background_object(create_jcsubtanker5_2614(8576, 1208), 3);
    add_background_object(create_jcsubtanker1_2609(8512, 1080), 3);
    add_background_object(create_jcsubtanker2_2611(8576, 1080), 3);
    add_background_object(create_jcsubtanker1_2609(8456, 1176), 3);
    add_background_object(create_jcsubtanker2_2611(8632, 1176), 3);
    add_background_object(create_jcsubtanker3_2615(8520, 1176), 3);
    add_background_object(create_jcsubtanker1_2609(8432, 1160), 3);
    add_background_object(create_jcsubtanker3_2615(8496, 1160), 3);
    add_background_object(create_jcsubtanker2_2611(8656, 1160), 3);
    add_background_object(create_jcsubtanker3_2615(8592, 1160), 3);
    add_background_object(create_jcsubtanker1_2609(8416, 1144), 3);
    add_background_object(create_jcsubtanker3_2615(8480, 1144), 3);
    add_background_object(create_jcsubtanker2_2611(8672, 1144), 3);
    add_background_object(create_jcsubtanker3_2615(8608, 1144), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1144), 3);
    add_background_object(create_jcsubtanker1_2609(8480, 1128), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1128), 3);
    add_background_object(create_jcsubtanker2_2611(8608, 1128), 3);
    add_background_object(create_jcsubtanker1_2609(8480, 1112), 3);
    add_background_object(create_jcsubtanker2_2611(8608, 1112), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1112), 3);
    add_background_object(create_jcsubtanker1_2609(8512, 1096), 3);
    add_background_object(create_jcsubtanker2_2611(8576, 1096), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1784), 3);
    add_background_object(create_jcsubtanker1_2609(8480, 1480), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1480), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1560), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1560), 3);
    add_background_object(create_jcsubtanker5_2591(8512, 1496), 3);
    add_background_object(create_jcsubtanker6_2592(8576, 1496), 3);
    add_background_object(create_jcsubtanker2_2611(8608, 1480), 3);
    add_background_object(create_jcsub1_2601(8592, 1976), 3);
    add_background_object(create_jcsub2_2602(8592, 2104), 3);
    add_background_object(create_jcsub1_2601(8464, 1976), 3);
    add_background_object(create_jcsub2_2602(8464, 2104), 3);
    add_background_object(create_jcsub9_2604(8592, 2040), 3);
    add_background_object(create_jcsub9_2604(8464, 2040), 3);
    add_background_object(create_jcsub17_2600(8848, 1848), 3);
    add_background_object(create_jcsub7_2593(8880, 1848), 3);
    add_background_object(create_jcsub12_2603(8880, 1912), 3);
    add_background_object(create_jcsub20_2612(8848, 1912), 3);
    add_background_object(create_jcsub1_2601(8976, 1848), 3);
    add_background_object(create_jcsub2_2602(8976, 1912), 3);
    add_background_object(create_jcsub8_2607(9232, 1848), 3);
    add_background_object(create_jcsub13_2619(9232, 1912), 3);
    add_background_object(create_jcsubfin1_2605(8784, 1880), 3);
    add_background_object(create_jcsub1_2601(9104, 1848), 3);
    add_background_object(create_jcsub2_2602(9104, 1912), 3);
    add_background_object(create_jcsub1_2601(8848, 1976), 3);
    add_background_object(create_jcsub2_2602(8848, 2104), 3);
    add_background_object(create_jcsub9_2604(8848, 2040), 3);
    add_background_object(create_jcsubtanker1_2609(8856, 1576), 3);
    add_background_object(create_jcsubtanker3_2615(8920, 1576), 3);
    add_background_object(create_jcsubtanker2_2611(8984, 1576), 3);
    add_background_object(create_jcsub1_2601(8976, 1976), 3);
    add_background_object(create_jcsub2_2602(8976, 2104), 3);
    add_background_object(create_jcsub9_2604(8976, 2040), 3);
    add_background_object(create_jcsub2_2602(9360, 2104), 3);
    add_background_object(create_jcsub13_2619(9872, 2104), 3);
    add_background_object(create_jcsub11_2608(9872, 2040), 3);
    add_background_object(create_jcsub9_2604(9360, 2040), 3);
    add_background_object(create_jcsub11_2608(9872, 1976), 3);
    add_background_object(create_jcsub9_2604(9360, 1976), 3);
    add_background_object(create_jcsub11_2608(9872, 1912), 3);
    add_background_object(create_jcsub9_2604(9360, 1912), 3);
    add_background_object(create_jcsub11_2608(9872, 1848), 3);
    add_background_object(create_jcsub9_2604(9360, 1848), 3);
    add_background_object(create_jcsub11_2608(9872, 1784), 3);
    add_background_object(create_jcsub9_2604(9360, 1784), 3);
    add_background_object(create_jcsub10_2594(9264, 1720), 3);
    add_background_object(create_jcsub11_2608(9872, 1720), 3);
    add_background_object(create_jcsub9_2604(9360, 1720), 3);
    add_background_object(create_jcsub10_2594(9264, 1656), 3);
    add_background_object(create_jcsub11_2608(9872, 1656), 3);
    add_background_object(create_jcsub9_2604(9360, 1656), 3);
    add_background_object(create_jcsub10_2594(9264, 1592), 3);
    add_background_object(create_jcsub11_2608(9872, 1592), 3);
    add_background_object(create_jcsub9_2604(9360, 1592), 3);
    add_background_object(create_jcsub18_2595(9232, 1656), 3);
    add_background_object(create_jcsub18_2595(9232, 1720), 3);
    add_background_object(create_jcsub18_2595(9232, 1592), 3);
    add_background_object(create_jcsub10_2594(9264, 1528), 3);
    add_background_object(create_jcsub11_2608(9872, 1528), 3);
    add_background_object(create_jcsub9_2604(9360, 1528), 3);
    add_background_object(create_jcsub10_2594(9264, 1464), 3);
    add_background_object(create_jcsub11_2608(9872, 1464), 3);
    add_background_object(create_jcsub9_2604(9744, 1464), 3);
    add_background_object(create_jcsub18_2595(9232, 1528), 3);
    add_background_object(create_jcsub18_2595(9232, 1464), 3);
    add_background_object(create_jcsub17_2600(9232, 1400), 3);
    add_background_object(create_jcsub7_2593(9264, 1400), 3);
    add_background_object(create_jcsub1_2601(9744, 1400), 3);
    add_background_object(create_jcsub8_2607(9872, 1400), 3);
    add_background_object(create_jcsubtanker5_2591(8888, 1656), 3);
    add_background_object(create_jcsubtanker6_2592(8952, 1656), 3);
    add_background_object(create_jcsubtanker5_2591(8888, 1592), 3);
    add_background_object(create_jcsubtanker6_2592(8952, 1592), 3);
    add_background_object(create_jcsubtanker5_2591(8888, 1784), 3);
    add_background_object(create_jcsubtanker6_2592(8952, 1784), 3);
    add_background_object(create_jcsubtanker5_2591(8888, 1720), 3);
    add_background_object(create_jcsubtanker6_2592(8952, 1720), 3);
    add_background_object(create_jcsub9_2604(9616, 1464), 3);
    add_background_object(create_jcsub1_2601(9616, 1400), 3);
    add_background_object(create_jcsub9_2604(9488, 1464), 3);
    add_background_object(create_jcsub1_2601(9488, 1400), 3);
    add_background_object(create_jcsub9_2604(9360, 1464), 3);
    add_background_object(create_jcsub1_2601(9360, 1400), 3);
    add_background_object(create_jcsub2_2602(9488, 2104), 3);
    add_background_object(create_jcsub9_2604(9488, 2040), 3);
    add_background_object(create_jcsub9_2604(9488, 1976), 3);
    add_background_object(create_jcsub9_2604(9488, 1912), 3);
    add_background_object(create_jcsub9_2604(9488, 1848), 3);
    add_background_object(create_jcsub9_2604(9488, 1784), 3);
    add_background_object(create_jcsub9_2604(9488, 1720), 3);
    add_background_object(create_jcsub9_2604(9488, 1656), 3);
    add_background_object(create_jcsub9_2604(9488, 1592), 3);
    add_background_object(create_jcsub9_2604(9488, 1528), 3);
    add_background_object(create_jcsub2_2602(9616, 2104), 3);
    add_background_object(create_jcsub9_2604(9616, 2040), 3);
    add_background_object(create_jcsub9_2604(9616, 1976), 3);
    add_background_object(create_jcsub9_2604(9616, 1912), 3);
    add_background_object(create_jcsub9_2604(9616, 1848), 3);
    add_background_object(create_jcsub9_2604(9616, 1784), 3);
    add_background_object(create_jcsub9_2604(9616, 1720), 3);
    add_background_object(create_jcsub9_2604(9616, 1656), 3);
    add_background_object(create_jcsub9_2604(9616, 1592), 3);
    add_background_object(create_jcsub9_2604(9616, 1528), 3);
    add_background_object(create_jcsub2_2602(9744, 2104), 3);
    add_background_object(create_jcsub9_2604(9744, 2040), 3);
    add_background_object(create_jcsub9_2604(9744, 1976), 3);
    add_background_object(create_jcsub9_2604(9744, 1912), 3);
    add_background_object(create_jcsub9_2604(9744, 1848), 3);
    add_background_object(create_jcsub9_2604(9744, 1784), 3);
    add_background_object(create_jcsub9_2604(9744, 1720), 3);
    add_background_object(create_jcsub9_2604(9744, 1656), 3);
    add_background_object(create_jcsub9_2604(9744, 1592), 3);
    add_background_object(create_jcsub9_2604(9744, 1528), 3);
    add_background_object(create_jcsub2_2602(10000, 2104), 3);
    add_background_object(create_jcsub9_2604(10000, 2040), 3);
    add_background_object(create_jcsub9_2604(10000, 1976), 3);
    add_background_object(create_jcsub9_2604(10000, 1912), 3);
    add_background_object(create_jcsub9_2604(10000, 1848), 3);
    add_background_object(create_jcsub9_2604(10000, 1784), 3);
    add_background_object(create_jcsub9_2604(10000, 1720), 3);
    add_background_object(create_jcsub9_2604(10000, 1656), 3);
    add_background_object(create_jcsub2_2602(10128, 2104), 3);
    add_background_object(create_jcsub9_2604(10128, 2040), 3);
    add_background_object(create_jcsub9_2604(10128, 1976), 3);
    add_background_object(create_jcsub9_2604(10128, 1912), 3);
    add_background_object(create_jcsub9_2604(10128, 1848), 3);
    add_background_object(create_jcsub9_2604(10128, 1784), 3);
    add_background_object(create_jcsub9_2604(10128, 1720), 3);
    add_background_object(create_jcsub9_2604(10128, 1656), 3);
    add_background_object(create_jcsub2_2602(10256, 2104), 3);
    add_background_object(create_jcsub9_2604(10256, 2040), 3);
    add_background_object(create_jcsub9_2604(10256, 1976), 3);
    add_background_object(create_jcsub9_2604(10256, 1912), 3);
    add_background_object(create_jcsub9_2604(10256, 1848), 3);
    add_background_object(create_jcsub9_2604(10256, 1784), 3);
    add_background_object(create_jcsub9_2604(10256, 1720), 3);
    add_background_object(create_jcsub9_2604(10256, 1656), 3);
    add_background_object(create_jcsub1_2601(10256, 1592), 3);
    add_background_object(create_jcsub1_2601(10128, 1592), 3);
    add_background_object(create_jcsub1_2601(10000, 1592), 3);
    add_background_object(create_jcsubfin2_2627(9928, 1496), 3);
    add_background_object(create_jcsubtanker5_2591(8520, 1416), 3);
    add_background_object(create_jcsubtanker6_2592(8568, 1416), 3);
    add_background_object(create_jcsubtanker5_2591(8520, 1352), 3);
    add_background_object(create_jcsubtanker6_2592(8568, 1352), 3);
    add_background_object(create_jcsubtanker3_2615(8568, 1176), 3);
    add_background_object(create_jcsubtanker3_2615(8544, 1160), 3);
    add_background_object(create_jcsub21_2620(5776, 1400), 3);
    add_background_object(create_jcsub21_2620(6288, 1400), 3);
    add_background_object(create_jcsub21_2620(6800, 1400), 3);
    add_object(create_objectjumppad_1634(6712, 1224), 3);
    add_object(create_objectjumppad_1634(6648, 1192), 3);
    add_object(create_objectjumppad_1634(6136, 1192), 3);
    add_object(create_effectwarning_1637(-404, 696), 3);
    add_object(create_jcwaterstream1_2541(11264, -144), 3);
    add_object(create_jcwaterstream2_2538(11136, -152), 3);
    add_object(create_jcwaterstream3_2535(11136, -200), 3);
    add_object(create_jcwaterstream4_2534(11264, -200), 3);
    add_object(create_jcwaterstream5_2537(11352, -240), 3);
    add_object(create_jcwaterstream6_2536(11136, -240), 3);
    add_object(create_jcwaterstream7_2487(11112, -216), 3);
    add_object(create_jcwaterstream8_2486(11408, -216), 3);
    add_object(create_enemybubblorbiter_2568(576, 1232), 3);
    add_object(create_gimmickseedspawner_2547(10961, -255), 3);
    add_object(create_objectwhispmaker_768(-320, 2176), 3);
    add_object(create_cameratriggerboss_441(9440, -256), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(9160, -97), 3);
    add_object(create_cameralimitbossleft_438(8936, -232), 3);
    add_object(create_cameralimitbossright_439(9383, -240), 3);
    add_object(create_cameralimitbosstop_440(9168, -384), 3);
    add_object(create_hazardtorpedolauncher_2621(184, 1648), 3);
    add_object(create_hazardtorpedolauncher_2621(312, 1648), 3);
    add_object(create_hazardtorpedolauncher_2621(440, 1648), 3);
    add_object(create_playerstartingpoint_375(69, 1573), 3);
    add_object(create_laddertop_374(380, 1279), 3);
    add_object(create_monitormetalshield_346(248, 1224), 3);
    add_object(create_monitorearthshield_343(152, 1224), 3);
    add_object(create_hazardtorpedolauncher_2621(808, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(1056, 1648), 3);
    add_object(create_hazardtorpedolauncher_2621(1184, 1648), 3);
    add_object(create_hazardtorpedolauncher_2621(1128, 1336), 3);
    add_object(create_hazardtorpedolauncher_2621(1256, 1336), 3);
    add_object(create_hazardtorpedolauncher_2621(1488, 1544), 3);
    add_object(create_hazardtorpedolauncher_2621(1616, 1544), 3);
    add_object(create_objectcodec_371(2250, 853), 3);
    add_object(create_enemybubblorbiter_2568(2248, 1552), 3);
    add_object(create_enemybubblorbiter_2568(1936, 1120), 3);
    add_object(create_objectcrystal_296(237, 1570), 3);
    add_object(create_objectcrystal_296(301, 1570), 3);
    add_object(create_objectcrystal_296(365, 1570), 3);
    add_object(create_objectcrystal_296(429, 1570), 3);
    add_object(create_objectcrystal_296(493, 1570), 3);
    add_object(create_objectcrystal_296(517, 1226), 3);
    add_object(create_objectcrystal_296(533, 1194), 3);
    add_object(create_objectcrystal_296(637, 1226), 3);
    add_object(create_objectcrystal_296(621, 1194), 3);
    add_object(create_objectcrystal_296(733, 1290), 3);
    add_object(create_objectcrystal_296(733, 1386), 3);
    add_object(create_objectcrystal_296(733, 1322), 3);
    add_object(create_objectcrystal_296(733, 1354), 3);
    add_object(create_objectcrystal_296(765, 1290), 3);
    add_object(create_objectcrystal_296(765, 1386), 3);
    add_object(create_objectcrystal_296(765, 1322), 3);
    add_object(create_objectcrystal_296(765, 1354), 3);
    add_object(create_objectcrystal_296(1005, 1570), 3);
    add_object(create_objectcrystal_296(1053, 1570), 3);
    add_object(create_objectcrystal_296(1101, 1570), 3);
    add_object(create_objectcrystal_296(1149, 1570), 3);
    add_object(create_objectcrystal_296(957, 1570), 3);
    add_object(create_objectcrystal_296(1197, 1570), 3);
    add_object(create_objectcrystal_296(1397, 1762), 3);
    add_object(create_objectcrystal_296(1445, 1762), 3);
    add_object(create_objectcrystal_296(1493, 1762), 3);
    add_object(create_objectcrystal_296(1541, 1762), 3);
    add_object(create_objectcrystal_296(1349, 1762), 3);
    add_object(create_objectcrystal_296(1589, 1762), 3);
    add_object(create_objectcrystal_296(1685, 1762), 3);
    add_object(create_objectcrystal_296(1637, 1762), 3);
    add_object(create_objectcrystal_296(1509, 1466), 3);
    add_object(create_objectcrystal_296(1557, 1466), 3);
    add_object(create_objectcrystal_296(1605, 1466), 3);
    add_object(create_objectcrystal_296(1461, 1466), 3);
    add_object(create_objectcrystal_296(1149, 1258), 3);
    add_object(create_objectcrystal_296(1197, 1258), 3);
    add_object(create_objectcrystal_296(1245, 1258), 3);
    add_object(create_objectcrystal_296(1101, 1258), 3);
    add_object(create_monitorcrate_426(1936, 1400), 3);
    add_object(create_monitorcrate_426(1904, 1544), 3);
    add_object(create_monitorcrate_426(1936, 1544), 3);
    add_object(create_monitorcrate_426(1904, 1256), 3);
    add_object(create_monitorcrate_426(1936, 1256), 3);
    add_object(create_enemybuoybuoy_2543(2936, 2160), 3);
    add_object(create_enemybuoybuoy_2543(3368, 1960), 3);
    add_object(create_enemybuoybuoy_2543(3160, 1872), 3);
    add_object(create_enemybuoybuoy_2543(3168, 2080), 3);
    add_object(create_enemybuoybuoy_2543(3000, 1984), 3);
    add_object(create_objectcrystal_296(573, 1538), 3);
    add_object(create_objectcrystal_296(573, 1490), 3);
    add_object(create_objectcrystal_296(573, 1442), 3);
    add_object(create_objectcrystal_296(573, 1394), 3);
    add_object(create_objectcrystal_296(501, 1338), 3);
    add_object(create_objectcrystal_296(541, 1362), 3);
    add_object(create_objectcrystal_296(453, 1330), 3);
    add_object(create_hazardtorpedolauncher_2621(4496, 1584), 3);
    add_object(create_hazardtorpedolauncher_2621(4624, 1584), 3);
    add_object(create_hazardtorpedolauncher_2621(4752, 1584), 3);
    add_object(create_hazardtorpedolauncher_2621(4880, 1584), 3);
    add_object(create_hazardtorpedolauncher_2621(3984, 1392), 3);
    add_object(create_hazardtorpedolauncher_2621(4112, 1392), 3);
    add_object(create_objectpetal_319(3961, 1481), 3);
    add_object(create_objectpetal_319(4105, 1481), 3);
    add_object(create_objectpetal_319(4033, 1481), 3);
    add_object(create_objectcrystal_296(2845, 2074), 3);
    add_object(create_objectcrystal_296(2813, 2098), 3);
    add_object(create_objectcrystal_296(2797, 2138), 3);
    add_object(create_objectcrystal_296(2797, 2194), 3);
    add_object(create_objectcrystal_296(2813, 2234), 3);
    add_object(create_objectcrystal_296(2845, 2258), 3);
    add_object(create_objectcrystal_296(3765, 1946), 3);
    add_object(create_objectcrystal_296(3805, 1946), 3);
    add_object(create_objectcrystal_296(3845, 1946), 3);
    add_object(create_objectcrystal_296(3765, 1986), 3);
    add_object(create_objectcrystal_296(3805, 1986), 3);
    add_object(create_objectcrystal_296(3845, 1986), 3);
    add_object(create_objectcrystal_296(3765, 2026), 3);
    add_object(create_objectcrystal_296(3805, 2026), 3);
    add_object(create_objectcrystal_296(3845, 2026), 3);
    add_object(create_enemysharktorpedo_2548(4028, 1981), 3);
    add_object(create_enemylimiter_367(4149, 1978), 3);
    add_object(create_enemylimiter_367(3893, 1978), 3);
    add_object(create_enemysharktorpedo_2548(2764, 1845), 3);
    add_object(create_enemylimiter_367(2997, 1842), 3);
    add_object(create_enemylimiter_367(2629, 1842), 3);
    add_object(create_enemymeteorroller_2546(4959, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(4952, 1376), 3);
    add_object(create_enemymeteorroller_2546(5103, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(5096, 1376), 3);
    add_object(create_enemylimiter_367(4917, 1386), 3);
    add_object(create_enemylimiter_367(5309, 1386), 3);
    add_object(create_yellowspringup_451(4800, 1512), 3);
    add_object(create_yellowspringup_451(4672, 1512), 3);
    add_object(create_yellowspringup_451(4544, 1512), 3);
    add_object(create_objectcrystal_296(4597, 1298), 3);
    add_object(create_objectcrystal_296(4645, 1298), 3);
    add_object(create_objectcrystal_296(4621, 1274), 3);
    add_object(create_objectcrystal_296(4733, 1298), 3);
    add_object(create_objectcrystal_296(4781, 1298), 3);
    add_object(create_objectcrystal_296(4757, 1274), 3);
    add_object(create_enemylimiter_367(3965, 1850), 3);
    add_object(create_enemylimiter_367(4149, 1850), 3);
    add_object(create_enemysharktorpedo_2548(4028, 1853), 3);
    add_object(create_enemysharktorpedo_2548(3532, 1853), 3);
    add_object(create_enemylimiter_367(3653, 1850), 3);
    add_object(create_enemylimiter_367(3285, 1850), 3);
    add_object(create_enemymeteorroller_2546(3927, 1316), 3);
    add_object(create_enemymeteorrollerflame_2545(3920, 1312), 3);
    add_object(create_enemymeteorroller_2546(4135, 1316), 3);
    add_object(create_enemymeteorrollerflame_2545(4128, 1312), 3);
    add_object(create_enemylimiter_367(3773, 1322), 3);
    add_object(create_enemylimiter_367(4293, 1322), 3);
    add_object(create_monitorkeystone_579(2600, 1416), 3);
    add_object(create_enemymeteorroller_2546(2559, 1188), 3);
    add_object(create_enemymeteorrollerflame_2545(2552, 1184), 3);
    add_object(create_enemylimiter_367(2445, 1194), 3);
    add_object(create_enemylimiter_367(2717, 1194), 3);
    add_object(create_objectcrystal_296(2469, 1106), 3);
    add_object(create_objectcrystal_296(2509, 1106), 3);
    add_object(create_objectcrystal_296(2549, 1106), 3);
    add_object(create_objectcrystal_296(2589, 1106), 3);
    add_object(create_objectcrystal_296(2629, 1106), 3);
    add_object(create_objectcrystal_296(2669, 1106), 3);
    add_object(create_enemymeteorroller_2546(5471, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(5464, 1376), 3);
    add_object(create_enemymeteorroller_2546(5615, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(5608, 1376), 3);
    add_object(create_enemylimiter_367(5429, 1386), 3);
    add_object(create_enemylimiter_367(5821, 1386), 3);
    add_object(create_hazardtorpedolauncher_2621(5000, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(5128, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(5256, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(5512, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(5640, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(5768, 1456), 3);
    add_object(create_enemymeteorroller_2546(5983, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(5976, 1376), 3);
    add_object(create_enemymeteorroller_2546(6127, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(6120, 1376), 3);
    add_object(create_enemylimiter_367(5941, 1386), 3);
    add_object(create_enemylimiter_367(6333, 1386), 3);
    add_object(create_hazardtorpedolauncher_2621(6024, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(6152, 1456), 3);
    add_object(create_enemybullfrag_2542(6255, 1336), 3);
    add_object(create_enemybullfragmask_2544(6260, 1320), 3);
    add_object(create_enemymeteorroller_2546(6495, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(6488, 1376), 3);
    add_object(create_enemymeteorroller_2546(6639, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(6632, 1376), 3);
    add_object(create_enemylimiter_367(6453, 1386), 3);
    add_object(create_enemylimiter_367(6845, 1386), 3);
    add_object(create_hazardtorpedolauncher_2621(6536, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(6664, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(6792, 1456), 3);
    add_object(create_enemybullfrag_2542(6647, 1128), 3);
    add_object(create_enemybullfragmask_2544(6652, 1112), 3);
    add_object(create_enemymeteorroller_2546(6743, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(6736, 1376), 3);
    add_object(create_enemymeteorroller_2546(6999, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(6992, 1376), 3);
    add_object(create_enemymeteorroller_2546(7287, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(7280, 1376), 3);
    add_object(create_enemylimiter_367(6965, 1386), 3);
    add_object(create_enemylimiter_367(7485, 1386), 3);
    add_object(create_hazardtorpedolauncher_2621(7048, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(7304, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(7432, 1456), 3);
    add_object(create_enemymeteorroller_2546(7383, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(7376, 1376), 3);
    add_object(create_enemymeteorroller_2546(7063, 1380), 3);
    add_object(create_enemymeteorrollerflame_2545(7056, 1376), 3);
    add_object(create_enemybullfrag_2542(7167, 1336), 3);
    add_object(create_enemybullfragmask_2544(7172, 1320), 3);
    add_object(create_objectpetal_319(7681, 1305), 3);
    add_object(create_objectpetal_319(7745, 1305), 3);
    add_object(create_objectpetal_319(7809, 1305), 3);
    add_object(create_objectpetal_319(7673, 1569), 3);
    add_object(create_objectpetal_319(7737, 1569), 3);
    add_object(create_objectpetal_319(7801, 1569), 3);
    add_object(create_hazardtorpedolauncher_2621(7704, 1392), 3);
    add_object(create_hazardtorpedolauncher_2621(7832, 1392), 3);
    add_object(create_objectpetal_319(6161, 1161), 3);
    add_object(create_objectpetal_319(6113, 1161), 3);
    add_object(create_objectcrystal_296(4597, 1194), 3);
    add_object(create_objectcrystal_296(4645, 1194), 3);
    add_object(create_objectcrystal_296(4621, 1170), 3);
    add_object(create_objectcrystal_296(4733, 1194), 3);
    add_object(create_objectcrystal_296(4781, 1194), 3);
    add_object(create_objectcrystal_296(4757, 1170), 3);
    add_object(create_objectcrystal_296(4597, 1090), 3);
    add_object(create_objectcrystal_296(4645, 1090), 3);
    add_object(create_objectcrystal_296(4621, 1066), 3);
    add_object(create_objectcrystal_296(4733, 1090), 3);
    add_object(create_objectcrystal_296(4781, 1090), 3);
    add_object(create_objectcrystal_296(4757, 1066), 3);
    add_object(create_monitorearthshield_343(3504, 2008), 3);
    add_object(create_monitorbomb_580(6408, 1432), 3);
    add_object(create_monitorbomb_580(6920, 1432), 3);
    add_object(create_monitorbomb_580(4120, 2008), 3);
    add_object(create_monitorbomb_580(4088, 2008), 3);
    add_object(create_monitorbomb_580(3064, 1352), 3);
    add_object(create_monitorbomb_580(3096, 1352), 3);
    add_object(create_monitorbomb_580(3368, 1352), 3);
    add_object(create_monitorbomb_580(3400, 1352), 3);
    add_object(create_monitorbomb_580(3432, 1352), 3);
    add_object(create_monitorbomb_580(1904, 1400), 3);
    add_object(create_monitor1up_427(6888, 1944), 3);
    add_object(create_monitorcrate_426(6856, 1944), 3);
    add_object(create_monitorcrate_426(6920, 1944), 3);
    add_object(create_objectcrystal_296(7365, 1866), 3);
    add_object(create_objectcrystal_296(7429, 1866), 3);
    add_object(create_objectcrystal_296(7493, 1866), 3);
    add_object(create_objectcrystal_296(7557, 1866), 3);
    add_object(create_objectcrystal_296(7621, 1866), 3);
    add_object(create_objectcrystal_296(7685, 1866), 3);
    add_object(create_objectcrystal_296(7749, 1866), 3);
    add_object(create_objectcrystal_296(7813, 1866), 3);
    add_object(create_redspringupright_455(7192, 1944), 3);
    add_object(create_redspringupright_455(7224, 1944), 3);
    add_object(create_redspringupright_455(7256, 1944), 3);
    add_object(create_redspringupright_455(7288, 1944), 3);
    add_object(create_redspringupright_455(7320, 1944), 3);
    add_object(create_redspringupright_455(7352, 1944), 3);
    add_object(create_redspringupright_455(7384, 1944), 3);
    add_object(create_redspringupright_455(7416, 1944), 3);
    add_object(create_redspringupright_455(7448, 1944), 3);
    add_object(create_redspringupright_455(7480, 1944), 3);
    add_object(create_sign_368(10240, -235), 3);
    add_object(create_hazardtorpedolauncher_2621(9352, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9416, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9480, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9544, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9608, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9672, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9736, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9800, 1456), 3);
    add_object(create_hazardtorpedolauncher_2621(9864, 1456), 3);
    add_object(create_yellowspringup_451(9232, 1832), 3);
    add_object(create_yellowspringup_451(9200, 1832), 3);
    add_object(create_yellowspringup_451(9168, 1832), 3);
    add_object(create_yellowspringup_451(9136, 1832), 3);
    add_object(create_yellowspringup_451(9104, 1832), 3);
    add_object(create_monitorcrate_426(8544, 1448), 3);
    add_object(create_monitorcrate_426(8576, 1448), 3);
    add_object(create_monitorfireshield_345(5392, 1432), 3);
    add_object(create_monitorwatershield_344(8936, 1544), 3);
    add_object(create_objectcodec_371(3434, 2229), 3);
    add_object(create_objectcodec_371(8578, 1733), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubsupportfront_2622(1128, 1488), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1488), 4);
    add_background_object(create_jcsubtanker1_2609(1040, 1472), 4);
    add_background_object(create_jcsubtanker2_2611(1224, 1472), 4);
    add_background_object(create_jcsubtanker3_2615(1104, 1472), 4);
    add_background_object(create_jcsubtanker3_2615(1160, 1472), 4);
    add_background_object(create_jcsubsupportfront_2622(1128, 1552), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1552), 4);
    add_background_object(create_jcsubsupportfront_2622(1128, 1616), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1616), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1680), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1744), 4);
    add_background_object(create_jcsubsupportfront_2622(1232, 1808), 4);
    add_background_object(create_jcsubsupportfront_2622(1128, 1680), 4);
    add_background_object(create_jcsubtanker1_2609(1080, 1744), 4);
    add_background_object(create_jcsubtanker2_2611(1144, 1744), 4);
    add_background_object(create_jcsubtanker1_2609(1184, 1872), 4);
    add_background_object(create_jcsubtanker2_2611(1248, 1872), 4);
    add_background_object(create_jcsubsupportfront_2622(1488, 1696), 4);
    add_background_object(create_jcsubsupportfront_2622(1592, 1696), 4);
    add_background_object(create_jcsubtanker1_2609(1400, 1680), 4);
    add_background_object(create_jcsubtanker2_2611(1584, 1680), 4);
    add_background_object(create_jcsubtanker3_2615(1464, 1680), 4);
    add_background_object(create_jcsubtanker3_2615(1520, 1680), 4);
    add_background_object(create_jcsubsupportfront_2622(1488, 1760), 4);
    add_background_object(create_jcsubsupportfront_2622(1592, 1760), 4);
    add_background_object(create_jcsubsupportfront_2622(1488, 1824), 4);
    add_background_object(create_jcsubsupportfront_2622(1592, 1824), 4);
    add_background_object(create_jcsubtanker1_2609(1464, 1888), 4);
    add_background_object(create_jcsubtanker2_2611(1592, 1888), 4);
    add_background_object(create_jcsubtanker3_2615(1528, 1888), 4);
    add_background_object(create_jcsubsupportfront_2622(1864, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(1976, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(1864, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(1976, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(1864, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(1976, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(2176, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(2176, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(2176, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(2288, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(2288, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(2288, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(2176, 1784), 4);
    add_background_object(create_jcsubsupportfront_2622(2288, 1784), 4);
    add_background_object(create_jcsubtanker1_2609(2152, 1848), 4);
    add_background_object(create_jcsubtanker3_2615(2216, 1848), 4);
    add_background_object(create_jcsubtanker2_2611(2280, 1848), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 2232), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 2168), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 2104), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 2040), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 1976), 4);
    add_background_object(create_jcsubsupportfront_2622(3704, 1912), 4);
    add_background_object(create_jcsubsupportfront_2622(3360, 2232), 4);
    add_background_object(create_jcsubsupportfront_2622(3360, 2168), 4);
    add_background_object(create_jcsubsupportfront_2622(3488, 2232), 4);
    add_background_object(create_jcsubsupportfront_2622(3488, 2168), 4);
    add_background_object(create_jcsubsupportfront_2622(3848, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(3848, 1528), 4);
    add_background_object(create_jcsubsupportfront_2622(3848, 1464), 4);
    add_background_object(create_jcsubsupportfront_2622(3848, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(3848, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(4232, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(4232, 1528), 4);
    add_background_object(create_jcsubsupportfront_2622(4232, 1464), 4);
    add_background_object(create_jcsubsupportfront_2622(7688, 1528), 4);
    add_background_object(create_jcsubsupportfront_2622(7688, 1464), 4);
    add_background_object(create_jcsubsupportfront_2622(7816, 1528), 4);
    add_background_object(create_jcsubsupportfront_2622(7816, 1464), 4);
    add_background_object(create_jcsubsupportfront_2622(8504, 1784), 4);
    add_background_object(create_jcsubsupportfront_2622(8504, 1848), 4);
    add_background_object(create_jcsubsupportfront_2622(8504, 1912), 4);
    add_background_object(create_jcsubsupportfront_2622(8616, 1784), 4);
    add_background_object(create_jcsubsupportfront_2622(8616, 1848), 4);
    add_background_object(create_jcsubsupportfront_2622(8616, 1912), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1784), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1848), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1912), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1784), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1848), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1912), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1592), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1656), 4);
    add_background_object(create_jcsubsupportfront_2622(8880, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(8992, 1720), 4);
    add_background_object(create_jcsubsupportfront_2622(8480, 1192), 4);
    add_background_object(create_jcsubsupportfront_2622(8480, 1256), 4);
    add_background_object(create_jcsubsupportfront_2622(8480, 1320), 4);
    add_background_object(create_jcsubsupportfront_2622(8480, 1384), 4);
    add_background_object(create_jcsubsupportfront_2622(8480, 1416), 4);
    add_background_object(create_jcsubsupportfront_2622(8640, 1192), 4);
    add_background_object(create_jcsubsupportfront_2622(8640, 1256), 4);
    add_background_object(create_jcsubsupportfront_2622(8640, 1320), 4);
    add_background_object(create_jcsubsupportfront_2622(8640, 1384), 4);
    add_background_object(create_jcsubsupportfront_2622(8640, 1416), 4);
    add_background_object(create_jcsub14_2617(6584, 1168), 4);
    add_background_object(create_jcsub15_2618(6648, 1168), 4);
    add_background_object(create_jcsub14_2617(6072, 1168), 4);
    add_background_object(create_jcsub15_2618(6136, 1168), 4);
    add_background_object(create_jcsub14_2617(5560, 1168), 4);
    add_background_object(create_jcsub15_2618(5624, 1168), 4);
    add_background_object(create_jcsub15_2618(2696, 1264), 4);
    add_background_object(create_jcsub14_2617(2440, 1184), 4);
    add_background_object(create_jcsub15_2618(2632, 1184), 4);
    add_background_object(create_jcsub15_2618(2504, 1184), 4);
    add_background_object(create_jcsub14_2617(2568, 1184), 4);
    add_background_object(create_jcsub15_2618(2248, 864), 4);
    add_background_object(create_jcsub14_2617(2184, 864), 4);
    add_background_object(create_jcsub14_2617(3032, 1360), 4);
    add_background_object(create_jcsub15_2618(3096, 1360), 4);
    add_background_object(create_jcsub14_2617(3352, 1360), 4);
    add_background_object(create_jcsub15_2618(3416, 1360), 4);
    add_background_object(create_jcsub15_2618(8576, 1056), 4);
    add_background_object(create_jcsub14_2617(8512, 1056), 4);
    add_background_object(create_jcsub22_2623(5264, 1400), 4);
    add_background_object(create_jcsub22_2623(5776, 1400), 4);
    add_background_object(create_jcsub22_2623(6288, 1400), 4);
    add_background_object(create_jcsub22_2623(6800, 1400), 4);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_2577(-168, 392), 5);
    add_object(create_hazardspikesleft_2578(-128, 392), 5);
    add_object(create_hazardspikesright_2579(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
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
    add_object(create_bubblepatch_823(-528, 303), 5);
    add_object(create_mediumbubble_786(-518, 314), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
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
    loop_bbls_running = false;
    loop_bbls_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_42, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_42, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_42, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_42, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_42, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_42, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_42, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_42, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_42, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_42, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_42, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_42, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_42, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_42, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_42, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_42, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_42, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_42, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_42, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_42, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_42, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_42, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_42, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_42, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_42, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_42, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_42, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_42, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_42, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_42, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_42, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_42, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_42, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_42, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_42, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_42, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_42, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_42, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_42, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_42, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_42, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_42, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_42, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_42, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_42, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_42, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_42, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_42, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_42, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_42, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_42, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_42, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_42, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_42, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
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
    not_always_100_0 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    not_always_1408_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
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
    not_always_1412_21 = loop_count;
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
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1521_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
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
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    once_condition_1591_42 = false;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1538_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_10289()
{
    // event 2316_43
    {
        if (!(group_main_engine_1)) goto event_2316_43_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2316_43_end: ;
}
void Frames::loop_update_layer_43()
{
    event_func_10289();
}
void Frames::event_func_10290()
{
    // event 1660_43
    {
        if (!(group_main_engine_1)) goto event_1660_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1660_43_end;
        FrameObject * single_instance_1660_43_0; single_instance_1660_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1660_43_0 == NULL)
                    single_instance_1660_43_0 = new_obj;
            }
        }
        if (single_instance_1660_43_0 == NULL) {
            single_instance_1660_43_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1660_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1660_43_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1660_43_0))->force_frame(115+((Active*)get_single(enemyelitemask_2636_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1660_43_end: ;
}
void Frames::event_func_10291()
{
    // event 2100_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_gunship_1)) goto event_2100_43_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_2100_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_2100_43_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_2100_43_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
        FrameObject * single_instance_2100_43_0; single_instance_2100_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_545(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2100_43_0 == NULL)
                    single_instance_2100_43_0 = new_obj;
            }
        }
        if (single_instance_2100_43_0 == NULL) {
            single_instance_2100_43_0 = add_object(create_objectfuel_545(0, 0), 0);
            single_instance_2100_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_2100_43_0))->set_y(612);
    }
    event_2100_43_end: ;
}
void Frames::loop_spawndebris_43()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_9694();
    event_func_9696();
    event_func_10290();
    event_func_10291();
}
void Frames::event_func_10292()
{
    // event 1833_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1833_43_end;
        if (!((global_values->get(26)) == (0))) goto event_1833_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1833_43_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1833_43_end: ;
}
void Frames::event_func_10293()
{
    // event 1834_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1834_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1834_43_end: ;
}
void Frames::event_func_10294()
{
    // event 1835_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1)) goto event_1835_43_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1835_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1835_43_end: ;
}
void Frames::event_func_10295()
{
    // event 1875_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1875_43_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1875_43_end: ;
}
void Frames::loop_voice_43()
{
    event_func_10292();
    event_func_10293();
    event_func_10294();
    event_func_10295();
}
void Frames::event_func_10296()
{
    // event 1717_43
    {
        if (!(group_main_engine_1)) goto event_1717_43_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1717_43_end: ;
}
void Frames::loop_cutscene_start_43()
{
    event_func_10296();
}
void Frames::event_func_10297()
{
    // event 1948_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1948_43_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1948_43_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
    }
    event_1948_43_end: ;
}
void Frames::loop_boss_action_43()
{
    event_func_10297();
}
void Frames::loop_wrapper_sound_hurt1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_43(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_43(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_43(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_43(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_43(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_43(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_43(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
