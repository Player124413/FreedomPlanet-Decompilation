#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10209()
{
    // event 1817_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1817_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (7))) goto event_1817_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (18))) goto event_1817_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(9)) > (0))) goto event_1817_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10)))) goto event_1817_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1817_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 8);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(get_direction_int(((Active*)get_instance(npcneera_2589_instances))->x, ((Active*)get_instance(npcneera_2589_instances))->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        if (!group_main_engine_level_specific_methods_submarine_section_1) {
            group_main_engine_level_specific_methods_submarine_section_1 = true;
        }
        media.play_id(SOUND_NE_RRR_2_301, -1, 1);
    }
    event_1817_41_end: ;
}
void Frames::event_func_10210()
{
    // event 1818_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1818_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (8))) goto event_1818_41_end;
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2581_instances.has_selection()) goto event_1818_41_end;
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1818_41_end: ;
}
void Frames::event_func_10211()
{
    // event 1819_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1819_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (8))) goto event_1819_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(17);
        ((Active*)get_instance(npcneera_2589_instances))->set_y(((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(10));
    }
    event_1819_41_end: ;
}
void Frames::event_func_10212()
{
    // event 1820_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1820_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (8))) goto event_1820_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto event_1820_41_end;
        if (not_always_1820_41 > loop_count) {
            not_always_1820_41 = loop_count + 2;
            goto event_1820_41_end;
        }
        not_always_1820_41 = loop_count + 2;
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_41();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {}
    }
    event_1820_41_end: ;
}
void Frames::event_func_10213()
{
    // event 1821_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1821_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (8))) goto event_1821_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(5)) > (30))) goto event_1821_41_end;
        if (not_always_1821_41 > loop_count) {
            not_always_1821_41 = loop_count + 2;
            goto event_1821_41_end;
        }
        not_always_1821_41 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = true;
        }
        ((Active*)get_instance(sign_368_instances))->set_x(0);
    }
    event_1821_41_end: ;
}
void Frames::event_func_10214()
{
    // event 1822_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1822_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1822_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1822_41_end;
        if (not_always_1822_41 > loop_count) {
            not_always_1822_41 = loop_count + 2;
            goto event_1822_41_end;
        }
        not_always_1822_41 = loop_count + 2;
        {
            ((Active*)get_instance(npcneera_2589_instances))->set_shader(Render::INVERT);
        }
    }
    event_1822_41_end: ;
}
void Frames::event_func_10215()
{
    // event 1823_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1823_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1823_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto event_1823_41_end;
        if (not_always_1823_41 > loop_count) {
            not_always_1823_41 = loop_count + 2;
            goto event_1823_41_end;
        }
        not_always_1823_41 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_NULLHIT_2_30);
    }
    event_1823_41_end: ;
}
void Frames::event_func_10216()
{
    // event 1824_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1824_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1824_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto event_1824_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) <= (0))) goto event_1824_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(12)) <= (0))) goto event_1824_41_end;
        {
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(4))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1824_41_end: ;
}
void Frames::event_func_10217()
{
    // event 1825_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1825_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1825_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto event_1825_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) <= (0))) goto event_1825_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(12)) <= (0))) goto event_1825_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.disable(3);
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        {
            ((Active*)get_instance(npcneera_2589_instances))->set_shader(Render::NONE);
        }
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
    }
    event_1825_41_end: ;
}
void Frames::event_func_10218()
{
    // event 1826_41
    bool or_result_1826_41 = false;
    bool or_temp_result_1826_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto or_event_1826_41_0_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto or_event_1826_41_0_end;
        or_result_1826_41 = true;
        or_temp_result_1826_41_0 = true;
    }
    or_event_1826_41_0_end: ;
    bossneerahitbox_2590_instances.clear_saved_selection();
    if (or_temp_result_1826_41_0) {
        bossneerahitbox_2590_instances.save_selection();
    }
    // event 1826_41
    bool or_temp_result_1826_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto or_event_1826_41_1_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (25))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto or_event_1826_41_1_end;
        or_result_1826_41 = true;
        or_temp_result_1826_41_1 = true;
        or_event_1826_41_1_end: ;
        if (or_temp_result_1826_41_1) {
            bossneerahitbox_2590_instances.save_selection();
        }
        if (!or_result_1826_41) goto or_final_or_event_1826_41_1_end;
        bossneerahitbox_2590_instances.clear_selection();
        if (or_temp_result_1826_41_0 || or_temp_result_1826_41_1) {
            bossneerahitbox_2590_instances.restore_selection();
        }
        {
            ((Active*)get_instance(npcneera_2589_instances))->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1826_41_1_end: ;
}
void Frames::event_func_10219()
{
    // event 1827_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1827_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1827_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto event_1827_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) <= (0))) goto event_1827_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(12)) > (0))) goto event_1827_41_end;
        {
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(4))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1827_41_end: ;
}
void Frames::event_func_10220()
{
    // event 1828_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1828_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1828_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_on(3))) goto event_1828_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) <= (0))) goto event_1828_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(12)) > (0))) goto event_1828_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.sub(12, 1);
        {
            ((Active*)get_instance(npcneera_2589_instances))->set_shader(Render::NONE);
        }
        media.play_id(SOUND_ITEM_SHIELDHIT_317, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(11, 30);
    }
    event_1828_41_end: ;
}
void Frames::event_func_10221()
{
    // event 1829_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1829_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) > (0))) goto event_1829_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.sub(11, 1);
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1829_41_end: ;
}
void Frames::event_func_10222()
{
    // event 1830_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1830_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1830_41_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->alterables->flags.is_off(3))) goto event_1830_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(11)) <= (0))) goto event_1830_41_end;
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1830_41_end: ;
}
void Frames::event_func_10223()
{
    // event 1831_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1831_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossneerahitbox_2590_instances, default_active_instance))->alterables->values.get(3)*35))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1831_41_end;
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(4);
        {
            if (loops == NULL) goto dynamic_1831_41_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_n_hit_190+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_1831_41_0_end;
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
        dynamic_1831_41_0_end: ;
        // {}
        // {(2590, 2): 'bossneerahitbox_2590_instances'}
        media.play_id(SOUND_NE_HURT_2_298, -1, 1);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.disable(5);
    }
    event_1831_41_end: ;
}
void Frames::event_func_10224()
{
    // event 1832_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1832_41_end;
        bossneerahitbox_2590_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2590_instances.has_selection()) goto event_1832_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) < (6))) goto event_1832_41_end;
        for (ObjectIterator it(bossneerahitbox_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->flags.enable(4);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        FrameObject * single_instance_1832_41_0; single_instance_1832_41_0 = NULL;
        // select single: true false false
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator p_it(bossicering_2582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_41_0 == NULL)
                    single_instance_1832_41_0 = new_obj;
            }
        }
        if (single_instance_1832_41_0 == NULL) {
            single_instance_1832_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1832_41_0->destroy();
        }
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1832_41_end: ;
}
void Frames::event_func_10225()
{
    // event 1833_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1833_41_end;
        if (not_always_1833_41 > loop_count) {
            not_always_1833_41 = loop_count + 2;
            goto event_1833_41_end;
        }
        not_always_1833_41 = loop_count + 2;
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->move_front();
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->move_front();
    }
    event_1833_41_end: ;
}
void Frames::event_func_10226()
{
    // event 1834_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1834_41_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(width+200);
        }
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.get(4)+0.2, 10));
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(3, 1);
    }
    event_1834_41_end: ;
}
void Frames::event_func_10227()
{
    // event 1835_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1835_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_x()) < (((Active*)get_instance(bosshovercop_2457_instances))->get_x()))) goto event_1835_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(4, 0);
    }
    event_1835_41_end: ;
}
void Frames::event_func_10228()
{
    // event 1836_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1836_41_end;
        if (!((((Active*)get_instance(npcneera_2589_instances))->alterables->values.get(4)) == (0))) goto event_1836_41_end;
        ((Active*)get_instance(npcneera_2589_instances))->move_back(((Active*)get_instance(bosshovercop_2457_instances)));
        ((Active*)get_instance(npcneera_2589_instances))->move_front(((Active*)get_instance(bosshovercopturbine2_2456_instances)));
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances));
            if (parent == NULL) goto pos_end_1836_41_0;
            ((Active*)get_instance(npcneera_2589_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -50);
            pos_end_1836_41_0: ;
        }
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(0);
        ((Active*)get_instance(npcneera_2589_instances))->set_direction(1);
    }
    event_1836_41_end: ;
}
void Frames::event_func_10229()
{
    // event 1837_41
    {
        if (!(group_main_engine_1)) goto event_1837_41_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1837_41_end;
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1837_41_end: ;
}
void Frames::event_func_10230()
{
    // event 1838_41
    {
        if (!(group_main_engine_1)) goto event_1838_41_end;
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossicering_2582_instances.has_selection()) goto event_1838_41_end;
        FrameObject * single_instance_1838_41_0; single_instance_1838_41_0 = pick_random(bossicering_2582_instances);
        if (single_instance_1838_41_0 == NULL) goto event_1838_41_end;
        ((Active*)((Active*)single_instance_1838_41_0))->alterables->flags.disable(1);
        FrameObject * single_instance_1838_41_1; single_instance_1838_41_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_147(((Active*)single_instance_1838_41_0)->x + 0, ((Active*)single_instance_1838_41_0)->y + 0), ((Active*)single_instance_1838_41_0)->layer);
            if (single_instance_1838_41_1 == NULL)
                single_instance_1838_41_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1838_41_1))->set_x(((Active*)single_instance_1838_41_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1838_41_1))->set_y(((Active*)single_instance_1838_41_0)->get_y()-16+randrange_event(33));
    }
    event_1838_41_end: ;
}
void Frames::event_func_10231()
{
    // event 1844_41
    {
        if (!(group_main_engine_1)) goto event_1844_41_end;
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (2))) { it.deselect(); continue; }
        }
        if (!bossicering_2582_instances.has_selection()) goto event_1844_41_end;
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1844_41_0; single_instance_1844_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicering_2582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1844_41_0 == NULL)
                    single_instance_1844_41_0 = new_obj;
            }
        }
        if (single_instance_1844_41_0 == NULL) {
            single_instance_1844_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1844_41_0->destroy();
        }
    }
    event_1844_41_end: ;
}
void Frames::event_func_10232()
{
    // event 1845_41
    {
        if (!(group_main_engine_1)) goto event_1845_41_end;
        if (!((bossicering_2582_instances.size()) > (0))) goto event_1845_41_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1845_41_end;
        bossicering_2582_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossicering_2582_instances, player_406_instances)) goto event_1845_41_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(160, 192, 255));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(160, 192, 255));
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
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1845_41_0; single_instance_1845_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicering_2582_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1845_41_0 == NULL)
                    single_instance_1845_41_0 = new_obj;
            }
        }
        if (single_instance_1845_41_0 == NULL) {
            single_instance_1845_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1845_41_0->destroy();
        }
    }
    event_1845_41_end: ;
}
void Frames::event_func_10233()
{
    // event 1851_41
    {
        if (!(group_main_engine_1)) goto event_1851_41_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1851_41_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1851_41_0; single_instance_1851_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1851_41_0 == NULL)
                    single_instance_1851_41_0 = new_obj;
            }
        }
        if (single_instance_1851_41_0 == NULL) {
            single_instance_1851_41_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1851_41_0->destroy();
        }
        FrameObject * single_instance_1851_41_1; single_instance_1851_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1851_41_1 == NULL)
                    single_instance_1851_41_1 = new_obj;
            }
        }
        if (single_instance_1851_41_1 == NULL) {
            single_instance_1851_41_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1851_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1851_41_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1851_41_0))->set_scale(3);
    }
    event_1851_41_end: ;
}
void Frames::event_func_10234()
{
    // event 1852_41
    {
        if (!(group_main_engine_1)) goto event_1852_41_end;
        bossicemissile_2558_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2558_instances.has_selection()) goto event_1852_41_end;
        for (ObjectIterator it(bossicemissile_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1852_41_0; single_instance_1852_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1852_41_0 == NULL)
                    single_instance_1852_41_0 = new_obj;
            }
        }
        if (single_instance_1852_41_0 == NULL) {
            single_instance_1852_41_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1852_41_0->destroy();
        }
        FrameObject * single_instance_1852_41_1; single_instance_1852_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2558_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1852_41_1 == NULL)
                    single_instance_1852_41_1 = new_obj;
            }
        }
        if (single_instance_1852_41_1 == NULL) {
            single_instance_1852_41_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1852_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1852_41_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1852_41_0))->set_scale(3);
    }
    event_1852_41_end: ;
}
void Frames::event_func_10235()
{
    // event 1862_41
    {
        if (!(group_main_engine_1)) goto event_1862_41_end;
        bossicecrystal_2555_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2555_instances.has_selection()) goto event_1862_41_end;
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1862_41_0; single_instance_1862_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2556(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1862_41_0 == NULL)
                    single_instance_1862_41_0 = new_obj;
            }
        }
        if (single_instance_1862_41_0 == NULL) {
            single_instance_1862_41_0 = add_object(create_effectstickyice_2556(0, 0), 0);
            single_instance_1862_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1862_41_0))->set_angle(-30+randrange_event(61), 0);
        for (ObjectIterator it(bossicecrystal_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        FrameObject * single_instance_1862_41_1; single_instance_1862_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2555_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1862_41_1 == NULL)
                    single_instance_1862_41_1 = new_obj;
            }
        }
        if (single_instance_1862_41_1 == NULL) {
            single_instance_1862_41_1 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1862_41_1->destroy();
        }
    }
    event_1862_41_end: ;
}
void Frames::event_func_10236()
{
    // event 1874_41
    {
        if (!(group_main_engine_1)) goto event_1874_41_end;
        if (!((global_values->get(4)) >= (10))) goto event_1874_41_end;
        if (once_condition_1874_41) goto event_1874_41_end;
        once_condition_1874_41 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = true;
        }
        if (!group_main_engine_level_specific_methods_submarine_section_1) {
            group_main_engine_level_specific_methods_submarine_section_1 = true;
        }
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1874_41_end: ;
}
void Frames::event_func_10237()
{
    // event 1875_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1875_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)) > (-600))) goto event_1875_41_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.sub(0, 2);
    }
    event_1875_41_end: ;
}
void Frames::event_func_10238()
{
    // event 1876_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1876_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1)) < (600))) goto event_1876_41_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.add(1, 1);
    }
    event_1876_41_end: ;
}
void Frames::event_func_10239()
{
    // event 1877_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1877_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) >= (5))) goto event_1877_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1877_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1)) < (600))) goto event_1877_41_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, 1);
    }
    event_1877_41_end: ;
}
void Frames::event_func_10240()
{
    // event 1878_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1878_41_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
    }
    event_1878_41_end: ;
}
void Frames::event_func_10241()
{
    // event 1879_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1879_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1879_41_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1879_41_end: ;
}
void Frames::event_func_10242()
{
    // event 1880_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1880_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10580))) goto event_1880_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1880_41_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_41();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_1880_41_end: ;
}
void Frames::event_func_10243()
{
    // event 1881_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1881_41_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10580))) goto event_1881_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) >= (5))) goto event_1881_41_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(4-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_41();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_1881_41_end: ;
}
void Frames::event_func_10244()
{
    // event 1883_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1883_41_end;
        if (once_condition_1883_41) goto event_1883_41_end;
        once_condition_1883_41 = true;
        hazardtorpedolauncher_2621_instances.clear_selection();
        spread_value(hazardtorpedolauncher_2621_instances, 0, 0);
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*7)%MathHelper()%150);
        }
    }
    event_1883_41_end: ;
}
void Frames::event_func_10245()
{
    // event 1884_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1884_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/10);
        }
    }
    event_1884_41_end: ;
}
void Frames::event_func_10246()
{
    // event 1885_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1885_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1885_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1885_41_end: ;
}
void Frames::event_func_10247()
{
    // event 1886_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1886_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1886_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_1886_41_0; single_instance_1886_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2621_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1886_41_0 == NULL)
                    single_instance_1886_41_0 = new_obj;
            }
        }
        if (single_instance_1886_41_0 == NULL) {
            single_instance_1886_41_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1886_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1886_41_0))->alterables->values.set(1, -10);
        ((Active*)((Active*)single_instance_1886_41_0))->set_angle(180, 0);
        FrameObject * single_instance_1886_41_1; single_instance_1886_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2621_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1886_41_1 == NULL)
                    single_instance_1886_41_1 = new_obj;
            }
        }
        if (single_instance_1886_41_1 == NULL) {
            single_instance_1886_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1886_41_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1886_41_end: ;
}
void Frames::event_func_10248()
{
    // event 1887_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1887_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (120))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1887_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1887_41_end: ;
}
void Frames::event_func_10249()
{
    // event 1888_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1888_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1888_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 180);
        }
    }
    event_1888_41_end: ;
}
void Frames::event_func_10250()
{
    // event 1889_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1889_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1889_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1889_41_end: ;
}
void Frames::event_func_10251()
{
    // event 1890_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1890_41_end;
        hazardtorpedolauncher_2621_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2621_instances.has_selection()) goto event_1890_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 40));
        }
    }
    event_1890_41_end: ;
}
void Frames::event_func_10252()
{
    // event 1891_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1891_41_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1891_41_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1891_41_end: ;
}
void Frames::event_func_10253()
{
    // event 1892_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1892_41_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 12));
        }
    }
    event_1892_41_end: ;
}
void Frames::event_func_10254()
{
    // event 1893_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1893_41_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1893_41_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->alterables->values.get(1)-5, 0), 0);
        }
    }
    event_1893_41_end: ;
}
void Frames::event_func_10255()
{
    // event 1894_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1894_41_end;
        minibosstreddbomb_1139_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1139_instances.has_selection()) goto event_1894_41_end;
        if (!((((Active*)get_single(minibosstreddbomb_1139_instances, default_active_instance))->layer->index+1) != (((Active*)get_instance(player_406_instances))->layer->index+1))) goto event_1894_41_end;
        for (ObjectIterator it(minibosstreddbomb_1139_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1894_41_end: ;
}
void Frames::event_func_10256()
{
    // event 1897_41
    {
        if (!(group_main_engine_1)) goto event_1897_41_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (1))) goto event_1897_41_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.sub(5, 384);
        levelicebarrier_2581_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1897_41_end: ;
}
void Frames::event_func_10257()
{
    // event 2135_41
    {
        if (!(group_pause_1)) goto event_2135_41_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2135_41_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2135_41_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2135_41_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2135_41_end;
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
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
        ((Active*)get_instance(npcneera_2589_instances))->stop_animation();
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->stop_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->stop_animation();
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
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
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
        gimmickflyingleafplatform_2585_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickseedspawner_2547_instances))->stop_animation();
    }
    event_2135_41_end: ;
}
void Frames::event_func_10258()
{
    // event 2136_41
    bool or_result_2136_41 = false;
    bool or_temp_result_2136_41_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2136_41_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2136_41_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2136_41_0_end;
        or_result_2136_41 = true;
        or_temp_result_2136_41_0 = true;
    }
    or_event_2136_41_0_end: ;
    // event 2136_41
    bool or_temp_result_2136_41_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2136_41_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2136_41_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2136_41_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2136_41_1_end;
        or_result_2136_41 = true;
        or_temp_result_2136_41_1 = true;
        or_event_2136_41_1_end: ;
        if (!or_result_2136_41) goto or_final_or_event_2136_41_1_end;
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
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
        ((Active*)get_instance(npcneera_2589_instances))->start_animation();
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
        bossicering_2582_instances.clear_selection();
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->start_animation();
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
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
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
        gimmickflyingleafplatform_2585_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2585_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossicering_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickseedspawner_2547_instances))->start_animation();
    }
    or_final_or_event_2136_41_1_end: ;
}
void Frames::handle_frame_42_events()
{
    test_collisions_41();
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
    event_func_9930();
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
    event_func_9931();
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
    event_func_9932();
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
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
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
    event_func_9933();
    event_func_9934();
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    event_func_3100();
    event_func_3101();
    event_func_3102();
    event_func_10093();
    event_func_10094();
    event_func_10095();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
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
    event_func_9712();
    event_func_9713();
    event_func_9714();
    event_func_9715();
    event_func_9716();
    event_func_9717();
    event_func_9718();
    event_func_9719();
    event_func_9720();
    event_func_9721();
    event_func_9722();
    event_func_10106();
    event_func_9724();
    event_func_9725();
    event_func_9726();
    event_func_9727();
    event_func_9728();
    event_func_10107();
    event_func_10108();
    event_func_10109();
    event_func_10110();
    event_func_10111();
    event_func_10112();
    event_func_9735();
    event_func_10113();
    event_func_9737();
    event_func_9738();
    event_func_9739();
    event_func_9740();
    event_func_9741();
    event_func_9742();
    event_func_9743();
    event_func_9744();
    event_func_9745();
    event_func_9746();
    event_func_10114();
    event_func_10115();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10121();
    event_func_9967();
    event_func_9968();
    event_func_9969();
    event_func_9970();
    event_func_10122();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_10127();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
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
    event_func_9974();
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
    event_func_9783();
    event_func_9784();
    event_func_9785();
    event_func_9786();
    event_func_9787();
    event_func_9788();
    event_func_9789();
    event_func_9790();
    event_func_9791();
    event_func_9792();
    event_func_9793();
    event_func_9794();
    event_func_9795();
    event_func_9796();
    event_func_9797();
    event_func_9798();
    event_func_9799();
    event_func_9800();
    event_func_9801();
    event_func_9802();
    event_func_9975();
    event_func_9804();
    event_func_9805();
    event_func_9806();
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
    event_func_9976();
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
    event_func_9977();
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
    event_func_9978();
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
    event_func_3954();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_9868();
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
    event_func_3135();
    event_func_10136();
    event_func_10137();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_9990();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10138();
    event_func_9992();
    event_func_9993();
    event_func_9994();
    event_func_9995();
    event_func_9996();
    event_func_9997();
    event_func_9998();
    event_func_9999();
    event_func_10000();
    event_func_10001();
    event_func_10139();
    event_func_10003();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end;
    event_func_10004();
    event_func_10140();
    event_func_10141();
    event_func_10007();
    event_func_10008();
    event_func_10142();
    event_func_10143();
    event_func_10011();
    event_func_10012();
    event_func_10013();
    event_func_10014();
    event_func_10015();
    event_func_10016();
    event_func_10144();
    event_func_10019();
    event_func_10145();
    event_func_10146();
    event_func_10147();
    event_func_10148();
    event_func_10025();
    event_func_10026();
    event_func_10027();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end: ;
    event_func_10028();
    event_func_10029();
    event_func_10030();
    event_func_10031();
    event_func_10032();
    event_func_10033();
    event_func_10149();
    event_func_10035();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end;
    event_func_10036();
    event_func_10037();
    event_func_10038();
    event_func_10039();
    event_func_10040();
    event_func_10041();
    event_func_10042();
    event_func_10043();
    event_func_10044();
    event_func_10045();
    event_func_10046();
    event_func_10047();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1_end;
    event_func_10150();
    event_func_10151();
    event_func_10152();
    event_func_10153();
    event_func_10154();
    event_func_10155();
    event_func_10156();
    event_func_10157();
    event_func_10158();
    event_func_10159();
    event_func_10160();
    group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1_end;
    group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1_end;
    event_func_10161();
    event_func_10162();
    event_func_10163();
    event_func_10164();
    group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1_end;
    event_func_10165();
    event_func_10166();
    event_func_10167();
    event_func_10168();
    event_func_10169();
    event_func_10170();
    event_func_10171();
    event_func_10172();
    event_func_10173();
    event_func_10174();
    event_func_10175();
    event_func_10176();
    event_func_10177();
    event_func_10178();
    event_func_10179();
    event_func_10180();
    event_func_10181();
    event_func_10182();
    event_func_10183();
    event_func_10184();
    event_func_10185();
    event_func_10186();
    event_func_10187();
    event_func_10188();
    event_func_10189();
    event_func_10190();
    event_func_10191();
    event_func_10192();
    event_func_10193();
    event_func_10194();
    event_func_10195();
    event_func_10196();
    event_func_10197();
    event_func_10198();
    event_func_10199();
    event_func_10200();
    event_func_10201();
    event_func_10202();
    event_func_10203();
    event_func_10204();
    event_func_10205();
    event_func_10206();
    event_func_10207();
    event_func_10208();
    event_func_10209();
    event_func_10210();
    event_func_10211();
    event_func_10212();
    event_func_10213();
    group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1_end;
    event_func_10214();
    event_func_10215();
    event_func_10216();
    event_func_10217();
    event_func_10218();
    event_func_10219();
    event_func_10220();
    event_func_10221();
    event_func_10222();
    event_func_10223();
    event_func_10224();
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1_end;
    event_func_10225();
    event_func_10226();
    event_func_10227();
    event_func_10228();
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1_end: ;
    event_func_10229();
    event_func_10230();
    event_func_10231();
    event_func_10232();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10233();
    event_func_10234();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_10062();
    event_func_10235();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10236();
    if (!group_main_engine_level_specific_methods_submarine_section_1) goto group_main_engine_level_specific_methods_submarine_section_1_end;
    event_func_10237();
    event_func_10238();
    event_func_10239();
    event_func_10240();
    event_func_10241();
    event_func_10242();
    event_func_10243();
    event_func_10244();
    event_func_10245();
    event_func_10246();
    event_func_10247();
    event_func_10248();
    event_func_10249();
    event_func_10250();
    event_func_10251();
    event_func_10252();
    event_func_10253();
    event_func_10254();
    event_func_10255();
    group_main_engine_level_specific_methods_submarine_section_1_end: ;
    event_func_10256();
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
    event_func_10257();
    event_func_10258();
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
void Frames::handle_frame_42_pre_events()
{
    event_func_2781();
}
void Frames::event_func_10259()
{
    // event 2_41
    {
        if (!(group_main_engine_1)) goto event_2_41_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 57);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 23);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_41_end: ;
}
void Frames::event_func_10260()
{
    // event 1467_41
    {
        if (!(group_main_engine_1)) goto event_1467_41_end;
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->get_y());
        }
    }
    event_1467_41_end: ;
}
void Frames::event_func_10261()
{
    // event 1699_41
    {
        if (!(group_main_engine_1)) goto event_1699_41_end;
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2457_instances))->get_x());
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(11, ((Active*)get_instance(bosshovercop_2457_instances))->get_y());
        ((Active*)get_instance(levelhovercraftlight_2576_instances))->set_x_scale(8);
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
        ((Active*)get_instance(npcneera_2589_instances))->set_visible(false);
        ((Active*)get_instance(npcneera_2589_instances))->alterables->values.set(10, ((Active*)get_instance(npcneera_2589_instances))->get_y());
        ((Active*)get_instance(bosshovercop_2457_instances))->alterables->values.set(1, -200);
    }
    event_1699_41_end: ;
}
void Frames::on_frame_42_start_events()
{
    event_func_4271();
    event_func_10259();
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
    event_func_9904();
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
    event_func_10074();
    event_func_9911();
    event_func_10260();
    event_func_9912();
    event_func_9913();
    event_func_9914();
    event_func_10075();
    event_func_10076();
    event_func_2817();
    event_func_2818();
    event_func_10261();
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
void Frames::on_frame_42_init()
{
    index = 41;
    width = 15000;
    height = 2600;
    virtual_width = 15000;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_42_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2534_instances, &jcwaterstream3_2535_instances, &jcwaterstream6_2536_instances, &jcwaterstream5_2537_instances, &jcwaterstream2_2538_instances, &jcwaterstream1_2541_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyplantturretus_2490_instances, &enemybullfrag_2542_instances, &enemybuoybuoy_2543_instances, &enemymeteorroller_2546_instances, &enemysharktorpedo_2548_instances, &enemybubblorbiter_2568_instances, &bossneerahitbox_2590_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesup_575_instances, &jcslidingplatform_2539_instances, &enemybullfragmask_2544_instances, &leveljccollapsingplatformpiece_2552_instances, &jcloop1_2570_instances, &jcloop4_2571_instances, &jcloop2_2572_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelicebarrier_2581_instances, &leveljccollapsingplatform_2569_instances, NULL};
    qualifier_7.set(35, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop4_2571_instances, NULL};
    qualifier_10.set(4, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop2_2572_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2549_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2539_instances, &levelcreekplatform_2549_instances, &gimmickflyingleafplatformmask_2587_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2443(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2444(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_levelparallaxpiece5_2445(0, 104), 0);
    add_background_object(create_jcoceanbottom_2580(0, 1872), 0);
    add_background_object(create_levelparallaxpiece6_2447(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_background_object(create_jcbamboo3_2465(4472, 336), 1);
    add_background_object(create_jcbamboo3_2466(4472, 224), 1);
    add_background_object(create_jcbamboo4_2467(4472, 768), 1);
    add_background_object(create_jcbamboo4_2467(4472, 856), 1);
    add_background_object(create_jcbamboo3_2466(4472, 112), 1);
    add_background_object(create_jcbamboo3_2466(4472, 0), 1);
    add_background_object(create_jcbamboo4_2467(4472, 944), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1032), 1);
    add_background_object(create_jcbamboo3_2465(4672, 224), 1);
    add_background_object(create_jcbamboo3_2465(4568, 224), 1);
    add_background_object(create_jcbamboo3_2465(4776, 336), 1);
    add_background_object(create_jcbamboo3_2466(4568, 112), 1);
    add_background_object(create_jcbamboo3_2466(4672, 112), 1);
    add_background_object(create_jcbamboo3_2466(4776, 224), 1);
    add_background_object(create_jcbamboo4_2467(4776, 768), 1);
    add_background_object(create_jcbamboo4_2467(4776, 856), 1);
    add_background_object(create_jcbamboo3_2465(4880, 336), 1);
    add_background_object(create_jcbamboo3_2466(4880, 224), 1);
    add_background_object(create_jcbamboo4_2467(4880, 768), 1);
    add_background_object(create_jcbamboo4_2467(4880, 856), 1);
    add_background_object(create_jcbamboo3_2466(4568, 0), 1);
    add_background_object(create_jcbamboo3_2466(4672, 0), 1);
    add_background_object(create_jcbamboo3_2466(4776, 112), 1);
    add_background_object(create_jcbamboo3_2466(4880, 112), 1);
    add_background_object(create_jcbamboo4_2467(4672, 656), 1);
    add_background_object(create_jcbamboo4_2467(4672, 744), 1);
    add_background_object(create_jcbamboo4_2467(4568, 656), 1);
    add_background_object(create_jcbamboo4_2467(4568, 744), 1);
    add_background_object(create_jcbamboo3_2466(4776, 0), 1);
    add_background_object(create_jcbamboo3_2466(4880, 0), 1);
    add_background_object(create_jcbamboo3_2465(4976, 336), 1);
    add_background_object(create_jcbamboo3_2466(4976, 224), 1);
    add_background_object(create_jcbamboo4_2467(4976, 768), 1);
    add_background_object(create_jcbamboo4_2467(4976, 856), 1);
    add_background_object(create_jcbamboo3_2466(4976, 112), 1);
    add_background_object(create_jcbamboo3_2466(4976, 0), 1);
    add_background_object(create_jcbamboo4_2467(4568, 832), 1);
    add_background_object(create_jcbamboo4_2467(4568, 920), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1008), 1);
    add_background_object(create_jcbamboo4_2467(4672, 832), 1);
    add_background_object(create_jcbamboo4_2467(4672, 920), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1008), 1);
    add_background_object(create_jcbamboo4_2467(4776, 944), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1032), 1);
    add_background_object(create_jcbamboo4_2467(4880, 944), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1032), 1);
    add_background_object(create_jcbamboo4_2467(4976, 944), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1032), 1);
    add_background_object(create_jcbamboo3_2465(5576, 336), 1);
    add_background_object(create_jcbamboo3_2466(5576, 224), 1);
    add_background_object(create_jcbamboo4_2467(5576, 768), 1);
    add_background_object(create_jcbamboo4_2467(5576, 856), 1);
    add_background_object(create_jcbamboo3_2466(5576, 112), 1);
    add_background_object(create_jcbamboo3_2466(5576, 0), 1);
    add_background_object(create_jcbamboo4_2467(5576, 944), 1);
    add_background_object(create_jcbamboo4_2467(5576, 1032), 1);
    add_background_object(create_jcbamboo3_2465(5776, 224), 1);
    add_background_object(create_jcbamboo3_2465(5672, 224), 1);
    add_background_object(create_jcbamboo3_2465(5880, 336), 1);
    add_background_object(create_jcbamboo3_2466(5672, 112), 1);
    add_background_object(create_jcbamboo3_2466(5776, 112), 1);
    add_background_object(create_jcbamboo3_2466(5880, 224), 1);
    add_background_object(create_jcbamboo4_2467(5880, 768), 1);
    add_background_object(create_jcbamboo4_2467(5880, 856), 1);
    add_background_object(create_jcbamboo3_2465(5984, 336), 1);
    add_background_object(create_jcbamboo3_2466(5984, 224), 1);
    add_background_object(create_jcbamboo4_2467(5984, 768), 1);
    add_background_object(create_jcbamboo4_2467(5984, 856), 1);
    add_background_object(create_jcbamboo3_2466(5672, 0), 1);
    add_background_object(create_jcbamboo3_2466(5776, 0), 1);
    add_background_object(create_jcbamboo3_2466(5880, 112), 1);
    add_background_object(create_jcbamboo3_2466(5984, 112), 1);
    add_background_object(create_jcbamboo4_2467(5776, 656), 1);
    add_background_object(create_jcbamboo4_2467(5776, 744), 1);
    add_background_object(create_jcbamboo4_2467(5672, 656), 1);
    add_background_object(create_jcbamboo4_2467(5672, 744), 1);
    add_background_object(create_jcbamboo3_2466(5880, 0), 1);
    add_background_object(create_jcbamboo3_2466(5984, 0), 1);
    add_background_object(create_jcbamboo3_2465(6080, 336), 1);
    add_background_object(create_jcbamboo3_2466(6080, 224), 1);
    add_background_object(create_jcbamboo4_2467(6080, 768), 1);
    add_background_object(create_jcbamboo4_2467(6080, 856), 1);
    add_background_object(create_jcbamboo3_2466(6080, 112), 1);
    add_background_object(create_jcbamboo3_2466(6080, 0), 1);
    add_background_object(create_jcbamboo4_2467(5672, 832), 1);
    add_background_object(create_jcbamboo4_2467(5672, 920), 1);
    add_background_object(create_jcbamboo4_2467(5672, 1008), 1);
    add_background_object(create_jcbamboo4_2467(5776, 832), 1);
    add_background_object(create_jcbamboo4_2467(5776, 920), 1);
    add_background_object(create_jcbamboo4_2467(5776, 1008), 1);
    add_background_object(create_jcbamboo4_2467(5880, 944), 1);
    add_background_object(create_jcbamboo4_2467(5880, 1032), 1);
    add_background_object(create_jcbamboo4_2467(5984, 944), 1);
    add_background_object(create_jcbamboo4_2467(5984, 1032), 1);
    add_background_object(create_jcbamboo4_2467(6080, 944), 1);
    add_background_object(create_jcbamboo4_2467(6080, 1032), 1);
    add_background_object(create_jcbamboo3_2465(6168, 336), 1);
    add_background_object(create_jcbamboo3_2466(6168, 224), 1);
    add_background_object(create_jcbamboo4_2467(6168, 768), 1);
    add_background_object(create_jcbamboo4_2467(6168, 856), 1);
    add_background_object(create_jcbamboo3_2466(6168, 112), 1);
    add_background_object(create_jcbamboo3_2466(6168, 0), 1);
    add_background_object(create_jcbamboo4_2467(6168, 944), 1);
    add_background_object(create_jcbamboo4_2467(6168, 1032), 1);
    add_background_object(create_jcbamboo3_2465(6368, 224), 1);
    add_background_object(create_jcbamboo3_2465(6264, 224), 1);
    add_background_object(create_jcbamboo3_2465(6472, 336), 1);
    add_background_object(create_jcbamboo3_2466(6264, 112), 1);
    add_background_object(create_jcbamboo3_2466(6368, 112), 1);
    add_background_object(create_jcbamboo3_2466(6472, 224), 1);
    add_background_object(create_jcbamboo4_2467(6472, 768), 1);
    add_background_object(create_jcbamboo4_2467(6472, 856), 1);
    add_background_object(create_jcbamboo3_2465(6576, 336), 1);
    add_background_object(create_jcbamboo3_2466(6576, 224), 1);
    add_background_object(create_jcbamboo4_2467(6576, 768), 1);
    add_background_object(create_jcbamboo4_2467(6576, 856), 1);
    add_background_object(create_jcbamboo3_2466(6264, 0), 1);
    add_background_object(create_jcbamboo3_2466(6368, 0), 1);
    add_background_object(create_jcbamboo3_2466(6472, 112), 1);
    add_background_object(create_jcbamboo3_2466(6576, 112), 1);
    add_background_object(create_jcbamboo4_2467(6368, 656), 1);
    add_background_object(create_jcbamboo4_2467(6368, 744), 1);
    add_background_object(create_jcbamboo4_2467(6264, 656), 1);
    add_background_object(create_jcbamboo4_2467(6264, 744), 1);
    add_background_object(create_jcbamboo3_2466(6472, 0), 1);
    add_background_object(create_jcbamboo3_2466(6576, 0), 1);
    add_background_object(create_jcbamboo3_2465(6672, 336), 1);
    add_background_object(create_jcbamboo3_2466(6672, 224), 1);
    add_background_object(create_jcbamboo4_2467(6672, 768), 1);
    add_background_object(create_jcbamboo4_2467(6672, 856), 1);
    add_background_object(create_jcbamboo3_2466(6672, 112), 1);
    add_background_object(create_jcbamboo3_2466(6672, 0), 1);
    add_background_object(create_jcbamboo4_2467(6264, 832), 1);
    add_background_object(create_jcbamboo4_2467(6264, 920), 1);
    add_background_object(create_jcbamboo4_2467(6264, 1008), 1);
    add_background_object(create_jcbamboo4_2467(6368, 832), 1);
    add_background_object(create_jcbamboo4_2467(6368, 920), 1);
    add_background_object(create_jcbamboo4_2467(6368, 1008), 1);
    add_background_object(create_jcbamboo4_2467(6472, 944), 1);
    add_background_object(create_jcbamboo4_2467(6472, 1032), 1);
    add_background_object(create_jcbamboo4_2467(6576, 944), 1);
    add_background_object(create_jcbamboo4_2467(6576, 1032), 1);
    add_background_object(create_jcbamboo4_2467(6672, 944), 1);
    add_background_object(create_jcbamboo4_2467(6672, 1032), 1);
    add_background_object(create_jcbamboo3_2465(7264, 672), 1);
    add_background_object(create_jcbamboo3_2466(7264, 560), 1);
    add_background_object(create_jcbamboo4_2467(7264, 1104), 1);
    add_background_object(create_jcbamboo4_2467(7264, 1192), 1);
    add_background_object(create_jcbamboo3_2466(7264, 448), 1);
    add_background_object(create_jcbamboo3_2466(7264, 336), 1);
    add_background_object(create_jcbamboo4_2467(7264, 1280), 1);
    add_background_object(create_jcbamboo4_2467(7264, 1368), 1);
    add_background_object(create_jcbamboo3_2465(7464, 560), 1);
    add_background_object(create_jcbamboo3_2465(7360, 560), 1);
    add_background_object(create_jcbamboo3_2465(7568, 672), 1);
    add_background_object(create_jcbamboo3_2466(7360, 448), 1);
    add_background_object(create_jcbamboo3_2466(7464, 448), 1);
    add_background_object(create_jcbamboo3_2466(7568, 560), 1);
    add_background_object(create_jcbamboo4_2467(7568, 1104), 1);
    add_background_object(create_jcbamboo4_2467(7568, 1192), 1);
    add_background_object(create_jcbamboo3_2465(7672, 672), 1);
    add_background_object(create_jcbamboo3_2466(7672, 560), 1);
    add_background_object(create_jcbamboo4_2467(7672, 1104), 1);
    add_background_object(create_jcbamboo4_2467(7672, 1192), 1);
    add_background_object(create_jcbamboo3_2466(7360, 336), 1);
    add_background_object(create_jcbamboo3_2466(7464, 336), 1);
    add_background_object(create_jcbamboo3_2466(7568, 448), 1);
    add_background_object(create_jcbamboo3_2466(7672, 448), 1);
    add_background_object(create_jcbamboo4_2467(7464, 992), 1);
    add_background_object(create_jcbamboo4_2467(7464, 1080), 1);
    add_background_object(create_jcbamboo4_2467(7360, 992), 1);
    add_background_object(create_jcbamboo4_2467(7360, 1080), 1);
    add_background_object(create_jcbamboo3_2466(7568, 336), 1);
    add_background_object(create_jcbamboo3_2466(7672, 336), 1);
    add_background_object(create_jcbamboo3_2465(7768, 672), 1);
    add_background_object(create_jcbamboo3_2466(7768, 560), 1);
    add_background_object(create_jcbamboo4_2467(7768, 1104), 1);
    add_background_object(create_jcbamboo4_2467(7768, 1192), 1);
    add_background_object(create_jcbamboo3_2466(7768, 448), 1);
    add_background_object(create_jcbamboo3_2466(7768, 336), 1);
    add_background_object(create_jcbamboo4_2467(7360, 1168), 1);
    add_background_object(create_jcbamboo4_2467(7360, 1256), 1);
    add_background_object(create_jcbamboo4_2467(7360, 1344), 1);
    add_background_object(create_jcbamboo4_2467(7464, 1168), 1);
    add_background_object(create_jcbamboo4_2467(7464, 1256), 1);
    add_background_object(create_jcbamboo4_2467(7464, 1344), 1);
    add_background_object(create_jcbamboo4_2467(7568, 1280), 1);
    add_background_object(create_jcbamboo4_2467(7568, 1368), 1);
    add_background_object(create_jcbamboo4_2467(7672, 1280), 1);
    add_background_object(create_jcbamboo4_2467(7672, 1368), 1);
    add_background_object(create_jcbamboo4_2467(7768, 1280), 1);
    add_background_object(create_jcbamboo4_2467(7768, 1368), 1);
    add_background_object(create_jcbamboo3_2465(7856, 672), 1);
    add_background_object(create_jcbamboo3_2466(7856, 560), 1);
    add_background_object(create_jcbamboo4_2467(7856, 1104), 1);
    add_background_object(create_jcbamboo4_2467(7856, 1192), 1);
    add_background_object(create_jcbamboo3_2466(7856, 448), 1);
    add_background_object(create_jcbamboo3_2466(7856, 336), 1);
    add_background_object(create_jcbamboo4_2467(7856, 1280), 1);
    add_background_object(create_jcbamboo4_2467(7856, 1368), 1);
    add_background_object(create_jcbamboo3_2465(8056, 560), 1);
    add_background_object(create_jcbamboo3_2465(7952, 560), 1);
    add_background_object(create_jcbamboo3_2465(8160, 672), 1);
    add_background_object(create_jcbamboo3_2466(7952, 448), 1);
    add_background_object(create_jcbamboo3_2466(8056, 448), 1);
    add_background_object(create_jcbamboo3_2466(8160, 560), 1);
    add_background_object(create_jcbamboo4_2467(8160, 1104), 1);
    add_background_object(create_jcbamboo4_2467(8160, 1192), 1);
    add_background_object(create_jcbamboo3_2465(8264, 672), 1);
    add_background_object(create_jcbamboo3_2466(8264, 560), 1);
    add_background_object(create_jcbamboo4_2467(8264, 1104), 1);
    add_background_object(create_jcbamboo4_2467(8264, 1192), 1);
    add_background_object(create_jcbamboo3_2466(7952, 336), 1);
    add_background_object(create_jcbamboo3_2466(8056, 336), 1);
    add_background_object(create_jcbamboo3_2466(8160, 448), 1);
    add_background_object(create_jcbamboo3_2466(8264, 448), 1);
    add_background_object(create_jcbamboo4_2467(8056, 992), 1);
    add_background_object(create_jcbamboo4_2467(8056, 1080), 1);
    add_background_object(create_jcbamboo4_2467(7952, 992), 1);
    add_background_object(create_jcbamboo4_2467(7952, 1080), 1);
    add_background_object(create_jcbamboo3_2466(8160, 336), 1);
    add_background_object(create_jcbamboo3_2466(8264, 336), 1);
    add_background_object(create_jcbamboo3_2465(8360, 672), 1);
    add_background_object(create_jcbamboo3_2466(8360, 560), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1104), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1192), 1);
    add_background_object(create_jcbamboo3_2466(8360, 448), 1);
    add_background_object(create_jcbamboo3_2466(8360, 336), 1);
    add_background_object(create_jcbamboo4_2467(7952, 1168), 1);
    add_background_object(create_jcbamboo4_2467(7952, 1256), 1);
    add_background_object(create_jcbamboo4_2467(7952, 1344), 1);
    add_background_object(create_jcbamboo4_2467(8056, 1168), 1);
    add_background_object(create_jcbamboo4_2467(8056, 1256), 1);
    add_background_object(create_jcbamboo4_2467(8056, 1344), 1);
    add_background_object(create_jcbamboo4_2467(8160, 1280), 1);
    add_background_object(create_jcbamboo4_2467(8160, 1368), 1);
    add_background_object(create_jcbamboo4_2467(8264, 1280), 1);
    add_background_object(create_jcbamboo4_2467(8264, 1368), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1280), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1368), 1);
    add_background_object(create_jcbamboo4_2467(5576, 1120), 1);
    add_background_object(create_jcbamboo4_2467(5672, 1096), 1);
    add_background_object(create_jcbamboo4_2467(5776, 1096), 1);
    add_background_object(create_jcbamboo4_2467(5880, 1120), 1);
    add_background_object(create_jcbamboo4_2467(5984, 1120), 1);
    add_background_object(create_jcbamboo4_2467(6080, 1120), 1);
    add_background_object(create_jcbamboo4_2467(6168, 1120), 1);
    add_background_object(create_jcbamboo4_2467(6264, 1096), 1);
    add_background_object(create_jcbamboo4_2467(6368, 1096), 1);
    add_background_object(create_jcbamboo4_2467(6472, 1120), 1);
    add_background_object(create_jcbamboo4_2467(6576, 1120), 1);
    add_background_object(create_jcbamboo4_2467(6672, 1120), 1);
    add_background_object(create_jcbamboo4_2467(5576, 1208), 1);
    add_background_object(create_jcbamboo4_2467(5672, 1184), 1);
    add_background_object(create_jcbamboo4_2467(5776, 1184), 1);
    add_background_object(create_jcbamboo4_2467(5880, 1208), 1);
    add_background_object(create_jcbamboo4_2467(5984, 1208), 1);
    add_background_object(create_jcbamboo4_2467(6080, 1208), 1);
    add_background_object(create_jcbamboo4_2467(6168, 1208), 1);
    add_background_object(create_jcbamboo4_2467(6264, 1184), 1);
    add_background_object(create_jcbamboo4_2467(6368, 1184), 1);
    add_background_object(create_jcbamboo4_2467(6472, 1208), 1);
    add_background_object(create_jcbamboo4_2467(6576, 1208), 1);
    add_background_object(create_jcbamboo4_2467(6672, 1208), 1);
    add_background_object(create_jcbamboo3_2466(7264, 224), 1);
    add_background_object(create_jcbamboo3_2466(7264, 112), 1);
    add_background_object(create_jcbamboo3_2466(7360, 224), 1);
    add_background_object(create_jcbamboo3_2466(7464, 224), 1);
    add_background_object(create_jcbamboo3_2466(7360, 112), 1);
    add_background_object(create_jcbamboo3_2466(7464, 112), 1);
    add_background_object(create_jcbamboo3_2466(7568, 224), 1);
    add_background_object(create_jcbamboo3_2466(7672, 224), 1);
    add_background_object(create_jcbamboo3_2466(7568, 112), 1);
    add_background_object(create_jcbamboo3_2466(7672, 112), 1);
    add_background_object(create_jcbamboo3_2466(7768, 224), 1);
    add_background_object(create_jcbamboo3_2466(7768, 112), 1);
    add_background_object(create_jcbamboo3_2466(7856, 224), 1);
    add_background_object(create_jcbamboo3_2466(7856, 112), 1);
    add_background_object(create_jcbamboo3_2466(7952, 224), 1);
    add_background_object(create_jcbamboo3_2466(8056, 224), 1);
    add_background_object(create_jcbamboo3_2466(7952, 112), 1);
    add_background_object(create_jcbamboo3_2466(8056, 112), 1);
    add_background_object(create_jcbamboo3_2466(8160, 224), 1);
    add_background_object(create_jcbamboo3_2466(8264, 224), 1);
    add_background_object(create_jcbamboo3_2466(8160, 112), 1);
    add_background_object(create_jcbamboo3_2466(8264, 112), 1);
    add_background_object(create_jcbamboo3_2466(8360, 224), 1);
    add_background_object(create_jcbamboo3_2466(8360, 112), 1);
    add_background_object(create_jcbamboo3_2466(7264, 0), 1);
    add_background_object(create_jcbamboo3_2466(7264, -112), 1);
    add_background_object(create_jcbamboo3_2466(7360, 0), 1);
    add_background_object(create_jcbamboo3_2466(7464, 0), 1);
    add_background_object(create_jcbamboo3_2466(7360, -112), 1);
    add_background_object(create_jcbamboo3_2466(7464, -112), 1);
    add_background_object(create_jcbamboo3_2466(7568, 0), 1);
    add_background_object(create_jcbamboo3_2466(7672, 0), 1);
    add_background_object(create_jcbamboo3_2466(7568, -112), 1);
    add_background_object(create_jcbamboo3_2466(7672, -112), 1);
    add_background_object(create_jcbamboo3_2466(7768, 0), 1);
    add_background_object(create_jcbamboo3_2466(7768, -112), 1);
    add_background_object(create_jcbamboo3_2466(7856, 0), 1);
    add_background_object(create_jcbamboo3_2466(7856, -112), 1);
    add_background_object(create_jcbamboo3_2466(7952, 0), 1);
    add_background_object(create_jcbamboo3_2466(8056, 0), 1);
    add_background_object(create_jcbamboo3_2466(7952, -112), 1);
    add_background_object(create_jcbamboo3_2466(8056, -112), 1);
    add_background_object(create_jcbamboo3_2466(8160, 0), 1);
    add_background_object(create_jcbamboo3_2466(8264, 0), 1);
    add_background_object(create_jcbamboo3_2466(8160, -112), 1);
    add_background_object(create_jcbamboo3_2466(8264, -112), 1);
    add_background_object(create_jcbamboo3_2466(8360, 0), 1);
    add_background_object(create_jcbamboo3_2466(8360, -112), 1);
    add_background_object(create_dvceilingoverlay_959(9504, 1448), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1120), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1208), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1296), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1120), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1120), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1120), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1096), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1184), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1272), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1096), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1184), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1272), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1208), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1296), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1208), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1296), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1208), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1296), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1384), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1472), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1560), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1384), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1384), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1384), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1360), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1448), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1536), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1360), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1448), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1536), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1472), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1560), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1472), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1560), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1472), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1560), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1648), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1736), 1);
    add_background_object(create_jcbamboo4_2467(4472, 1824), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1648), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1648), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1648), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1624), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1712), 1);
    add_background_object(create_jcbamboo4_2467(4568, 1800), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1624), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1712), 1);
    add_background_object(create_jcbamboo4_2467(4672, 1800), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1736), 1);
    add_background_object(create_jcbamboo4_2467(4776, 1824), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1736), 1);
    add_background_object(create_jcbamboo4_2467(4880, 1824), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1736), 1);
    add_background_object(create_jcbamboo4_2467(4976, 1824), 1);
    add_background_object(create_jcbamboo3_2465(2208, 224), 1);
    add_background_object(create_jcbamboo3_2465(2104, 224), 1);
    add_background_object(create_jcbamboo3_2465(2312, 336), 1);
    add_background_object(create_jcbamboo3_2466(2104, 112), 1);
    add_background_object(create_jcbamboo3_2466(2208, 112), 1);
    add_background_object(create_jcbamboo3_2466(2312, 224), 1);
    add_background_object(create_jcbamboo4_2467(2312, 768), 1);
    add_background_object(create_jcbamboo4_2467(2312, 856), 1);
    add_background_object(create_jcbamboo3_2465(2416, 336), 1);
    add_background_object(create_jcbamboo3_2466(2416, 224), 1);
    add_background_object(create_jcbamboo4_2467(2416, 768), 1);
    add_background_object(create_jcbamboo4_2467(2416, 856), 1);
    add_background_object(create_jcbamboo3_2466(2104, 0), 1);
    add_background_object(create_jcbamboo3_2466(2208, 0), 1);
    add_background_object(create_jcbamboo3_2466(2312, 112), 1);
    add_background_object(create_jcbamboo3_2466(2416, 112), 1);
    add_background_object(create_jcbamboo4_2467(2208, 656), 1);
    add_background_object(create_jcbamboo4_2467(2208, 744), 1);
    add_background_object(create_jcbamboo4_2467(2104, 656), 1);
    add_background_object(create_jcbamboo4_2467(2104, 744), 1);
    add_background_object(create_jcbamboo3_2466(2312, 0), 1);
    add_background_object(create_jcbamboo3_2466(2416, 0), 1);
    add_background_object(create_jcbamboo3_2465(2512, 336), 1);
    add_background_object(create_jcbamboo3_2466(2512, 224), 1);
    add_background_object(create_jcbamboo4_2467(2512, 768), 1);
    add_background_object(create_jcbamboo4_2467(2512, 856), 1);
    add_background_object(create_jcbamboo3_2466(2512, 112), 1);
    add_background_object(create_jcbamboo3_2466(2512, 0), 1);
    add_background_object(create_jcbamboo3_2465(1984, 896), 1);
    add_background_object(create_jcbamboo3_2465(1136, 976), 1);
    add_background_object(create_jcbamboo3_2466(1136, 864), 1);
    add_background_object(create_jcbamboo3_2466(1984, 784), 1);
    add_background_object(create_jcbamboo3_2466(1136, 752), 1);
    add_background_object(create_jcbamboo3_2466(1984, 672), 1);
    add_background_object(create_jcbamboo3_2466(1136, 640), 1);
    add_background_object(create_jcbamboo3_2466(1984, 560), 1);
    add_background_object(create_jcbamboo3_2466(1136, 528), 1);
    add_background_object(create_jcbamboo3_2466(1984, 448), 1);
    add_background_object(create_jcbamboo3_2465(1024, 936), 1);
    add_background_object(create_jcbamboo3_2466(1024, 824), 1);
    add_background_object(create_jcbamboo3_2466(1024, 712), 1);
    add_background_object(create_jcbamboo3_2466(1024, 600), 1);
    add_background_object(create_jcbamboo3_2466(1024, 488), 1);
    add_background_object(create_jcbamboo3_2465(896, 832), 1);
    add_background_object(create_jcbamboo3_2466(896, 720), 1);
    add_background_object(create_jcbamboo3_2466(896, 608), 1);
    add_background_object(create_jcbamboo4_2467(896, 1264), 1);
    add_background_object(create_jcbamboo4_2467(896, 1352), 1);
    add_background_object(create_jcbamboo3_2465(768, 832), 1);
    add_background_object(create_jcbamboo3_2466(768, 720), 1);
    add_background_object(create_jcbamboo3_2466(768, 608), 1);
    add_background_object(create_jcbamboo4_2467(768, 1264), 1);
    add_background_object(create_jcbamboo4_2467(768, 1352), 1);
    add_background_object(create_jcbamboo3_2465(640, 840), 1);
    add_background_object(create_jcbamboo3_2466(640, 728), 1);
    add_background_object(create_jcbamboo3_2466(640, 616), 1);
    add_background_object(create_jcbamboo4_2467(640, 1272), 1);
    add_background_object(create_jcbamboo3_2465(512, 840), 1);
    add_background_object(create_jcbamboo3_2466(512, 728), 1);
    add_background_object(create_jcbamboo3_2466(512, 616), 1);
    add_background_object(create_jcbamboo4_2467(512, 1272), 1);
    add_background_object(create_jcbamboo3_2465(392, 840), 1);
    add_background_object(create_jcbamboo3_2466(392, 728), 1);
    add_background_object(create_jcbamboo3_2466(392, 616), 1);
    add_background_object(create_jcbamboo4_2467(392, 1272), 1);
    add_background_object(create_jcbamboo3_2465(256, 840), 1);
    add_background_object(create_jcbamboo3_2466(256, 728), 1);
    add_background_object(create_jcbamboo3_2466(256, 616), 1);
    add_background_object(create_jcbamboo4_2467(256, 1272), 1);
    add_background_object(create_jcbamboo3_2465(88, 840), 1);
    add_background_object(create_jcbamboo3_2466(88, 728), 1);
    add_background_object(create_jcbamboo3_2466(88, 616), 1);
    add_background_object(create_jcbamboo4_2467(88, 1272), 1);
    add_background_object(create_jcbamboo3_2465(1744, 896), 1);
    add_background_object(create_jcbamboo3_2466(1744, 784), 1);
    add_background_object(create_jcbamboo3_2466(1744, 672), 1);
    add_background_object(create_jcbamboo3_2466(1744, 560), 1);
    add_background_object(create_jcbamboo3_2466(1744, 456), 1);
    add_background_object(create_jcbamboo3_2465(1864, 904), 1);
    add_background_object(create_jcbamboo3_2466(1864, 792), 1);
    add_background_object(create_jcbamboo3_2466(1864, 680), 1);
    add_background_object(create_jcbamboo3_2466(1864, 568), 1);
    add_background_object(create_jcbamboo3_2466(1864, 464), 1);
    add_background_object(create_jcbamboo3_2465(1624, 904), 1);
    add_background_object(create_jcbamboo3_2466(1624, 792), 1);
    add_background_object(create_jcbamboo3_2466(1624, 680), 1);
    add_background_object(create_jcbamboo3_2466(1624, 568), 1);
    add_background_object(create_jcbamboo3_2466(1624, 456), 1);
    add_background_object(create_jcbamboo3_2465(1384, 904), 1);
    add_background_object(create_jcbamboo3_2466(1384, 792), 1);
    add_background_object(create_jcbamboo3_2466(1384, 680), 1);
    add_background_object(create_jcbamboo3_2466(1384, 568), 1);
    add_background_object(create_jcbamboo3_2466(1384, 464), 1);
    add_background_object(create_jcbamboo3_2465(1272, 896), 1);
    add_background_object(create_jcbamboo3_2466(1272, 784), 1);
    add_background_object(create_jcbamboo3_2466(1272, 672), 1);
    add_background_object(create_jcbamboo3_2466(1272, 560), 1);
    add_background_object(create_jcbamboo3_2466(1272, 456), 1);
    add_background_object(create_jcbamboo3_2465(1504, 904), 1);
    add_background_object(create_jcbamboo3_2466(1504, 792), 1);
    add_background_object(create_jcbamboo3_2466(1504, 680), 1);
    add_background_object(create_jcbamboo3_2466(1504, 568), 1);
    add_background_object(create_jcbamboo3_2466(1504, 456), 1);
    add_background_object(create_jcbamboo4_2467(1272, 1416), 1);
    add_background_object(create_jcbamboo4_2467(1384, 1336), 1);
    add_background_object(create_jcbamboo4_2467(1384, 1424), 1);
    add_background_object(create_jcbamboo4_2467(1504, 1336), 1);
    add_background_object(create_jcbamboo4_2467(1504, 1424), 1);
    add_background_object(create_jcbamboo4_2467(1624, 1336), 1);
    add_background_object(create_jcbamboo4_2467(1624, 1424), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1416), 1);
    add_background_object(create_jcbamboo4_2467(1744, 1416), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1336), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1424), 1);
    add_background_object(create_jcbamboo4_2467(2104, 832), 1);
    add_background_object(create_jcbamboo4_2467(2104, 920), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1008), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1096), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1184), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1272), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1360), 1);
    add_background_object(create_jcbamboo4_2467(2208, 832), 1);
    add_background_object(create_jcbamboo4_2467(2208, 920), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1008), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1096), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1184), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1272), 1);
    add_background_object(create_jcbamboo4_2467(2312, 944), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1032), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1208), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1296), 1);
    add_background_object(create_jcbamboo4_2467(2416, 944), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1032), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1208), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1296), 1);
    add_background_object(create_jcbamboo4_2467(2512, 944), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1032), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1208), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1296), 1);
    add_background_object(create_jcbamboo3_2465(2712, 224), 1);
    add_background_object(create_jcbamboo3_2465(2608, 224), 1);
    add_background_object(create_jcbamboo3_2465(2816, 336), 1);
    add_background_object(create_jcbamboo3_2466(2608, 112), 1);
    add_background_object(create_jcbamboo3_2466(2712, 112), 1);
    add_background_object(create_jcbamboo3_2466(2816, 224), 1);
    add_background_object(create_jcbamboo4_2467(2816, 768), 1);
    add_background_object(create_jcbamboo4_2467(2816, 856), 1);
    add_background_object(create_jcbamboo3_2465(2920, 336), 1);
    add_background_object(create_jcbamboo3_2466(2920, 224), 1);
    add_background_object(create_jcbamboo4_2467(2920, 768), 1);
    add_background_object(create_jcbamboo4_2467(2920, 856), 1);
    add_background_object(create_jcbamboo3_2466(2608, 0), 1);
    add_background_object(create_jcbamboo3_2466(2712, 0), 1);
    add_background_object(create_jcbamboo3_2466(2816, 112), 1);
    add_background_object(create_jcbamboo3_2466(2920, 112), 1);
    add_background_object(create_jcbamboo4_2467(2712, 656), 1);
    add_background_object(create_jcbamboo4_2467(2712, 744), 1);
    add_background_object(create_jcbamboo4_2467(2608, 656), 1);
    add_background_object(create_jcbamboo4_2467(2608, 744), 1);
    add_background_object(create_jcbamboo3_2466(2816, 0), 1);
    add_background_object(create_jcbamboo3_2466(2920, 0), 1);
    add_background_object(create_jcbamboo3_2465(3016, 336), 1);
    add_background_object(create_jcbamboo3_2466(3016, 224), 1);
    add_background_object(create_jcbamboo4_2467(3016, 768), 1);
    add_background_object(create_jcbamboo4_2467(3016, 856), 1);
    add_background_object(create_jcbamboo3_2466(3016, 112), 1);
    add_background_object(create_jcbamboo3_2466(3016, 0), 1);
    add_background_object(create_jcbamboo4_2467(2608, 832), 1);
    add_background_object(create_jcbamboo4_2467(2608, 920), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1008), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1096), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1184), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1272), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1360), 1);
    add_background_object(create_jcbamboo4_2467(2712, 832), 1);
    add_background_object(create_jcbamboo4_2467(2712, 920), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1008), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1096), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1184), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1272), 1);
    add_background_object(create_jcbamboo4_2467(2816, 944), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1032), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1208), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1296), 1);
    add_background_object(create_jcbamboo4_2467(2920, 944), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1032), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1208), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1296), 1);
    add_background_object(create_jcbamboo4_2467(3016, 944), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1296), 1);
    add_background_object(create_jcbamboo3_2465(3216, 224), 1);
    add_background_object(create_jcbamboo3_2465(3112, 224), 1);
    add_background_object(create_jcbamboo3_2465(3320, 336), 1);
    add_background_object(create_jcbamboo3_2466(3112, 112), 1);
    add_background_object(create_jcbamboo3_2466(3216, 112), 1);
    add_background_object(create_jcbamboo3_2466(3320, 224), 1);
    add_background_object(create_jcbamboo4_2467(3320, 768), 1);
    add_background_object(create_jcbamboo4_2467(3320, 856), 1);
    add_background_object(create_jcbamboo3_2465(3424, 336), 1);
    add_background_object(create_jcbamboo3_2466(3424, 224), 1);
    add_background_object(create_jcbamboo4_2467(3424, 768), 1);
    add_background_object(create_jcbamboo4_2467(3424, 856), 1);
    add_background_object(create_jcbamboo3_2466(3112, 0), 1);
    add_background_object(create_jcbamboo3_2466(3216, 0), 1);
    add_background_object(create_jcbamboo3_2466(3320, 112), 1);
    add_background_object(create_jcbamboo3_2466(3424, 112), 1);
    add_background_object(create_jcbamboo4_2467(3216, 656), 1);
    add_background_object(create_jcbamboo4_2467(3216, 744), 1);
    add_background_object(create_jcbamboo4_2467(3112, 656), 1);
    add_background_object(create_jcbamboo4_2467(3112, 744), 1);
    add_background_object(create_jcbamboo3_2466(3320, 0), 1);
    add_background_object(create_jcbamboo3_2466(3424, 0), 1);
    add_background_object(create_jcbamboo3_2465(3520, 336), 1);
    add_background_object(create_jcbamboo3_2466(3520, 224), 1);
    add_background_object(create_jcbamboo4_2467(3520, 768), 1);
    add_background_object(create_jcbamboo4_2467(3520, 856), 1);
    add_background_object(create_jcbamboo3_2466(3520, 112), 1);
    add_background_object(create_jcbamboo3_2466(3520, 0), 1);
    add_background_object(create_jcbamboo4_2467(3112, 832), 1);
    add_background_object(create_jcbamboo4_2467(3112, 920), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1008), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1096), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1184), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1272), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1360), 1);
    add_background_object(create_jcbamboo4_2467(3216, 832), 1);
    add_background_object(create_jcbamboo4_2467(3216, 920), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1008), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1096), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1184), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1272), 1);
    add_background_object(create_jcbamboo4_2467(3320, 944), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1296), 1);
    add_background_object(create_jcbamboo4_2467(3424, 944), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1296), 1);
    add_background_object(create_jcbamboo4_2467(3520, 944), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1296), 1);
    add_background_object(create_jcbamboo3_2465(3656, 320), 1);
    add_background_object(create_jcbamboo3_2466(3656, 208), 1);
    add_background_object(create_jcbamboo4_2467(3656, 752), 1);
    add_background_object(create_jcbamboo4_2467(3656, 840), 1);
    add_background_object(create_jcbamboo3_2466(3656, 96), 1);
    add_background_object(create_jcbamboo3_2466(3656, -16), 1);
    add_background_object(create_jcbamboo4_2467(3656, 928), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1016), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1104), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1192), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1280), 1);
    add_background_object(create_jcbamboo3_2465(3808, 336), 1);
    add_background_object(create_jcbamboo3_2466(3808, 224), 1);
    add_background_object(create_jcbamboo4_2467(3808, 768), 1);
    add_background_object(create_jcbamboo4_2467(3808, 856), 1);
    add_background_object(create_jcbamboo3_2466(3808, 112), 1);
    add_background_object(create_jcbamboo3_2466(3808, 0), 1);
    add_background_object(create_jcbamboo4_2467(3808, 944), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1296), 1);
    add_background_object(create_jcbamboo4_2467(1272, 1504), 1);
    add_background_object(create_jcbamboo4_2467(1384, 1512), 1);
    add_background_object(create_jcbamboo4_2467(1504, 1512), 1);
    add_background_object(create_jcbamboo4_2467(1624, 1512), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1504), 1);
    add_background_object(create_jcbamboo4_2467(1744, 1504), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1512), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1448), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1360), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1448), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1384), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1472), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1384), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1472), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1384), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1472), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1448), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1360), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1448), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1384), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1384), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1384), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1472), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1472), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1360), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1384), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1384), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1384), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1368), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1384), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1448), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1472), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1472), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1472), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1456), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1472), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1448), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1472), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1536), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1536), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1560), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1560), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1560), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1536), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1536), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1560), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1560), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1536), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1560), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1536), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1560), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1560), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1560), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1544), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1560), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1624), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1624), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1648), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1648), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1648), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1624), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1624), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1648), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1648), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1624), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1648), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1624), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1648), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1648), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1648), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1632), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1648), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1712), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1712), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1736), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1736), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1736), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1712), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1712), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1736), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1736), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1712), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1736), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1712), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1736), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1736), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1736), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1720), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1736), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1800), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1800), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1824), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1824), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1824), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1800), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1800), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1824), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1824), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1800), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1824), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1800), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1824), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1824), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1824), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1808), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1824), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1888), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1888), 1);
    add_background_object(create_jcbamboo4_2467(2312, 1912), 1);
    add_background_object(create_jcbamboo4_2467(2416, 1912), 1);
    add_background_object(create_jcbamboo4_2467(2512, 1912), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1888), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1888), 1);
    add_background_object(create_jcbamboo4_2467(2816, 1912), 1);
    add_background_object(create_jcbamboo4_2467(2920, 1912), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1888), 1);
    add_background_object(create_jcbamboo4_2467(3016, 1912), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1888), 1);
    add_background_object(create_jcbamboo4_2467(3320, 1912), 1);
    add_background_object(create_jcbamboo4_2467(3424, 1912), 1);
    add_background_object(create_jcbamboo4_2467(3520, 1912), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1896), 1);
    add_background_object(create_jcbamboo4_2467(3808, 1912), 1);
    add_background_object(create_jcbamboo4_2467(2104, 1976), 1);
    add_background_object(create_jcbamboo4_2467(2208, 1976), 1);
    add_background_object(create_jcbamboo4_2467(2312, 2000), 1);
    add_background_object(create_jcbamboo4_2467(2416, 2000), 1);
    add_background_object(create_jcbamboo4_2467(2512, 2000), 1);
    add_background_object(create_jcbamboo4_2467(2608, 1976), 1);
    add_background_object(create_jcbamboo4_2467(2712, 1976), 1);
    add_background_object(create_jcbamboo4_2467(2816, 2000), 1);
    add_background_object(create_jcbamboo4_2467(2920, 2000), 1);
    add_background_object(create_jcbamboo4_2467(3112, 1976), 1);
    add_background_object(create_jcbamboo4_2467(3016, 2000), 1);
    add_background_object(create_jcbamboo4_2467(3216, 1976), 1);
    add_background_object(create_jcbamboo4_2467(3320, 2000), 1);
    add_background_object(create_jcbamboo4_2467(3424, 2000), 1);
    add_background_object(create_jcbamboo4_2467(3520, 2000), 1);
    add_background_object(create_jcbamboo4_2467(3656, 1984), 1);
    add_background_object(create_jcbamboo4_2467(3808, 2000), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1592), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1680), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1768), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1856), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1600), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1688), 1);
    add_background_object(create_jcbamboo4_2467(1864, 1776), 1);
    add_background_object(create_jcbamboo4_2467(1744, 1592), 1);
    add_background_object(create_jcbamboo4_2467(1744, 1680), 1);
    add_background_object(create_jcbamboo4_2467(1624, 1600), 1);
    add_background_object(create_jcbamboo3_2466(896, 496), 1);
    add_background_object(create_jcbamboo3_2466(896, 384), 1);
    add_background_object(create_jcbamboo3_2466(768, 496), 1);
    add_background_object(create_jcbamboo3_2466(768, 384), 1);
    add_background_object(create_jcbamboo3_2466(640, 504), 1);
    add_background_object(create_jcbamboo3_2466(640, 392), 1);
    add_background_object(create_jcbamboo3_2466(512, 504), 1);
    add_background_object(create_jcbamboo3_2466(512, 392), 1);
    add_background_object(create_jcbamboo3_2466(392, 504), 1);
    add_background_object(create_jcbamboo3_2466(392, 392), 1);
    add_background_object(create_jcbamboo3_2466(256, 504), 1);
    add_background_object(create_jcbamboo3_2466(256, 392), 1);
    add_background_object(create_jcbamboo3_2466(88, 504), 1);
    add_background_object(create_jcbamboo3_2466(88, 392), 1);
    add_background_object(create_jcbamboo3_2466(1024, 376), 1);
    add_background_object(create_jcbamboo3_2466(1136, 416), 1);
    add_background_object(create_jcbamboo3_2466(896, 272), 1);
    add_background_object(create_jcbamboo3_2466(768, 272), 1);
    add_background_object(create_jcbamboo3_2466(640, 280), 1);
    add_background_object(create_jcbamboo3_2466(512, 280), 1);
    add_background_object(create_jcbamboo3_2466(392, 280), 1);
    add_background_object(create_jcbamboo3_2466(256, 280), 1);
    add_background_object(create_jcbamboo3_2466(88, 280), 1);
    add_background_object(create_jcbamboo3_2466(1024, 264), 1);
    add_background_object(create_jcbamboo3_2466(1136, 304), 1);
    add_background_object(create_jcbamboo3_2466(896, 160), 1);
    add_background_object(create_jcbamboo3_2466(768, 160), 1);
    add_background_object(create_jcbamboo3_2466(640, 168), 1);
    add_background_object(create_jcbamboo3_2466(512, 168), 1);
    add_background_object(create_jcbamboo3_2466(392, 168), 1);
    add_background_object(create_jcbamboo3_2466(256, 168), 1);
    add_background_object(create_jcbamboo3_2466(88, 168), 1);
    add_background_object(create_jcbamboo3_2466(1024, 152), 1);
    add_background_object(create_jcbamboo3_2466(1136, 192), 1);
    add_background_object(create_jcbamboo3_2466(896, 48), 1);
    add_background_object(create_jcbamboo3_2466(768, 48), 1);
    add_background_object(create_jcbamboo3_2466(640, 56), 1);
    add_background_object(create_jcbamboo3_2466(512, 56), 1);
    add_background_object(create_jcbamboo3_2466(392, 56), 1);
    add_background_object(create_jcbamboo3_2466(256, 56), 1);
    add_background_object(create_jcbamboo3_2466(88, 56), 1);
    add_background_object(create_jcbamboo3_2466(1024, 40), 1);
    add_background_object(create_jcbamboo3_2466(1136, 80), 1);
    add_background_object(create_jcbamboo3_2466(896, -64), 1);
    add_background_object(create_jcbamboo3_2466(768, -64), 1);
    add_background_object(create_jcbamboo3_2466(640, -56), 1);
    add_background_object(create_jcbamboo3_2466(512, -56), 1);
    add_background_object(create_jcbamboo3_2466(392, -56), 1);
    add_background_object(create_jcbamboo3_2466(256, -56), 1);
    add_background_object(create_jcbamboo3_2466(88, -56), 1);
    add_background_object(create_jcbamboo3_2466(1024, -72), 1);
    add_background_object(create_jcbamboo3_2466(1136, -32), 1);
    add_background_object(create_jcbamboo4_2467(1272, 1328), 1);
    add_background_object(create_jcbamboo4_2467(1744, 1328), 1);
    add_background_object(create_jcbamboo4_2467(1984, 1328), 1);
    add_background_object(create_jcbamboo3_2466(1984, 344), 1);
    add_background_object(create_jcbamboo3_2466(1984, 232), 1);
    add_background_object(create_jcbamboo3_2466(1984, 120), 1);
    add_background_object(create_jcbamboo3_2466(1984, 8), 1);
    add_background_object(create_jcbamboo3_2466(1744, 344), 1);
    add_background_object(create_jcbamboo3_2466(1744, 232), 1);
    add_background_object(create_jcbamboo3_2466(1744, 120), 1);
    add_background_object(create_jcbamboo3_2466(1744, 16), 1);
    add_background_object(create_jcbamboo3_2466(1864, 352), 1);
    add_background_object(create_jcbamboo3_2466(1864, 240), 1);
    add_background_object(create_jcbamboo3_2466(1864, 128), 1);
    add_background_object(create_jcbamboo3_2466(1864, 24), 1);
    add_background_object(create_jcbamboo3_2466(1624, 352), 1);
    add_background_object(create_jcbamboo3_2466(1624, 240), 1);
    add_background_object(create_jcbamboo3_2466(1624, 128), 1);
    add_background_object(create_jcbamboo3_2466(1624, 16), 1);
    add_background_object(create_jcbamboo3_2466(1384, 352), 1);
    add_background_object(create_jcbamboo3_2466(1384, 240), 1);
    add_background_object(create_jcbamboo3_2466(1384, 128), 1);
    add_background_object(create_jcbamboo3_2466(1384, 24), 1);
    add_background_object(create_jcbamboo3_2466(1272, 344), 1);
    add_background_object(create_jcbamboo3_2466(1272, 232), 1);
    add_background_object(create_jcbamboo3_2466(1272, 120), 1);
    add_background_object(create_jcbamboo3_2466(1272, 16), 1);
    add_background_object(create_jcbamboo3_2466(1504, 352), 1);
    add_background_object(create_jcbamboo3_2466(1504, 240), 1);
    add_background_object(create_jcbamboo3_2466(1504, 128), 1);
    add_background_object(create_jcbamboo3_2466(1504, 16), 1);
    add_background_object(create_jcbamboo3_2466(1984, -104), 1);
    add_background_object(create_jcbamboo3_2466(1744, -96), 1);
    add_background_object(create_jcbamboo3_2466(1864, -88), 1);
    add_background_object(create_jcbamboo3_2466(1624, -96), 1);
    add_background_object(create_jcbamboo3_2466(1384, -88), 1);
    add_background_object(create_jcbamboo3_2466(1272, -96), 1);
    add_background_object(create_jcbamboo3_2466(1504, -96), 1);
    add_background_object(create_jcvinewall2_2583(3432, 720), 1);
    add_background_object(create_jcvinewall2_2583(3432, 848), 1);
    add_background_object(create_jcvinewall2_2583(3432, 976), 1);
    add_background_object(create_jcvinewall2_2583(3432, 1104), 1);
    add_background_object(create_jcvinewall2_2583(3432, 1232), 1);
    add_background_object(create_jcvinewall2_2583(3432, 464), 1);
    add_background_object(create_jcvinewall2_2583(3432, 592), 1);
    add_background_object(create_jcvinewall2_2583(3432, 336), 1);
    add_background_object(create_jcvinewall2_2583(3432, 208), 1);
    add_background_object(create_jcvinewall2_2583(3432, 80), 1);
    add_background_object(create_jcvinewall2_2583(3432, -48), 1);
    add_background_object(create_jcvinewall2_2583(3552, 720), 1);
    add_background_object(create_jcvinewall2_2583(3552, 848), 1);
    add_background_object(create_jcvinewall2_2583(3552, 976), 1);
    add_background_object(create_jcvinewall2_2583(3552, 1104), 1);
    add_background_object(create_jcvinewall2_2583(3552, 1232), 1);
    add_background_object(create_jcvinewall2_2583(3552, 464), 1);
    add_background_object(create_jcvinewall2_2583(3552, 592), 1);
    add_background_object(create_jcvinewall2_2583(3552, 336), 1);
    add_background_object(create_jcvinewall2_2583(3552, 208), 1);
    add_background_object(create_jcvinewall2_2583(3552, 80), 1);
    add_background_object(create_jcvinewall2_2583(3552, -48), 1);
    add_background_object(create_jcvinewall2_2583(3672, 720), 1);
    add_background_object(create_jcvinewall2_2583(3672, 848), 1);
    add_background_object(create_jcvinewall2_2583(3672, 976), 1);
    add_background_object(create_jcvinewall2_2583(3672, 1104), 1);
    add_background_object(create_jcvinewall2_2583(3672, 1232), 1);
    add_background_object(create_jcvinewall2_2583(3672, 464), 1);
    add_background_object(create_jcvinewall2_2583(3672, 592), 1);
    add_background_object(create_jcvinewall2_2583(3672, 336), 1);
    add_background_object(create_jcvinewall2_2583(3672, 208), 1);
    add_background_object(create_jcvinewall2_2583(3672, 80), 1);
    add_background_object(create_jcvinewall2_2583(3672, -48), 1);
    add_background_object(create_jcvinewall2_2583(3792, 720), 1);
    add_background_object(create_jcvinewall2_2583(3792, 848), 1);
    add_background_object(create_jcvinewall2_2583(3792, 976), 1);
    add_background_object(create_jcvinewall2_2583(3792, 1104), 1);
    add_background_object(create_jcvinewall2_2583(3792, 1232), 1);
    add_background_object(create_jcvinewall2_2583(3792, 464), 1);
    add_background_object(create_jcvinewall2_2583(3792, 592), 1);
    add_background_object(create_jcvinewall2_2583(3792, 336), 1);
    add_background_object(create_jcvinewall2_2583(3792, 208), 1);
    add_background_object(create_jcvinewall2_2583(3792, 80), 1);
    add_background_object(create_jcvinewall2_2583(3792, -48), 1);
    add_background_object(create_jcvinewall2_2583(3912, 720), 1);
    add_background_object(create_jcvinewall2_2583(3912, 848), 1);
    add_background_object(create_jcvinewall2_2583(3912, 976), 1);
    add_background_object(create_jcvinewall2_2583(3912, 1104), 1);
    add_background_object(create_jcvinewall2_2583(3912, 1232), 1);
    add_background_object(create_jcvinewall2_2583(3912, 464), 1);
    add_background_object(create_jcvinewall2_2583(3912, 592), 1);
    add_background_object(create_jcvinewall2_2583(3912, 336), 1);
    add_background_object(create_jcvinewall2_2583(3912, 208), 1);
    add_background_object(create_jcvinewall2_2583(3912, 80), 1);
    add_background_object(create_jcvinewall2_2583(3912, -48), 1);
    add_background_object(create_jcvinewall2_2583(4032, 720), 1);
    add_background_object(create_jcvinewall2_2583(4032, 848), 1);
    add_background_object(create_jcvinewall2_2583(4032, 976), 1);
    add_background_object(create_jcvinewall2_2583(4032, 1104), 1);
    add_background_object(create_jcvinewall2_2583(4032, 1232), 1);
    add_background_object(create_jcvinewall2_2583(4032, 464), 1);
    add_background_object(create_jcvinewall2_2583(4032, 592), 1);
    add_background_object(create_jcvinewall2_2583(4032, 336), 1);
    add_background_object(create_jcvinewall2_2583(4032, 208), 1);
    add_background_object(create_jcvinewall2_2583(4032, 80), 1);
    add_background_object(create_jcvinewall2_2583(4032, -48), 1);
    add_background_object(create_jcbamboo4_2467(5776, 1272), 1);
    add_background_object(create_jcbamboo4_2467(5880, 1296), 1);
    add_background_object(create_jcbamboo4_2467(5984, 1296), 1);
    add_background_object(create_jcbamboo4_2467(6080, 1296), 1);
    add_background_object(create_jcbamboo4_2467(6168, 1296), 1);
    add_background_object(create_jcbamboo4_2467(6264, 1272), 1);
    add_background_object(create_jcbamboo4_2467(6368, 1272), 1);
    add_background_object(create_jcbamboo4_2467(6472, 1296), 1);
    add_background_object(create_jcbamboo4_2467(6576, 1296), 1);
    add_background_object(create_jcbamboo4_2467(5776, 1360), 1);
    add_background_object(create_jcbamboo4_2467(5880, 1384), 1);
    add_background_object(create_jcbamboo4_2467(5984, 1384), 1);
    add_background_object(create_jcbamboo4_2467(6080, 1384), 1);
    add_background_object(create_jcbamboo4_2467(6168, 1384), 1);
    add_background_object(create_jcbamboo4_2467(6264, 1360), 1);
    add_background_object(create_jcbamboo4_2467(6368, 1360), 1);
    add_background_object(create_jcbamboo4_2467(6472, 1384), 1);
    add_background_object(create_jcbamboo4_2467(6576, 1384), 1);
    add_background_object(create_jcbamboo4_2467(5576, 1296), 1);
    add_background_object(create_jcbamboo4_2467(5672, 1272), 1);
    add_background_object(create_jcbamboo4_2467(5576, 1384), 1);
    add_background_object(create_jcbamboo4_2467(5672, 1360), 1);
    add_background_object(create_jcbamboo4_2467(6672, 1296), 1);
    add_background_object(create_jcvinewall2_2583(6640, 1128), 1);
    add_background_object(create_jcvinewall2_2583(6640, 1256), 1);
    add_background_object(create_jcvinewall2_2583(6640, 872), 1);
    add_background_object(create_jcvinewall2_2583(6640, 1000), 1);
    add_background_object(create_jcvinewall2_2583(6640, 744), 1);
    add_background_object(create_jcvinewall2_2583(6760, 1128), 1);
    add_background_object(create_jcvinewall2_2583(6760, 1256), 1);
    add_background_object(create_jcvinewall2_2583(6760, 872), 1);
    add_background_object(create_jcvinewall2_2583(6760, 1000), 1);
    add_background_object(create_jcvinewall2_2583(6760, 744), 1);
    add_background_object(create_jcvinewall2_2583(6880, 1128), 1);
    add_background_object(create_jcvinewall2_2583(6880, 1256), 1);
    add_background_object(create_jcvinewall2_2583(6880, 872), 1);
    add_background_object(create_jcvinewall2_2583(6880, 1000), 1);
    add_background_object(create_jcvinewall2_2583(6880, 744), 1);
    add_background_object(create_jcvinewall2_2583(7000, 1128), 1);
    add_background_object(create_jcvinewall2_2583(7000, 1256), 1);
    add_background_object(create_jcvinewall2_2583(7000, 872), 1);
    add_background_object(create_jcvinewall2_2583(7000, 1000), 1);
    add_background_object(create_jcvinewall2_2583(7000, 744), 1);
    add_background_object(create_jcvinewall2_2583(7120, 1128), 1);
    add_background_object(create_jcvinewall2_2583(7120, 1256), 1);
    add_background_object(create_jcvinewall2_2583(7120, 872), 1);
    add_background_object(create_jcvinewall2_2583(7120, 1000), 1);
    add_background_object(create_jcvinewall2_2583(7120, 744), 1);
    add_background_object(create_jcbud2_2493(5376, 1424), 2);
    add_background_object(create_jctreetrunk_2468(9584, 1432), 2);
    add_background_object(create_jctreetrunk_2468(5408, 1408), 2);
    add_background_object(create_jcplanet4_2476(9464, 1480), 2);
    add_background_object(create_jcplanet4_2476(9792, 1496), 2);
    add_background_object(create_jcplanet3_2481(9960, 1488), 2);
    add_background_object(create_jcplant1_2474(9072, 1520), 2);
    add_background_object(create_jcrockpillar1_2469(8800, 1264), 2);
    add_background_object(create_jcbamboo2_2475(8544, 1488), 2);
    add_background_object(create_jcbamboo2_2475(8544, 1376), 2);
    add_background_object(create_jcbamboo2_2475(8544, 1264), 2);
    add_background_object(create_jcbamboo2_2475(8800, 1480), 2);
    add_background_object(create_jcbamboo2_2475(8800, 1368), 2);
    add_background_object(create_jcbamboo2_2475(8800, 1256), 2);
    add_background_object(create_jcrockpillar1_2469(7584, 1088), 2);
    add_background_object(create_jcrockpillar1_2469(7480, 1408), 2);
    add_background_object(create_jcrock1_2470(4080, 1384), 2);
    add_background_object(create_jcrock2_2471(4128, 1424), 2);
    add_background_object(create_jcbamboo2_2475(4736, 1432), 2);
    add_background_object(create_jcbamboo2_2475(4736, 1320), 2);
    add_background_object(create_jcbamboo2_2475(4736, 1208), 2);
    add_background_object(create_jcbamboo2_2475(4736, 1096), 2);
    add_background_object(create_jcbamboo2_2475(4736, 984), 2);
    add_background_object(create_jcbamboo2_2475(4736, 872), 2);
    add_background_object(create_jcbamboo2_2475(4736, 760), 2);
    add_background_object(create_jcbamboo2_2475(4736, 648), 2);
    add_background_object(create_jcbamboo2_2475(4736, 536), 2);
    add_background_object(create_jcbamboo2_2475(4736, 424), 2);
    add_background_object(create_jcbamboo2_2475(4736, 312), 2);
    add_background_object(create_jcbamboo2_2475(4736, 200), 2);
    add_background_object(create_jcbamboo2_2475(4424, 1432), 2);
    add_background_object(create_jcbamboo2_2475(4424, 1320), 2);
    add_background_object(create_jcbamboo2_2475(4424, 1208), 2);
    add_background_object(create_jcbamboo2_2475(4424, 1096), 2);
    add_background_object(create_jcbamboo2_2475(4424, 984), 2);
    add_background_object(create_jcbamboo2_2475(4424, 872), 2);
    add_background_object(create_jcbamboo2_2475(4424, 760), 2);
    add_background_object(create_jcbamboo2_2475(4424, 648), 2);
    add_background_object(create_jcbamboo2_2475(4424, 536), 2);
    add_background_object(create_jcbamboo2_2475(4424, 424), 2);
    add_background_object(create_jcbamboo2_2475(4424, 312), 2);
    add_background_object(create_jcbamboo2_2475(4424, 200), 2);
    add_background_object(create_jcbamboo2_2475(2544, 1504), 2);
    add_background_object(create_jcbamboo1_2472(2544, 968), 2);
    add_background_object(create_jcbamboo2_2475(2664, 1448), 2);
    add_background_object(create_jcplanet3_2481(1216, 1344), 2);
    add_background_object(create_jcrockpillar2_2482(5512, 688), 2);
    add_background_object(create_jcbamboo2_2475(2088, 1464), 2);
    add_background_object(create_jcbamboo1_2472(2088, 928), 2);
    add_background_object(create_jcbamboo2_2473(2088, 784), 2);
    add_background_object(create_jcrockpillar1_2469(5592, 416), 2);
    add_background_object(create_jcrockpillar2_2482(5592, 112), 2);
    add_background_object(create_jcrock2_2471(5480, 632), 2);
    add_background_object(create_jcrockpillar2_2482(984, 1256), 2);
    add_background_object(create_jcrockpillar1_2469(1520, 1272), 2);
    add_background_object(create_jcplant1_2474(624, 1464), 2);
    add_background_object(create_jcplant1_2474(784, 1400), 2);
    add_background_object(create_jcplant1_2474(928, 1512), 2);
    add_background_object(create_jcplanet3_2481(624, 1416), 2);
    add_background_object(create_jcplanet4_2476(952, 1464), 2);
    add_background_object(create_jcplanet3_2481(736, 1360), 2);
    add_background_object(create_jcplanet4_2476(768, 1336), 2);
    add_background_object(create_jctreetrunk_2468(368, 1424), 2);
    add_background_object(create_jcplant1_2474(1096, 1488), 2);
    add_background_object(create_jcplant1_2474(1192, 1400), 2);
    add_background_object(create_jcplant1_2474(1232, 1368), 2);
    add_background_object(create_jcplant1_2474(1400, 1472), 2);
    add_background_object(create_jcplant1_2474(1448, 1504), 2);
    add_background_object(create_jcplanet4_2476(1320, 1368), 2);
    add_background_object(create_jcplanet4_2476(1552, 1496), 2);
    add_background_object(create_jcplanet3_2481(1520, 1480), 2);
    add_background_object(create_jcplant1_2474(2080, 1512), 2);
    add_background_object(create_jcplant1_2474(2592, 1488), 2);
    add_background_object(create_jcplant1_2474(2512, 1512), 2);
    add_background_object(create_jcplant1_2474(2848, 1480), 2);
    add_background_object(create_jcbamboo2_2475(2256, 1480), 2);
    add_background_object(create_jcbamboo1_2472(2256, 944), 2);
    add_background_object(create_jcbamboo2_2473(2256, 800), 2);
    add_background_object(create_jcbamboo2_2475(2392, 1464), 2);
    add_background_object(create_jcbamboo1_2472(2392, 928), 2);
    add_background_object(create_jcbamboo2_2473(2392, 784), 2);
    add_background_object(create_jcbamboo2_2473(2544, 824), 2);
    add_background_object(create_jcbamboo1_2472(2664, 912), 2);
    add_background_object(create_jcbamboo2_2473(2664, 768), 2);
    add_background_object(create_jcbamboo2_2475(2824, 1464), 2);
    add_background_object(create_jcbamboo1_2472(2824, 928), 2);
    add_background_object(create_jcbamboo2_2473(2824, 784), 2);
    add_background_object(create_jcbamboo2_2473(2088, 640), 2);
    add_background_object(create_jcbamboo2_2473(2256, 656), 2);
    add_background_object(create_jcbamboo2_2473(2392, 640), 2);
    add_background_object(create_jcbamboo2_2473(2544, 680), 2);
    add_background_object(create_jcbamboo2_2473(2664, 624), 2);
    add_background_object(create_jcbamboo2_2473(2824, 640), 2);
    add_background_object(create_jcbamboo2_2473(2088, 496), 2);
    add_background_object(create_jcbamboo2_2473(2256, 512), 2);
    add_background_object(create_jcbamboo2_2473(2392, 496), 2);
    add_background_object(create_jcbamboo2_2473(2544, 536), 2);
    add_background_object(create_jcbamboo2_2473(2664, 480), 2);
    add_background_object(create_jcbamboo2_2473(2824, 496), 2);
    add_background_object(create_jcbamboo2_2473(2088, 352), 2);
    add_background_object(create_jcbamboo2_2473(2256, 368), 2);
    add_background_object(create_jcbamboo2_2473(2392, 352), 2);
    add_background_object(create_jcbamboo2_2473(2544, 392), 2);
    add_background_object(create_jcbamboo2_2473(2664, 336), 2);
    add_background_object(create_jcbamboo2_2473(2824, 352), 2);
    add_background_object(create_jcbamboo2_2473(2088, 208), 2);
    add_background_object(create_jcbamboo2_2473(2256, 224), 2);
    add_background_object(create_jcbamboo2_2473(2392, 208), 2);
    add_background_object(create_jcbamboo2_2473(2544, 248), 2);
    add_background_object(create_jcbamboo2_2473(2664, 192), 2);
    add_background_object(create_jcbamboo2_2473(2824, 208), 2);
    add_background_object(create_jcbamboo2_2473(2088, 64), 2);
    add_background_object(create_jcbamboo2_2473(2256, 80), 2);
    add_background_object(create_jcbamboo2_2473(2392, 64), 2);
    add_background_object(create_jcbamboo2_2473(2544, 104), 2);
    add_background_object(create_jcbamboo2_2473(2664, 48), 2);
    add_background_object(create_jcbamboo2_2473(2824, 64), 2);
    add_background_object(create_jcbamboo2_2473(2088, -80), 2);
    add_background_object(create_jcbamboo2_2473(2256, -64), 2);
    add_background_object(create_jcbamboo2_2473(2392, -80), 2);
    add_background_object(create_jcbamboo2_2473(2544, -40), 2);
    add_background_object(create_jcbamboo2_2473(2664, -96), 2);
    add_background_object(create_jcbamboo2_2473(2824, -80), 2);
    add_background_object(create_jcdirt1_611(2816, 1736), 2);
    add_background_object(create_jcdirt1_611(2816, 1928), 2);
    add_background_object(create_jcdirt1_611(2816, 2120), 2);
    add_background_object(create_jcdirt1_611(2816, 2312), 2);
    add_background_object(create_jcdirt1_611(2816, 2504), 2);
    add_background_object(create_jcplant1_2474(2960, 1304), 2);
    add_background_object(create_jcplant3_2479(2960, 704), 2);
    add_background_object(create_jcplant1_2474(2608, 440), 2);
    add_background_object(create_jcplant1_2474(2208, 464), 2);
    add_background_object(create_jcvinewall_2584(4328, 648), 2);
    add_background_object(create_jcvinewall_2584(4448, 648), 2);
    add_background_object(create_jcvinewall_2584(4328, 776), 2);
    add_background_object(create_jcvinewall_2584(4448, 776), 2);
    add_background_object(create_jcvinewall_2584(4328, 904), 2);
    add_background_object(create_jcvinewall_2584(4448, 904), 2);
    add_background_object(create_jcvinewall_2584(4328, 1032), 2);
    add_background_object(create_jcvinewall_2584(4448, 1032), 2);
    add_background_object(create_jcvinewall_2584(4328, 1160), 2);
    add_background_object(create_jcvinewall_2584(4448, 1160), 2);
    add_background_object(create_jcvinewall_2584(4328, 1288), 2);
    add_background_object(create_jcvinewall_2584(4448, 1288), 2);
    add_background_object(create_jcvinewall_2584(4328, 1416), 2);
    add_background_object(create_jcvinewall_2584(4448, 1416), 2);
    add_background_object(create_jcvinewall_2584(4328, 520), 2);
    add_background_object(create_jcvinewall_2584(4448, 520), 2);
    add_background_object(create_jcvinewall_2584(4584, 648), 2);
    add_background_object(create_jcvinewall_2584(4704, 648), 2);
    add_background_object(create_jcvinewall_2584(4584, 776), 2);
    add_background_object(create_jcvinewall_2584(4704, 776), 2);
    add_background_object(create_jcvinewall_2584(4584, 904), 2);
    add_background_object(create_jcvinewall_2584(4704, 904), 2);
    add_background_object(create_jcvinewall_2584(4584, 1032), 2);
    add_background_object(create_jcvinewall_2584(4704, 1032), 2);
    add_background_object(create_jcvinewall_2584(4584, 1160), 2);
    add_background_object(create_jcvinewall_2584(4704, 1160), 2);
    add_background_object(create_jcvinewall_2584(4584, 1288), 2);
    add_background_object(create_jcvinewall_2584(4704, 1288), 2);
    add_background_object(create_jcvinewall_2584(4584, 1416), 2);
    add_background_object(create_jcvinewall_2584(4704, 1416), 2);
    add_background_object(create_jcvinewall_2584(4584, 520), 2);
    add_background_object(create_jcvinewall_2584(4704, 520), 2);
    add_background_object(create_jcvinewall_2584(4824, 648), 2);
    add_background_object(create_jcvinewall_2584(4944, 648), 2);
    add_background_object(create_jcvinewall_2584(4824, 776), 2);
    add_background_object(create_jcvinewall_2584(4944, 776), 2);
    add_background_object(create_jcvinewall_2584(4824, 904), 2);
    add_background_object(create_jcvinewall_2584(4944, 904), 2);
    add_background_object(create_jcvinewall_2584(4824, 1032), 2);
    add_background_object(create_jcvinewall_2584(4944, 1032), 2);
    add_background_object(create_jcvinewall_2584(4824, 1160), 2);
    add_background_object(create_jcvinewall_2584(4944, 1160), 2);
    add_background_object(create_jcvinewall_2584(4824, 1288), 2);
    add_background_object(create_jcvinewall_2584(4944, 1288), 2);
    add_background_object(create_jcvinewall_2584(4824, 1416), 2);
    add_background_object(create_jcvinewall_2584(4944, 1416), 2);
    add_background_object(create_jcvinewall_2584(4824, 520), 2);
    add_background_object(create_jcvinewall_2584(4944, 520), 2);
    add_background_object(create_jcvinewall_2584(4328, 392), 2);
    add_background_object(create_jcvinewall_2584(4448, 392), 2);
    add_background_object(create_jcvinewall_2584(4584, 392), 2);
    add_background_object(create_jcvinewall_2584(4704, 392), 2);
    add_background_object(create_jcvinewall_2584(4824, 392), 2);
    add_background_object(create_jcvinewall_2584(4944, 392), 2);
    add_background_object(create_jcvinewall_2584(4328, 264), 2);
    add_background_object(create_jcvinewall_2584(4448, 264), 2);
    add_background_object(create_jcvinewall_2584(4584, 264), 2);
    add_background_object(create_jcvinewall_2584(4704, 264), 2);
    add_background_object(create_jcvinewall_2584(4824, 264), 2);
    add_background_object(create_jcvinewall_2584(4944, 264), 2);
    add_background_object(create_jcvinewall_2584(4584, 136), 2);
    add_background_object(create_jcvinewall_2584(4704, 136), 2);
    add_background_object(create_jcvinewall_2584(4824, 136), 2);
    add_background_object(create_jcvinewall_2584(4944, 136), 2);
    add_background_object(create_jcbamboo2_2475(4560, 1432), 2);
    add_background_object(create_jcbamboo2_2475(4560, 1320), 2);
    add_background_object(create_jcbamboo2_2475(4560, 1208), 2);
    add_background_object(create_jcbamboo2_2475(4560, 1096), 2);
    add_background_object(create_jcbamboo2_2475(4560, 984), 2);
    add_background_object(create_jcbamboo2_2475(4560, 872), 2);
    add_background_object(create_jcbamboo2_2475(4560, 760), 2);
    add_background_object(create_jcbamboo2_2475(4560, 648), 2);
    add_background_object(create_jcbamboo2_2475(4560, 536), 2);
    add_background_object(create_jcbamboo2_2475(4560, 424), 2);
    add_background_object(create_jcbamboo2_2475(4560, 312), 2);
    add_background_object(create_jcbamboo2_2475(4560, 200), 2);
    add_background_object(create_jcbamboo2_2475(4888, 1432), 2);
    add_background_object(create_jcbamboo2_2475(4888, 1320), 2);
    add_background_object(create_jcbamboo2_2475(4888, 1208), 2);
    add_background_object(create_jcbamboo2_2475(4888, 1096), 2);
    add_background_object(create_jcbamboo2_2475(4888, 984), 2);
    add_background_object(create_jcbamboo2_2475(4888, 872), 2);
    add_background_object(create_jcbamboo2_2475(4888, 760), 2);
    add_background_object(create_jcbamboo2_2475(4888, 648), 2);
    add_background_object(create_jcbamboo2_2475(4888, 536), 2);
    add_background_object(create_jcbamboo2_2475(4888, 424), 2);
    add_background_object(create_jcbamboo2_2475(4888, 312), 2);
    add_background_object(create_jcbamboo2_2475(4888, 200), 2);
    add_background_object(create_jcrock1_2470(3952, 1264), 2);
    add_background_object(create_jcrock2_2471(4176, 1464), 2);
    add_background_object(create_jcrock1_2470(4064, 1448), 2);
    add_background_object(create_jcrock1_2470(4256, 1472), 2);
    add_background_object(create_jcrock2_2471(4440, 1456), 2);
    add_background_object(create_jcrock1_2470(4784, 1480), 2);
    add_background_object(create_jcrock1_2470(4928, 1456), 2);
    add_background_object(create_jcrock2_2471(520, 1488), 2);
    add_background_object(create_jcrock2_2471(2704, 1456), 2);
    add_background_object(create_jcrock1_2470(3072, 680), 2);
    add_background_object(create_jcrockpillar1_2469(5512, 992), 2);
    add_background_object(create_jcrockpillar1_2469(5168, 720), 2);
    add_background_object(create_jcvinewall_2584(5376, 1560), 2);
    add_background_object(create_jcvinewall_2584(5504, 1560), 2);
    add_background_object(create_jcrockpillar2_2482(5512, 1312), 2);
    add_background_object(create_jcdirt1_611(6144, 1544), 2);
    add_background_object(create_jcrock1_2470(5304, 1448), 2);
    add_background_object(create_jcrock2_2471(6064, 1448), 2);
    add_background_object(create_jcbamboo2_2475(6248, 1368), 2);
    add_background_object(create_jcbamboo1_2472(6248, 832), 2);
    add_background_object(create_jcbamboo2_2473(6248, 688), 2);
    add_background_object(create_jcbamboo2_2475(6392, 1368), 2);
    add_background_object(create_jcbamboo1_2472(6392, 832), 2);
    add_background_object(create_jcbamboo2_2473(6392, 688), 2);
    add_background_object(create_jcbamboo2_2475(6528, 1368), 2);
    add_background_object(create_jcbamboo1_2472(6528, 832), 2);
    add_background_object(create_jcbamboo2_2473(6528, 688), 2);
    add_background_object(create_jcbamboo2_2475(6672, 1368), 2);
    add_background_object(create_jcbamboo1_2472(6672, 832), 2);
    add_background_object(create_jcbamboo2_2473(6672, 688), 2);
    add_background_object(create_jcbamboo2_2475(6832, 1576), 2);
    add_background_object(create_jcbamboo1_2472(6832, 1040), 2);
    add_background_object(create_jcbamboo2_2473(6832, 896), 2);
    add_background_object(create_jcbamboo2_2475(6992, 1624), 2);
    add_background_object(create_jcbamboo1_2472(6992, 1088), 2);
    add_background_object(create_jcbamboo2_2473(6992, 944), 2);
    add_background_object(create_jcbamboo2_2475(7144, 1656), 2);
    add_background_object(create_jcbamboo1_2472(7144, 1120), 2);
    add_background_object(create_jcbamboo2_2473(7144, 976), 2);
    add_background_object(create_jcbamboo2_2475(7288, 1616), 2);
    add_background_object(create_jcbamboo1_2472(7288, 1080), 2);
    add_background_object(create_jcbamboo2_2473(7288, 936), 2);
    add_background_object(create_jcbamboo2_2475(7424, 1632), 2);
    add_background_object(create_jcbamboo1_2472(7424, 1096), 2);
    add_background_object(create_jcbamboo2_2473(7424, 952), 2);
    add_background_object(create_jcbamboo2_2475(7592, 1616), 2);
    add_background_object(create_jcbamboo1_2472(7592, 1080), 2);
    add_background_object(create_jcbamboo2_2473(7592, 936), 2);
    add_background_object(create_jcbamboo2_2473(6832, 752), 2);
    add_background_object(create_jcbamboo2_2473(6992, 800), 2);
    add_background_object(create_jcbamboo2_2473(7144, 832), 2);
    add_background_object(create_jcbamboo2_2473(7288, 792), 2);
    add_background_object(create_jcbamboo2_2473(7424, 808), 2);
    add_background_object(create_jcbamboo2_2473(6832, 608), 2);
    add_background_object(create_jcbamboo2_2473(6992, 656), 2);
    add_background_object(create_jcbamboo2_2473(7144, 688), 2);
    add_background_object(create_jcbamboo2_2473(7288, 648), 2);
    add_background_object(create_jcbamboo2_2473(7424, 664), 2);
    add_background_object(create_jcrockpillar1_2469(7800, 1424), 2);
    add_background_object(create_jcvinewall_2584(8912, 1504), 2);
    add_background_object(create_jcvinewall_2584(8432, 1504), 2);
    add_background_object(create_jcvinewall_2584(8552, 1464), 2);
    add_background_object(create_jcvinewall_2584(8672, 1504), 2);
    add_background_object(create_jcvinewall_2584(8792, 1536), 2);
    add_background_object(create_jcvinewall_2584(8432, 1248), 2);
    add_background_object(create_jcvinewall_2584(8552, 1208), 2);
    add_background_object(create_jcvinewall_2584(8672, 1248), 2);
    add_background_object(create_jcvinewall_2584(8792, 1280), 2);
    add_background_object(create_jcvinewall_2584(8912, 1248), 2);
    add_background_object(create_jcvinewall_2584(8432, 1376), 2);
    add_background_object(create_jcvinewall_2584(8552, 1336), 2);
    add_background_object(create_jcvinewall_2584(8672, 1376), 2);
    add_background_object(create_jcvinewall_2584(8792, 1408), 2);
    add_background_object(create_jcvinewall_2584(8912, 1376), 2);
    add_background_object(create_jcbamboo2_2475(8640, 1480), 2);
    add_background_object(create_jcbamboo2_2475(8640, 1368), 2);
    add_background_object(create_jcbamboo2_2475(8640, 1256), 2);
    add_background_object(create_jcbamboo2_2475(9000, 1504), 2);
    add_background_object(create_jcbamboo2_2475(9000, 1392), 2);
    add_background_object(create_jcbamboo2_2475(9000, 1280), 2);
    add_background_object(create_jcbamboo2_2475(8424, 1504), 2);
    add_background_object(create_jcbamboo2_2475(8424, 1392), 2);
    add_background_object(create_jcbamboo2_2475(8424, 1280), 2);
    add_background_object(create_jcrockpillar2_2482(8008, 1472), 2);
    add_background_object(create_jcvinewall_2584(8312, 1344), 2);
    add_background_object(create_jcvinewall_2584(8312, 1472), 2);
    add_background_object(create_jcvinewall_2584(8312, 1600), 2);
    add_background_object(create_jcvinewall_2584(9024, 1328), 2);
    add_background_object(create_jcvinewall_2584(9024, 1456), 2);
    add_background_object(create_jcvinewall_2584(9024, 1584), 2);
    add_background_object(create_jcplant1_2474(9320, 1528), 2);
    add_background_object(create_jcplant1_2474(9392, 1520), 2);
    add_background_object(create_jcplant1_2474(9576, 1544), 2);
    add_background_object(create_jcplant1_2474(9712, 1512), 2);
    add_background_object(create_jcplant1_2474(9808, 1536), 2);
    add_background_object(create_jcplant1_2474(9976, 1520), 2);
    add_background_object(create_jcrock2_2471(10104, 1488), 2);
    add_background_object(create_jcrock2_2471(9480, 1496), 2);
    add_background_object(create_jcplant1_2474(10328, 1536), 2);
    add_background_object(create_jcplanet4_2476(10520, 1496), 2);
    add_background_object(create_jcplanet3_2481(10240, 1488), 2);
    add_background_object(create_jcplanet4_2476(10272, 1512), 2);
    add_background_object(create_jcrock1_2470(6896, 1640), 2);
    add_background_object(create_jcrock2_2471(6744, 1584), 2);
    add_background_object(create_jcrock2_2471(7224, 1648), 2);
    add_background_object(create_jcrock1_2470(7536, 1640), 2);
    add_background_object(create_jcrock1_2470(7720, 1672), 2);
    add_background_object(create_jctreetrunk_2468(2232, 1424), 2);
    add_background_object(create_jctreetrunk_2468(5312, 576), 2);
    add_background_object(create_jctreetrunk_2468(6264, 1336), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9624, -107), 2);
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
    add_object(create_jcslidingplatformmask_2488(3296, 768), 2);
    add_object(create_gimmickleafplatformback_2483(2768, 1623), 2);
    add_object(create_gimmickleafplatform1_2484(2768, 1383), 2);
    add_object(create_gimmickleafplatform2_2485(2768, 1383), 2);
    add_object(create_enemyplantturretusstalk_2489(374, 1480), 2);
    add_object(create_enemyplantturretus_2490(370, 1475), 2);
    add_object(create_enemyplantturretushat_2491(370, 1480), 2);
    add_object(create_enemyplantturretusstalk_2489(478, 1496), 2);
    add_object(create_enemyplantturretus_2490(474, 1491), 2);
    add_object(create_enemyplantturretushat_2491(474, 1496), 2);
    add_object(create_gimmickflyingleafplatform_2585(2208, 1520), 2);
    add_object(create_gimmickflyingleafplatform_2585(3016, 1320), 2);
    add_object(create_gimmickflyingleafplatform_2585(2856, 1096), 2);
    add_object(create_gimmickflyingleafplatform_2585(2352, 1240), 2);
    add_object(create_enemyplantturretusstalk_2489(2606, 800), 2);
    add_object(create_enemyplantturretus_2490(2602, 795), 2);
    add_object(create_enemyplantturretushat_2491(2602, 800), 2);
    add_object(create_gimmickflyingleafplatform_2585(2072, 832), 2);
    add_object(create_enemyplantturretusstalk_2489(2462, 528), 2);
    add_object(create_enemyplantturretus_2490(2458, 523), 2);
    add_object(create_enemyplantturretushat_2491(2458, 528), 2);
    add_object(create_enemyplantturretusstalk_2489(3558, 968), 2);
    add_object(create_enemyplantturretus_2490(3554, 963), 2);
    add_object(create_enemyplantturretushat_2491(3554, 968), 2);
    add_object(create_jcwaterstream7_2487(3584, 1096), 2);
    add_object(create_jcwaterstream7_2487(3584, 1160), 2);
    add_object(create_jcwaterstream7_2487(3584, 1224), 2);
    add_object(create_jcwaterstream7_2487(3584, 1288), 2);
    add_object(create_gimmickflyingleafplatform_2585(4792, 1264), 2);
    add_object(create_gimmickflyingleafplatform_2585(4456, 1128), 2);
    add_object(create_gimmickflyingleafplatform_2585(4664, 1000), 2);
    add_object(create_gimmickflyingleafplatform_2585(4920, 672), 2);
    add_object(create_enemyplantturretusstalk_2489(5206, 312), 2);
    add_object(create_enemyplantturretus_2490(5202, 307), 2);
    add_object(create_enemyplantturretushat_2491(5202, 312), 2);
    add_object(create_gimmickleafplatformback_2483(3704, 1439), 2);
    add_object(create_gimmickleafplatform1_2484(3704, 1199), 2);
    add_object(create_gimmickleafplatform2_2485(3704, 1199), 2);
    add_object(create_objectpetal_319(9521, 1505), 2);
    add_object(create_objectpetal_319(9857, 1521), 2);
    add_object(create_objectpetal_319(9977, 1513), 2);
    add_object(create_objectpetal_319(10257, 1513), 2);
    add_object(create_objectpetal_319(10329, 1537), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud1_2492(6200, 1408), 3);
    add_background_object(create_jcbud1_2492(6584, 1424), 3);
    add_background_object(create_jcbud1_2492(6536, 1400), 3);
    add_background_object(create_jcbud2_2493(6424, 1416), 3);
    add_background_object(create_jcbud1_2492(5744, 1480), 3);
    add_background_object(create_jcbud2_2493(5904, 1488), 3);
    add_background_object(create_jcdirt7_2496(10448, 1592), 3);
    add_background_object(create_jcdirt18_2498(10512, 1592), 3);
    add_background_object(create_jcdirt6_2523(10384, 1640), 3);
    add_background_object(create_jcdirt4_2499(10240, 1576), 3);
    add_background_object(create_jcdirt9_2515(10368, 1576), 3);
    add_background_object(create_jcdirt1_611(9216, 1576), 3);
    add_background_object(create_jcdirt1_611(8960, 1576), 3);
    add_background_object(create_jcdirt1_611(8960, 1768), 3);
    add_background_object(create_jcdirt1_611(8704, 1576), 3);
    add_background_object(create_jcdirt1_611(8448, 1576), 3);
    add_background_object(create_jcdirt1_611(8448, 1768), 3);
    add_background_object(create_jcdirt17_2506(8168, 1600), 3);
    add_background_object(create_jcdirt7_2496(6632, 1512), 3);
    add_background_object(create_jcdirt3_2505(6688, 1488), 3);
    add_background_object(create_jcdirt3_2505(6688, 1552), 3);
    add_background_object(create_jcdirt18_2498(6656, 1480), 3);
    add_background_object(create_jcdirt1_611(6656, 1672), 3);
    add_background_object(create_jcdirt1_611(6400, 1480), 3);
    add_background_object(create_jcrock2_2471(5776, 1488), 3);
    add_background_object(create_jcplant1_2474(5120, 336), 3);
    add_background_object(create_jcdirt5_2502(768, 912), 3);
    add_background_object(create_jcdirt5_2502(768, 528), 3);
    add_background_object(create_jcdirt24_2564(5248, 712), 3);
    add_background_object(create_jcdirt4_2499(5120, 776), 3);
    add_background_object(create_jcdirt4_2499(5120, 584), 3);
    add_background_object(create_jcdirt4_2499(5120, 392), 3);
    add_background_object(create_jcdirt1_611(5120, 1160), 3);
    add_background_object(create_jcdirt1_611(5120, 1544), 3);
    add_background_object(create_jcdirt1_611(3864, 1352), 3);
    add_background_object(create_jcdirt3_2505(4112, 1424), 3);
    add_background_object(create_jcdirt3_2505(4112, 1488), 3);
    add_background_object(create_jcdirt3_2505(4112, 1360), 3);
    add_background_object(create_jcplant1_2474(3408, 968), 3);
    add_background_object(create_jcplant1_2474(3488, 1008), 3);
    add_background_object(create_jcdirt18_2498(3560, 1072), 3);
    add_background_object(create_jcdirt7_2496(3456, 1120), 3);
    add_background_object(create_jcdirt7_2496(3520, 1120), 3);
    add_background_object(create_jcdirt15_2511(3456, 992), 3);
    add_background_object(create_jcdirt7_2496(3456, 1056), 3);
    add_background_object(create_jcdirt7_2496(3520, 1056), 3);
    add_background_object(create_jcplant1_2474(2384, 560), 3);
    add_background_object(create_jcplant1_2474(2472, 544), 3);
    add_background_object(create_jcplant1_2474(2304, 536), 3);
    add_background_object(create_jcdirt7_2496(2592, 528), 3);
    add_background_object(create_jcdirt14_2508(2608, 464), 3);
    add_background_object(create_jcdirt7_2496(2560, 592), 3);
    add_background_object(create_jcdirt7_2496(2672, 464), 3);
    add_background_object(create_jcdirt7_2496(2616, 528), 3);
    add_background_object(create_jcdirt14_2508(2528, 536), 3);
    add_background_object(create_jcdirt7_2496(2368, 608), 3);
    add_background_object(create_jcdirt7_2496(2432, 608), 3);
    add_background_object(create_jcdirt7_2496(2496, 600), 3);
    add_background_object(create_jcdirt15_2511(2304, 528), 3);
    add_background_object(create_jcdirt8_2507(2176, 528), 3);
    add_background_object(create_jcdirt7_2496(2176, 464), 3);
    add_background_object(create_jcdirt15_2511(2240, 464), 3);
    add_background_object(create_jcplant1_2474(2544, 816), 3);
    add_background_object(create_jcdirt1_611(2816, 1544), 3);
    add_background_object(create_jcdirt1_611(2560, 1552), 3);
    add_background_object(create_jcdirt1_611(2304, 1568), 3);
    add_background_object(create_jcdirt1_611(1408, 912), 3);
    add_background_object(create_jcdirt20_2561(1792, 1568), 3);
    add_background_object(create_jcdirt18_2498(1792, 1576), 3);
    add_background_object(create_jcplant1_2474(304, 1504), 3);
    add_background_object(create_jcplant1_2474(408, 1512), 3);
    add_background_object(create_jcdirt1_611(1536, 1568), 3);
    add_background_object(create_jcdirt1_611(1536, 1760), 3);
    add_background_object(create_jcdirt1_611(1184, 1536), 3);
    add_background_object(create_jcdirt1_611(672, 1536), 3);
    add_background_object(create_jcdirt1_611(1024, 1568), 3);
    add_background_object(create_jcdirt1_611(1024, 1760), 3);
    add_background_object(create_jcdirt1_611(768, 1568), 3);
    add_background_object(create_jcdirt1_611(768, 1760), 3);
    add_background_object(create_jcdirt1_611(0, 1632), 3);
    add_background_object(create_jcdirt1_611(5120, 1352), 3);
    add_background_object(create_dvceilingoverlay_959(312, 744), 3);
    add_background_object(create_jcdirt1_611(5664, 712), 3);
    add_background_object(create_jcdirt8_2507(5408, 712), 3);
    add_background_object(create_jcdirt1_611(5408, 136), 3);
    add_background_object(create_jcdirt2_2504(5408, 136), 3);
    add_background_object(create_jcdirt2_2504(5408, 200), 3);
    add_background_object(create_jcdirt2_2504(5408, 264), 3);
    add_background_object(create_jcdirt1_611(5408, -56), 3);
    add_background_object(create_jcdirt2_2504(5408, -56), 3);
    add_background_object(create_jcdirt2_2504(5408, 8), 3);
    add_background_object(create_jcdirt2_2504(5408, 72), 3);
    add_background_object(create_jcgrass1_2517(5408, 712), 3);
    add_background_object(create_jcgrass5_2522(5248, 712), 3);
    add_background_object(create_jcdirt23_2560(5664, 520), 3);
    add_background_object(create_jcdirt22_2563(5664, 328), 3);
    add_background_object(create_jcgrass6_2519(5664, 712), 3);
    add_background_object(create_jcdirt1_611(5792, 520), 3);
    add_background_object(create_jcdirt1_611(5792, 328), 3);
    add_background_object(create_jcdirt1_611(5664, 136), 3);
    add_background_object(create_jcdirt1_611(5664, -56), 3);
    add_background_object(create_seedspawnerstalk_2532(10944, -136), 3);
    add_background_object(create_jcbrokenslope_2497(3304, 816), 3);
    add_background_object(create_jcrockpillar1_2469(-32, 1304), 3);
    add_background_object(create_jcflatground5_2510(0, 1608), 3);
    add_background_object(create_jcdirt1_611(256, 1568), 3);
    add_background_object(create_jcdirt1_611(0, 1824), 3);
    add_background_object(create_jcdirt1_611(256, 1760), 3);
    add_background_object(create_jcdirt1_611(0, 1104), 3);
    add_background_object(create_jcdirt6_2523(0, 1288), 3);
    add_background_object(create_dvceilingoverlay_959(0, 1288), 3);
    add_background_object(create_jcdirt6_2523(128, 1288), 3);
    add_background_object(create_dvceilingoverlay_959(128, 1288), 3);
    add_background_object(create_jcdirt9_2515(384, 1104), 3);
    add_background_object(create_jcdirt4_2499(256, 1104), 3);
    add_background_object(create_jcdirt6_2523(256, 1288), 3);
    add_background_object(create_dvceilingoverlay_959(256, 1288), 3);
    add_background_object(create_jcdirt2_2504(256, 1568), 3);
    add_background_object(create_jcgrass5_2522(256, 1560), 3);
    add_background_object(create_jcdirt12_2513(208, 1640), 3);
    add_background_object(create_jcflatground6_2495(256, 1608), 3);
    add_background_object(create_jcflatground5_2510(128, 1608), 3);
    add_background_object(create_jcdirt13_2514(208, 1768), 3);
    add_background_object(create_jcgrass3_2520(288, 1552), 3);
    add_background_object(create_jcdirt1_611(512, 1568), 3);
    add_background_object(create_jcdirt1_611(512, 1760), 3);
    add_background_object(create_jcgrass4_2521(416, 1552), 3);
    add_background_object(create_jcdirt10_2509(672, 1408), 3);
    add_background_object(create_jcdirt11_2512(800, 1408), 3);
    add_background_object(create_jcdirt14_2508(608, 1504), 3);
    add_background_object(create_jcdirt15_2511(928, 1504), 3);
    add_background_object(create_jcdirt13_2514(664, 1520), 3);
    add_background_object(create_jcdirt13_2514(808, 1512), 3);
    add_background_object(create_jcgrass10_2529(800, 1408), 3);
    add_background_object(create_jcgrass9_2530(928, 1480), 3);
    add_background_object(create_jcgrass8_2528(672, 1408), 3);
    add_background_object(create_jcgrass7_2527(544, 1480), 3);
    add_background_object(create_jcdirt1_611(1280, 1568), 3);
    add_background_object(create_jcdirt1_611(1280, 1760), 3);
    add_background_object(create_jcdirt10_2509(1184, 1408), 3);
    add_background_object(create_jcdirt11_2512(1312, 1408), 3);
    add_background_object(create_jcdirt14_2508(1120, 1504), 3);
    add_background_object(create_jcdirt15_2511(1440, 1504), 3);
    add_background_object(create_jcdirt13_2514(1176, 1520), 3);
    add_background_object(create_jcdirt13_2514(1320, 1512), 3);
    add_background_object(create_jcgrass10_2529(1312, 1408), 3);
    add_background_object(create_jcgrass9_2530(1440, 1480), 3);
    add_background_object(create_jcgrass8_2528(1184, 1408), 3);
    add_background_object(create_jcgrass7_2527(1056, 1480), 3);
    add_background_object(create_dvceilingoverlay_959(312, 1264), 3);
    add_background_object(create_jcdirt1_611(128, 912), 3);
    add_background_object(create_jcdirt5_2502(0, 912), 3);
    add_background_object(create_jcdirt1_611(0, 720), 3);
    add_background_object(create_jcdirt1_611(128, 528), 3);
    add_background_object(create_jcdirt5_2502(0, 528), 3);
    add_background_object(create_jcdirt1_611(256, 720), 3);
    add_background_object(create_jcdirt1_611(384, 528), 3);
    add_background_object(create_jcgrass3_2520(0, 504), 3);
    add_background_object(create_jcgrass4_2521(128, 504), 3);
    add_background_object(create_jcgrass3_2520(256, 504), 3);
    add_background_object(create_jcgrass4_2521(384, 504), 3);
    add_background_object(create_jcgrass3_2520(512, 504), 3);
    add_background_object(create_jcgrass4_2521(768, 504), 3);
    add_background_object(create_jcgrass3_2520(1568, 1552), 3);
    add_background_object(create_jcgrass4_2521(1696, 1552), 3);
    add_background_object(create_jcgrass6_2519(1824, 1560), 3);
    add_background_object(create_jcdirt1_611(1792, 1760), 3);
    add_background_object(create_jcdirt23_2560(1920, 1568), 3);
    add_background_object(create_jcdirt1_611(2048, 1760), 3);
    add_background_object(create_jcdirt1_611(2048, 1568), 3);
    add_background_object(create_jcgrass5_2522(2048, 1560), 3);
    add_background_object(create_jcgrass3_2520(2080, 1552), 3);
    add_background_object(create_jcgrass4_2521(2208, 1552), 3);
    add_background_object(create_jcflatground8_2531(1888, 1736), 3);
    add_background_object(create_jcflatground6_2495(1952, 1736), 3);
    add_background_object(create_jcflatground7_2494(1864, 1736), 3);
    add_background_object(create_jcdirt1_611(384, 912), 3);
    add_background_object(create_jcdirt6_2523(768, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(768, 1088), 3);
    add_background_object(create_jcdirt6_2523(512, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(512, 1088), 3);
    add_background_object(create_jcdirt8_2507(896, 1104), 3);
    add_background_object(create_jcdirt9_2515(1152, 1104), 3);
    add_background_object(create_jcdirt1_611(768, 720), 3);
    add_background_object(create_jcdirt1_611(896, 912), 3);
    add_background_object(create_jcdirt1_611(1152, 912), 3);
    add_background_object(create_jcdirt6_2523(1280, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(1280, 1088), 3);
    add_background_object(create_jcdirt6_2523(1408, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(1408, 1088), 3);
    add_background_object(create_jcdirt4_2499(1024, 1104), 3);
    add_background_object(create_jcdirt13_2514(976, 1120), 3);
    add_background_object(create_jcdirt6_2523(1024, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(1024, 1272), 3);
    add_background_object(create_jcdirt8_2507(1536, 1104), 3);
    add_background_object(create_jcdirt9_2515(1792, 1104), 3);
    add_background_object(create_jcdirt4_2499(1664, 1104), 3);
    add_background_object(create_jcdirt13_2514(1616, 1120), 3);
    add_background_object(create_jcdirt6_2523(1664, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(1664, 1272), 3);
    add_background_object(create_jcdirt1_611(1664, 912), 3);
    add_background_object(create_jcdirt1_611(1536, 1952), 3);
    add_background_object(create_jcdirt1_611(1024, 1952), 3);
    add_background_object(create_jcdirt1_611(768, 1952), 3);
    add_background_object(create_jcdirt1_611(0, 2016), 3);
    add_background_object(create_jcdirt1_611(256, 1952), 3);
    add_background_object(create_jcdirt1_611(512, 1952), 3);
    add_background_object(create_jcdirt1_611(1280, 1952), 3);
    add_background_object(create_jcdirt1_611(1792, 1952), 3);
    add_background_object(create_jcdirt1_611(2048, 1952), 3);
    add_background_object(create_jcdirt1_611(1536, 2144), 3);
    add_background_object(create_jcdirt1_611(1024, 2144), 3);
    add_background_object(create_jcdirt1_611(768, 2144), 3);
    add_background_object(create_jcdirt1_611(0, 2208), 3);
    add_background_object(create_jcdirt1_611(256, 2144), 3);
    add_background_object(create_jcdirt1_611(512, 2144), 3);
    add_background_object(create_jcdirt1_611(1280, 2144), 3);
    add_background_object(create_jcdirt1_611(1792, 2144), 3);
    add_background_object(create_jcdirt1_611(2048, 2144), 3);
    add_background_object(create_jcdirt1_611(1536, 2336), 3);
    add_background_object(create_jcdirt1_611(1024, 2336), 3);
    add_background_object(create_jcdirt1_611(768, 2336), 3);
    add_background_object(create_jcdirt1_611(0, 2400), 3);
    add_background_object(create_jcdirt1_611(256, 2336), 3);
    add_background_object(create_jcdirt1_611(512, 2336), 3);
    add_background_object(create_jcdirt1_611(1280, 2336), 3);
    add_background_object(create_jcdirt1_611(1792, 2336), 3);
    add_background_object(create_jcdirt1_611(2048, 2336), 3);
    add_background_object(create_jcdirt1_611(1536, 2528), 3);
    add_background_object(create_jcdirt1_611(1024, 2528), 3);
    add_background_object(create_jcdirt1_611(768, 2528), 3);
    add_background_object(create_jcdirt1_611(0, 2592), 3);
    add_background_object(create_jcdirt1_611(256, 2528), 3);
    add_background_object(create_jcdirt1_611(512, 2528), 3);
    add_background_object(create_jcdirt1_611(1280, 2528), 3);
    add_background_object(create_jcdirt1_611(1792, 2528), 3);
    add_background_object(create_jcdirt1_611(2048, 2528), 3);
    add_background_object(create_jcdirt1_611(2304, 1760), 3);
    add_background_object(create_jcdirt1_611(2304, 1952), 3);
    add_background_object(create_jcdirt1_611(2304, 2144), 3);
    add_background_object(create_jcdirt1_611(2304, 2336), 3);
    add_background_object(create_jcdirt1_611(2304, 2528), 3);
    add_background_object(create_jcgrass3_2520(2336, 1552), 3);
    add_background_object(create_jcdirt1_611(1280, 720), 3);
    add_background_object(create_jcdirt1_611(1024, 720), 3);
    add_background_object(create_jcdirt1_611(1536, 720), 3);
    add_background_object(create_jcgrass3_2520(2464, 1544), 3);
    add_background_object(create_jcgrass3_2520(2592, 1536), 3);
    add_background_object(create_jcgrass3_2520(2720, 1528), 3);
    add_background_object(create_jcdirt1_611(2560, 1744), 3);
    add_background_object(create_jcdirt1_611(2560, 1936), 3);
    add_background_object(create_jcdirt1_611(2560, 2128), 3);
    add_background_object(create_jcdirt1_611(2560, 2320), 3);
    add_background_object(create_jcdirt1_611(2560, 2512), 3);
    add_background_object(create_jcdirt12_2513(2496, 1592), 3);
    add_background_object(create_jcdirt16_2501(2880, 1464), 3);
    add_background_object(create_jcdirt12_2513(2776, 1600), 3);
    add_background_object(create_jcgrass6_2519(2848, 1528), 3);
    add_background_object(create_jcdirt5_2502(2944, 1352), 3);
    add_background_object(create_jcdirt2_2504(2944, 1352), 3);
    add_background_object(create_jcdirt2_2504(2944, 1416), 3);
    add_background_object(create_jcdirt2_2504(2944, 1480), 3);
    add_background_object(create_jcdirt1_611(3072, 1736), 3);
    add_background_object(create_jcdirt1_611(3072, 1544), 3);
    add_background_object(create_jcdirt1_611(3072, 1352), 3);
    add_background_object(create_jcdirt1_611(3072, 1160), 3);
    add_background_object(create_jcdirt1_611(3072, 968), 3);
    add_background_object(create_jcgrass5_2522(2944, 1344), 3);
    add_background_object(create_jcgrass2_2518(2976, 1344), 3);
    add_background_object(create_jcgrass6_2519(3040, 1344), 3);
    add_background_object(create_jcdirt2_2504(3072, 968), 3);
    add_background_object(create_jcdirt2_2504(3072, 1032), 3);
    add_background_object(create_jcdirt2_2504(3072, 1096), 3);
    add_background_object(create_jcdirt2_2504(3072, 1160), 3);
    add_background_object(create_jcdirt2_2504(3072, 1224), 3);
    add_background_object(create_jcdirt2_2504(3072, 1288), 3);
    add_background_object(create_jcdirt1_611(1792, 720), 3);
    add_background_object(create_jcdirt9_2515(1920, 912), 3);
    add_background_object(create_jcdirt1_611(1792, 528), 3);
    add_background_object(create_jcdirt1_611(1792, 336), 3);
    add_background_object(create_jcdirt1_611(1792, 144), 3);
    add_background_object(create_jcdirt1_611(1792, -48), 3);
    add_background_object(create_jcdirt7_2496(2544, 872), 3);
    add_background_object(create_jcdirt7_2496(2608, 872), 3);
    add_background_object(create_jcdirt2_2504(2544, 872), 3);
    add_background_object(create_jcgrass5_2522(2544, 864), 3);
    add_background_object(create_jcgrass2_2518(2576, 864), 3);
    add_background_object(create_jcdirt3_2505(2656, 872), 3);
    add_background_object(create_jcgrass6_2519(2640, 864), 3);
    add_background_object(create_jcdirt7_2496(2544, 936), 3);
    add_background_object(create_jcdirt7_2496(2608, 936), 3);
    add_background_object(create_jcdirt2_2504(2544, 936), 3);
    add_background_object(create_jcdirt3_2505(2656, 936), 3);
    add_background_object(create_jcdirt6_2523(2544, 984), 3);
    add_background_object(create_dvceilingoverlay_959(2544, 984), 3);
    add_background_object(create_jcdirt8_2507(2944, 776), 3);
    add_background_object(create_jcdirt5_2502(3072, 776), 3);
    add_background_object(create_jcdirt4_2499(3200, 776), 3);
    add_background_object(create_jcgrass5_2522(2944, 768), 3);
    add_background_object(create_jcgrass3_2520(2976, 760), 3);
    add_background_object(create_jcgrass4_2521(3104, 760), 3);
    add_background_object(create_jcdirt3_2505(2032, 848), 3);
    add_background_object(create_jcdirt3_2505(2032, 784), 3);
    add_background_object(create_jcdirt3_2505(2032, 720), 3);
    add_background_object(create_jcdirt3_2505(2032, 656), 3);
    add_background_object(create_jcdirt3_2505(2032, 592), 3);
    add_background_object(create_jcdirt3_2505(2032, 528), 3);
    add_background_object(create_jcdirt3_2505(2032, 464), 3);
    add_background_object(create_jcdirt3_2505(2032, 400), 3);
    add_background_object(create_jcdirt3_2505(2032, 336), 3);
    add_background_object(create_jcdirt3_2505(2032, 272), 3);
    add_background_object(create_jcdirt3_2505(2032, 208), 3);
    add_background_object(create_jcdirt3_2505(2032, 144), 3);
    add_background_object(create_jcdirt3_2505(2032, 80), 3);
    add_background_object(create_jcdirt3_2505(2032, 16), 3);
    add_background_object(create_jcdirt3_2505(2032, -48), 3);
    add_background_object(create_jcdirt1_611(2176, -48), 3);
    add_background_object(create_jcdirt8_2507(2176, 144), 3);
    add_background_object(create_jcdirt1_611(2432, 144), 3);
    add_background_object(create_jcdirt1_611(2432, -48), 3);
    add_background_object(create_jcdirt5_2502(2304, 144), 3);
    add_background_object(create_jcdirt2_2504(2176, -48), 3);
    add_background_object(create_jcdirt2_2504(2176, 16), 3);
    add_background_object(create_jcdirt2_2504(2176, 80), 3);
    add_background_object(create_jcdirt6_2523(2568, 320), 3);
    add_background_object(create_dvceilingoverlay_959(2568, 320), 3);
    add_background_object(create_jcdirt6_2523(2440, 320), 3);
    add_background_object(create_dvceilingoverlay_959(2440, 320), 3);
    add_background_object(create_jcdirt6_2523(2312, 320), 3);
    add_background_object(create_dvceilingoverlay_959(2312, 320), 3);
    add_background_object(create_dvceilingoverlay_959(2248, 304), 3);
    add_background_object(create_jcgrass10_2529(2200, 456), 3);
    add_background_object(create_jcgrass9_2530(2328, 528), 3);
    add_background_object(create_jcgrass7_2527(2456, 528), 3);
    add_background_object(create_jcgrass8_2528(2584, 456), 3);
    add_background_object(create_jcdirt2_2504(2176, 464), 3);
    add_background_object(create_jcgrass5_2522(2168, 456), 3);
    add_background_object(create_jcdirt7_2496(2304, 592), 3);
    add_background_object(create_jcdirt7_2496(2304, 656), 3);
    add_background_object(create_jcdirt7_2496(2368, 656), 3);
    add_background_object(create_jcdirt7_2496(2432, 656), 3);
    add_background_object(create_jcdirt18_2498(2496, 656), 3);
    add_background_object(create_jcdirt18_2498(2616, 592), 3);
    add_background_object(create_jcdirt15_2511(2368, 592), 3);
    add_background_object(create_jcdirt18_2498(2680, 528), 3);
    add_background_object(create_jcdirt3_2505(2728, 464), 3);
    add_background_object(create_jcgrass6_2519(2712, 456), 3);
    add_background_object(create_jcdirt6_2523(2408, 696), 3);
    add_background_object(create_dvceilingoverlay_959(2408, 696), 3);
    add_background_object(create_jcdirt6_2523(2280, 696), 3);
    add_background_object(create_dvceilingoverlay_959(2280, 696), 3);
    add_background_object(create_jcdirt6_2523(2520, 632), 3);
    add_background_object(create_dvceilingoverlay_959(2520, 632), 3);
    add_background_object(create_jcgrass2_2518(3232, 768), 3);
    add_background_object(create_jcgrass6_2519(3296, 768), 3);
    add_background_object(create_jcgrass9_2530(3464, 976), 3);
    add_background_object(create_jcdirt4_2499(3328, 976), 3);
    add_background_object(create_jcdirt3_2505(3448, 976), 3);
    add_background_object(create_jcdirt13_2514(3304, 952), 3);
    add_background_object(create_jcdirt1_611(3328, 1160), 3);
    add_background_object(create_jcdirt13_2514(3416, 1088), 3);
    add_background_object(create_jcgrass6_2519(3592, 1056), 3);
    add_background_object(create_jcdirt1_611(3328, 1352), 3);
    add_background_object(create_jcdirt1_611(3328, 1544), 3);
    add_background_object(create_jcdirt1_611(3328, 1736), 3);
    add_background_object(create_jcdirt1_611(3584, 1544), 3);
    add_background_object(create_jcdirt1_611(3584, 1736), 3);
    add_background_object(create_jcdirt3_2505(3568, 1288), 3);
    add_background_object(create_jcdirt3_2505(3568, 1224), 3);
    add_background_object(create_jcdirt3_2505(3568, 1160), 3);
    add_background_object(create_jcdirt1_611(3584, 1352), 3);
    add_background_object(create_jcgrass4_2521(3584, 1328), 3);
    add_background_object(create_jcdirt1_611(3840, 1544), 3);
    add_background_object(create_jcdirt1_611(3840, 1736), 3);
    add_background_object(create_jcgrass4_2521(3968, 1344), 3);
    add_background_object(create_jcgrass6_2519(4096, 1352), 3);
    add_background_object(create_jcdirt1_611(4096, 1544), 3);
    add_background_object(create_jcdirt1_611(4096, 1736), 3);
    add_background_object(create_jcdirt12_2513(3808, 1440), 3);
    add_background_object(create_jcdirt12_2513(3784, 1352), 3);
    add_background_object(create_jcgrass1_2517(3840, 1344), 3);
    add_background_object(create_jcgrass4_2521(3712, 1336), 3);
    add_background_object(create_jcflatground1_2500(4224, 1544), 3);
    add_background_object(create_jcflatground1_2500(4096, 1544), 3);
    add_background_object(create_jcdirt13_2514(3984, 1496), 3);
    add_background_object(create_jcdirt1_611(4352, 1544), 3);
    add_background_object(create_jcdirt1_611(4352, 1736), 3);
    add_background_object(create_jcflatground1_2500(4480, 1544), 3);
    add_background_object(create_jcflatground1_2500(4352, 1544), 3);
    add_background_object(create_jcdirt1_611(4608, 1544), 3);
    add_background_object(create_jcdirt1_611(4608, 1736), 3);
    add_background_object(create_jcflatground1_2500(4736, 1544), 3);
    add_background_object(create_jcflatground1_2500(4608, 1544), 3);
    add_background_object(create_jcdirt1_611(4864, 1544), 3);
    add_background_object(create_jcdirt1_611(4864, 1736), 3);
    add_background_object(create_jcflatground1_2500(4992, 1544), 3);
    add_background_object(create_jcflatground1_2500(4864, 1544), 3);
    add_background_object(create_jcdirt2_2504(5120, 1160), 3);
    add_background_object(create_jcdirt2_2504(5120, 1224), 3);
    add_background_object(create_jcdirt2_2504(5120, 1288), 3);
    add_background_object(create_jcdirt2_2504(5120, 1352), 3);
    add_background_object(create_jcdirt2_2504(5120, 1416), 3);
    add_background_object(create_jcdirt2_2504(5120, 1480), 3);
    add_background_object(create_jcdirt2_2504(5120, 1544), 3);
    add_background_object(create_jcdirt1_611(4320, 96), 3);
    add_background_object(create_jcdirt1_611(4576, 0), 3);
    add_background_object(create_jcdirt1_611(4832, 0), 3);
    add_background_object(create_jcdirt3_2505(4560, 224), 3);
    add_background_object(create_jcdirt3_2505(4560, 176), 3);
    add_background_object(create_jcdirt1_611(5120, 1736), 3);
    add_background_object(create_jcdirt12_2513(5040, 1560), 3);
    add_background_object(create_jcdirt1_611(5120, 968), 3);
    add_background_object(create_jcdirt2_2504(5120, 968), 3);
    add_background_object(create_jcdirt2_2504(5120, 1032), 3);
    add_background_object(create_jcdirt2_2504(5120, 1096), 3);
    add_background_object(create_jcdirt2_2504(5120, 776), 3);
    add_background_object(create_jcdirt2_2504(5120, 840), 3);
    add_background_object(create_jcdirt2_2504(5120, 904), 3);
    add_background_object(create_jcdirt1_611(4320, -96), 3);
    add_background_object(create_jcdirt2_2504(4320, 224), 3);
    add_background_object(create_jcdirt2_2504(4320, 160), 3);
    add_background_object(create_jcdirt2_2504(4320, 96), 3);
    add_background_object(create_jcdirt2_2504(4320, 32), 3);
    add_background_object(create_jcdirt2_2504(4320, -32), 3);
    add_background_object(create_jcdirt2_2504(5120, 584), 3);
    add_background_object(create_jcdirt2_2504(5120, 648), 3);
    add_background_object(create_jcdirt2_2504(5120, 712), 3);
    add_background_object(create_jcdirt2_2504(5120, 392), 3);
    add_background_object(create_jcdirt2_2504(5120, 456), 3);
    add_background_object(create_jcdirt2_2504(5120, 520), 3);
    add_background_object(create_jcdirt20_2561(5248, 520), 3);
    add_background_object(create_jcgrass1_2517(5280, 712), 3);
    add_background_object(create_jcdirt13_2514(5144, 592), 3);
    add_background_object(create_jcdirt4_2499(512, 720), 3);
    add_background_object(create_jcdirt1_611(896, 528), 3);
    add_background_object(create_jcdirt1_611(1152, 528), 3);
    add_background_object(create_jcgrass3_2520(896, 504), 3);
    add_background_object(create_jcgrass4_2521(1024, 504), 3);
    add_background_object(create_jcgrass3_2520(1152, 504), 3);
    add_background_object(create_jcgrass4_2521(1280, 504), 3);
    add_background_object(create_jcdirt1_611(1408, 528), 3);
    add_background_object(create_jcgrass3_2520(1408, 504), 3);
    add_background_object(create_jcdirt4_2499(1664, 528), 3);
    add_background_object(create_jcdirt1_611(1536, 336), 3);
    add_background_object(create_jcdirt1_611(1536, 144), 3);
    add_background_object(create_jcdirt1_611(1536, -48), 3);
    add_background_object(create_jcgrass2_2518(5152, 384), 3);
    add_background_object(create_jcgrass5_2522(5120, 384), 3);
    add_background_object(create_jcdirt3_2505(5232, 392), 3);
    add_background_object(create_jcgrass6_2519(5216, 384), 3);
    add_background_object(create_jcdirt3_2505(5232, 456), 3);
    add_background_object(create_jcflatground1_2500(5376, 1544), 3);
    add_background_object(create_jcgrass2_2518(5280, 952), 3);
    add_background_object(create_jcgrass5_2522(5248, 952), 3);
    add_background_object(create_jcdirt3_2505(5232, 904), 3);
    add_background_object(create_jcdirt3_2505(5360, 968), 3);
    add_background_object(create_jcgrass6_2519(5344, 952), 3);
    add_background_object(create_jcdirt3_2505(5360, 1032), 3);
    add_background_object(create_jcdirt3_2505(5360, 1096), 3);
    add_background_object(create_jcdirt3_2505(5360, 1160), 3);
    add_background_object(create_jcdirt3_2505(5360, 1224), 3);
    add_background_object(create_jcdirt3_2505(5360, 1288), 3);
    add_background_object(create_jcdirt3_2505(5360, 1352), 3);
    add_background_object(create_jcdirt3_2505(5360, 1416), 3);
    add_background_object(create_jcdirt3_2505(5360, 1480), 3);
    add_background_object(create_jcdirt1_611(5376, 1616), 3);
    add_background_object(create_jcflatground1_2500(5376, 1616), 3);
    add_background_object(create_jcflatground1_2500(5504, 1616), 3);
    add_background_object(create_jcdirt13_2514(5312, 1616), 3);
    add_background_object(create_jcflatground1_2500(5504, 1544), 3);
    add_background_object(create_jcdirt1_611(5888, 1544), 3);
    add_background_object(create_jcflatground1_2500(6016, 1544), 3);
    add_background_object(create_jcdirt1_611(5632, 1736), 3);
    add_background_object(create_jcdirt1_611(5376, 1808), 3);
    add_background_object(create_jcdirt3_2505(5360, 1544), 3);
    add_background_object(create_jcflatground1_2500(5888, 1544), 3);
    add_background_object(create_jcdirt1_611(5888, 1736), 3);
    add_background_object(create_jcdirt7_2496(6144, 1480), 3);
    add_background_object(create_jcdirt7_2496(6208, 1480), 3);
    add_background_object(create_jcdirt7_2496(6272, 1480), 3);
    add_background_object(create_jcdirt7_2496(6336, 1480), 3);
    add_background_object(create_jcdirt2_2504(6144, 1480), 3);
    add_background_object(create_jcdirt12_2513(6144, 1520), 3);
    add_background_object(create_jcgrass5_2522(6144, 1464), 3);
    add_background_object(create_jcdirt1_611(5632, 1544), 3);
    add_background_object(create_jcflatground1_2500(5760, 1544), 3);
    add_background_object(create_jcdirt2_2504(5632, 1560), 3);
    add_background_object(create_jcflatground1_2500(5632, 1544), 3);
    add_background_object(create_jcdirt1_611(6144, 1736), 3);
    add_background_object(create_jcgrass4_2521(6176, 1464), 3);
    add_background_object(create_jcdirt1_611(5920, 136), 3);
    add_background_object(create_jcdirt1_611(5920, -56), 3);
    add_background_object(create_jcdirt1_611(6176, 136), 3);
    add_background_object(create_jcdirt1_611(6176, -56), 3);
    add_background_object(create_jcdirt1_611(6048, 520), 3);
    add_background_object(create_jcdirt1_611(6048, 328), 3);
    add_background_object(create_jcdirt1_611(6432, 136), 3);
    add_background_object(create_jcdirt1_611(6432, -56), 3);
    add_background_object(create_jcdirt1_611(6304, 520), 3);
    add_background_object(create_jcdirt1_611(6304, 328), 3);
    add_background_object(create_jcdirt1_611(6400, 1672), 3);
    add_background_object(create_jcdirt12_2513(6336, 1488), 3);
    add_background_object(create_jcgrass3_2520(6432, 1464), 3);
    add_background_object(create_jcgrass1_2517(6304, 1472), 3);
    add_background_object(create_jcgrass6_2519(6688, 1472), 3);
    add_background_object(create_jcdirt20_2561(6656, 1480), 3);
    add_background_object(create_jcgrass4_2521(6560, 1464), 3);
    add_background_object(create_jcdirt1_611(6400, 1864), 3);
    add_background_object(create_jcdirt1_611(6656, 1864), 3);
    add_background_object(create_jcdirt1_611(6912, 1728), 3);
    add_background_object(create_jcflatground6_2495(6896, 1672), 3);
    add_background_object(create_jcflatground1_2500(6768, 1672), 3);
    add_background_object(create_jcflatground5_2510(6768, 1672), 3);
    add_background_object(create_jcflatground7_2494(6744, 1672), 3);
    add_background_object(create_jcflatground5_2510(6912, 1720), 3);
    add_background_object(create_jcflatground7_2494(6888, 1720), 3);
    add_background_object(create_jcdirt13_2514(6864, 1752), 3);
    add_background_object(create_jcdirt1_611(6912, 1920), 3);
    add_background_object(create_jcflatground5_2510(7040, 1720), 3);
    add_background_object(create_jcdirt1_611(7168, 1728), 3);
    add_background_object(create_jcflatground5_2510(7168, 1720), 3);
    add_background_object(create_jcdirt1_611(7168, 1920), 3);
    add_background_object(create_jcflatground5_2510(7296, 1720), 3);
    add_background_object(create_jcdirt1_611(7424, 1728), 3);
    add_background_object(create_jcflatground5_2510(7424, 1720), 3);
    add_background_object(create_jcdirt1_611(7424, 1920), 3);
    add_background_object(create_jcflatground5_2510(7552, 1720), 3);
    add_background_object(create_jcdirt1_611(6688, 136), 3);
    add_background_object(create_jcdirt1_611(6688, -56), 3);
    add_background_object(create_jcdirt1_611(6560, 520), 3);
    add_background_object(create_jcdirt1_611(6560, 328), 3);
    add_background_object(create_jcdirt1_611(6944, 136), 3);
    add_background_object(create_jcdirt1_611(6944, -56), 3);
    add_background_object(create_jcdirt1_611(6816, 520), 3);
    add_background_object(create_jcdirt1_611(6816, 328), 3);
    add_background_object(create_jcdirt1_611(7200, 136), 3);
    add_background_object(create_jcdirt1_611(7200, -56), 3);
    add_background_object(create_jcdirt1_611(7072, 520), 3);
    add_background_object(create_jcdirt1_611(7072, 328), 3);
    add_background_object(create_jcdirt1_611(7456, 136), 3);
    add_background_object(create_jcdirt1_611(7456, -56), 3);
    add_background_object(create_jcdirt1_611(7328, 520), 3);
    add_background_object(create_jcdirt1_611(7328, 328), 3);
    add_background_object(create_jcdirt1_611(7712, 136), 3);
    add_background_object(create_jcdirt1_611(7712, -56), 3);
    add_background_object(create_jcdirt1_611(7584, 520), 3);
    add_background_object(create_jcdirt1_611(7584, 328), 3);
    add_background_object(create_jcdirt1_611(7968, 136), 3);
    add_background_object(create_jcdirt1_611(7968, -56), 3);
    add_background_object(create_jcdirt1_611(7840, 520), 3);
    add_background_object(create_jcdirt1_611(7840, 328), 3);
    add_background_object(create_jcdirt8_2507(7456, 712), 3);
    add_background_object(create_jcdirt1_611(7712, 712), 3);
    add_background_object(create_jcdirt8_2507(7584, 904), 3);
    add_background_object(create_jcdirt5_2502(7584, 712), 3);
    add_background_object(create_jcdirt5_2502(7712, 904), 3);
    add_background_object(create_jcdirt1_611(7840, 904), 3);
    add_background_object(create_jcdirt8_2507(7712, 1096), 3);
    add_background_object(create_jcdirt5_2502(7840, 1096), 3);
    add_background_object(create_jcdirt8_2507(7840, 1288), 3);
    add_background_object(create_jcdirt5_2502(7968, 1288), 3);
    add_background_object(create_jcdirt1_611(7680, 1728), 3);
    add_background_object(create_jcflatground5_2510(7680, 1720), 3);
    add_background_object(create_jcdirt1_611(7680, 1920), 3);
    add_background_object(create_jcflatground5_2510(7808, 1720), 3);
    add_background_object(create_jcdirt1_611(7936, 1728), 3);
    add_background_object(create_jcflatground5_2510(7936, 1720), 3);
    add_background_object(create_jcdirt1_611(7936, 1920), 3);
    add_background_object(create_jcdirt1_611(7968, 1096), 3);
    add_background_object(create_jcdirt1_611(8096, 904), 3);
    add_background_object(create_jcdirt1_611(7968, 712), 3);
    add_background_object(create_jcdirt1_611(8096, 520), 3);
    add_background_object(create_jcdirt1_611(8096, 328), 3);
    add_background_object(create_jcdirt1_611(8224, 136), 3);
    add_background_object(create_jcdirt1_611(8224, -56), 3);
    add_background_object(create_jcdirt1_611(8224, 712), 3);
    add_background_object(create_jcdirt1_611(8352, 520), 3);
    add_background_object(create_jcdirt1_611(8352, 328), 3);
    add_background_object(create_jcdirt1_611(8480, 136), 3);
    add_background_object(create_jcdirt1_611(8480, -56), 3);
    add_background_object(create_jcdirt6_2523(7968, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(7912, 1448), 3);
    add_background_object(create_jcdirt1_611(8096, 1288), 3);
    add_background_object(create_jcdirt6_2523(8096, 1464), 3);
    add_background_object(create_jcdirt6_2523(8224, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(8224, 1464), 3);
    add_background_object(create_jcdirt1_611(8192, 1576), 3);
    add_background_object(create_jcdirt1_611(8192, 1768), 3);
    add_background_object(create_jcdirt1_611(8224, 1096), 3);
    add_background_object(create_jcdirt9_2515(8352, 1288), 3);
    add_background_object(create_jcflatground5_2510(8192, 1568), 3);
    add_background_object(create_jcdirt2_2504(8184, 1640), 3);
    add_background_object(create_jcdirt2_2504(8184, 1704), 3);
    add_background_object(create_jcflatground5_2510(8064, 1720), 3);
    add_background_object(create_jcflatground6_2495(8192, 1720), 3);
    add_background_object(create_jcflatground7_2494(8168, 1568), 3);
    add_background_object(create_jcflatground6_2495(8320, 1568), 3);
    add_background_object(create_jcgrass5_2522(8344, 1568), 3);
    add_background_object(create_jcgrass1_2517(8376, 1568), 3);
    add_background_object(create_jcgrass1_2517(8504, 1568), 3);
    add_background_object(create_jcgrass1_2517(8632, 1568), 3);
    add_background_object(create_jcgrass1_2517(8760, 1568), 3);
    add_background_object(create_jcdirt1_611(8704, 1768), 3);
    add_background_object(create_jcgrass1_2517(8888, 1568), 3);
    add_background_object(create_jcdirt1_611(8480, 1096), 3);
    add_background_object(create_jcdirt1_611(8736, 1096), 3);
    add_background_object(create_jcdirt6_2523(8480, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(8480, 1272), 3);
    add_background_object(create_jcdirt6_2523(8608, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(8608, 1272), 3);
    add_background_object(create_jcdirt6_2523(8736, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(8736, 1272), 3);
    add_background_object(create_jcdirt6_2523(8864, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(8864, 1272), 3);
    add_background_object(create_jcdirt1_611(8992, 1096), 3);
    add_background_object(create_jcdirt13_2514(8280, 1328), 3);
    add_background_object(create_jcdirt8_2507(8992, 1288), 3);
    add_background_object(create_jcdirt1_611(9248, 1096), 3);
    add_background_object(create_jcdirt9_2515(9248, 1288), 3);
    add_background_object(create_jcdirt5_2502(9120, 1288), 3);
    add_background_object(create_jcdirt12_2513(9160, 1344), 3);
    add_background_object(create_jcdirt6_2523(9120, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(9120, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(9064, 1448), 3);
    add_background_object(create_dvceilingoverlay_959(8280, 1448), 3);
    add_background_object(create_jcgrass1_2517(9016, 1568), 3);
    add_background_object(create_jcdirt9_2515(5920, 712), 3);
    add_background_object(create_jcdirt8_2507(6048, 712), 3);
    add_background_object(create_jcdirt9_2515(6176, 712), 3);
    add_background_object(create_jcdirt8_2507(6560, 712), 3);
    add_background_object(create_jcdirt9_2515(6688, 712), 3);
    add_background_object(create_jcdirt8_2507(7072, 712), 3);
    add_background_object(create_jcdirt9_2515(7200, 712), 3);
    add_background_object(create_jcgrass3_2520(9144, 1560), 3);
    add_background_object(create_jcgrass4_2521(9272, 1560), 3);
    add_background_object(create_jcdirt1_611(9472, 1576), 3);
    add_background_object(create_jcgrass3_2520(9400, 1560), 3);
    add_background_object(create_jcgrass4_2521(9528, 1560), 3);
    add_background_object(create_jcdirt6_2523(9376, 1272), 3);
    add_background_object(create_jcdirt6_2523(9376, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(9376, 1272), 3);
    add_background_object(create_jcdirt9_2515(9504, 1096), 3);
    add_background_object(create_jcdirt1_611(8352, 904), 3);
    add_background_object(create_jcdirt1_611(8480, 712), 3);
    add_background_object(create_jcdirt1_611(8608, 520), 3);
    add_background_object(create_jcdirt1_611(8608, 328), 3);
    add_background_object(create_jcdirt1_611(8736, 136), 3);
    add_background_object(create_jcdirt1_611(8736, -56), 3);
    add_background_object(create_jcdirt1_611(8608, 904), 3);
    add_background_object(create_jcdirt1_611(8736, 712), 3);
    add_background_object(create_jcdirt1_611(8864, 520), 3);
    add_background_object(create_jcdirt1_611(8864, 328), 3);
    add_background_object(create_jcdirt1_611(8992, 136), 3);
    add_background_object(create_jcdirt1_611(8992, -56), 3);
    add_background_object(create_jcdirt1_611(8864, 904), 3);
    add_background_object(create_jcdirt1_611(8992, 712), 3);
    add_background_object(create_jcdirt1_611(9120, 520), 3);
    add_background_object(create_jcdirt1_611(9120, 328), 3);
    add_background_object(create_jcdirt1_611(9248, 136), 3);
    add_background_object(create_jcdirt1_611(9248, -56), 3);
    add_background_object(create_jcdirt1_611(9120, 904), 3);
    add_background_object(create_jcdirt1_611(9248, 712), 3);
    add_background_object(create_jcdirt1_611(9376, 520), 3);
    add_background_object(create_jcdirt1_611(9376, 328), 3);
    add_background_object(create_jcdirt1_611(9504, 136), 3);
    add_background_object(create_jcdirt1_611(9504, -56), 3);
    add_background_object(create_jcdirt1_611(9376, 904), 3);
    add_background_object(create_jcdirt1_611(9504, 712), 3);
    add_background_object(create_jcdirt9_2515(9632, 904), 3);
    add_background_object(create_jcdirt1_611(9632, 520), 3);
    add_background_object(create_jcdirt1_611(9632, 328), 3);
    add_background_object(create_jcdirt1_611(9760, 136), 3);
    add_background_object(create_jcdirt1_611(9760, -56), 3);
    add_background_object(create_jcdirt9_2515(9760, 712), 3);
    add_background_object(create_jcdirt9_2515(9344, 1768), 3);
    add_background_object(create_jcdirt4_2499(9216, 1768), 3);
    add_background_object(create_jcdirt6_2523(9472, 1752), 3);
    add_background_object(create_jcdirt6_2523(9600, 1752), 3);
    add_background_object(create_jcdirt1_611(9728, 1576), 3);
    add_background_object(create_jcdirt6_2523(9728, 1752), 3);
    add_background_object(create_jcdirt6_2523(9856, 1752), 3);
    add_background_object(create_jcdirt1_611(9984, 1576), 3);
    add_background_object(create_jcdirt6_2523(9984, 1752), 3);
    add_background_object(create_jcdirt6_2523(10112, 1752), 3);
    add_background_object(create_jcdirt6_2523(10240, 1752), 3);
    add_background_object(create_jcgrass3_2520(9656, 1560), 3);
    add_background_object(create_jcgrass4_2521(9784, 1560), 3);
    add_background_object(create_jcgrass3_2520(9912, 1560), 3);
    add_background_object(create_jcgrass4_2521(10040, 1560), 3);
    add_background_object(create_jcgrass3_2520(10168, 1560), 3);
    add_background_object(create_jcgrass4_2521(10296, 1560), 3);
    add_background_object(create_jcdirt6_2523(6304, 696), 3);
    add_background_object(create_jcdirt6_2523(6432, 696), 3);
    add_background_object(create_jcdirt6_2523(6816, 696), 3);
    add_background_object(create_jcdirt6_2523(6944, 696), 3);
    add_background_object(create_jcdirt6_2523(7328, 696), 3);
    add_background_object(create_jcgrass4_2521(10424, 1568), 3);
    add_background_object(create_jcgrass6_2519(10552, 1576), 3);
    add_background_object(create_jcdirt9_2515(9888, 328), 3);
    add_background_object(create_dvceilingoverlay_959(7968, 1464), 3);
    add_background_object(create_dvceilingoverlay_959(8096, 1464), 3);
    add_background_object(create_jcgrasstop1_2533(8376, 1560), 3);
    add_background_object(create_jcgrasstop1_2533(8504, 1560), 3);
    add_background_object(create_jcgrasstop1_2533(8632, 1560), 3);
    add_background_object(create_jcgrasstop1_2533(8760, 1560), 3);
    add_background_object(create_jcgrasstop1_2533(8888, 1560), 3);
    add_background_object(create_jcgrasstop1_2533(9016, 1560), 3);
    add_object(create_redspringup_457(4128, 1528), 3);
    add_object(create_bosshovercophook2_2565(8982, 2008), 3);
    add_object(create_playericedeath_2566(8928, 2108), 3);
    add_object(create_objectjumppad_1634(8600, 2104), 3);
    add_object(create_playerstartingpoint_375(69, 1573), 3);
    add_object(create_jcslidingplatformlandpoint_2540(3792, 1288), 3);
    add_object(create_effectwarning_1637(-404, 696), 3);
    add_object(create_jcwaterstream1_2541(11264, -144), 3);
    add_object(create_jcwaterstream2_2538(11136, -152), 3);
    add_object(create_jcwaterstream3_2535(11136, -200), 3);
    add_object(create_jcwaterstream4_2534(11264, -200), 3);
    add_object(create_jcwaterstream5_2537(11352, -240), 3);
    add_object(create_jcwaterstream6_2536(11136, -240), 3);
    add_object(create_jcwaterstream7_2487(11112, -216), 3);
    add_object(create_jcwaterstream8_2486(11408, -216), 3);
    add_object(create_jcloop4_2571(5536, 712), 3);
    add_object(create_jcloop2_2572(5504, 584), 3);
    add_object(create_jcloop2_2572(5504, 648), 3);
    add_object(create_jcloop2_2572(5504, 456), 3);
    add_object(create_jcloop2_2572(5504, 520), 3);
    add_object(create_jcloop2_2572(5504, 328), 3);
    add_object(create_jcloop2_2572(5504, 392), 3);
    add_object(create_jcloop1_2570(5536, 328), 3);
    add_object(create_layerchangeswitch_421(5656, 336), 3);
    add_object(create_layerchangeto0_422(5368, 480), 3);
    add_object(create_layerchangeto0_422(5376, 416), 3);
    add_object(create_layerchangeto0_422(5384, 352), 3);
    add_object(create_bosshovercopsiren4_2454(9128, 2072), 3);
    add_object(create_bosshovercopsiren3_2455(9152, 2072), 3);
    add_object(create_bosshovercopturbine2_2456(9132, 2089), 3);
    add_object(create_bosshovercop_2457(6584, 1560), 3);
    add_object(create_bosshovercopturbine1_2458(9052, 2089), 3);
    add_object(create_bosshovercoppropellor_2459(9072, 2088), 3);
    add_object(create_bosshovercoppropellor2_2460(9152, 2088), 3);
    add_object(create_bosshovercopsiren1_2461(9048, 2072), 3);
    add_object(create_bosshovercopsiren2_2462(9032, 2072), 3);
    add_object(create_bosshovercophook_2574(8905, 2142), 3);
    add_object(create_leveljccollapsingplatform_2586(-384, 2088), 3);
    add_object(create_gimmickseedspawner_2547(10961, -255), 3);
    add_object(create_jcslidingplatform_2539(3296, 768), 3);
    add_object(create_minibossrailing_967(8184, -104), 3);
    add_object(create_minibossbarrier_968(8168, -104), 3);
    add_object(create_minibossrailing_967(8184, -152), 3);
    add_object(create_minibossrailing_967(8184, -176), 3);
    add_object(create_minibossbarrier_968(8168, -184), 3);
    add_object(create_minibossbarrier_968(8168, -152), 3);
    add_object(create_enemysharktorpedo_2548(-460, 2005), 3);
    add_object(create_objectcrystal_296(1309, 1146), 3);
    add_object(create_objectcrystal_296(1509, 1146), 3);
    add_object(create_objectcrystal_296(1349, 1146), 3);
    add_object(create_objectcrystal_296(1389, 1146), 3);
    add_object(create_objectcrystal_296(1429, 1146), 3);
    add_object(create_objectcrystal_296(1469, 1146), 3);
    add_object(create_objectcrystal_296(1309, 1186), 3);
    add_object(create_objectcrystal_296(1509, 1186), 3);
    add_object(create_objectcrystal_296(1349, 1186), 3);
    add_object(create_objectcrystal_296(1389, 1186), 3);
    add_object(create_objectcrystal_296(1429, 1186), 3);
    add_object(create_objectcrystal_296(1469, 1186), 3);
    add_object(create_objectwhispmaker_768(248, 1488), 3);
    add_object(create_objectwhispmaker_768(552, 1472), 3);
    add_object(create_objectwhispmaker_768(960, 1384), 3);
    add_object(create_objectwhispmaker_768(1424, 1296), 3);
    add_object(create_objectwhispmaker_768(1744, 1480), 3);
    add_object(create_enemybuoybuoy_2543(1936, 1624), 3);
    add_object(create_objectpetal_319(1881, 1697), 3);
    add_object(create_objectpetal_319(1961, 1697), 3);
    add_object(create_objectpetal_319(1921, 1713), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(2208, 1520), 3);
    add_object(create_enemylimiter_367(2053, 1538), 3);
    add_object(create_enemymeteorroller_2546(2119, 1540), 3);
    add_object(create_enemymeteorrollerflame_2545(2112, 1536), 3);
    add_object(create_enemymeteorroller_2546(2335, 1540), 3);
    add_object(create_enemymeteorrollerflame_2545(2328, 1536), 3);
    add_object(create_enemymeteorroller_2546(2455, 1532), 3);
    add_object(create_enemymeteorrollerflame_2545(2448, 1528), 3);
    add_object(create_enemymeteorroller_2546(2607, 1524), 3);
    add_object(create_enemymeteorrollerflame_2545(2600, 1520), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(3016, 1320), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(2856, 1096), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(2352, 1240), 3);
    add_object(create_levelcreekplatform_2549(2432, 952), 3);
    add_object(create_levelcreekplatform_2549(2672, 880), 3);
    add_object(create_objectcrystal_296(2349, 1122), 3);
    add_object(create_objectcrystal_296(2349, 1074), 3);
    add_object(create_objectcrystal_296(2349, 1026), 3);
    add_object(create_objectcrystal_296(2349, 978), 3);
    add_object(create_objectcrystal_296(2213, 1378), 3);
    add_object(create_objectcrystal_296(2213, 1330), 3);
    add_object(create_objectcrystal_296(2213, 1282), 3);
    add_object(create_objectcrystal_296(2213, 1234), 3);
    add_object(create_objectcrystal_296(2853, 1042), 3);
    add_object(create_objectcrystal_296(2853, 994), 3);
    add_object(create_objectcrystal_296(2853, 946), 3);
    add_object(create_objectcrystal_296(2853, 898), 3);
    add_object(create_objectcrystal_296(3005, 1250), 3);
    add_object(create_objectcrystal_296(3005, 1202), 3);
    add_object(create_objectcrystal_296(3005, 1154), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(2072, 832), 3);
    add_object(create_objectcrystal_296(2069, 698), 3);
    add_object(create_objectcrystal_296(2069, 650), 3);
    add_object(create_objectcrystal_296(2069, 602), 3);
    add_object(create_objectcrystal_296(2069, 554), 3);
    add_object(create_objectcrystal_296(2069, 506), 3);
    add_object(create_objectcrystal_296(2069, 458), 3);
    add_object(create_objectcrystal_296(2069, 410), 3);
    add_object(create_enemylimiter_367(2365, 914), 3);
    add_object(create_enemylimiter_367(2229, 842), 3);
    add_object(create_enemylimiter_367(2861, 754), 3);
    add_object(create_objectcodec_371(2066, 77), 3);
    add_object(create_jcwaterstream2_2538(3584, 1328), 3);
    add_object(create_jcwaterstream2_2538(3712, 1336), 3);
    add_object(create_jcwaterstream4_2534(3840, 1344), 3);
    add_object(create_jcwaterstream2_2538(3968, 1344), 3);
    add_object(create_jcwaterstream5_2537(4096, 1352), 3);
    add_object(create_jcwaterstream7_2487(4120, 1384), 3);
    add_object(create_jcwaterstream7_2487(4120, 1448), 3);
    add_object(create_jcwaterstream7_2487(4120, 1536), 3);
    add_object(create_jcwaterstream7_2487(4120, 1512), 3);
    add_object(create_redspringup_457(4160, 1528), 3);
    add_object(create_redspringup_457(4192, 1528), 3);
    add_object(create_redspringup_457(4224, 1528), 3);
    add_object(create_redspringup_457(4256, 1528), 3);
    add_object(create_redspringup_457(4288, 1528), 3);
    add_object(create_redspringup_457(4320, 1528), 3);
    add_object(create_redspringup_457(4352, 1528), 3);
    add_object(create_redspringup_457(4384, 1528), 3);
    add_object(create_redspringup_457(4416, 1528), 3);
    add_object(create_redspringup_457(4448, 1528), 3);
    add_object(create_redspringup_457(4480, 1528), 3);
    add_object(create_redspringup_457(4512, 1528), 3);
    add_object(create_redspringup_457(4544, 1528), 3);
    add_object(create_redspringup_457(4576, 1528), 3);
    add_object(create_redspringup_457(4608, 1528), 3);
    add_object(create_redspringup_457(4640, 1528), 3);
    add_object(create_redspringup_457(4672, 1528), 3);
    add_object(create_redspringup_457(4704, 1528), 3);
    add_object(create_redspringup_457(4736, 1528), 3);
    add_object(create_redspringup_457(4768, 1528), 3);
    add_object(create_redspringup_457(4800, 1528), 3);
    add_object(create_redspringup_457(4832, 1528), 3);
    add_object(create_redspringup_457(4864, 1528), 3);
    add_object(create_redspringup_457(4896, 1528), 3);
    add_object(create_redspringup_457(4928, 1528), 3);
    add_object(create_redspringup_457(4960, 1528), 3);
    add_object(create_redspringup_457(4992, 1528), 3);
    add_object(create_redspringup_457(5024, 1528), 3);
    add_object(create_redspringup_457(5056, 1528), 3);
    add_object(create_redspringup_457(5088, 1528), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(4792, 1264), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(4456, 1128), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(4664, 1000), 3);
    add_object(create_gimmickflyingleafplatformmask_2587(4920, 672), 3);
    add_object(create_enemylimiter_367(4461, 378), 3);
    add_object(create_enemylimiter_367(4677, 282), 3);
    add_object(create_enemylimiter_367(4933, 282), 3);
    add_object(create_enemylimiter_367(4805, 282), 3);
    add_object(create_leveljccollapsingplatform_2586(640, 504), 3);
    add_object(create_objectpetal_319(681, 1089), 3);
    add_object(create_objectpetal_319(729, 1089), 3);
    add_object(create_enemybubblorbiter_2568(3104, 736), 3);
    add_object(create_redspringup_457(5376, 1528), 3);
    add_object(create_redspringup_457(5408, 1528), 3);
    add_object(create_monitorwoodshield_342(5248, 920), 3);
    add_object(create_objectpetal_319(5337, 761), 3);
    add_object(create_objectpetal_319(5393, 761), 3);
    add_object(create_objectpetal_319(5313, 801), 3);
    add_object(create_objectpetal_319(5417, 801), 3);
    add_object(create_objectpetal_319(5609, 1593), 3);
    add_object(create_objectpetal_319(5537, 1593), 3);
    add_object(create_objectpetal_319(5473, 1593), 3);
    add_object(create_objectpetal_319(5401, 1593), 3);
    add_object(create_enemybubblorbiter_2568(4024, 1320), 3);
    add_object(create_enemybubblorbiter_2568(5984, 1520), 3);
    add_object(create_enemybubblorbiter_2568(6320, 1448), 3);
    add_object(create_levelicebarrier_2581(9128, 1524), 3);
    add_object(create_levelicebarrierpiece_2588(8891, 2051), 3);
    add_object(create_cameratriggerboss_441(8728, 1416), 3);
    add_object(create_cameratriggerboss_441(8728, 1224), 3);
    add_object(create_npcneera_2589(8575, 1543), 3);
    add_object(create_bossneerahitbox_2590(8662, 2115), 3);
    add_object(create_objectwhispmaker_768(9472, 1480), 3);
    add_object(create_objectwhispmaker_768(9784, 1480), 3);
    add_object(create_objectwhispmaker_768(10104, 1480), 3);
    add_object(create_objectwhispmaker_768(10424, 1480), 3);
    add_object(create_objectwhispmaker_768(8736, 1480), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(8752, 1607), 3);
    add_object(create_cameralimitbossleft_438(8312, 1528), 3);
    add_object(create_cameralimitbossright_439(9151, 1472), 3);
    add_object(create_cameralimitbosstop_440(8760, 1256), 3);
    add_object(create_layerchangeto0_422(5360, 544), 3);
    add_object(create_layerchangeto0_422(5352, 608), 3);
    add_object(create_layerchangeto0_422(5344, 664), 3);
    add_object(create_enemylimiter_367(3029, 1050), 3);
    add_object(create_levelslipperysurface_2575(1792, 1640), 3);
    add_object(create_levelslipperysurface_2575(1928, 1656), 3);
    add_object(create_levelslipperysurface_2575(2000, 1560), 3);
    add_object(create_levelslipperysurface_2575(5248, 528), 3);
    add_object(create_levelslipperysurface_2575(5280, 624), 3);
    add_object(create_levelslipperysurface_2575(5664, 616), 3);
    add_object(create_levelslipperysurface_2575(5728, 520), 3);
    add_object(create_levelslipperysurface_2575(5728, 424), 3);
    add_object(create_levelslipperysurface_2575(5664, 328), 3);
    add_object(create_levelslipperysurface_2575(5568, 328), 3);
    add_object(create_levelslipperysurface_2575(5496, 424), 3);
    add_object(create_levelslipperysurface_2575(5240, 744), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubtanker5_2591(12936, 2184), 4);
    add_background_object(create_jcsubtanker6_2592(13000, 2184), 4);
    add_background_object(create_jcsubtanker5_2591(12936, 2248), 4);
    add_background_object(create_jcsubtanker6_2592(13000, 2248), 4);
    add_background_object(create_jcsub7_2593(12688, 2288), 4);
    add_background_object(create_jcsub10_2594(12688, 2352), 4);
    add_background_object(create_jcsub10_2594(12688, 2416), 4);
    add_background_object(create_jcsub18_2595(12656, 2416), 4);
    add_background_object(create_jcsub18_2595(10368, 2384), 4);
    add_background_object(create_jcsubsupportback_2596(12688, 2032), 4);
    add_background_object(create_jcsubsupportback_2596(12688, 2096), 4);
    add_background_object(create_jcsubsupportback_2596(12688, 2160), 4);
    add_background_object(create_jcsubfin3_2597(12680, 2192), 4);
    add_background_object(create_jcsubfin4_2598(12808, 2200), 4);
    add_background_object(create_jcsubfin5_2599(12936, 2256), 4);
    add_background_object(create_jcsubsupportback_2596(11976, 1944), 4);
    add_background_object(create_jcsubsupportback_2596(11976, 2072), 4);
    add_background_object(create_jcsubsupportback_2596(12144, 1944), 4);
    add_background_object(create_jcsubsupportback_2596(12144, 2072), 4);
    add_background_object(create_jcsub18_2595(10368, 2192), 4);
    add_background_object(create_jcsub18_2595(11832, 2192), 4);
    add_background_object(create_jcsub17_2600(11832, 2128), 4);
    add_background_object(create_jcsub10_2594(12248, 2128), 4);
    add_background_object(create_jcsub10_2594(12248, 2192), 4);
    add_background_object(create_jcdirt4_2499(640, 912), 4);
    add_background_object(create_jcdirt5_2502(5536, 712), 4);
    add_background_object(create_jcgrass1_2517(5536, 712), 4);
    add_background_object(create_jcdirt6_2523(5408, 320), 4);
    add_background_object(create_jcdirt8_2507(5408, 712), 4);
    add_background_object(create_jcgrass1_2517(5408, 712), 4);
    add_background_object(create_jcdirt6_2523(4320, 272), 4);
    add_background_object(create_jcdirt6_2523(4448, 272), 4);
    add_background_object(create_jcdirt6_2523(4576, 176), 4);
    add_background_object(create_jcdirt6_2523(4704, 176), 4);
    add_background_object(create_jcdirt6_2523(4832, 176), 4);
    add_background_object(create_jcdirt6_2523(4960, 176), 4);
    add_background_object(create_jcdirt5_2502(640, 720), 4);
    add_background_object(create_jcdirt4_2499(640, 528), 4);
    add_background_object(create_jcdirt6_2523(640, 1088), 4);
    add_background_object(create_jcdirt6_2523(5536, 888), 4);
    add_background_object(create_jcdirt6_2523(5664, 888), 4);
    add_background_object(create_jcdirt6_2523(5792, 888), 4);
    add_background_object(create_jcdirt5_2502(7968, 1288), 4);
    add_background_object(create_jcdirt4_2499(8096, 1288), 4);
    add_background_object(create_jcdirt4_2499(7968, 1096), 4);
    add_background_object(create_jcdirt5_2502(8096, 1096), 4);
    add_background_object(create_jcdirt6_2523(7968, 1464), 4);
    add_background_object(create_jcdirt6_2523(8096, 1464), 4);
    add_background_object(create_jcdirt1_611(8480, 1096), 4);
    add_background_object(create_jcdirt1_611(8736, 1096), 4);
    add_background_object(create_jcdirt6_2523(8480, 1272), 4);
    add_background_object(create_jcdirt6_2523(8608, 1272), 4);
    add_background_object(create_jcdirt6_2523(8736, 1272), 4);
    add_background_object(create_jcdirt6_2523(8864, 1272), 4);
    add_background_object(create_jcdirt1_611(8224, 1096), 4);
    add_background_object(create_jcdirt1_611(8992, 1096), 4);
    add_background_object(create_jcsub1_2601(10496, 2128), 4);
    add_background_object(create_jcsub2_2602(10496, 2448), 4);
    add_background_object(create_jcsub7_2593(10400, 2128), 4);
    add_background_object(create_jcsub12_2603(10400, 2448), 4);
    add_background_object(create_jcsub10_2594(10400, 2192), 4);
    add_background_object(create_jcsub1_2601(11008, 2128), 4);
    add_background_object(create_jcsub9_2604(11008, 2192), 4);
    add_background_object(create_jcsubfin1_2605(11040, 2032), 4);
    add_background_object(create_jcsubfin2_2606(11136, 2032), 4);
    add_background_object(create_jcsubfin3_2597(11232, 2032), 4);
    add_background_object(create_jcsubfin4_2598(11360, 2040), 4);
    add_background_object(create_jcsubfin5_2599(11488, 2096), 4);
    add_background_object(create_jcsub1_2601(11136, 2128), 4);
    add_background_object(create_jcsub1_2601(11264, 2128), 4);
    add_background_object(create_jcsub1_2601(11392, 2128), 4);
    add_background_object(create_jcsub9_2604(10496, 2192), 4);
    add_background_object(create_jcsub9_2604(11136, 2192), 4);
    add_background_object(create_jcsub9_2604(11264, 2192), 4);
    add_background_object(create_jcsub9_2604(11392, 2192), 4);
    add_background_object(create_jcsub7_2593(11864, 2128), 4);
    add_background_object(create_jcsub10_2594(11864, 2192), 4);
    add_background_object(create_jcsub10_2594(12248, 2000), 4);
    add_background_object(create_jcsub18_2595(12216, 2000), 4);
    add_background_object(create_jcsub9_2604(12344, 2192), 4);
    add_background_object(create_jcsub9_2604(12344, 2128), 4);
    add_background_object(create_jcsub1_2601(12344, 1936), 4);
    add_background_object(create_jcsub9_2604(12088, 2192), 4);
    add_background_object(create_jcsub1_2601(12088, 2128), 4);
    add_background_object(create_jcsub9_2604(12344, 2000), 4);
    add_background_object(create_jcsub7_2593(12248, 1936), 4);
    add_background_object(create_jcsub17_2600(12216, 1936), 4);
    add_background_object(create_jcsub1_2601(10624, 2128), 4);
    add_background_object(create_jcsub9_2604(10624, 2192), 4);
    add_background_object(create_jcsub8_2607(12216, 2128), 4);
    add_background_object(create_jcsub11_2608(12216, 2192), 4);
    add_background_object(create_jcsub10_2594(12248, 2256), 4);
    add_background_object(create_jcsub10_2594(10400, 2256), 4);
    add_background_object(create_jcsub9_2604(11008, 2256), 4);
    add_background_object(create_jcsub9_2604(10496, 2256), 4);
    add_background_object(create_jcsub9_2604(11136, 2256), 4);
    add_background_object(create_jcsub9_2604(11264, 2256), 4);
    add_background_object(create_jcsub9_2604(11392, 2256), 4);
    add_background_object(create_jcsub10_2594(11864, 2256), 4);
    add_background_object(create_jcsub9_2604(12344, 2256), 4);
    add_background_object(create_jcsub9_2604(12088, 2256), 4);
    add_background_object(create_jcsub9_2604(10624, 2256), 4);
    add_background_object(create_jcsub11_2608(12216, 2256), 4);
    add_background_object(create_jcsubtanker1_2609(12304, 2032), 4);
    add_background_object(create_jcsub16_2610(12304, 2048), 4);
    add_background_object(create_jcsubtanker2_2611(12368, 2032), 4);
    add_background_object(create_jcsub9_2604(11648, 2256), 4);
    add_background_object(create_jcsub11_2608(11776, 2256), 4);
    add_background_object(create_jcsub9_2604(11648, 2192), 4);
    add_background_object(create_jcsub1_2601(11648, 2128), 4);
    add_background_object(create_jcsub11_2608(11776, 2192), 4);
    add_background_object(create_jcsub8_2607(11832, 2192), 4);
    add_background_object(create_jcsub11_2608(11832, 2256), 4);
    add_background_object(create_jcsub7_2593(9504, 2192), 4);
    add_background_object(create_jcsub10_2594(9504, 2256), 4);
    add_background_object(create_jcsub8_2607(10368, 2192), 4);
    add_background_object(create_jcsub11_2608(10368, 2256), 4);
    add_background_object(create_jcsub9_2604(11520, 2256), 4);
    add_background_object(create_jcsub9_2604(11520, 2192), 4);
    add_background_object(create_jcsub1_2601(11520, 2128), 4);
    add_background_object(create_jcsub16_2610(12368, 2048), 4);
    add_background_object(create_jcsub17_2600(10368, 2128), 4);
    add_background_object(create_jcsub18_2595(9472, 2256), 4);
    add_background_object(create_jcsub17_2600(9472, 2192), 4);
    add_background_object(create_jcsub20_2612(10368, 2448), 4);
    add_background_object(create_jcsubtanker1_2609(12528, 2016), 4);
    add_background_object(create_jcsubtanker4_2613(12936, 2040), 4);
    add_background_object(create_jcsubtanker5_2591(12936, 2120), 4);
    add_background_object(create_jcsubtanker6_2592(13000, 2120), 4);
    add_background_object(create_jcsubtanker5_2614(13000, 2040), 4);
    add_background_object(create_jcsubtanker3_2615(12592, 2016), 4);
    add_background_object(create_jcsub8_2607(12472, 1936), 4);
    add_background_object(create_jcsub11_2608(12472, 2000), 4);
    add_background_object(create_jcsub11_2608(12472, 2128), 4);
    add_background_object(create_jcladder_2616(12096, 1936), 4);
    add_background_object(create_jcsub10_2594(12248, 2064), 4);
    add_background_object(create_jcsub18_2595(12216, 2064), 4);
    add_background_object(create_jcsub9_2604(12344, 2064), 4);
    add_background_object(create_jcsub11_2608(12472, 2064), 4);
    add_background_object(create_jcsubtanker1_2609(12136, 1936), 4);
    add_background_object(create_jcsubtanker2_2611(12200, 1936), 4);
    add_background_object(create_jcladder_2616(12096, 1968), 4);
    add_background_object(create_jcladder_2616(12096, 2000), 4);
    add_background_object(create_jcsubsupportback_2596(12144, 2008), 4);
    add_background_object(create_jcsub9_2604(11960, 2192), 4);
    add_background_object(create_jcsub1_2601(11960, 2128), 4);
    add_background_object(create_jcsub9_2604(11960, 2256), 4);
    add_background_object(create_jcsubtanker1_2609(11968, 1936), 4);
    add_background_object(create_jcsubtanker2_2611(12032, 1936), 4);
    add_background_object(create_jcsub14_2617(11968, 1912), 4);
    add_background_object(create_jcsub15_2618(12032, 1912), 4);
    add_background_object(create_jcsubsupportback_2596(11976, 2008), 4);
    add_background_object(create_jcsub11_2608(12472, 2256), 4);
    add_background_object(create_jcsub11_2608(12472, 2192), 4);
    add_background_object(create_jcsub9_2604(12528, 2256), 4);
    add_background_object(create_jcsub1_2601(12528, 2192), 4);
    add_background_object(create_jcsub8_2607(12656, 2192), 4);
    add_background_object(create_jcsub11_2608(12656, 2256), 4);
    add_background_object(create_jcsub9_2604(12528, 2320), 4);
    add_background_object(create_jcsub11_2608(12656, 2320), 4);
    add_background_object(create_jcsubtanker2_2611(12720, 2016), 4);
    add_background_object(create_jcsub10_2594(12248, 2320), 4);
    add_background_object(create_jcsub9_2604(12344, 2320), 4);
    add_background_object(create_jcsub11_2608(12472, 2320), 4);
    add_background_object(create_jcsub10_2594(11864, 2320), 4);
    add_background_object(create_jcsub9_2604(12088, 2320), 4);
    add_background_object(create_jcsub11_2608(12216, 2320), 4);
    add_background_object(create_jcsub9_2604(11960, 2320), 4);
    add_background_object(create_jcsub10_2594(10400, 2320), 4);
    add_background_object(create_jcsub9_2604(11008, 2320), 4);
    add_background_object(create_jcsub9_2604(10496, 2320), 4);
    add_background_object(create_jcsub9_2604(11136, 2320), 4);
    add_background_object(create_jcsub9_2604(11264, 2320), 4);
    add_background_object(create_jcsub9_2604(11392, 2320), 4);
    add_background_object(create_jcsub9_2604(10624, 2320), 4);
    add_background_object(create_jcsub9_2604(11648, 2320), 4);
    add_background_object(create_jcsub11_2608(11776, 2320), 4);
    add_background_object(create_jcsub11_2608(11832, 2320), 4);
    add_background_object(create_jcsub9_2604(11520, 2320), 4);
    add_background_object(create_jcsub10_2594(9504, 2320), 4);
    add_background_object(create_jcsub11_2608(10368, 2320), 4);
    add_background_object(create_jcsub18_2595(9472, 2320), 4);
    add_background_object(create_jcsub9_2604(12784, 2352), 4);
    add_background_object(create_jcsub1_2601(12784, 2288), 4);
    add_background_object(create_jcsub9_2604(12784, 2416), 4);
    add_background_object(create_jcsub9_2604(12912, 2352), 4);
    add_background_object(create_jcsub1_2601(12912, 2288), 4);
    add_background_object(create_jcsub9_2604(12912, 2416), 4);
    add_background_object(create_jcsub9_2604(13040, 2352), 4);
    add_background_object(create_jcsub1_2601(13040, 2288), 4);
    add_background_object(create_jcsub9_2604(13040, 2416), 4);
    add_background_object(create_jcsubtanker3_2615(12656, 2016), 4);
    add_background_object(create_jcsubtanker1_2609(12680, 2104), 4);
    add_background_object(create_jcsubtanker3_2615(12744, 2104), 4);
    add_background_object(create_jcsubtanker2_2611(13128, 2104), 4);
    add_background_object(create_jcsubtanker3_2615(13064, 2104), 4);
    add_background_object(create_jcsubtanker3_2615(12808, 2104), 4);
    add_background_object(create_jcsubtanker3_2615(12872, 2104), 4);
    add_background_object(create_jcsubtanker4_2613(12936, 1976), 4);
    add_background_object(create_jcsubtanker5_2614(13000, 1976), 4);
    add_background_object(create_jcsubtanker4_2613(12936, 1912), 4);
    add_background_object(create_jcsubtanker5_2614(13000, 1912), 4);
    add_background_object(create_jcsubtanker4_2613(12936, 1848), 4);
    add_background_object(create_jcsubtanker5_2614(13000, 1848), 4);
    add_background_object(create_jcsubtanker4_2613(12936, 1784), 4);
    add_background_object(create_jcsubtanker5_2614(13000, 1784), 4);
    add_background_object(create_jcsubtanker1_2609(12872, 1704), 4);
    add_background_object(create_jcsubtanker2_2611(12936, 1704), 4);
    add_background_object(create_jcsubtanker4_2613(12872, 1720), 4);
    add_background_object(create_jcsubtanker5_2614(12936, 1720), 4);
    add_background_object(create_jcsubtanker1_2609(13000, 1704), 4);
    add_background_object(create_jcsubtanker2_2611(13064, 1704), 4);
    add_background_object(create_jcsubtanker4_2613(13000, 1720), 4);
    add_background_object(create_jcsubtanker5_2614(13064, 1720), 4);
    add_background_object(create_jcsubsupportback_2596(12880, 1784), 4);
    add_background_object(create_jcsubsupportback_2596(12880, 1912), 4);
    add_background_object(create_jcsubsupportback_2596(12880, 1848), 4);
    add_background_object(create_jcsubsupportback_2596(12880, 1976), 4);
    add_background_object(create_jcsubsupportback_2596(12880, 2040), 4);
    add_background_object(create_jcsubsupportback_2596(13088, 1784), 4);
    add_background_object(create_jcsubsupportback_2596(13088, 1912), 4);
    add_background_object(create_jcsubsupportback_2596(13088, 1848), 4);
    add_background_object(create_jcsubsupportback_2596(13088, 1976), 4);
    add_background_object(create_jcsubsupportback_2596(13088, 2040), 4);
    add_background_object(create_jcsubtanker3_2615(12936, 2104), 4);
    add_background_object(create_jcsubtanker3_2615(13000, 2104), 4);
    add_background_object(create_jcsub16_2610(12176, 2288), 4);
    add_background_object(create_jcsub16_2610(12240, 2288), 4);
    add_background_object(create_jcsub16_2610(12008, 2288), 4);
    add_background_object(create_jcsub16_2610(12072, 2288), 4);
    add_background_object(create_jcsub16_2610(12696, 2368), 4);
    add_background_object(create_jcsub16_2610(12760, 2368), 4);
    add_background_object(create_jcsub9_2604(12344, 2384), 4);
    add_background_object(create_jcsub11_2608(12472, 2384), 4);
    add_background_object(create_jcsub10_2594(12248, 2384), 4);
    add_background_object(create_jcsub9_2604(12088, 2384), 4);
    add_background_object(create_jcsub11_2608(12216, 2384), 4);
    add_background_object(create_jcsub10_2594(10400, 2384), 4);
    add_background_object(create_jcsub9_2604(11008, 2384), 4);
    add_background_object(create_jcsub9_2604(10496, 2384), 4);
    add_background_object(create_jcsub9_2604(11136, 2384), 4);
    add_background_object(create_jcsub9_2604(11264, 2384), 4);
    add_background_object(create_jcsub9_2604(11392, 2384), 4);
    add_background_object(create_jcsub9_2604(10624, 2384), 4);
    add_background_object(create_jcsub9_2604(11648, 2384), 4);
    add_background_object(create_jcsub11_2608(11776, 2384), 4);
    add_background_object(create_jcsub9_2604(11520, 2384), 4);
    add_background_object(create_jcsub9_2604(13168, 2352), 4);
    add_background_object(create_jcsub1_2601(13168, 2288), 4);
    add_background_object(create_jcsub9_2604(13168, 2416), 4);
    add_background_object(create_jcsub9_2604(13296, 2352), 4);
    add_background_object(create_jcsub1_2601(13296, 2288), 4);
    add_background_object(create_jcsub9_2604(13296, 2416), 4);
    add_background_object(create_jcsubfin1_2605(13160, 2192), 4);
    add_background_object(create_jcsubfin2_2606(13256, 2192), 4);
    add_background_object(create_jcsubfin3_2597(13352, 2192), 4);
    add_background_object(create_jcsubfin4_2598(13480, 2200), 4);
    add_background_object(create_jcsubfin5_2599(13608, 2256), 4);
    add_background_object(create_jcsub9_2604(13424, 2352), 4);
    add_background_object(create_jcsub1_2601(13424, 2288), 4);
    add_background_object(create_jcsub9_2604(13424, 2416), 4);
    add_background_object(create_jcsub9_2604(13552, 2352), 4);
    add_background_object(create_jcsub1_2601(13552, 2288), 4);
    add_background_object(create_jcsub9_2604(13552, 2416), 4);
    add_background_object(create_jcsub13_2619(10368, 2384), 4);
    add_background_object(create_jcsub12_2603(9504, 2384), 4);
    add_background_object(create_jcsub20_2612(9472, 2384), 4);
    add_background_object(create_jcsub2_2602(10624, 2448), 4);
    add_background_object(create_jcsub2_2602(11008, 2448), 4);
    add_background_object(create_jcsub2_2602(11136, 2448), 4);
    add_background_object(create_jcsub2_2602(11264, 2448), 4);
    add_background_object(create_jcsub2_2602(11392, 2448), 4);
    add_background_object(create_jcsub2_2602(11520, 2448), 4);
    add_background_object(create_jcsub2_2602(11648, 2448), 4);
    add_background_object(create_jcsub13_2619(11776, 2448), 4);
    add_background_object(create_jcsub18_2595(11832, 2384), 4);
    add_background_object(create_jcsub12_2603(11864, 2448), 4);
    add_background_object(create_jcsub20_2612(11832, 2448), 4);
    add_background_object(create_jcsub10_2594(11864, 2384), 4);
    add_background_object(create_jcsub13_2619(11832, 2384), 4);
    add_background_object(create_jcsub9_2604(11960, 2384), 4);
    add_background_object(create_jcsub2_2602(11960, 2448), 4);
    add_background_object(create_jcsub2_2602(12088, 2448), 4);
    add_background_object(create_jcsub2_2602(12216, 2448), 4);
    add_background_object(create_jcsub2_2602(12344, 2448), 4);
    add_background_object(create_jcsub13_2619(12472, 2448), 4);
    add_background_object(create_jcsub13_2619(12656, 2384), 4);
    add_background_object(create_jcsub2_2602(12528, 2384), 4);
    add_background_object(create_jcsub2_2602(12784, 2480), 4);
    add_background_object(create_jcsub2_2602(12912, 2480), 4);
    add_background_object(create_jcsub12_2603(12688, 2480), 4);
    add_background_object(create_jcsub20_2612(12656, 2480), 4);
    add_background_object(create_jcsub2_2602(13040, 2480), 4);
    add_background_object(create_jcsub2_2602(13168, 2480), 4);
    add_background_object(create_jcsub2_2602(13296, 2480), 4);
    add_background_object(create_jcsub2_2602(13424, 2480), 4);
    add_background_object(create_jcsub2_2602(13552, 2480), 4);
    add_background_object(create_jcsub9_2604(13680, 2352), 4);
    add_background_object(create_jcsub1_2601(13680, 2288), 4);
    add_background_object(create_jcsub9_2604(13680, 2416), 4);
    add_background_object(create_jcsub9_2604(13808, 2352), 4);
    add_background_object(create_jcsub1_2601(13808, 2288), 4);
    add_background_object(create_jcsub9_2604(13808, 2416), 4);
    add_background_object(create_jcsub2_2602(13680, 2480), 4);
    add_background_object(create_jcsub2_2602(13808, 2480), 4);
    add_background_object(create_jcsub1_2601(9600, 2192), 4);
    add_background_object(create_jcsub9_2604(9600, 2256), 4);
    add_background_object(create_jcsub9_2604(9600, 2320), 4);
    add_background_object(create_jcsub2_2602(9600, 2384), 4);
    add_background_object(create_jcsub1_2601(9728, 2192), 4);
    add_background_object(create_jcsub9_2604(9728, 2256), 4);
    add_background_object(create_jcsub9_2604(9728, 2320), 4);
    add_background_object(create_jcsub2_2602(9728, 2384), 4);
    add_background_object(create_jcsub1_2601(10240, 2192), 4);
    add_background_object(create_jcsub9_2604(10240, 2256), 4);
    add_background_object(create_jcsub9_2604(10240, 2320), 4);
    add_background_object(create_jcsub2_2602(10240, 2384), 4);
    add_background_object(create_jcsub9_2604(13936, 2352), 4);
    add_background_object(create_jcsub1_2601(13936, 2288), 4);
    add_background_object(create_jcsub9_2604(13936, 2416), 4);
    add_background_object(create_jcsub9_2604(14064, 2352), 4);
    add_background_object(create_jcsub1_2601(14064, 2288), 4);
    add_background_object(create_jcsub9_2604(14064, 2416), 4);
    add_background_object(create_jcsub2_2602(13936, 2480), 4);
    add_background_object(create_jcsub2_2602(14064, 2480), 4);
    add_background_object(create_jcsub9_2604(14320, 2352), 4);
    add_background_object(create_jcsub1_2601(14320, 2288), 4);
    add_background_object(create_jcsub9_2604(14320, 2416), 4);
    add_background_object(create_jcsub2_2602(14320, 2480), 4);
    add_background_object(create_jcsub8_2607(14448, 2288), 4);
    add_background_object(create_jcsub11_2608(14448, 2352), 4);
    add_background_object(create_jcsub11_2608(14448, 2416), 4);
    add_background_object(create_jcsub13_2619(14448, 2480), 4);
    add_background_object(create_jcsub1_2601(10752, 2128), 4);
    add_background_object(create_jcsub9_2604(10752, 2192), 4);
    add_background_object(create_jcsub1_2601(10880, 2128), 4);
    add_background_object(create_jcsub9_2604(10880, 2192), 4);
    add_background_object(create_jcsub9_2604(10752, 2256), 4);
    add_background_object(create_jcsub9_2604(10880, 2256), 4);
    add_background_object(create_jcsub9_2604(10752, 2320), 4);
    add_background_object(create_jcsub9_2604(10880, 2320), 4);
    add_background_object(create_jcsub9_2604(10752, 2384), 4);
    add_background_object(create_jcsub9_2604(10880, 2384), 4);
    add_background_object(create_jcsub2_2602(10752, 2448), 4);
    add_background_object(create_jcsub2_2602(10880, 2448), 4);
    add_background_object(create_jcsub1_2601(9856, 2192), 4);
    add_background_object(create_jcsub9_2604(9856, 2256), 4);
    add_background_object(create_jcsub9_2604(9856, 2320), 4);
    add_background_object(create_jcsub2_2602(9856, 2384), 4);
    add_background_object(create_jcsub1_2601(9984, 2192), 4);
    add_background_object(create_jcsub9_2604(9984, 2256), 4);
    add_background_object(create_jcsub9_2604(9984, 2320), 4);
    add_background_object(create_jcsub2_2602(9984, 2384), 4);
    add_background_object(create_jcsub1_2601(10112, 2192), 4);
    add_background_object(create_jcsub9_2604(10112, 2256), 4);
    add_background_object(create_jcsub9_2604(10112, 2320), 4);
    add_background_object(create_jcsub2_2602(10112, 2384), 4);
    add_background_object(create_jcsub9_2604(14192, 2352), 4);
    add_background_object(create_jcsub1_2601(14192, 2288), 4);
    add_background_object(create_jcsub9_2604(14192, 2416), 4);
    add_background_object(create_jcsub2_2602(14192, 2480), 4);
    add_background_object(create_jcsub21_2620(11776, 2128), 4);
    add_object(create_levelhovercraftlight_2576(9024, 2145), 4);
    add_object(create_enemybullfrag_2542(11967, 2064), 4);
    add_object(create_enemybullfragmask_2544(11972, 2000), 4);
    add_object(create_yellowspringright_452(12528, 2160), 4);
    add_object(create_yellowspringright_452(12528, 2128), 4);
    add_object(create_laddertop_374(12116, 1959), 4);
    add_object(create_monitormetalshield_346(12184, 2096), 4);
    add_object(create_monitorcrate_426(12752, 1984), 4);
    add_object(create_monitorcrate_426(13064, 2072), 4);
    add_object(create_enemybullfrag_2542(12871, 2040), 4);
    add_object(create_enemybullfragmask_2544(12876, 2024), 4);
    add_object(create_monitorcrate_426(12720, 1984), 4);
    add_object(create_hazardtorpedolauncher_2621(9592, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(9720, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(9848, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(9976, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(10104, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(10232, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(10488, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(10616, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(10744, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(10872, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(11000, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(11640, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(11768, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(12072, 2184), 4);
    add_object(create_hazardtorpedolauncher_2621(12336, 1992), 4);
    add_object(create_hazardtorpedolauncher_2621(12456, 1992), 4);
    add_object(create_hazardtorpedolauncher_2621(12648, 2248), 4);
    add_object(create_hazardtorpedolauncher_2621(13800, 2344), 4);
    add_object(create_hazardtorpedolauncher_2621(13928, 2344), 4);
    add_object(create_hazardtorpedolauncher_2621(14056, 2344), 4);
    add_object(create_hazardtorpedolauncher_2621(14184, 2344), 4);
    add_object(create_monitorrings_424(13096, 2072), 4);
    add_object(create_objectpetal_319(11849, 2169), 4);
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
    add_background_object(create_jcsubsupportfront_2622(12224, 1952), 5);
    add_background_object(create_jcsubsupportfront_2622(12224, 2016), 5);
    add_background_object(create_jcsubsupportfront_2622(12224, 2080), 5);
    add_background_object(create_jcsub14_2617(12136, 1912), 5);
    add_background_object(create_jcsub15_2618(12200, 1912), 5);
    add_background_object(create_jcsub14_2617(12304, 2008), 5);
    add_background_object(create_jcsub15_2618(12368, 2008), 5);
    add_background_object(create_jcsub14_2617(12528, 1992), 5);
    add_background_object(create_jcsub15_2618(12592, 1992), 5);
    add_background_object(create_jcsubsupportfront_2622(12224, 2144), 5);
    add_background_object(create_jcsubsupportfront_2622(12224, 2208), 5);
    add_background_object(create_jcsubsupportfront_2622(12056, 1952), 5);
    add_background_object(create_jcsubsupportfront_2622(12056, 2016), 5);
    add_background_object(create_jcsubsupportfront_2622(12056, 2080), 5);
    add_background_object(create_jcsubsupportfront_2622(12056, 2144), 5);
    add_background_object(create_jcsubsupportfront_2622(12056, 2208), 5);
    add_background_object(create_jcsub14_2617(12872, 1680), 5);
    add_background_object(create_jcsub15_2618(12936, 1680), 5);
    add_background_object(create_jcsub14_2617(13000, 1680), 5);
    add_background_object(create_jcsub15_2618(13064, 1680), 5);
    add_background_object(create_jcsubtanker1_2609(12008, 2272), 5);
    add_background_object(create_jcsubtanker2_2611(12072, 2272), 5);
    add_background_object(create_jcsubtanker1_2609(12176, 2272), 5);
    add_background_object(create_jcsubtanker2_2611(12240, 2272), 5);
    add_background_object(create_jcsubsupportfront_2622(12744, 2032), 5);
    add_background_object(create_jcsubsupportfront_2622(12744, 2096), 5);
    add_background_object(create_jcsubsupportfront_2622(12744, 2160), 5);
    add_background_object(create_jcsubsupportfront_2622(12744, 2224), 5);
    add_background_object(create_jcsubsupportfront_2622(12744, 2288), 5);
    add_background_object(create_jcsubtanker1_2609(12696, 2352), 5);
    add_background_object(create_jcsubtanker2_2611(12760, 2352), 5);
    add_background_object(create_jcsub22_2623(11776, 2128), 5);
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
    loop_update_layer_running = false;
    loop_update_layer_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_41, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_41, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_41, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_41, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_41, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_41, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_41, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_41, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_41, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_41, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_41, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_41, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_41, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_41, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_41, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_41, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_41, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_41, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_41, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_41, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_41, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_41, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_41, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_41, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_41, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_41, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_41, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_41, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_41, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_41, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_41, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_41, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_41, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_41, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_41, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_41, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_41, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_41, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_41, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_41, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_41, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_41, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_41, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_41, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_41, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_41, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_41, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_41, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_41, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_41, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_41, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_41, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_41, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_41, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_1414_41 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1405_41 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1407_41 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1406_41 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1412_41 = loop_count;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_64_0 = loop_count;
    not_always_1517_16 = loop_count;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1822_41 = loop_count;
    not_always_1404_41 = loop_count;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1833_41 = loop_count;
    not_always_1402_41 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1764_40 = loop_count;
    once_condition_138_0 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    not_always_1760_40 = loop_count;
    not_always_1409_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_1512_16 = loop_count;
    once_condition_1774_41 = false;
    not_always_1522_16 = loop_count;
    not_always_1820_41 = loop_count;
    not_always_1451_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    once_condition_1711_41 = false;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_1823_41 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    not_always_1408_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = false;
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
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1454_41 = loop_count;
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
    not_always_1411_41 = loop_count;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    once_condition_1806_41 = false;
    not_always_234_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = false;
    not_always_1453_41 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_level_specific_methods_submarine_section_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = false;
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
    once_condition_1736_40 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    not_always_1403_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    once_condition_1874_41 = false;
    once_condition_66_13 = false;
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
    not_always_1704_16 = loop_count;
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
    not_always_1413_41 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1538_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1410_41 = loop_count;
    once_condition_1883_41 = false;
    not_always_1821_41 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1452_41 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_130_0 = loop_count;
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
void Frames::loop_spawndebris_42()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_9693();
    event_func_9696();
    event_func_9695();
    event_func_9697();
}
void Frames::loop_play_music_5_42()
{
    event_func_10081();
}
void Frames::loop_wrapper_sound_hurt1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
