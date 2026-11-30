#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_21_23()
{
    event_func_5161();
}
void Frames::test_collisions_23()
{
    test_collisions(qualifier_7, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 536870912, 536870912, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 268435456, 1, (EventFunction)&Frames::col_2_13);
    test_collisions_save(qualifier_11, bossbouncemode_1206_instances, 536870912, 1, (EventFunction)&Frames::col_5_23);
    test_collisions(shieldearth_331_instances, bossboulder_1188_instances, 1, 1, (EventFunction)&Frames::col_6_23);
    test_collisions(playersensorleftbig_408_instances, breakablerock2_1129_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_988_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(shieldflamefront_333_instances, bossfireball_1083_instances, 1, 1, (EventFunction)&Frames::col_16_22);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorrightbig_410_instances, breakablerock2_1129_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_989_instances, 2, 1, (EventFunction)&Frames::col_14_20);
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
    for (it1 = bossfireball_1083_instances.begin(); it1 != bossfireball_1083_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_25_22();
    }
    for (it1 = bossbouncemode_1206_instances.begin(); it1 != bossbouncemode_1206_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_23();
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
void Frames::event_func_5162()
{
    // event 551_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_551_23_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_551_23_end;
        FrameObject * single_instance_551_23_0; single_instance_551_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_551_23_0 == NULL)
                    single_instance_551_23_0 = new_obj;
            }
        }
        if (single_instance_551_23_0 == NULL) {
            single_instance_551_23_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_551_23_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_551_23_end: ;
}
void Frames::event_func_5163()
{
    // event 564_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_23_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_23();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_564_23_end: ;
}
void Frames::event_func_5164()
{
    // event 568_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_568_23_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_568_23_end;
        FrameObject * single_instance_568_23_0; single_instance_568_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_568_23_0 == NULL)
                    single_instance_568_23_0 = new_obj;
            }
        }
        if (single_instance_568_23_0 == NULL) {
            single_instance_568_23_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_568_23_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_568_23_end: ;
}
void Frames::event_func_5165()
{
    // event 582_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_582_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_582_23_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_23();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_582_23_end: ;
}
void Frames::event_func_5166()
{
    // event 702_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_702_23_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_702_23_end;
        FrameObject * single_instance_702_23_0; single_instance_702_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_702_23_0 == NULL)
                    single_instance_702_23_0 = new_obj;
            }
        }
        if (single_instance_702_23_0 == NULL) {
            single_instance_702_23_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_702_23_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_702_23_end: ;
}
void Frames::event_func_5167()
{
    // event 777_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_777_23_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_777_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_777_23_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_777_23_0; single_instance_777_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_777_23_0 == NULL)
                    single_instance_777_23_0 = new_obj;
            }
        }
        if (single_instance_777_23_0 == NULL) {
            single_instance_777_23_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_777_23_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_777_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_777_23_1_end;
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
        dynamic_777_23_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1200, 2): 'objectjumppad_547_instances'}
    }
    event_777_23_end: ;
}
void Frames::event_func_5168()
{
    // event 788_23
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_788_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_788_23_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_788_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_788_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_788_23_0; single_instance_788_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_788_23_0 == NULL)
                    single_instance_788_23_0 = new_obj;
            }
        }
        if (single_instance_788_23_0 == NULL) {
            single_instance_788_23_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_788_23_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_788_23_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_788_23_1_end;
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
        dynamic_788_23_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1200, 2): 'objectjumppad_547_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_788_23_end: ;
}
void Frames::event_func_5169()
{
    // event 1217_23
    {
        if (!(group_main_engine_1)) goto event_1217_23_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1217_23_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(1, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_x()+16);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(2, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(9, 1);
        {
            loop_spawn_rings_running = true;
            int times = int(6);
            loop_spawn_rings_index = 0;
            while (loop_spawn_rings_index < times) {
                loop_spawn_rings_23();
                if (!loop_spawn_rings_running) break;
                loop_spawn_rings_index++;
            }
        }
        // {}
        // {(348, 2): 'monitoricon_348_instances'}
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1217_23_end: ;
}
void Frames::event_func_5170()
{
    // event 1403_23
    {
        if (!(group_main_engine_1)) goto event_1403_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1403_23_end;
        if (not_always_1403_23 > loop_count) {
            not_always_1403_23 = loop_count + 2;
            goto event_1403_23_end;
        }
        not_always_1403_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1403_23_end: ;
}
void Frames::event_func_5171()
{
    // event 1404_23
    {
        if (!(group_main_engine_1)) goto event_1404_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (48))) goto event_1404_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(2)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1404_23_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        // select single: false false true
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
    }
    event_1404_23_end: ;
}
void Frames::event_func_5172()
{
    // event 1405_23
    {
        if (!(group_main_engine_1)) goto event_1405_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1405_23_end;
        if (not_always_1405_23 > loop_count) {
            not_always_1405_23 = loop_count + 2;
            goto event_1405_23_end;
        }
        not_always_1405_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1405_23_end: ;
}
void Frames::event_func_5173()
{
    // event 1407_23
    {
        if (!(group_main_engine_1)) goto event_1407_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1407_23_end;
        if (not_always_1407_23 > loop_count) {
            not_always_1407_23 = loop_count + 2;
            goto event_1407_23_end;
        }
        not_always_1407_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1407_23_end: ;
}
void Frames::event_func_5174()
{
    // event 1408_23
    {
        if (!(group_main_engine_1)) goto event_1408_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1408_23_end;
        if (not_always_1408_23 > loop_count) {
            not_always_1408_23 = loop_count + 2;
            goto event_1408_23_end;
        }
        not_always_1408_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1408_23_end: ;
}
void Frames::event_func_5175()
{
    // event 1410_23
    {
        if (!(group_main_engine_1)) goto event_1410_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1410_23_end;
        if (not_always_1410_23 > loop_count) {
            not_always_1410_23 = loop_count + 2;
            goto event_1410_23_end;
        }
        not_always_1410_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1410_23_end: ;
}
void Frames::event_func_5176()
{
    // event 1411_23
    {
        if (!(group_main_engine_1)) goto event_1411_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1411_23_end;
        if (not_always_1411_23 > loop_count) {
            not_always_1411_23 = loop_count + 2;
            goto event_1411_23_end;
        }
        not_always_1411_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1411_23_end: ;
}
void Frames::event_func_5177()
{
    // event 1412_23
    {
        if (!(group_main_engine_1)) goto event_1412_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1412_23_end;
        if (not_always_1412_23 > loop_count) {
            not_always_1412_23 = loop_count + 2;
            goto event_1412_23_end;
        }
        not_always_1412_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1412_23_end: ;
}
void Frames::event_func_5178()
{
    // event 1413_23
    {
        if (!(group_main_engine_1)) goto event_1413_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_23_end;
        if (not_always_1413_23 > loop_count) {
            not_always_1413_23 = loop_count + 2;
            goto event_1413_23_end;
        }
        not_always_1413_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(1, -4.5);
        }
    }
    event_1413_23_end: ;
}
void Frames::event_func_5179()
{
    // event 1414_23
    {
        if (!(group_main_engine_1)) goto event_1414_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1414_23_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1414_23_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-4.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1414_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1414_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1414_23_end: ;
}
void Frames::event_func_5180()
{
    // event 1415_23
    {
        if (!(group_main_engine_1)) goto event_1415_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_23_end;
        if (not_always_1415_23 > loop_count) {
            not_always_1415_23 = loop_count + 2;
            goto event_1415_23_end;
        }
        not_always_1415_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1415_23_end: ;
}
void Frames::event_func_5181()
{
    // event 1416_23
    {
        if (!(group_main_engine_1)) goto event_1416_23_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1416_23_end;
        if (not_always_1416_23 > loop_count) {
            not_always_1416_23 = loop_count + 2;
            goto event_1416_23_end;
        }
        not_always_1416_23 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1416_23_end: ;
}
void Frames::event_func_5182()
{
    // event 1436_23
    {
        if (!(group_main_engine_1)) goto event_1436_23_end;
        breakablerock2_1129_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1436_23_end: ;
}
void Frames::event_func_5183()
{
    // event 1437_23
    bool or_result_1437_23 = false;
    bool or_temp_result_1437_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1437_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1437_23_0_end;
        or_result_1437_23 = true;
        or_temp_result_1437_23_0 = true;
    }
    or_event_1437_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1437_23_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1437_23
    bool or_temp_result_1437_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1437_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1437_23_1_end;
        or_result_1437_23 = true;
        or_temp_result_1437_23_1 = true;
    }
    or_event_1437_23_1_end: ;
    if (or_temp_result_1437_23_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1437_23
    bool or_temp_result_1437_23_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1437_23_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1437_23_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1437_23_2_end;
        or_result_1437_23 = true;
        or_temp_result_1437_23_2 = true;
        or_event_1437_23_2_end: ;
        if (or_temp_result_1437_23_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1437_23) goto or_final_or_event_1437_23_2_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1437_23_0 || or_temp_result_1437_23_1 || or_temp_result_1437_23_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakablerock2_1129_instances.clear_selection();
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1437_23_2_end: ;
}
void Frames::event_func_5184()
{
    // event 1439_23
    bool or_result_1439_23 = false;
    bool or_temp_result_1439_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_23_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1439_23_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock2_1129_instances)) goto or_event_1439_23_0_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_0 = true;
    }
    or_event_1439_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakablerock2_1129_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1439_23_0) {
        playermovementvalues_257_instances.save_selection();
        breakablerock2_1129_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1439_23
    bool or_temp_result_1439_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_23_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1439_23_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock2_1129_instances)) goto or_event_1439_23_1_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_1 = true;
    }
    or_event_1439_23_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1439_23_1) {
        playermovementvalues_257_instances.save_selection();
        breakablerock2_1129_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1439_23
    bool or_temp_result_1439_23_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablerock2_1129_instances)) goto or_event_1439_23_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1439_23_2_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_2 = true;
    }
    or_event_1439_23_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1439_23_2) {
        breakablerock2_1129_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1439_23
    bool or_temp_result_1439_23_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_3_end;
        playerreflect_464_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock2_1129_instances)) goto or_event_1439_23_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1439_23_3_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_3 = true;
    }
    or_event_1439_23_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1439_23_3) {
        breakablerock2_1129_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1439_23
    bool or_temp_result_1439_23_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_4_end;
        thunderspark_356_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablerock2_1129_instances)) goto or_event_1439_23_4_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_4 = true;
    }
    or_event_1439_23_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1439_23_4) {
        breakablerock2_1129_instances.save_selection();
        thunderspark_356_instances.save_selection();
    }
    // event 1439_23
    bool or_temp_result_1439_23_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_23_5_end;
        playerreflect_464_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock2_1129_instances)) goto or_event_1439_23_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1439_23_5_end;
        or_result_1439_23 = true;
        or_temp_result_1439_23_5 = true;
        or_event_1439_23_5_end: ;
        if (or_temp_result_1439_23_5) {
            breakablerock2_1129_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1439_23) goto or_final_or_event_1439_23_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        breakablerock2_1129_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1439_23_0 || or_temp_result_1439_23_1 || or_temp_result_1439_23_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1439_23_0 || or_temp_result_1439_23_1 || or_temp_result_1439_23_2 || or_temp_result_1439_23_3 || or_temp_result_1439_23_4 || or_temp_result_1439_23_5) {
            breakablerock2_1129_instances.restore_selection();
        }
        if (or_temp_result_1439_23_3 || or_temp_result_1439_23_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1439_23_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1439_23_0 || or_temp_result_1439_23_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1439_23_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1439_23_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1439_23_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1439_23_5_end: ;
}
void Frames::event_func_5185()
{
    // event 1440_23
    bool or_result_1440_23 = false;
    bool or_temp_result_1440_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1440_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1440_23_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1440_23_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock2_1129_instances)) goto or_event_1440_23_0_end;
        or_result_1440_23 = true;
        or_temp_result_1440_23_0 = true;
    }
    or_event_1440_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakablerock2_1129_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1440_23_0) {
        playermovementvalues_257_instances.save_selection();
        breakablerock2_1129_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1440_23
    bool or_temp_result_1440_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1440_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1440_23_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1440_23_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock2_1129_instances)) goto or_event_1440_23_1_end;
        or_result_1440_23 = true;
        or_temp_result_1440_23_1 = true;
        or_event_1440_23_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1440_23_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakablerock2_1129_instances.save_selection();
        }
        if (!or_result_1440_23) goto or_final_or_event_1440_23_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        breakablerock2_1129_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        if (or_temp_result_1440_23_0 || or_temp_result_1440_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1440_23_0 || or_temp_result_1440_23_1) {
            breakablerock2_1129_instances.restore_selection();
        }
        if (or_temp_result_1440_23_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1440_23_0 || or_temp_result_1440_23_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1440_23_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1440_23_1_end: ;
}
void Frames::event_func_5186()
{
    // event 1441_23
    {
        if (!(group_main_engine_1)) goto event_1441_23_end;
        monitoricon_348_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakablerock2_1129_instances)) goto event_1441_23_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1441_23_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1441_23_end: ;
}
void Frames::event_func_5187()
{
    // event 1445_23
    {
        if (!(group_main_engine_1)) goto event_1445_23_end;
        if (((Active*)get_instance(levelgeyserplate_1118_instances))->is_near_border(-100)) goto event_1445_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) == (180))) goto event_1445_23_end;
        FrameObject * single_instance_1445_23_0; single_instance_1445_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1445_23_0 == NULL)
                    single_instance_1445_23_0 = new_obj;
            }
        }
        if (single_instance_1445_23_0 == NULL) {
            single_instance_1445_23_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1445_23_0->destroy();
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
        ((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->flags.enable(6);
    }
    event_1445_23_end: ;
}
void Frames::event_func_5188()
{
    // event 1446_23
    {
        if (!(group_main_engine_1)) goto event_1446_23_end;
        if (((Active*)get_instance(levelgeyserplate_1118_instances))->is_near_border(-100)) goto event_1446_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1446_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1446_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (0))) goto event_1446_23_end;
        FrameObject * single_instance_1446_23_0; single_instance_1446_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1446_23_0 == NULL)
                    single_instance_1446_23_0 = new_obj;
            }
        }
        if (single_instance_1446_23_0 == NULL) {
            single_instance_1446_23_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1446_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1446_23_0))->move_back();
        ((Active*)((Active*)single_instance_1446_23_0))->set_x(((Active*)get_instance(levelgeyserplate_1118_instances))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1446_23_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1446_23_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1446_23_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1446_23_end: ;
}
void Frames::event_func_5189()
{
    // event 1447_23
    {
        if (!(group_main_engine_1)) goto event_1447_23_end;
        if (((Active*)get_instance(levelgeyserplate_1118_instances))->is_near_border(-100)) goto event_1447_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1447_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1447_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1447_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1447_23_end;
        FrameObject * single_instance_1447_23_0; single_instance_1447_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1447_23_0 == NULL)
                    single_instance_1447_23_0 = new_obj;
            }
        }
        if (single_instance_1447_23_0 == NULL) {
            single_instance_1447_23_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1447_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1447_23_0))->move_back();
        ((Active*)((Active*)single_instance_1447_23_0))->set_x(((Active*)get_instance(levelgeyserplate_1118_instances))->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1447_23_0))->force_speed(10);
        ((Active*)((Active*)single_instance_1447_23_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1447_23_0))->set_scale((9+randrange_event(5))*0.1);
    }
    event_1447_23_end: ;
}
void Frames::event_func_5190()
{
    // event 1448_23
    {
        if (!(group_main_engine_1)) goto event_1448_23_end;
        if (((Active*)get_instance(levelgeyserplate_1118_instances))->is_near_border(-100)) goto event_1448_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1448_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) < (270))) goto event_1448_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1448_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->get_y()) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1448_23_end;
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1118_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
        FrameObject * single_instance_1448_23_0; single_instance_1448_23_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(levelgeyserplate_1118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_littlebubble_1192(parent->x + 0, parent->y + 10), parent->layer);
                if (single_instance_1448_23_0 == NULL)
                    single_instance_1448_23_0 = new_obj;
            }
        }
        if (single_instance_1448_23_0 == NULL) {
            single_instance_1448_23_0 = add_object(create_littlebubble_1192(0, 0), 0);
            single_instance_1448_23_0->destroy();
        }
    }
    event_1448_23_end: ;
}
void Frames::event_func_5191()
{
    // event 1449_23
    {
        if (!(group_main_engine_1)) goto event_1449_23_end;
        effectsdust_322_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(effectsdust_322_instances, levelgeyserplate_1118_instances)) goto event_1449_23_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsdust_322_instances.has_selection()) goto event_1449_23_end;
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1118_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->force_speed(10);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
        }
    }
    event_1449_23_end: ;
}
void Frames::event_func_5192()
{
    // event 1450_23
    {
        if (!(group_main_engine_1)) goto event_1450_23_end;
        littlebubble_1192_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(littlebubble_1192_instances, levelgeyserplate_1118_instances)) goto event_1450_23_end;
        for (ObjectIterator it(littlebubble_1192_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!littlebubble_1192_instances.has_selection()) goto event_1450_23_end;
        for (ObjectIterator it(littlebubble_1192_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(levelgeyserplate_1118_instances))->get_x()-20+randrange_event(41));
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_scale((9+randrange_event(5))*0.1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y()-4-((Active*)get_instance(generalwater_431_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, -1);
            ((Active*)*it)->force_speed(20);
        }
    }
    event_1450_23_end: ;
}
void Frames::event_func_5193()
{
    // event 1452_23
    {
        if (!(group_main_engine_1)) goto event_1452_23_end;
        player_406_instances.clear_selection();
        levelgeyserplate_1118_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelgeyserplate_1118_instances)) goto event_1452_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) > (180))) goto event_1452_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) < (240))) goto event_1452_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -12+(((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360)-180)*0.1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1452_23_end: ;
}
void Frames::event_func_5194()
{
    // event 1453_23
    {
        if (!(group_main_engine_1)) goto event_1453_23_end;
        if (!((((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.get(4)%MathHelper()%360) > (240))) goto event_1453_23_end;
        ((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->values.add(4, 2);
        ((Active*)get_instance(levelgeyserplate_1118_instances))->alterables->flags.enable(6);
    }
    event_1453_23_end: ;
}
void Frames::event_func_5195()
{
    // event 1469_23
    bool or_result_1469_23 = false;
    bool or_temp_result_1469_23_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_23_0_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1469_23_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_985_instances, qualifier_7)) goto or_event_1469_23_0_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1469_23_0_end;
        or_result_1469_23 = true;
        or_temp_result_1469_23_0 = true;
    }
    or_event_1469_23_0_end: ;
    enemyturretus_985_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1469_23_0) {
        enemyturretus_985_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1469_23
    bool or_temp_result_1469_23_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_23_1_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto or_event_1469_23_1_end;
        or_result_1469_23 = true;
        or_temp_result_1469_23_1 = true;
        or_event_1469_23_1_end: ;
        if (or_temp_result_1469_23_1) {
            enemyturretus_985_instances.save_selection();
        }
        if (!or_result_1469_23) goto or_final_or_event_1469_23_1_end;
        enemyturretus_985_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1469_23_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1469_23_0 || or_temp_result_1469_23_1) {
            enemyturretus_985_instances.restore_selection();
        }
        FrameObject * single_instance_1469_23_0; single_instance_1469_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1469_23_0 == NULL)
                    single_instance_1469_23_0 = new_obj;
            }
        }
        if (single_instance_1469_23_0 == NULL) {
            single_instance_1469_23_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1469_23_0->destroy();
        }
        FrameObject * single_instance_1469_23_1; single_instance_1469_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1469_23_1 == NULL)
                    single_instance_1469_23_1 = new_obj;
            }
        }
        if (single_instance_1469_23_1 == NULL) {
            single_instance_1469_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1469_23_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (1117, 2): 'enemyturretus_985_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1469_23_1_end: ;
}
void Frames::event_func_5196()
{
    // event 1505_23
    {
        if (!(group_main_engine_1)) goto event_1505_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1505_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1505_23_end;
        if (not_always_1505_23 > loop_count) {
            not_always_1505_23 = loop_count + 2;
            goto event_1505_23_end;
        }
        not_always_1505_23 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1505_23_end: ;
}
void Frames::event_func_5197()
{
    // event 1507_23
    {
        if (!(group_main_engine_1)) goto event_1507_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1507_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1507_23_end: ;
}
void Frames::event_func_5198()
{
    // event 1509_23
    {
        if (!(group_main_engine_1)) goto event_1509_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1509_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1509_23_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
    }
    event_1509_23_end: ;
}
void Frames::event_func_5199()
{
    // event 1510_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1510_23_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(0))) goto event_1510_23_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) < (200))) goto event_1510_23_end;
        ((Active*)get_instance(sign_368_instances))->alterables->values.add(1, 1);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        global_values->set(4, 0);
    }
    event_1510_23_end: ;
}
void Frames::event_func_5200()
{
    // event 1524_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1524_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1524_23_end;
        if (once_condition_1524_23) goto event_1524_23_end;
        once_condition_1524_23 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_woohoo_ogg_134, 28-1);
    }
    event_1524_23_end: ;
}
void Frames::event_func_5201()
{
    // event 1525_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1525_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1525_23_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (14))) goto event_1525_23_end;
        if (once_condition_1525_23) goto event_1525_23_end;
        once_condition_1525_23 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_yeah_ogg_135, 28-1);
    }
    event_1525_23_end: ;
}
void Frames::event_func_5202()
{
    // event 1526_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1526_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1526_23_end;
        if (once_condition_1526_23) goto event_1526_23_end;
        once_condition_1526_23 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_awesome_ogg_136, 28-1);
    }
    event_1526_23_end: ;
}
void Frames::event_func_5203()
{
    // event 1538_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1538_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1538_23_end;
        if (once_condition_1538_23) goto event_1538_23_end;
        once_condition_1538_23 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1538_23_end: ;
}
void Frames::event_func_5204()
{
    // event 1539_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1539_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1539_23_end;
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
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1539_23_end: ;
}
void Frames::event_func_5205()
{
    // event 1547_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1547_23_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1547_23_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1547_23_end: ;
}
void Frames::event_func_5206()
{
    // event 1548_23
    {
        if (!(group_main_engine_1)) goto event_1548_23_end;
        if (!((global_values->get(1)) > (1))) goto event_1548_23_end;
        if (once_condition_1548_23) goto event_1548_23_end;
        once_condition_1548_23 = true;
        bosstunnel_1207_instances.clear_selection();
        for (ObjectIterator it(bosstunnel_1207_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1548_23_end: ;
}
void Frames::event_func_5207()
{
    // event 1549_23
    {
        if (!(group_main_engine_1)) goto event_1549_23_end;
        if (!((global_values->get(1)) < (2))) goto event_1549_23_end;
        if (once_condition_1549_23) goto event_1549_23_end;
        once_condition_1549_23 = true;
        bosstunnel3_1208_instances.clear_selection();
        for (ObjectIterator it(bosstunnel3_1208_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1549_23_end: ;
}
void Frames::event_func_5208()
{
    // event 1550_23
    {
        if (!(group_main_engine_1)) goto event_1550_23_end;
        waterfallback_1140_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1140_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/6)%MathHelper()%8);
        }
        waterfallfront_1185_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(0)-1);
            ((Active*)*it)->force_frame(((global_values->get_int(3)+3)/MathHelper()/6)%MathHelper()%8);
        }
    }
    event_1550_23_end: ;
}
void Frames::event_func_5209()
{
    // event 1551_23
    {
        if (!(group_main_engine_1)) goto event_1551_23_end;
        if (!(!media.is_channel_playing(31-1))) goto event_1551_23_end;
        media.play_id(SOUND_WATERFALL_153, 31-1, 0);
        media.set_channel_volume(31-1, 10);
    }
    event_1551_23_end: ;
}
void Frames::event_func_5210()
{
    // event 1557_23
    {
        if (!(group_main_engine_1)) goto event_1557_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->get_box_index(2)))) goto event_1557_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_off(0))) goto event_1557_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.enable(0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, ((Active*)get_instance(bossgiantboulder_1211_instances))->get_x());
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1211_instances))->get_y());
        if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1) {
            group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, 8);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 10));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->move_front();
    }
    event_1557_23_end: ;
}
void Frames::event_func_5211()
{
    // event 1558_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1558_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(15, get_min((((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()+((Active*)get_instance(player_406_instances))->get_y())*0.5, ((Active*)get_instance(player_406_instances))->get_y()+100));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(14, get_min(((Active*)get_instance(player_406_instances))->get_x()+120, get_max((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+((Active*)get_instance(player_406_instances))->get_x())*0.5, ((Active*)get_instance(player_406_instances))->get_x()-120)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 640);
    }
    event_1558_23_end: ;
}
void Frames::event_func_5212()
{
    // event 1559_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1559_23_end;
        if (!((frame_left()) >= (10600))) goto event_1559_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 10600);
    }
    event_1559_23_end: ;
}
void Frames::event_func_5213()
{
    // event 1560_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1560_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_off(4))) goto event_1560_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(14), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1560_23_end: ;
}
void Frames::event_func_5214()
{
    // event 1561_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1561_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(4))) goto event_1561_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(14)))) goto event_1561_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-8, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1561_23_end: ;
}
void Frames::event_func_5215()
{
    // event 1562_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1562_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(4))) goto event_1562_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(14)))) goto event_1562_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+8);
    }
    event_1562_23_end: ;
}
void Frames::event_func_5216()
{
    // event 1563_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1563_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(4))) goto event_1563_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15)))) goto event_1563_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-3, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15)));
    }
    event_1563_23_end: ;
}
void Frames::event_func_5217()
{
    // event 1564_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1564_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(4))) goto event_1564_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15)))) goto event_1564_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+3, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15)));
    }
    event_1564_23_end: ;
}
void Frames::event_func_5218()
{
    // event 1565_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1565_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(4))) goto event_1565_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()) < (frame_right()))) goto event_1565_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) <= (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(14)))) goto event_1565_23_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) == (((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(15)))) goto event_1565_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.disable(4);
    }
    event_1565_23_end: ;
}
void Frames::event_func_5219()
{
    // event 1566_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1566_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(6)) <= (0))) goto event_1566_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->set_x(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->set_y(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(0, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(1, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(3));
    }
    event_1566_23_end: ;
}
void Frames::event_func_5220()
{
    // event 1567_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1567_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(6)) > (0))) goto event_1567_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.sub(6, 1);
    }
    event_1567_23_end: ;
}
void Frames::event_func_5221()
{
    // event 1568_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1568_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (0))) goto event_1568_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->set_angle(((Active*)get_instance(bossgiantboulder_1211_instances))->get_angle()-((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2), 0);
    }
    event_1568_23_end: ;
}
void Frames::event_func_5222()
{
    // event 1569_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1569_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (0))) goto event_1569_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(1)) > (2100))) goto event_1569_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1569_23_end;
        if (once_condition_1569_23) goto event_1569_23_end;
        once_condition_1569_23 = true;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1569_23_end: ;
}
void Frames::event_func_5223()
{
    // event 1570_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1570_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (0))) goto event_1570_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(1)) > (2100))) goto event_1570_23_end;
        if (!(test_obstacle(((Active*)get_instance(bossgiantboulder_1211_instances))->get_x(), ((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()+64))) goto event_1570_23_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, 0);
    }
    event_1570_23_end: ;
}
void Frames::event_func_5224()
{
    // event 1571_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1571_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) > (0))) goto event_1571_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->set_angle(((Active*)get_instance(bossgiantboulder_1211_instances))->get_angle()-((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(5, 2+get_min(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)*0.1, 1));
    }
    event_1571_23_end: ;
}
void Frames::event_func_5225()
{
    // event 1572_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1572_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) > (0))) goto event_1572_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) < (11))) goto event_1572_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(5)) >= (20))) goto event_1572_23_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) < (90))) goto event_1572_23_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(5, 0);
    }
    event_1572_23_end: ;
}
void Frames::event_func_5226()
{
    // event 1573_23
    bool or_result_1573_23 = false;
    bool or_temp_result_1573_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_0_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (2592))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_0_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_0 = true;
    }
    or_event_1573_23_0_end: ;
    bossgiantboulder_1211_instances.clear_saved_selection();
    if (or_temp_result_1573_23_0) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_1_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4320))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_1_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_1 = true;
    }
    or_event_1573_23_1_end: ;
    if (or_temp_result_1573_23_1) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_2_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5472))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_2_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_2 = true;
    }
    or_event_1573_23_2_end: ;
    if (or_temp_result_1573_23_2) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_3_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5920))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_3_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_3 = true;
    }
    or_event_1573_23_3_end: ;
    if (or_temp_result_1573_23_3) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_4_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (7072))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_4_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_4 = true;
    }
    or_event_1573_23_4_end: ;
    if (or_temp_result_1573_23_4) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_5_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (8480))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_5_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_5 = true;
    }
    or_event_1573_23_5_end: ;
    if (or_temp_result_1573_23_5) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1573_23
    bool or_temp_result_1573_23_6 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1573_23_6_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (9888))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1573_23_6_end;
        or_result_1573_23 = true;
        or_temp_result_1573_23_6 = true;
        or_event_1573_23_6_end: ;
        if (or_temp_result_1573_23_6) {
            bossgiantboulder_1211_instances.save_selection();
        }
        if (!or_result_1573_23) goto or_final_or_event_1573_23_6_end;
        bossgiantboulder_1211_instances.empty_selection();
        if (or_temp_result_1573_23_0 || or_temp_result_1573_23_1 || or_temp_result_1573_23_2 || or_temp_result_1573_23_3 || or_temp_result_1573_23_4 || or_temp_result_1573_23_5 || or_temp_result_1573_23_6) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    or_final_or_event_1573_23_6_end: ;
}
void Frames::event_func_5227()
{
    // event 1574_23
    bool or_result_1574_23 = false;
    bool or_temp_result_1574_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1574_23_0_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1574_23_0_end;
        or_result_1574_23 = true;
        or_temp_result_1574_23_0 = true;
    }
    or_event_1574_23_0_end: ;
    bossgiantboulder_1211_instances.clear_saved_selection();
    if (or_temp_result_1574_23_0) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1574_23
    bool or_temp_result_1574_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1574_23_1_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (9))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1574_23_1_end;
        or_result_1574_23 = true;
        or_temp_result_1574_23_1 = true;
        or_event_1574_23_1_end: ;
        if (or_temp_result_1574_23_1) {
            bossgiantboulder_1211_instances.save_selection();
        }
        if (!or_result_1574_23) goto or_final_or_event_1574_23_1_end;
        bossgiantboulder_1211_instances.empty_selection();
        if (or_temp_result_1574_23_0 || or_temp_result_1574_23_1) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.05, get_max(8, ((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)-1)));
        }
    }
    or_final_or_event_1574_23_1_end: ;
}
void Frames::event_func_5228()
{
    // event 1575_23
    bool or_result_1575_23 = false;
    bool or_temp_result_1575_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1575_23_0_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1575_23_0_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_0 = true;
    }
    or_event_1575_23_0_end: ;
    bossgiantboulder_1211_instances.clear_saved_selection();
    if (or_temp_result_1575_23_0) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1575_23
    bool or_temp_result_1575_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1575_23_1_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1575_23_1_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_1 = true;
    }
    or_event_1575_23_1_end: ;
    if (or_temp_result_1575_23_1) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1575_23
    bool or_temp_result_1575_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1575_23_2_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1575_23_2_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_2 = true;
    }
    or_event_1575_23_2_end: ;
    if (or_temp_result_1575_23_2) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1575_23
    bool or_temp_result_1575_23_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1575_23_3_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (10))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1575_23_3_end;
        or_result_1575_23 = true;
        or_temp_result_1575_23_3 = true;
        or_event_1575_23_3_end: ;
        if (or_temp_result_1575_23_3) {
            bossgiantboulder_1211_instances.save_selection();
        }
        if (!or_result_1575_23) goto or_final_or_event_1575_23_3_end;
        bossgiantboulder_1211_instances.empty_selection();
        if (or_temp_result_1575_23_0 || or_temp_result_1575_23_1 || or_temp_result_1575_23_2 || or_temp_result_1575_23_3) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2)*0.0625);
        }
    }
    or_final_or_event_1575_23_3_end: ;
}
void Frames::event_func_5229()
{
    // event 1576_23
    bool or_result_1576_23 = false;
    bool or_temp_result_1576_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1576_23_0_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1576_23_0_end;
        or_result_1576_23 = true;
        or_temp_result_1576_23_0 = true;
    }
    or_event_1576_23_0_end: ;
    bossgiantboulder_1211_instances.clear_saved_selection();
    if (or_temp_result_1576_23_0) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1576_23
    bool or_temp_result_1576_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1576_23_1_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1576_23_1_end;
        or_result_1576_23 = true;
        or_temp_result_1576_23_1 = true;
    }
    or_event_1576_23_1_end: ;
    if (or_temp_result_1576_23_1) {
        bossgiantboulder_1211_instances.save_selection();
    }
    // event 1576_23
    bool or_temp_result_1576_23_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto or_event_1576_23_2_end;
        bossgiantboulder_1211_instances.clear_selection();
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1576_23_2_end;
        or_result_1576_23 = true;
        or_temp_result_1576_23_2 = true;
        or_event_1576_23_2_end: ;
        if (or_temp_result_1576_23_2) {
            bossgiantboulder_1211_instances.save_selection();
        }
        if (!or_result_1576_23) goto or_final_or_event_1576_23_2_end;
        bossgiantboulder_1211_instances.empty_selection();
        if (or_temp_result_1576_23_0 || or_temp_result_1576_23_1 || or_temp_result_1576_23_2) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_1576_23_2_end: ;
}
void Frames::event_func_5230()
{
    // event 1577_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1577_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (7))) goto event_1577_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)*-0.0625);
    }
    event_1577_23_end: ;
}
void Frames::event_func_5231()
{
    // event 1578_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1578_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (8))) goto event_1578_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, get_max(8-((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(7), 0));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(7)*-1.5);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(7, 0.2);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(5, 0);
    }
    event_1578_23_end: ;
}
void Frames::event_func_5232()
{
    // event 1579_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1579_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (8))) goto event_1579_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(7)) >= (8))) goto event_1579_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(4, 1);
    }
    event_1579_23_end: ;
}
void Frames::event_func_5233()
{
    // event 1580_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1580_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (9))) goto event_1580_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(3)+0.4, 12));
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(5, 0);
    }
    event_1580_23_end: ;
}
void Frames::event_func_5234()
{
    // event 1581_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1581_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (9))) goto event_1581_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(3)) > (5))) goto event_1581_23_end;
        if (!(test_obstacle(((Active*)get_instance(bossgiantboulder_1211_instances))->get_x(), ((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()+64))) goto event_1581_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1581_23_end: ;
}
void Frames::event_func_5235()
{
    // event 1582_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1582_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (10))) goto event_1582_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) >= (12320))) goto event_1582_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1582_23_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)-200);
    }
    event_1582_23_end: ;
}
void Frames::event_func_5236()
{
    // event 1583_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1583_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) == (10))) goto event_1583_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(0)) >= (12320))) goto event_1583_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(0, 12320);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+5, 5));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1583_23_end: ;
}
void Frames::event_func_5237()
{
    // event 1584_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1584_23_end;
        bossgiantboulder_1211_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1211_instances, bosstunnel2_1201_instances)) goto event_1584_23_end;
        for (ObjectIterator it(bosstunnel2_1201_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosstunnel2_1201_instances.has_selection()) goto event_1584_23_end;
        for (ObjectIterator it(bosstunnel2_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(true);
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosstunnel2_1201_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 12), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 24), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 36), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 48), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 60), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 72), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 84), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 96), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 108), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 0, parent->y + 120), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, 6);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(6, 3);
        for (ObjectIterator it(bosstunnel2_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1584_23_end: ;
}
void Frames::event_func_5238()
{
    // event 1585_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1585_23_end;
        bossgiantboulder_1211_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1211_instances, breakablerock2_1129_instances)) goto event_1585_23_end;
        for (ObjectIterator it(breakablerock2_1129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1585_23_end: ;
}
void Frames::event_func_5239()
{
    // event 1586_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1586_23_end;
        breakable1_1203_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(breakable1_1203_instances, bossgiantboulder_1211_instances)) goto event_1586_23_end;
        for (ObjectIterator it(breakable1_1203_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!breakable1_1203_instances.has_selection()) goto event_1586_23_end;
        for (ObjectIterator it(breakable1_1203_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1586_23_end: ;
}
void Frames::event_func_5240()
{
    // event 1587_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1587_23_end;
        breakable2_1202_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(breakable2_1202_instances, bossgiantboulder_1211_instances)) goto event_1587_23_end;
        for (ObjectIterator it(breakable2_1202_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!breakable2_1202_instances.has_selection()) goto event_1587_23_end;
        for (ObjectIterator it(breakable2_1202_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1587_23_end: ;
}
void Frames::event_func_5241()
{
    // event 1588_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1588_23_end;
        breakable3_1204_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(breakable3_1204_instances, bossgiantboulder_1211_instances)) goto event_1588_23_end;
        for (ObjectIterator it(breakable3_1204_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!breakable3_1204_instances.has_selection()) goto event_1588_23_end;
        for (ObjectIterator it(breakable3_1204_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+1);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(8));
        }
    }
    event_1588_23_end: ;
}
void Frames::event_func_5242()
{
    // event 1589_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1589_23_end;
        bossgiantboulder_1211_instances.clear_selection();
        enemydragonfly_992_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1211_instances, enemydragonfly_992_instances)) goto event_1589_23_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_992_instances.has_selection()) goto event_1589_23_end;
        for (ObjectIterator it(enemydragonfly_992_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+3);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1589_23_end: ;
}
void Frames::event_func_5243()
{
    // event 1590_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1590_23_end;
        bossgiantboulder_1211_instances.clear_selection();
        enemyturretus_985_instances.clear_selection();
        if (!check_overlap(bossgiantboulder_1211_instances, enemyturretus_985_instances)) goto event_1590_23_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1590_23_end;
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+3);
            ((Active*)*it)->alterables->values.set(24, -8+randrange_event(12));
        }
    }
    event_1590_23_end: ;
}
void Frames::event_func_5244()
{
    // event 1591_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1591_23_end;
        breakable1_1203_instances.clear_selection();
        for (ObjectIterator it(breakable1_1203_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable1_1203_instances.has_selection()) goto event_1591_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable1_1203_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 40, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 56, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 72, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1591_23_end: ;
}
void Frames::event_func_5245()
{
    // event 1592_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1592_23_end;
        breakable1_1203_instances.clear_selection();
        for (ObjectIterator it(breakable1_1203_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable1_1203_instances.has_selection()) goto event_1592_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable1_1203_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 40, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 56, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 72, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1592_23_1; single_instance_1592_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable1_1203_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 50, parent->y + 31), parent->layer);
                if (single_instance_1592_23_1 == NULL)
                    single_instance_1592_23_1 = new_obj;
            }
        }
        if (single_instance_1592_23_1 == NULL) {
            single_instance_1592_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1592_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable1_1203_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1592_23_end: ;
}
void Frames::event_func_5246()
{
    // event 1593_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1593_23_end;
        breakable2_1202_instances.clear_selection();
        for (ObjectIterator it(breakable2_1202_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable2_1202_instances.has_selection()) goto event_1593_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable2_1202_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1593_23_end: ;
}
void Frames::event_func_5247()
{
    // event 1594_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1594_23_end;
        breakable2_1202_instances.clear_selection();
        for (ObjectIterator it(breakable2_1202_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable2_1202_instances.has_selection()) goto event_1594_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable2_1202_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1594_23_1; single_instance_1594_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable2_1202_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 23, parent->y + 35), parent->layer);
                if (single_instance_1594_23_1 == NULL)
                    single_instance_1594_23_1 = new_obj;
            }
        }
        if (single_instance_1594_23_1 == NULL) {
            single_instance_1594_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1594_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable2_1202_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1594_23_end: ;
}
void Frames::event_func_5248()
{
    // event 1595_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1595_23_end;
        breakable3_1204_instances.clear_selection();
        for (ObjectIterator it(breakable3_1204_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable3_1204_instances.has_selection()) goto event_1595_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable3_1204_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->move_back();
        }
    }
    event_1595_23_end: ;
}
void Frames::event_func_5249()
{
    // event 1596_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1596_23_end;
        breakable3_1204_instances.clear_selection();
        for (ObjectIterator it(breakable3_1204_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakable3_1204_instances.has_selection()) goto event_1596_23_end;
        breakabledebris1_1190_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakable3_1204_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 0, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 16, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakabledebris1_1190(parent->x + 32, parent->y + 0), parent->layer);
                breakabledebris1_1190_instances.add_back();
            }
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 8.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, -4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        FrameObject * single_instance_1596_23_1; single_instance_1596_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakable3_1204_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 31, parent->y + 36), parent->layer);
                if (single_instance_1596_23_1 == NULL)
                    single_instance_1596_23_1 = new_obj;
            }
        }
        if (single_instance_1596_23_1 == NULL) {
            single_instance_1596_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1596_23_1->destroy();
        }
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(breakable3_1204_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1596_23_end: ;
}
void Frames::event_func_5250()
{
    // event 1597_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1597_23_end;
        breakabledebris1_1190_instances.clear_selection();
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1597_23_end: ;
}
void Frames::event_func_5251()
{
    // event 1598_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1)) goto event_1598_23_end;
        breakabledebris1_1190_instances.clear_selection();
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakabledebris1_1190_instances.has_selection()) goto event_1598_23_end;
        for (ObjectIterator it(breakabledebris1_1190_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1598_23_end: ;
}
void Frames::event_func_5252()
{
    // event 1599_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+200))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()-100))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1599_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (get_max(7, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+1)))) goto event_1599_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1599_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+0.02+(1-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11))*0.15);
    }
    event_1599_23_end: ;
}
void Frames::event_func_5253()
{
    // event 1600_23
    bool or_result_1600_23 = false;
    bool or_temp_result_1600_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1600_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1600_23_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1600_23_0_end;
        playercharactersensor_400_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossgiantboulder_1211_instances)) goto or_event_1600_23_0_end;
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (11))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1600_23_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1600_23_0_end;
        or_result_1600_23 = true;
        or_temp_result_1600_23_0 = true;
    }
    or_event_1600_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    bossgiantboulder_1211_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playercharactersensor_400_instances.clear_saved_selection();
    if (or_temp_result_1600_23_0) {
        playermovementvalues_257_instances.save_selection();
        bossgiantboulder_1211_instances.save_selection();
        playerothers_131_instances.save_selection();
        playercharactersensor_400_instances.save_selection();
    }
    // event 1600_23
    bool or_temp_result_1600_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1600_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1600_23_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1600_23_1_end;
        playercharactersensor_400_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossgiantboulder_1211_instances)) goto or_event_1600_23_1_end;
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (9))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1600_23_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (3))) goto or_event_1600_23_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1600_23_1_end;
        or_result_1600_23 = true;
        or_temp_result_1600_23_1 = true;
        or_event_1600_23_1_end: ;
        if (or_temp_result_1600_23_1) {
            playermovementvalues_257_instances.save_selection();
            bossgiantboulder_1211_instances.save_selection();
            playerothers_131_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
        }
        if (!or_result_1600_23) goto or_final_or_event_1600_23_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        bossgiantboulder_1211_instances.empty_selection();
        playercharactersensor_400_instances.empty_selection();
        if (or_temp_result_1600_23_0 || or_temp_result_1600_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1600_23_0 || or_temp_result_1600_23_1) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        if (or_temp_result_1600_23_0 || or_temp_result_1600_23_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1600_23_0 || or_temp_result_1600_23_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
    }
    or_final_or_event_1600_23_1_end: ;
}
void Frames::event_func_5254()
{
    // event 1601_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1601_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (8))) goto event_1601_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(4)) < (11))) goto event_1601_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2)+4);
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.enable(3);
    }
    event_1601_23_end: ;
}
void Frames::event_func_5255()
{
    // event 1602_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1602_23_end;
        if (!(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.is_on(3))) goto event_1602_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1602_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1602_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1602_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1602_23_end: ;
}
void Frames::event_func_5256()
{
    // event 1603_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1603_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-320))) goto event_1603_23_end;
        ((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossgiantboulder_1211_instances))->alterables->values.get(2), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1603_23_end: ;
}
void Frames::event_func_5257()
{
    // event 1604_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1604_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1604_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_1604_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()-64))) goto event_1604_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+50))) goto event_1604_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1604_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1604_23_end: ;
}
void Frames::event_func_5258()
{
    // event 1605_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto event_1605_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(bossgiantboulder_1211_instances))->get_y()-64))) goto event_1605_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+50))) goto event_1605_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1605_23_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1605_23_end;
        if (!((((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1605_23_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1605_23_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(bossgiantboulder_1211_instances))->get_x()+50));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
    }
    event_1605_23_end: ;
}
void Frames::event_func_5259()
{
    // event 1606_23
    bool or_result_1606_23 = false;
    bool or_temp_result_1606_23_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1606_23_0_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1211_instances)) goto or_event_1606_23_0_end;
        if (!(test_obstacle(((Active*)get_single(player_406_instances, default_active_instance))->get_x()+12, ((Active*)get_single(player_406_instances, default_active_instance))->get_y()))) goto or_event_1606_23_0_end;
        for (ObjectIterator it(bossgiantboulder_1211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
        }
        if (!bossgiantboulder_1211_instances.has_selection()) goto or_event_1606_23_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1606_23_0_end;
        or_result_1606_23 = true;
        or_temp_result_1606_23_0 = true;
    }
    or_event_1606_23_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    bossgiantboulder_1211_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1606_23_0) {
        playermovementvalues_257_instances.save_selection();
        bossgiantboulder_1211_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1606_23
    bool or_temp_result_1606_23_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 && group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1)) goto or_event_1606_23_1_end;
        player_406_instances.clear_selection();
        bossgiantboulder_1211_instances.clear_selection();
        if (!check_overlap(player_406_instances, bossgiantboulder_1211_instances)) goto or_event_1606_23_1_end;
        breakablerock2_1129_instances.clear_selection();
        if (!check_overlap(player_406_instances, breakablerock2_1129_instances)) goto or_event_1606_23_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (48))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1606_23_1_end;
        or_result_1606_23 = true;
        or_temp_result_1606_23_1 = true;
        or_event_1606_23_1_end: ;
        breakablerock2_1129_instances.clear_saved_selection();
        if (or_temp_result_1606_23_1) {
            breakablerock2_1129_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            bossgiantboulder_1211_instances.save_selection();
            player_406_instances.save_selection();
        }
        if (!or_result_1606_23) goto or_final_or_event_1606_23_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        breakablerock2_1129_instances.empty_selection();
        bossgiantboulder_1211_instances.empty_selection();
        if (or_temp_result_1606_23_0 || or_temp_result_1606_23_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1606_23_1) {
            breakablerock2_1129_instances.restore_selection();
        }
        if (or_temp_result_1606_23_0 || or_temp_result_1606_23_1) {
            bossgiantboulder_1211_instances.restore_selection();
        }
        if (or_temp_result_1606_23_0 || or_temp_result_1606_23_1) {
            player_406_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guirings_130_instances.clear_selection();
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(0);
        }
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_1606_23_1_end: ;
}
