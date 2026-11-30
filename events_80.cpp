#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6607()
{
    // event 1816_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1816_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (872))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1816_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
    }
    event_1816_28_end: ;
}
void Frames::event_func_6608()
{
    // event 1817_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1817_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0.05))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1817_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(23, 0.02);
        }
    }
    event_1817_28_end: ;
}
void Frames::event_func_6609()
{
    // event 1818_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1818_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (-0.05))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1818_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(23, 0.02);
        }
    }
    event_1818_28_end: ;
}
void Frames::event_func_6610()
{
    // event 1819_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1819_28_end;
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (2))) { it.deselect(); continue; }
        }
        if (!qualifier_28.has_selection()) goto event_1819_28_end;
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1819_28_end: ;
}
void Frames::event_func_6611()
{
    // event 1820_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1820_28_end;
        if (!((((Active*)get_instance(gimmickmovingpillar1_1531_instances))->alterables->values.get(3)) < (88))) goto event_1820_28_end;
        ((Active*)get_instance(gimmickmovingpillar1_1531_instances))->set_y(((Active*)get_instance(gimmickmovingpillar1_1531_instances))->get_y()+2);
        ((Active*)get_instance(gimmickmovingpillar3_1533_instances))->set_y(((Active*)get_instance(gimmickmovingpillar3_1533_instances))->get_y()+2);
        ((Active*)get_instance(gimmickmovingpillar1_1531_instances))->alterables->values.add(3, 2);
    }
    event_1820_28_end: ;
}
void Frames::event_func_6612()
{
    // event 1821_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_miniboss_bone_golem_miniboss_bone_golem_defeated_1)) goto event_1821_28_end;
        if (!((((Active*)get_instance(gimmickmovingpillar1_1531_instances))->alterables->values.get(3)) == (88))) goto event_1821_28_end;
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(gimmickmovingpillar1_1531_instances))->alterables->values.set(3, 90);
    }
    event_1821_28_end: ;
}
void Frames::event_func_6613()
{
    // event 1822_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1822_28_end;
        if (!(((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.is_on(1))) goto event_1822_28_end;
        if (!(((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.is_on(1))) goto event_1822_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (400))) goto event_1822_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (970))) goto event_1822_28_end;
        if (!((global_values->get(4)) >= (0))) goto event_1822_28_end;
        if (!((global_values->get(4)) != (2))) goto event_1822_28_end;
        global_values->set(4, 2);
        global_values->set(5, 341);
        global_values->set(6, 533);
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
    event_1822_28_end: ;
}
void Frames::event_func_6614()
{
    // event 1823_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1823_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1823_28_end;
        if (not_always_1823_28 > loop_count) {
            not_always_1823_28 = loop_count + 2;
            goto event_1823_28_end;
        }
        not_always_1823_28 = loop_count + 2;
            group_main_engine_level_specific_methods_rooms_1 = false;
    
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
            group_pause_1 = false;
    
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(lightstonebase_1693_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(lightstonebase2_1694_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1823_28_end: ;
}
void Frames::event_func_6615()
{
    // event 1824_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1824_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1824_28_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1824_28_end: ;
}
void Frames::event_func_6616()
{
    // event 1825_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1825_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1825_28_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1825_28_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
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
    event_1825_28_end: ;
}
void Frames::event_func_6617()
{
    // event 1826_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto event_1826_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1826_28_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1826_28_end;
        if (!((global_values->get(0)) >= (2))) goto event_1826_28_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(7))) goto event_1826_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1) {
            group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1 = true;
        }
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 180);
            ((Active*)*it)->alterables->values.set(7, -10);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1515_instances))->get_x()-80);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1515_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1826_28_end: ;
}
void Frames::event_func_6618()
{
    // event 1827_28
    bool or_result_1827_28 = false;
    bool or_temp_result_1827_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto or_event_1827_28_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto or_event_1827_28_0_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto or_event_1827_28_0_end;
        if (!((global_values->get(0)) < (2))) goto or_event_1827_28_0_end;
        or_result_1827_28 = true;
        or_temp_result_1827_28_0 = true;
    }
    or_event_1827_28_0_end: ;
    // event 1827_28
    bool or_temp_result_1827_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1)) goto or_event_1827_28_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2920-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto or_event_1827_28_1_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto or_event_1827_28_1_end;
        if (!((global_values->get(0)) >= (2))) goto or_event_1827_28_1_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(7))) goto or_event_1827_28_1_end;
        or_result_1827_28 = true;
        or_temp_result_1827_28_1 = true;
        or_event_1827_28_1_end: ;
        if (!or_result_1827_28) goto or_final_or_event_1827_28_1_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1432);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_bosses_boss_shrine_approach_shrine_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = true;
        }
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 180);
            ((Active*)*it)->alterables->values.set(7, -10);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    or_final_or_event_1827_28_1_end: ;
}
void Frames::event_func_6619()
{
    // event 1828_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1828_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1828_28_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1828_28_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1828_28_end: ;
}
void Frames::event_func_6620()
{
    // event 1829_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1829_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1829_28_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1829_28_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1829_28_end: ;
}
void Frames::event_func_6621()
{
    // event 1830_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1830_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1830_28_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitterbase_1404_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitterbase_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchookline_1725_instances))->set_y_scale(20);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(2, ((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 1);
    }
    event_1830_28_end: ;
}
void Frames::event_func_6622()
{
    // event 1831_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1831_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1831_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1831_28_end: ;
}
void Frames::event_func_6623()
{
    // event 1832_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1832_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1832_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (15))) goto event_1832_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_animation(7);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1832_28_end: ;
}
void Frames::event_func_6624()
{
    // event 1833_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1833_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1833_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1833_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1833_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()+((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.add(0, 0.5);
    }
    event_1833_28_end: ;
}
void Frames::event_func_6625()
{
    // event 1834_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1834_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1834_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1834_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1834_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1834_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_x(get_min(((Active*)get_instance(placeholdercharacter_1712_instances))->get_x()+1, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()-14));
    }
    event_1834_28_end: ;
}
void Frames::event_func_6626()
{
    // event 1835_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1835_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1835_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1835_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.get(0)) > (0))) goto event_1835_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_y()))) goto event_1835_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1835_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_animation(0);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(1);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1835_28_end: ;
}
void Frames::event_func_6627()
{
    // event 1836_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1836_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (1))) goto event_1836_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+4, 128));
        }
    }
    event_1836_28_end: ;
}
void Frames::event_func_6628()
{
    // event 1837_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1837_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (1))) goto event_1837_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1837_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1837_28_end: ;
}
void Frames::event_func_6629()
{
    // event 1838_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1838_28_end;
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile1_1649_instances.has_selection()) goto event_1838_28_end;
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1838_28_end: ;
}
void Frames::event_func_6630()
{
    // event 1839_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1839_28_end;
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile2_1730_instances.has_selection()) goto event_1839_28_end;
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1839_28_end: ;
}
void Frames::event_func_6631()
{
    // event 1840_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1840_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1840_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (80))) goto event_1840_28_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1840_28_end;
        FrameObject * single_instance_1840_28_0; single_instance_1840_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 4), parent->layer);
                if (single_instance_1840_28_0 == NULL)
                    single_instance_1840_28_0 = new_obj;
            }
        }
        if (single_instance_1840_28_0 == NULL) {
            single_instance_1840_28_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1840_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1840_28_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1840_28_0))->set_x(((Active*)single_instance_1840_28_0)->get_x()-20+randrange_event(41));
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1840_28_end: ;
}
void Frames::event_func_6632()
{
    // event 1841_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1841_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1841_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (140))) goto event_1841_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1841_28_0; single_instance_1841_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1711_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1841_28_0 == NULL)
                    single_instance_1841_28_0 = new_obj;
            }
        }
        if (single_instance_1841_28_0 == NULL) {
            single_instance_1841_28_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1841_28_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1841_28_end: ;
}
void Frames::event_func_6633()
{
    // event 1842_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1842_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (2))) goto event_1842_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(1, get_max(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(1)-0.1, -16));
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(0, ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(1));
        ((Active*)get_instance(kingdomstone_1711_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(2)+((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(npchookline_1725_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_box_index(1));
    }
    event_1842_28_end: ;
}
void Frames::event_func_6634()
{
    // event 1843_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1843_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) < (3))) goto event_1843_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(shrine2_1515_instances))->get_y()+64);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1515_instances))->get_x()-30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1515_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1843_28_end: ;
}
void Frames::event_func_6635()
{
    // event 1844_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1844_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1844_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0)) < (-100))) goto event_1844_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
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
        // {}
        ((Active*)get_instance(player_406_instances))->set_x(frame_left()-50);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(shrine2_1515_instances))->get_y()+50);
    }
    event_1844_28_end: ;
}
void Frames::event_func_6636()
{
    // event 1845_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1845_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_1845_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(kingdomstone_1711_instances))->get_x()-80))) goto event_1845_28_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_1: ;
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_3: ;
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_4;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_4: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1845_28_5;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_28_5: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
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
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1845_28_end: ;
}
void Frames::event_func_6637()
{
    // event 1846_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1846_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (3))) goto event_1846_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()-80))) goto event_1846_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
    }
    event_1846_28_end: ;
}
void Frames::event_func_6638()
{
    // event 1847_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1847_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (14))) goto event_1847_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1847_28_end: ;
}
void Frames::event_func_6639()
{
    // event 1848_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1848_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (3))) goto event_1848_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1848_28_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1848_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1848_28_end;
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
        // {}
    }
    event_1848_28_end: ;
}
void Frames::event_func_6640()
{
    // event 1849_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1849_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 3200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1849_28_end: ;
}
void Frames::event_func_6641()
{
    // event 1850_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1850_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()-80))) goto event_1850_28_end;
        if (!((frame_right()) >= (4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1850_28_end;
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1850_28_end: ;
}
void Frames::event_func_6642()
{
    // event 1851_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1851_28_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1851_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1851_28_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(1722, 2): 'bossmantalithhead_1722_instances'}
    }
    event_1851_28_end: ;
}
void Frames::event_func_6643()
{
    // event 1852_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1852_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1852_28_end;
        if (once_condition_1852_28) goto event_1852_28_end;
        once_condition_1852_28 = true;
        media.play_id(SOUND_BOSS_RUMBLE_215, -1, 1);
    }
    event_1852_28_end: ;
}
void Frames::event_func_6644()
{
    // event 1853_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1853_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1853_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1853_28_end;
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1552(-32, 0), 2);
            breakableruinspiece_1226_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1653_instances))->get_x()-100+randrange_event(201));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_1853_28_end: ;
}
void Frames::event_func_6645()
{
    // event 1854_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1854_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1854_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(2, 4360);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1854_28_end: ;
}
void Frames::event_func_6646()
{
    // event 1855_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1855_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1855_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4360-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
    }
    event_1855_28_end: ;
}
void Frames::event_func_6647()
{
    // event 1856_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1856_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1856_28_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_1) {
            group_main_engine_level_specific_methods_bosses_boss_mantalith_1 = true;
        }
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1856_28_end: ;
}
void Frames::event_func_6648()
{
    // event 1857_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1857_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1857_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4360-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 3);
    }
    event_1857_28_end: ;
}
void Frames::event_func_6649()
{
    // event 1858_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1858_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1858_28_end;
        if (once_condition_1858_28) goto event_1858_28_end;
        once_condition_1858_28 = true;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1858_28_end: ;
}
void Frames::event_func_6650()
{
    // event 1859_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1859_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1859_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) == (0))) goto event_1859_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1859_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
    }
    event_1859_28_end: ;
}
void Frames::event_func_6651()
{
    // event 1860_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1860_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (62))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1860_28_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1860_28_end;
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
        // {(1722, 2): 'bossmantalithhead_1722_instances'}
    }
    event_1860_28_end: ;
}
void Frames::event_func_6652()
{
    // event 1861_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1861_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (62))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1861_28_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1861_28_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = false;
    
    }
    event_1861_28_end: ;
}
void Frames::event_func_6653()
{
    // event 1862_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1862_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 36)) == (0))) goto event_1862_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1862_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1862_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 36);
    }
    event_1862_28_end: ;
}
void Frames::event_func_6654()
{
    // event 1863_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1863_28_end;
        {
            FrameObject * parent = ((Active*)get_instance(shrine2_1515_instances));
            if (parent == NULL) goto pos_end_1863_28_0;
            ((Active*)get_instance(lightray_1713_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + 20);
            pos_end_1863_28_0: ;
        }
        ((Active*)get_instance(lightray_1713_instances))->set_y_scale(100);
        ((Active*)get_instance(lightray_1713_instances))->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0)*-0.06, 8));
        ((Active*)get_instance(lightray_1713_instances))->set_angle(35-get_min(get_ln(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0)*-0.1)*12.0, 35), 0);
        {
            FrameObject * parent = ((Active*)get_instance(shrine2_1515_instances));
            if (parent == NULL) goto pos_end_1863_28_1;
            ((Active*)get_instance(lightray2_1714_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + 20);
            pos_end_1863_28_1: ;
        }
        ((Active*)get_instance(lightray2_1714_instances))->set_y_scale(100);
        ((Active*)get_instance(lightray2_1714_instances))->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0)*-0.06, 8));
        ((Active*)get_instance(lightray2_1714_instances))->set_angle(-35+get_min(get_ln(((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(0)*-0.1)*12.0, 35), 0);
    }
    event_1863_28_end: ;
}
void Frames::event_func_6655()
{
    // event 1865_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1865_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()-80))) goto event_1865_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) != (120))) goto event_1865_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1865_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1865_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (0))) goto event_1865_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1865_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, 1);
    }
    event_1865_28_end: ;
}
void Frames::event_func_6656()
{
    // event 1866_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1866_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()+80))) goto event_1866_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) != (120))) goto event_1866_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1866_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1866_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (0))) goto event_1866_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1866_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, -1);
    }
    event_1866_28_end: ;
}
void Frames::event_func_6657()
{
    // event 1867_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1867_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1867_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) == (120))) goto event_1867_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1867_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (0))) goto event_1867_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1867_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, 1);
    }
    event_1867_28_end: ;
}
void Frames::event_func_6658()
{
    // event 1868_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1868_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1868_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) == (120))) goto event_1868_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1868_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (0))) goto event_1868_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1868_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(1, -1);
    }
    event_1868_28_end: ;
}
void Frames::event_func_6659()
{
    // event 1869_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1869_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) != (0))) goto event_1869_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1869_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(15, get_min(0, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*40)+24);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(19, get_min(0, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)+180)*40)+24);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(16, 320+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(20, 40+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)+180)*20);
    }
    event_1869_28_end: ;
}
void Frames::event_func_6660()
{
    // event 1870_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1870_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (1))) goto event_1870_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)) < (360))) goto event_1870_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1870_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)+4);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(5, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
    }
    event_1870_28_end: ;
}
void Frames::event_func_6661()
{
    // event 1871_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1871_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (-1))) goto event_1871_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)) > (-360))) goto event_1871_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) <= (0))) goto event_1871_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.sub(0, 10);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(2)-4);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(5, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(0))*-10));
    }
    event_1871_28_end: ;
}
void Frames::event_func_6662()
{
    // event 1872_28
    bool or_result_1872_28 = false;
    bool or_temp_result_1872_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1872_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1872_28_0_end;
        or_result_1872_28 = true;
        or_temp_result_1872_28_0 = true;
    }
    or_event_1872_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1872_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1872_28
    bool or_temp_result_1872_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1872_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1872_28_1_end;
        or_result_1872_28 = true;
        or_temp_result_1872_28_1 = true;
    }
    or_event_1872_28_1_end: ;
    if (or_temp_result_1872_28_1) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1872_28
    bool or_temp_result_1872_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1872_28_2_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (350))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1872_28_2_end;
        or_result_1872_28 = true;
        or_temp_result_1872_28_2 = true;
    }
    or_event_1872_28_2_end: ;
    if (or_temp_result_1872_28_2) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1872_28
    bool or_temp_result_1872_28_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1872_28_3_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-350))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1872_28_3_end;
        or_result_1872_28 = true;
        or_temp_result_1872_28_3 = true;
        or_event_1872_28_3_end: ;
        if (or_temp_result_1872_28_3) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1872_28) goto or_final_or_event_1872_28_3_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1872_28_0 || or_temp_result_1872_28_1 || or_temp_result_1872_28_2 || or_temp_result_1872_28_3) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        media.play_id(SOUND_MANTALITH_STEP_2_146, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
    }
    or_final_or_event_1872_28_3_end: ;
}
void Frames::event_func_6663()
{
    // event 1873_28
    bool or_result_1873_28 = false;
    bool or_temp_result_1873_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1873_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (360))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1873_28_0_end;
        or_result_1873_28 = true;
        or_temp_result_1873_28_0 = true;
    }
    or_event_1873_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    if (or_temp_result_1873_28_0) {
        bossmantalithbody_1653_instances.save_selection();
    }
    // event 1873_28
    bool or_temp_result_1873_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1873_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-360))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1873_28_1_end;
        or_result_1873_28 = true;
        or_temp_result_1873_28_1 = true;
        or_event_1873_28_1_end: ;
        if (or_temp_result_1873_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1873_28) goto or_final_or_event_1873_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        if (or_temp_result_1873_28_0 || or_temp_result_1873_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -16);
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -24);
            ((Active*)*it)->alterables->values.set(11, 24);
        }
    }
    or_final_or_event_1873_28_1_end: ;
}
void Frames::event_func_6664()
{
    // event 1874_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1874_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1874_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1874_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%340);
        }
    }
    event_1874_28_end: ;
}
void Frames::event_func_6665()
{
    // event 1875_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1875_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1875_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1875_28_end: ;
}
void Frames::event_func_6666()
{
    // event 1876_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1876_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1876_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1876_28_end: ;
}
void Frames::event_func_6667()
{
    // event 1877_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1877_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (250))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1877_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)+6, 120));
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1877_28_end: ;
}
void Frames::event_func_6668()
{
    // event 1878_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1878_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) <= (0))) goto event_1878_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1878_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1878_28_end: ;
}
void Frames::event_func_6669()
{
    // event 1879_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1879_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (250))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1879_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) > (0))) goto event_1879_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)-5, 0));
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%400);
        }
    }
    event_1879_28_end: ;
}
void Frames::event_func_6670()
{
    // event 1880_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1880_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)) == (120))) goto event_1880_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_direction(get_max(0, get_min(((Active*)*it)->alterables->values.get(4)/MathHelper()/5, 2)));
        }
    }
    event_1880_28_end: ;
}
void Frames::event_func_6671()
{
    // event 1881_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1881_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1881_28_end;
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -10);
        }
        FrameObject * single_instance_1881_28_0; single_instance_1881_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithhead_1722_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosschomp_1650(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1881_28_0 == NULL)
                    single_instance_1881_28_0 = new_obj;
            }
        }
        if (single_instance_1881_28_0 == NULL) {
            single_instance_1881_28_0 = add_object(create_bosschomp_1650(0, 0), 0);
            single_instance_1881_28_0->destroy();
        }
        media.play_id(SOUND_MANTALITH_CHOMP_2_152, -1, 1);
    }
    event_1881_28_end: ;
}
void Frames::event_func_6672()
{
    // event 1884_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1884_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(15)) > (0))) goto event_1884_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.sub(15, 1);
    }
    event_1884_28_end: ;
}
void Frames::event_func_6673()
{
    // event 1885_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1885_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) != (0))) goto event_1885_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(1)) == (0))) goto event_1885_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1885_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(15, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)+90)*-10+10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(19, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)+90)*-10+10);
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(5, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*10-10);
    }
    event_1885_28_end: ;
}
void Frames::event_func_6674()
{
    // event 1886_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1886_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1886_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(8))) goto event_1886_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(8);
        media.play_id(SOUND_MANTALITH_SLASH_151, -1, 1);
    }
    event_1886_28_end: ;
}
void Frames::event_func_6675()
{
    // event 1887_28
    bool or_result_1887_28 = false;
    bool or_temp_result_1887_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1887_28_0_end;
        bossmantalitharm6_1723_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1723_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm6_1723_instances.has_selection()) goto or_event_1887_28_0_end;
        if (not_always_1887_28 > loop_count) {
            not_always_1887_28 = loop_count + 2;
            goto or_event_1887_28_0_end;
        }
        not_always_1887_28 = loop_count + 2;
        or_result_1887_28 = true;
        or_temp_result_1887_28_0 = true;
    }
    or_event_1887_28_0_end: ;
    bossmantalitharm6_1723_instances.clear_saved_selection();
    if (or_temp_result_1887_28_0) {
        bossmantalitharm6_1723_instances.save_selection();
    }
    // event 1887_28
    bool or_temp_result_1887_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1887_28_1_end;
        bossmantalitharm3_1724_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1724_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm3_1724_instances.has_selection()) goto or_event_1887_28_1_end;
        if (not_always_1887_28 > loop_count) {
            not_always_1887_28 = loop_count + 2;
            goto or_event_1887_28_1_end;
        }
        not_always_1887_28 = loop_count + 2;
        or_result_1887_28 = true;
        or_temp_result_1887_28_1 = true;
        or_event_1887_28_1_end: ;
        bossmantalitharm3_1724_instances.clear_saved_selection();
        if (or_temp_result_1887_28_1) {
            bossmantalitharm3_1724_instances.save_selection();
        }
        if (!or_result_1887_28) goto or_final_or_event_1887_28_1_end;
        bossmantalitharm6_1723_instances.empty_selection();
        bossmantalitharm3_1724_instances.empty_selection();
        if (or_temp_result_1887_28_1) {
            bossmantalitharm3_1724_instances.restore_selection();
        }
        if (or_temp_result_1887_28_0) {
            bossmantalitharm6_1723_instances.restore_selection();
        }
        media.play_id(SOUND_SHIMMERFAST_150, -1, 1);
    }
    or_final_or_event_1887_28_1_end: ;
}
void Frames::event_func_6676()
{
    // event 1888_28
    bool or_result_1888_28 = false;
    bool or_temp_result_1888_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1888_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1888_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1888_28_0_end;
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1717_instances.has_selection()) goto or_event_1888_28_0_end;
        or_result_1888_28 = true;
        or_temp_result_1888_28_0 = true;
    }
    or_event_1888_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    bossanimationdata_1717_instances.clear_saved_selection();
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_1888_28_0) {
        bossanimationdata_1717_instances.save_selection();
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1888_28
    bool or_temp_result_1888_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1888_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1888_28_1_end;
        or_result_1888_28 = true;
        or_temp_result_1888_28_1 = true;
        or_event_1888_28_1_end: ;
        if (or_temp_result_1888_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1888_28) goto or_final_or_event_1888_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        bossanimationdata_1717_instances.empty_selection();
        if (or_temp_result_1888_28_0) {
            bossanimationdata_1717_instances.restore_selection();
        }
        if (or_temp_result_1888_28_0 || or_temp_result_1888_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        if (or_temp_result_1888_28_0) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        bossmantalitharm3_1724_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1724_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_1888_28_1_end: ;
}
void Frames::event_func_6677()
{
    // event 1889_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1889_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1889_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1889_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, 1);
    }
    event_1889_28_end: ;
}
void Frames::event_func_6678()
{
    // event 1890_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1890_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1890_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8), 1));
    }
    event_1890_28_end: ;
}
void Frames::event_func_6679()
{
    // event 1891_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1891_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1891_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1891_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, -22.5+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*22.5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*-20-20);
    }
    event_1891_28_end: ;
}
void Frames::event_func_6680()
{
    // event 1892_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1892_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1892_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1892_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (330))) goto event_1892_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 8);
    }
    event_1892_28_end: ;
}
void Frames::event_func_6681()
{
    // event 1893_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1893_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1893_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (350))) goto event_1893_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1893_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(2))) goto event_1893_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1893_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_1893_28_0; single_instance_1893_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1651(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1893_28_0 == NULL)
                    single_instance_1893_28_0 = new_obj;
            }
        }
        if (single_instance_1893_28_0 == NULL) {
            single_instance_1893_28_0 = add_object(create_bossslash_1651(0, 0), 0);
            single_instance_1893_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1893_28_0))->set_angle(315, 0);
        ((Active*)((Active*)single_instance_1893_28_0))->set_direction(28);
    }
    event_1893_28_end: ;
}
void Frames::event_func_6682()
{
    // event 1894_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1894_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1894_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1894_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1894_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, cos_deg(get_min((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*2, 360))*35);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, -16+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*20+20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, -24+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*30+30);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(get_min(get_max(0, (((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5))*0.2)+5, 8));
    }
    event_1894_28_end: ;
}
void Frames::event_func_6683()
{
    // event 1895_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1895_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (-1))) goto event_1895_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (360))) goto event_1895_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22)-3, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5)-4, -16));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(7)-4, -24));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6)-4, 40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(8)-6, -40));
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_direction()-1, 0));
    }
    event_1895_28_end: ;
}
void Frames::event_func_6684()
{
    // event 1896_28
    bool or_result_1896_28 = false;
    bool or_temp_result_1896_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1896_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1896_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1896_28_0_end;
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1717_instances.has_selection()) goto or_event_1896_28_0_end;
        or_result_1896_28 = true;
        or_temp_result_1896_28_0 = true;
    }
    or_event_1896_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    bossanimationdata_1717_instances.clear_saved_selection();
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_1896_28_0) {
        bossanimationdata_1717_instances.save_selection();
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1896_28
    bool or_temp_result_1896_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1896_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1896_28_1_end;
        or_result_1896_28 = true;
        or_temp_result_1896_28_1 = true;
        or_event_1896_28_1_end: ;
        if (or_temp_result_1896_28_1) {
            bossmantalithbody_1653_instances.save_selection();
        }
        if (!or_result_1896_28) goto or_final_or_event_1896_28_1_end;
        bossmantalithbody_1653_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        bossanimationdata_1717_instances.empty_selection();
        if (or_temp_result_1896_28_0) {
            bossanimationdata_1717_instances.restore_selection();
        }
        if (or_temp_result_1896_28_0 || or_temp_result_1896_28_1) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        if (or_temp_result_1896_28_0) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        bossmantalitharm6_1723_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1723_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_1896_28_1_end: ;
}
void Frames::event_func_6685()
{
    // event 1897_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1897_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1897_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1897_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, -1);
    }
    event_1897_28_end: ;
}
void Frames::event_func_6686()
{
    // event 1898_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1898_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1898_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8), 1));
    }
    event_1898_28_end: ;
}
void Frames::event_func_6687()
{
    // event 1899_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1899_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1899_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1899_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(10, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, 22.5-cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*22.5);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*-20-20);
    }
    event_1899_28_end: ;
}
void Frames::event_func_6688()
{
    // event 1900_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1900_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1900_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1900_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (330))) goto event_1900_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 8);
    }
    event_1900_28_end: ;
}
void Frames::event_func_6689()
{
    // event 1901_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1901_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1901_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (350))) goto event_1901_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1901_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(2))) goto event_1901_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1901_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_1901_28_0; single_instance_1901_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1651(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1901_28_0 == NULL)
                    single_instance_1901_28_0 = new_obj;
            }
        }
        if (single_instance_1901_28_0 == NULL) {
            single_instance_1901_28_0 = add_object(create_bossslash_1651(0, 0), 0);
            single_instance_1901_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1901_28_0))->set_angle(45, 0);
        ((Active*)((Active*)single_instance_1901_28_0))->set_direction(20);
    }
    event_1901_28_end: ;
}
void Frames::event_func_6690()
{
    // event 1902_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1902_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1902_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1902_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1902_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, cos_deg(get_min((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*2, 360))*-35);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, 16-cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*20-20);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, 24-cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*30-30);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(get_min(get_max(0, 8-(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9))*0.2)+5, 8));
    }
    event_1902_28_end: ;
}
void Frames::event_func_6691()
{
    // event 1903_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1903_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (1))) goto event_1903_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (360))) goto event_1903_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22)+3, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9)+4, 16));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(11)+4, 24));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(10, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10)-4, 40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(12)-6, -40));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_direction()-1, 0));
    }
    event_1903_28_end: ;
}
void Frames::event_func_6692()
{
    // event 1904_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1904_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1904_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_1904_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.set(7, (randrange_event(2)*2)-1);
    }
    event_1904_28_end: ;
}
void Frames::event_func_6693()
{
    // event 1905_28
    bool or_result_1905_28 = false;
    bool or_temp_result_1905_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1905_28_0_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1905_28_0_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1905_28_0_end;
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1717_instances.has_selection()) goto or_event_1905_28_0_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_0 = true;
    }
    or_event_1905_28_0_end: ;
    bossmantalithbody_1653_instances.clear_saved_selection();
    bossanimationdata_1717_instances.clear_saved_selection();
    bossmantalithhead_1722_instances.clear_saved_selection();
    if (or_temp_result_1905_28_0) {
        bossanimationdata_1717_instances.save_selection();
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1905_28
    bool or_temp_result_1905_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1905_28_1_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1905_28_1_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1905_28_1_end;
        bossanimationdata_1717_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1717_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1717_instances.has_selection()) goto or_event_1905_28_1_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_1 = true;
    }
    or_event_1905_28_1_end: ;
    if (or_temp_result_1905_28_1) {
        bossanimationdata_1717_instances.save_selection();
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1905_28
    bool or_temp_result_1905_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1905_28_2_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1905_28_2_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1905_28_2_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_2 = true;
    }
    or_event_1905_28_2_end: ;
    if (or_temp_result_1905_28_2) {
        bossmantalithbody_1653_instances.save_selection();
        bossmantalithhead_1722_instances.save_selection();
    }
    // event 1905_28
    bool or_temp_result_1905_28_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1905_28_3_end;
        bossmantalithbody_1653_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1653_instances.has_selection()) goto or_event_1905_28_3_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto or_event_1905_28_3_end;
        or_result_1905_28 = true;
        or_temp_result_1905_28_3 = true;
        or_event_1905_28_3_end: ;
        if (or_temp_result_1905_28_3) {
            bossmantalithbody_1653_instances.save_selection();
            bossmantalithhead_1722_instances.save_selection();
        }
        if (!or_result_1905_28) goto or_final_or_event_1905_28_3_end;
        bossmantalithbody_1653_instances.empty_selection();
        bossmantalithhead_1722_instances.empty_selection();
        bossanimationdata_1717_instances.empty_selection();
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1) {
            bossanimationdata_1717_instances.restore_selection();
        }
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1 || or_temp_result_1905_28_2 || or_temp_result_1905_28_3) {
            bossmantalithbody_1653_instances.restore_selection();
        }
        if (or_temp_result_1905_28_0 || or_temp_result_1905_28_1 || or_temp_result_1905_28_2 || or_temp_result_1905_28_3) {
            bossmantalithhead_1722_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bossmantalitharm3_1724_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1724_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bossmantalitharm6_1723_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1723_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(bossmantalithbody_1653_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_1905_28_3_end: ;
}
void Frames::event_func_6694()
{
    // event 1906_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1906_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1906_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) <= (0))) goto event_1906_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) <= (0))) goto event_1906_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8), 1));
    }
    event_1906_28_end: ;
}
void Frames::event_func_6695()
{
    // event 1907_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1907_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1907_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1907_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(get_min(get_max(0, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)/MathHelper()/10), 8));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(10, cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(get_min(get_max(0, ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)/MathHelper()/10), 8));
    }
    event_1907_28_end: ;
}
void Frames::event_func_6696()
{
    // event 1908_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1908_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1908_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1908_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (330))) goto event_1908_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) <= (0))) goto event_1908_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) <= (0))) goto event_1908_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.add(6, 8);
    }
    event_1908_28_end: ;
}
void Frames::event_func_6697()
{
    // event 1909_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1909_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1909_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (180))) goto event_1909_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) <= (360))) goto event_1909_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6))*50);
    }
    event_1909_28_end: ;
}
void Frames::event_func_6698()
{
    // event 1910_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1910_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1910_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) > (360))) goto event_1910_28_end;
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22)-3, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(5)-4, -16));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(7)-4, -24));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(6)-4, 40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(8)-6, -40));
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_direction()-1, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(23, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(22)+3, 0));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(9)+4, 16));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(11, get_min(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(11)+4, 24));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(10, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(10)-4, 40));
        ((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bossanimationdata_1717_instances))->alterables->values.get(12)-6, -40));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_direction()-1, 0));
    }
    event_1910_28_end: ;
}
void Frames::event_func_6699()
{
    // event 1911_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1911_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1911_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (350))) goto event_1911_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1911_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(2))) goto event_1911_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1911_28_end;
        FrameObject * single_instance_1911_28_0; single_instance_1911_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1651(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1911_28_0 == NULL)
                    single_instance_1911_28_0 = new_obj;
            }
        }
        if (single_instance_1911_28_0 == NULL) {
            single_instance_1911_28_0 = add_object(create_bossslash_1651(0, 0), 0);
            single_instance_1911_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1911_28_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_1911_28_0))->set_direction(24);
    }
    event_1911_28_end: ;
}
void Frames::event_func_6700()
{
    // event 1912_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1912_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1912_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (350))) goto event_1912_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1912_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(2))) goto event_1912_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1912_28_end;
        FrameObject * single_instance_1912_28_0; single_instance_1912_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1651(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1912_28_0 == NULL)
                    single_instance_1912_28_0 = new_obj;
            }
        }
        if (single_instance_1912_28_0 == NULL) {
            single_instance_1912_28_0 = add_object(create_bossslash_1651(0, 0), 0);
            single_instance_1912_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1912_28_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_1912_28_0))->set_direction(24);
    }
    event_1912_28_end: ;
}
void Frames::event_func_6701()
{
    // event 1913_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1913_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1913_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (350))) goto event_1913_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(8)) > (0))) goto event_1913_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.is_off(2))) goto event_1913_28_end;
        ((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->flags.enable(2);
    }
    event_1913_28_end: ;
}
void Frames::event_func_6702()
{
    // event 1914_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1914_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1724_instances))->overlaps_background())) goto event_1914_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1914_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) == (0))) goto event_1914_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1914_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1914_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1914_28_end;
        FrameObject * single_instance_1914_28_0; single_instance_1914_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1914_28_0 == NULL)
                    single_instance_1914_28_0 = new_obj;
            }
        }
        if (single_instance_1914_28_0 == NULL) {
            single_instance_1914_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1914_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1914_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1914_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1914_28_0))->get_movement()->set_speed(((Active*)single_instance_1914_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1914_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1914_28_0))->set_direction(9);
        ((Active*)single_instance_1914_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1724_instances)));
    }
    event_1914_28_end: ;
}
void Frames::event_func_6703()
{
    // event 1915_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1915_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1724_instances))->overlaps_background())) goto event_1915_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1915_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) == (0))) goto event_1915_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(4)) < (8))) goto event_1915_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1915_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1915_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1915_28_end;
        FrameObject * single_instance_1915_28_0; single_instance_1915_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1915_28_0 == NULL)
                    single_instance_1915_28_0 = new_obj;
            }
        }
        if (single_instance_1915_28_0 == NULL) {
            single_instance_1915_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1915_28_0->destroy();
        }
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1915_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1915_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1915_28_0))->get_movement()->set_speed(((Active*)single_instance_1915_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1915_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1915_28_0))->set_direction(7);
        ((Active*)single_instance_1915_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1724_instances)));
        ((Active*)get_instance(bossgroundcut1_1718_instances))->set_x(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_x());
        ((Active*)get_instance(bossgroundcut1_1718_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossgroundcut1_1718_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.add(4, 1);
    }
    event_1915_28_end: ;
}
void Frames::event_func_6704()
{
    // event 1916_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1916_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1723_instances))->overlaps_background())) goto event_1916_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1916_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1916_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) == (0))) goto event_1916_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1916_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1916_28_end;
        FrameObject * single_instance_1916_28_0; single_instance_1916_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1916_28_0 == NULL)
                    single_instance_1916_28_0 = new_obj;
            }
        }
        if (single_instance_1916_28_0 == NULL) {
            single_instance_1916_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1916_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1916_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1916_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1916_28_0))->get_movement()->set_speed(((Active*)single_instance_1916_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1916_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1916_28_0))->set_direction(9);
        ((Active*)single_instance_1916_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1723_instances)));
    }
    event_1916_28_end: ;
}
void Frames::event_func_6705()
{
    // event 1917_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1917_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1723_instances))->overlaps_background())) goto event_1917_28_end;
        bossmantalithhitbox2_1728_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1728_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1728_instances.has_selection()) goto event_1917_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(3)) == (0))) goto event_1917_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.get(4)) < (8))) goto event_1917_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1917_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1917_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1917_28_end;
        FrameObject * single_instance_1917_28_0; single_instance_1917_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1723_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1917_28_0 == NULL)
                    single_instance_1917_28_0 = new_obj;
            }
        }
        if (single_instance_1917_28_0 == NULL) {
            single_instance_1917_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1917_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1917_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1917_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1917_28_0))->get_movement()->set_speed(((Active*)single_instance_1917_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_1917_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1917_28_0))->set_direction(7);
        ((Active*)single_instance_1917_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1723_instances)));
        ((Active*)get_instance(bossgroundcut2_1719_instances))->set_x(((Active*)get_instance(bossmantalitharm6_1723_instances))->get_x());
        ((Active*)get_instance(bossgroundcut2_1719_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossgroundcut2_1719_instances))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+80);
        ((Active*)get_instance(bossmantalitharm6_1723_instances))->alterables->values.add(4, 1);
    }
    event_1917_28_end: ;
}
void Frames::event_func_6706()
{
    // event 1918_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1918_28_end;
        bossmantalitharm3_1724_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm3_1724_instances, qualifier_7)) goto event_1918_28_end;
        bossmantalithhitbox1_1727_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1727_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1727_instances.has_selection()) goto event_1918_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1724_instances))->alterables->values.get(3)) == (0))) goto event_1918_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(7)) == (2))) goto event_1918_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) >= (240))) goto event_1918_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(6)) < (340))) goto event_1918_28_end;
        FrameObject * single_instance_1918_28_0; single_instance_1918_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1724_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_1918_28_0 == NULL)
                    single_instance_1918_28_0 = new_obj;
            }
        }
        if (single_instance_1918_28_0 == NULL) {
            single_instance_1918_28_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1918_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1918_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1918_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1918_28_0))->get_movement()->set_speed(((Active*)single_instance_1918_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_1918_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1724_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1653_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_1918_28_0))->set_direction(9);
        ((Active*)single_instance_1918_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1724_instances)));
    }
    event_1918_28_end: ;
}
