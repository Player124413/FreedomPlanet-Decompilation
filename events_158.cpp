#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12509()
{
    // event 1734_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1734_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1734_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (530))) goto event_1734_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_1734_55_end: ;
}
void Frames::event_func_12510()
{
    // event 1735_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1735_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1735_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (534))) goto event_1735_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(true);
        ((Active*)get_instance(npcpangu_3198_instances))->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_x()+4);
        ((Active*)get_instance(npcpangu_3198_instances))->set_angle(0, 0);
        ((Active*)get_instance(npchologram2_3199_instances))->set_direction(1);
    }
    event_1735_55_end: ;
}
void Frames::event_func_12511()
{
    // event 1736_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1736_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1736_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (534))) goto event_1736_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->set_angle(((Active*)get_instance(npchologram2_3199_instances))->get_angle()+30, 0);
    }
    event_1736_55_end: ;
}
void Frames::event_func_12512()
{
    // event 1737_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1737_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1737_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) == (550))) goto event_1737_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
    }
    event_1737_55_end: ;
}
void Frames::event_func_12513()
{
    // event 1738_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1738_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1738_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) >= (584))) goto event_1738_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) < (590))) goto event_1738_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.sub(10, 12);
    }
    event_1738_55_end: ;
}
void Frames::event_func_12514()
{
    // event 1739_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1739_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (4))) goto event_1739_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (610))) goto event_1739_55_end;
        ((Active*)get_instance(npchologram2_3199_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
    }
    event_1739_55_end: ;
}
void Frames::event_func_12515()
{
    // event 1740_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1740_55_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1740_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (8))) goto event_1740_55_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1740_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1740_55_end: ;
}
void Frames::event_func_12516()
{
    // event 1741_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1741_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (6))) goto event_1741_55_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_x()+3);
    }
    event_1741_55_end: ;
}
void Frames::event_func_12517()
{
    // event 1742_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1742_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (6))) goto event_1742_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (60))) goto event_1742_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1742_55_end: ;
}
void Frames::event_func_12518()
{
    // event 1743_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1743_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(12)) == (6))) goto event_1743_55_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(13)) > (120))) goto event_1743_55_end;
        if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = true;
        }
    }
    event_1743_55_end: ;
}
void Frames::event_func_12519()
{
    // event 1744_55
    {
        if (!(group_main_engine_1)) goto event_1744_55_end;
        if (!((global_values->get(4)) < (2))) goto event_1744_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2834))) goto event_1744_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3000))) goto event_1744_55_end;
        global_values->set(4, 2);
        global_values->set(5, 2834);
        global_values->set(6, 1550);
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
    event_1744_55_end: ;
}
void Frames::event_func_12520()
{
    // event 1745_55
    {
        if (!(group_main_engine_1)) goto event_1745_55_end;
        if (!((global_values->get(4)) < (3))) goto event_1745_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4000))) goto event_1745_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (300))) goto event_1745_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1745_55_end;
        global_values->set(4, 3);
        global_values->set(5, 4480);
        global_values->set(6, 208);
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
    event_1745_55_end: ;
}
void Frames::event_func_12521()
{
    // event 1746_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1746_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1746_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1746_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1746_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-400))) goto event_1746_55_end;
        if (not_always_1746_55 > loop_count) {
            not_always_1746_55 = loop_count + 2;
            goto event_1746_55_end;
        }
        not_always_1746_55 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1746_55_end: ;
}
void Frames::event_func_12522()
{
    // event 1748_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1748_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(objectstonedoor1_3118_instances))->get_x()))) goto event_1748_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(objectstonedoor2_3121_instances))->get_x()))) goto event_1748_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.get(0)) < (0.4))) goto event_1748_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1748_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1748_55_end;
            group_main_engine_level_specific_methods_big_door_1 = false;
    
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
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
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(objectstonedoor1_3118_instances))->alterables->flags.disable(1);
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1748_55_end: ;
}
void Frames::event_func_12523()
{
    // event 1749_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_boss_arena_1)) goto event_1749_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4928);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -40);
    }
    event_1749_55_end: ;
}
void Frames::event_func_12524()
{
    // event 1750_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_boss_arena_1)) goto event_1750_55_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (4900))) goto event_1750_55_end;
        if (once_condition_1750_55) goto event_1750_55_end;
        once_condition_1750_55 = true;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1750_55_end: ;
}
void Frames::event_func_12525()
{
    // event 1753_55
    bool or_result_1753_55 = false;
    bool or_temp_result_1753_55_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_55_0_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1753_55_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1753_55_0_end;
        or_result_1753_55 = true;
        or_temp_result_1753_55_0 = true;
    }
    or_event_1753_55_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    bossholodragonneck_3182_instances.clear_saved_selection();
    if (or_temp_result_1753_55_0) {
        playermovementvalues_257_instances.save_selection();
        bossholodragonneck_3182_instances.save_selection();
    }
    // event 1753_55
    bool or_temp_result_1753_55_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_55_1_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1753_55_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (((Active*)get_single(bossholodragonneck_3182_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1753_55_1_end;
        or_result_1753_55 = true;
        or_temp_result_1753_55_1 = true;
    }
    or_event_1753_55_1_end: ;
    if (or_temp_result_1753_55_1) {
        playermovementvalues_257_instances.save_selection();
        bossholodragonneck_3182_instances.save_selection();
    }
    // event 1753_55
    bool or_temp_result_1753_55_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1753_55_2_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (120))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1753_55_2_end;
        or_result_1753_55 = true;
        or_temp_result_1753_55_2 = true;
        or_event_1753_55_2_end: ;
        if (or_temp_result_1753_55_2) {
            bossholodragonneck_3182_instances.save_selection();
        }
        if (!or_result_1753_55) goto or_final_or_event_1753_55_2_end;
        playermovementvalues_257_instances.empty_selection();
        bossholodragonneck_3182_instances.empty_selection();
        if (or_temp_result_1753_55_0 || or_temp_result_1753_55_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1753_55_0 || or_temp_result_1753_55_1 || or_temp_result_1753_55_2) {
            bossholodragonneck_3182_instances.restore_selection();
        }
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    or_final_or_event_1753_55_2_end: ;
}
void Frames::event_func_12526()
{
    // event 1754_55
    {
        if (!(group_main_engine_1)) goto event_1754_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-2))) goto event_1754_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (120))) goto event_1754_55_end;
        if (once_condition_1754_55) goto event_1754_55_end;
        once_condition_1754_55 = true;
        media.play_id(SOUND_DRAGONROAR_2_335, -1, 1);
    }
    event_1754_55_end: ;
}
void Frames::event_func_12527()
{
    // event 1755_55
    {
        if (!(group_main_engine_1)) goto event_1755_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-2))) goto event_1755_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (120))) goto event_1755_55_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1755_55_end: ;
}
void Frames::event_func_12528()
{
    // event 1756_55
    {
        if (!(group_main_engine_1)) goto event_1756_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-2))) goto event_1756_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (120))) goto event_1756_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1756_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1756_55_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_1) {
            group_main_engine_level_specific_methods_bosses_boss_holodragon_1 = true;
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(3, ((Active*)get_instance(player_406_instances))->get_x()+100);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, -1);
    }
    event_1756_55_end: ;
}
void Frames::event_func_12529()
{
    // event 1757_55
    {
        if (!(group_main_engine_1)) goto event_1757_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1757_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) <= (230))) goto event_1757_55_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1757_55_end;
        if (!((global_values->get(0)) == (2))) goto event_1757_55_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_33_01_ogg_208, 25-1);
    }
    event_1757_55_end: ;
}
void Frames::event_func_12530()
{
    // event 1758_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1758_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(0, (((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(6))%MathHelper()%360);
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1758_55_end: ;
}
void Frames::event_func_12531()
{
    // event 1759_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1759_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (-1))) goto event_1759_55_end;
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1759_55_end: ;
}
void Frames::event_func_12532()
{
    // event 1760_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1760_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (1))) goto event_1760_55_end;
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_single(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1760_55_end: ;
}
void Frames::event_func_12533()
{
    // event 1761_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1761_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) >= (6))) goto event_1761_55_end;
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1761_55_end: ;
}
void Frames::event_func_12534()
{
    // event 1762_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1762_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+10)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+100)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5)*0.25-get_min(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5)*0.25, 20)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7));
    }
    event_1762_55_end: ;
}
void Frames::event_func_12535()
{
    // event 1763_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1763_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1763_55_end: ;
}
void Frames::event_func_12536()
{
    // event 1764_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1764_55_end;
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3182_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3182_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)), 0);
        }
    }
    event_1764_55_end: ;
}
void Frames::event_func_12537()
{
    // event 1765_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1765_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11));
        }
    }
    event_1765_55_end: ;
}
void Frames::event_func_12538()
{
    // event 1766_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1766_55_end;
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(0);
        }
    }
    event_1766_55_end: ;
}
void Frames::event_func_12539()
{
    // event 1767_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1767_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1767_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(11, get_max(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)-1, 0));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(6, 0.5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1767_55_end: ;
}
void Frames::event_func_12540()
{
    // event 1768_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1768_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1768_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) <= (0))) goto event_1768_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1768_55_end: ;
}
void Frames::event_func_12541()
{
    // event 1769_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1769_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1769_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) == (1))) goto event_1769_55_end;
        media.play_id(SOUND_DRAGONROAR2_332, -1, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1769_55_end: ;
}
void Frames::event_func_12542()
{
    // event 1770_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1770_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1770_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) <= (0))) goto event_1770_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (120))) goto event_1770_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7)+2, 24));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
    }
    event_1770_55_end: ;
}
void Frames::event_func_12543()
{
    // event 1771_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1771_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1771_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) <= (0))) goto event_1771_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (120))) goto event_1771_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7)-2, 0));
    }
    event_1771_55_end: ;
}
void Frames::event_func_12544()
{
    // event 1772_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1772_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (-1))) goto event_1772_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (140))) goto event_1772_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
        media.play_id(SOUND_DRAGONROAR_5_333, -1, 1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1772_55_end: ;
}
void Frames::event_func_12545()
{
    // event 1773_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1773_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (0))) goto event_1773_55_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1773_55_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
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
    event_1773_55_end: ;
}
void Frames::event_func_12546()
{
    // event 1774_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1774_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (0))) goto event_1774_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(3, ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1774_55_end: ;
}
void Frames::event_func_12547()
{
    // event 1775_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1775_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (0))) goto event_1775_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (-1))) goto event_1775_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(5, 20-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)*6);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(6, 2-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)*0.2);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)-0.15, -15));
    }
    event_1775_55_end: ;
}
void Frames::event_func_12548()
{
    // event 1776_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1776_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (0))) goto event_1776_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (1))) goto event_1776_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(5, 20+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)*6);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(6, 2+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)*0.2);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(8)+0.15, 15));
    }
    event_1776_55_end: ;
}
void Frames::event_func_12549()
{
    // event 1777_55
    bool or_result_1777_55 = false;
    bool or_temp_result_1777_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1777_55_0_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-2600))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1777_55_0_end;
        or_result_1777_55 = true;
        or_temp_result_1777_55_0 = true;
    }
    or_event_1777_55_0_end: ;
    bossholodragonneck_3182_instances.clear_saved_selection();
    if (or_temp_result_1777_55_0) {
        bossholodragonneck_3182_instances.save_selection();
    }
    // event 1777_55
    bool or_temp_result_1777_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1777_55_1_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+2600))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1777_55_1_end;
        or_result_1777_55 = true;
        or_temp_result_1777_55_1 = true;
    }
    or_event_1777_55_1_end: ;
    if (or_temp_result_1777_55_1) {
        bossholodragonneck_3182_instances.save_selection();
    }
    // event 1777_55
    bool or_temp_result_1777_55_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1777_55_2_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (420))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1777_55_2_end;
        or_result_1777_55 = true;
        or_temp_result_1777_55_2 = true;
    }
    or_event_1777_55_2_end: ;
    if (or_temp_result_1777_55_2) {
        bossholodragonneck_3182_instances.save_selection();
    }
    // event 1777_55
    bool or_temp_result_1777_55_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1777_55_3_end;
        bossholodragonneck_3182_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3182_instances.has_selection()) goto or_event_1777_55_3_end;
        or_result_1777_55 = true;
        or_temp_result_1777_55_3 = true;
        or_event_1777_55_3_end: ;
        if (or_temp_result_1777_55_3) {
            bossholodragonneck_3182_instances.save_selection();
        }
        if (!or_result_1777_55) goto or_final_or_event_1777_55_3_end;
        bossholodragonneck_3182_instances.empty_selection();
        if (or_temp_result_1777_55_0 || or_temp_result_1777_55_1 || or_temp_result_1777_55_2 || or_temp_result_1777_55_3) {
            bossholodragonneck_3182_instances.restore_selection();
        }
        for (ObjectIterator it(bossholodragonneck_3182_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+4, 255));
        }
    }
    or_final_or_event_1777_55_3_end: ;
}
void Frames::event_func_12550()
{
    // event 1778_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1778_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (0))) goto event_1778_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(11)) >= (255))) goto event_1778_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(9, 0-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(13));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -30);
        }
    }
    event_1778_55_end: ;
}
void Frames::event_func_12551()
{
    // event 1779_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1779_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1779_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(5, 40);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(6, 5);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(3, (((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(3)*9+((Active*)get_instance(player_406_instances))->get_x()-320*((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9))*0.1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(11, 0);
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(bossholodragonbreath_3173_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1779_55_end: ;
}
void Frames::event_func_12552()
{
    // event 1780_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1780_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1780_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1780_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1780_55_end: ;
}
void Frames::event_func_12553()
{
    // event 1781_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1781_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1781_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (150))) goto event_1781_55_end;
        media.play_id(SOUND_DRAGONROAR2_332, -1, 1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1781_55_end: ;
}
void Frames::event_func_12554()
{
    // event 1782_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1782_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1782_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (150))) goto event_1782_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (1))) goto event_1782_55_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1782_55_end: ;
}
void Frames::event_func_12555()
{
    // event 1783_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1783_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1783_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (150))) goto event_1783_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (-1))) goto event_1783_55_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1783_55_end: ;
}
void Frames::event_func_12556()
{
    // event 1784_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1784_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1784_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (300))) goto event_1784_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7)+2, 24));
    }
    event_1784_55_end: ;
}
void Frames::event_func_12557()
{
    // event 1785_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1785_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1785_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (300))) goto event_1785_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7)-2, 0));
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height+200);
        }
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1785_55_end: ;
}
void Frames::event_func_12558()
{
    // event 1786_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1786_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1786_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (320))) goto event_1786_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1786_55_end: ;
}
void Frames::event_func_12559()
{
    // event 1787_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1787_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1787_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (330))) goto event_1787_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.is_off(1))) goto event_1787_55_end;
        media.play_id(SOUND_DRAGONROAR_5_333, -1, 1);
    }
    event_1787_55_end: ;
}
void Frames::event_func_12560()
{
    // event 1788_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1788_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1788_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (330))) goto event_1788_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.is_on(1))) goto event_1788_55_end;
        media.play_id(SOUND_DRAGONROAR_6_334, -1, 1);
    }
    event_1788_55_end: ;
}
void Frames::event_func_12561()
{
    // event 1789_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1789_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1789_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (330))) goto event_1789_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(8, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(13, 1);
    }
    event_1789_55_end: ;
}
void Frames::event_func_12562()
{
    // event 1790_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1790_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1790_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(7)) >= (24))) goto event_1790_55_end;
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1790_55_end: ;
}
void Frames::event_func_12563()
{
    // event 1791_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1791_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1791_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (150))) goto event_1791_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (300))) goto event_1791_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (1))) goto event_1791_55_end;
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonbreath_3173_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(frame_left()-20, ((Active*)get_instance(bossholodragonbreath_3173_instances, it.current_index, default_active_instance))->get_x()));
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bossholodragonlaser_3170_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->force_frame(0);
        }
        {
            ObjectIterator other_it(bossholodragonlaser_3170_instances);
            for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1791_55_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1791_55_0_end: ;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1791_55_end: ;
}
void Frames::event_func_12564()
{
    // event 1792_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1792_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (1))) goto event_1792_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (150))) goto event_1792_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (300))) goto event_1792_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)) == (-1))) goto event_1792_55_end;
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonbreath_3173_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_min(frame_left()+global_values->get(16)+20, ((Active*)get_instance(bossholodragonbreath_3173_instances, it.current_index, default_active_instance))->get_x()));
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bossholodragonlaser_3170_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->force_frame(0);
        }
        {
            ObjectIterator other_it(bossholodragonlaser_3170_instances);
            for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1792_55_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1792_55_0_end: ;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1792_55_end: ;
}
void Frames::event_func_12565()
{
    // event 1793_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1793_55_end;
        bossholodragonlaser_3170_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossholodragonlaser_3170_instances, playercharactersensor_400_instances)) goto event_1793_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1793_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_1793_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1793_55_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_1793_55_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1793_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(9)*10);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1793_55_end: ;
}
void Frames::event_func_12566()
{
    // event 1794_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1794_55_end;
        bossholodragonlaser_3170_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossholodragonlaser_3170_instances, playercharactersensor_400_instances)) goto event_1794_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1794_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1794_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1794_55_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1794_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 3);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1794_55_end: ;
}
void Frames::event_func_12567()
{
    // event 1795_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1795_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1795_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1795_55_end: ;
}
void Frames::event_func_12568()
{
    // event 1796_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1796_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1796_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (1))) goto event_1796_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1796_55_end: ;
}
void Frames::event_func_12569()
{
    // event 1797_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1797_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1797_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (70))) goto event_1797_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-220);
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(3)*64)*9+((Active*)get_instance(player_406_instances))->get_x())*0.1+((Active*)*it)->alterables->values.get(3)*64);
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(255-((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)*10, 0));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1797_55_end: ;
}
void Frames::event_func_12570()
{
    // event 1798_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1798_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1798_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (70))) goto event_1798_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (80))) goto event_1798_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.disable(4);
    }
    event_1798_55_end: ;
}
void Frames::event_func_12571()
{
    // event 1799_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1799_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1799_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (80))) goto event_1799_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+20, ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(4)));
        }
    }
    event_1799_55_end: ;
}
void Frames::event_func_12572()
{
    // event 1800_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1800_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1800_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossholodragonclaw_3193_instances.has_selection()) goto event_1800_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.is_off(4))) goto event_1800_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->flags.enable(4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1800_55_end: ;
}
void Frames::event_func_12573()
{
    // event 1801_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1801_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1801_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (150))) goto event_1801_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_min((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)-150)*15, 255));
        }
    }
    event_1801_55_end: ;
}
void Frames::event_func_12574()
{
    // event 1802_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1802_55_end;
        bossholodragonclaw_3193_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossholodragonclaw_3193_instances, player_406_instances)) goto event_1802_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1802_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) >= (80))) goto event_1802_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (150))) goto event_1802_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1802_55_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1802_55_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1802_55_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1802_55_end: ;
}
void Frames::event_func_12575()
{
    // event 1803_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1803_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (2))) goto event_1803_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (180))) goto event_1803_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(13, 2);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 300);
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height+100);
        }
    }
    event_1803_55_end: ;
}
void Frames::event_func_12576()
{
    // event 1804_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1804_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (3))) goto event_1804_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1804_55_end: ;
}
void Frames::event_func_12577()
{
    // event 1805_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1805_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (3))) goto event_1805_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)%MathHelper()%10) == (5))) goto event_1805_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        FrameObject * single_instance_1805_55_0; single_instance_1805_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossholodragonflame_3171(parent->x + 0, parent->y + -500), parent->layer);
                if (single_instance_1805_55_0 == NULL)
                    single_instance_1805_55_0 = new_obj;
            }
        }
        if (single_instance_1805_55_0 == NULL) {
            single_instance_1805_55_0 = add_object(create_bossholodragonflame_3171(0, 0), 0);
            single_instance_1805_55_0->destroy();
        }
        ((Active*)((Active*)single_instance_1805_55_0))->alterables->values.set(0, cos_deg(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)*5)*120);
        ((Active*)((Active*)single_instance_1805_55_0))->alterables->values.set(1, -120-randrange_event(20));
    }
    event_1805_55_end: ;
}
void Frames::event_func_12578()
{
    // event 1806_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1806_55_end;
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3171_instances.has_selection()) goto event_1806_55_end;
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(((Active*)*it)->alterables->values.get(3), 0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-10);
        }
    }
    event_1806_55_end: ;
}
void Frames::event_func_12579()
{
    // event 1807_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1807_55_end;
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-200))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3171_instances.has_selection()) goto event_1807_55_end;
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->get_movement()->set_speed(100);
        }
    }
    event_1807_55_end: ;
}
void Frames::event_func_12580()
{
    // event 1808_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1808_55_end;
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-80))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3171_instances.has_selection()) goto event_1808_55_end;
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1808_55_end: ;
}
void Frames::event_func_12581()
{
    // event 1811_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1811_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (3))) goto event_1811_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (210))) goto event_1811_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 300);
    }
    event_1811_55_end: ;
}
void Frames::event_func_12582()
{
    // event 1812_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1812_55_end;
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale2_3177_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_55_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1812_55_0: ;
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale3_3178_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_55_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1812_55_1: ;
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale4_3179_instances, it.current_index));
            if (parent == NULL) goto pos_end_1812_55_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -18);
            pos_end_1812_55_2: ;
        }
    }
    event_1812_55_end: ;
}
void Frames::event_func_12583()
{
    // event 1813_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1813_55_end;
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3194_instances.has_selection()) goto event_1813_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1813_55_end: ;
}
void Frames::event_func_12584()
{
    // event 1814_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1814_55_end;
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3194_instances.has_selection()) goto event_1814_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1814_55_end: ;
}
void Frames::event_func_12585()
{
    // event 1815_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1815_55_end;
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3195_instances.has_selection()) goto event_1815_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1815_55_end: ;
}
void Frames::event_func_12586()
{
    // event 1816_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1816_55_end;
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3195_instances.has_selection()) goto event_1816_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1816_55_end: ;
}
void Frames::event_func_12587()
{
    // event 1817_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1817_55_end;
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3196_instances.has_selection()) goto event_1817_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1817_55_end: ;
}
void Frames::event_func_12588()
{
    // event 1818_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1818_55_end;
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3196_instances.has_selection()) goto event_1818_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1818_55_end: ;
}
void Frames::event_func_12589()
{
    // event 1819_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1819_55_end;
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3194_instances.has_selection()) goto event_1819_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1819_55_0; single_instance_1819_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot1_3194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1819_55_0 == NULL)
                    single_instance_1819_55_0 = new_obj;
            }
        }
        if (single_instance_1819_55_0 == NULL) {
            single_instance_1819_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1819_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(14, 1);
    }
    event_1819_55_end: ;
}
void Frames::event_func_12590()
{
    // event 1820_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1820_55_end;
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3195_instances.has_selection()) goto event_1820_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1820_55_0; single_instance_1820_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot2_3195_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1820_55_0 == NULL)
                    single_instance_1820_55_0 = new_obj;
            }
        }
        if (single_instance_1820_55_0 == NULL) {
            single_instance_1820_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1820_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(14, 1);
    }
    event_1820_55_end: ;
}
void Frames::event_func_12591()
{
    // event 1821_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1821_55_end;
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3196_instances.has_selection()) goto event_1821_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1821_55_0; single_instance_1821_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot3_3196_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1821_55_0 == NULL)
                    single_instance_1821_55_0 = new_obj;
            }
        }
        if (single_instance_1821_55_0 == NULL) {
            single_instance_1821_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1821_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(14, 1);
    }
    event_1821_55_end: ;
}
void Frames::event_func_12592()
{
    // event 1822_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1822_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1822_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(14)) > (bossholodragonhitspot1_3194_instances.size()+bossholodragonhitspot2_3195_instances.size()+bossholodragonhitspot3_3196_instances.size()-5))) goto event_1822_55_end;
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_direction(((Active*)get_instance(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragoneye_3180_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragoneye_3180_instances, it.current_index));
            if (parent == NULL) goto pos_end_1822_55_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1822_55_0: ;
        }
    }
    event_1822_55_end: ;
}
void Frames::event_func_12593()
{
    // event 1823_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1823_55_end;
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3197_instances.has_selection()) goto event_1823_55_end;
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1823_55_end: ;
}
void Frames::event_func_12594()
{
    // event 1824_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1824_55_end;
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3197_instances.has_selection()) goto event_1824_55_end;
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1824_55_end: ;
}
void Frames::event_func_12595()
{
    // event 1825_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1825_55_end;
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3197_instances.has_selection()) goto event_1825_55_end;
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 9);
        }
    }
    event_1825_55_end: ;
}
void Frames::event_func_12596()
{
    // event 1826_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1826_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) < (6))) goto event_1826_55_end;
        bossholodragoneye2_3197_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3197_instances.has_selection()) goto event_1826_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 6);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(7, 24);
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.4);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_209);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(bossholodragoneye2_3197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(6, 0);
        media.stop_sample(SOUND_DRAGONROAR2_332);
        media.stop_sample(SOUND_DRAGONROAR_5_333);
        media.stop_sample(SOUND_DRAGONROAR_6_334);
        media.play_id(SOUND_DRAGONROAR_4_336, -1, 1);
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
            group_pause_1 = false;
    
    }
    event_1826_55_end: ;
}
void Frames::event_func_12597()
{
    // event 1827_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1827_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1827_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (400))) goto event_1827_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(3))*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(4))*0.05);
    }
    event_1827_55_end: ;
}
void Frames::event_func_12598()
{
    // event 1828_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1828_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1828_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1828_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1828_55_end;
        {
            if (loops == NULL) goto dynamic_1828_55_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1828_55_0_end;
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
        dynamic_1828_55_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
    }
    event_1828_55_end: ;
}
void Frames::event_func_12599()
{
    // event 1829_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1829_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1829_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1829_55_end;
        FrameObject * single_instance_1829_55_0; single_instance_1829_55_0 = NULL;
        // select single: true false false
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator p_it(bossholodragoneye_3180_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1829_55_0 == NULL)
                    single_instance_1829_55_0 = new_obj;
            }
        }
        if (single_instance_1829_55_0 == NULL) {
            single_instance_1829_55_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1829_55_0->destroy();
        }
        ((Active*)((Active*)single_instance_1829_55_0))->set_y(((Active*)single_instance_1829_55_0)->get_y()+randrange_event(200));
        ((Active*)((Active*)single_instance_1829_55_0))->set_x(((Active*)single_instance_1829_55_0)->get_x()+100-randrange_event(200));
    }
    event_1829_55_end: ;
}
void Frames::event_func_12600()
{
    // event 1830_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1830_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1830_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1830_55_end;
        bossholodragonscale2_3177_instances.clear_selection();
        FrameObject * single_instance_1830_55_0; single_instance_1830_55_0 = pick_random(bossholodragonscale2_3177_instances);
        if (single_instance_1830_55_0 == NULL) goto event_1830_55_end;
        FrameObject * single_instance_1830_55_1; single_instance_1830_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1830_55_0)->x + 0, ((Active*)single_instance_1830_55_0)->y + 0), ((Active*)single_instance_1830_55_0)->layer);
            if (single_instance_1830_55_1 == NULL)
                single_instance_1830_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1830_55_1))->set_y(((Active*)single_instance_1830_55_1)->get_y()+randrange_event(100));
    }
    event_1830_55_end: ;
}
void Frames::event_func_12601()
{
    // event 1831_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1831_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1831_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1831_55_end;
        bossholodragonscale3_3178_instances.clear_selection();
        FrameObject * single_instance_1831_55_0; single_instance_1831_55_0 = pick_random(bossholodragonscale3_3178_instances);
        if (single_instance_1831_55_0 == NULL) goto event_1831_55_end;
        FrameObject * single_instance_1831_55_1; single_instance_1831_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1831_55_0)->x + 0, ((Active*)single_instance_1831_55_0)->y + 0), ((Active*)single_instance_1831_55_0)->layer);
            if (single_instance_1831_55_1 == NULL)
                single_instance_1831_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1831_55_1))->set_y(((Active*)single_instance_1831_55_1)->get_y()+randrange_event(100));
    }
    event_1831_55_end: ;
}
void Frames::event_func_12602()
{
    // event 1832_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1832_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1832_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1832_55_end;
        bossholodragonscale4_3179_instances.clear_selection();
        FrameObject * single_instance_1832_55_0; single_instance_1832_55_0 = pick_random(bossholodragonscale4_3179_instances);
        if (single_instance_1832_55_0 == NULL) goto event_1832_55_end;
        FrameObject * single_instance_1832_55_1; single_instance_1832_55_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1832_55_0)->x + 0, ((Active*)single_instance_1832_55_0)->y + 0), ((Active*)single_instance_1832_55_0)->layer);
            if (single_instance_1832_55_1 == NULL)
                single_instance_1832_55_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1832_55_1))->set_y(((Active*)single_instance_1832_55_1)->get_y()+randrange_event(100));
    }
    event_1832_55_end: ;
}
void Frames::event_func_12603()
{
    // event 1833_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1833_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (6))) goto event_1833_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (400))) goto event_1833_55_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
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
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(10, 7);
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.set(12, 0);
    }
    event_1833_55_end: ;
}
void Frames::event_func_12604()
{
    // event 1834_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1834_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1834_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) < (100))) goto event_1834_55_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1834_55_end: ;
}
void Frames::event_func_12605()
{
    // event 1835_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1835_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1835_55_end;
        ((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.add(12, 1);
    }
    event_1835_55_end: ;
}
void Frames::event_func_12606()
{
    // event 1836_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1836_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1836_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (19))) goto event_1836_55_end;
        if (once_condition_1836_55) goto event_1836_55_end;
        once_condition_1836_55 = true;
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
        // {}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 6100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1740);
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        bossholodragonhitspot1_3194_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot2_3195_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3195_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonhitspot3_3196_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3196_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbreath_3173_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3173_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonlaser_3170_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3170_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragontoptooth_3174_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3174_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbottomtooth_3175_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3175_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale_3176_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3176_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale2_3177_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3177_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale3_3178_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3178_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonscale4_3179_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3179_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonear_3183_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragoneye_3180_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3180_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonpupil_3181_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3181_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonbrow_3184_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3184_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectplasmaburst_3172_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonflame_3171_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3171_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossholodragonclaw_3193_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3193_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1836_55_end: ;
}
void Frames::event_func_12607()
{
    // event 1837_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1837_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1837_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) == (20))) goto event_1837_55_end;
        if (once_condition_1837_55) goto event_1837_55_end;
        once_condition_1837_55 = true;
        playerskinsashhair_434_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsashhair_434(6000, 1770), 3);
            playerskinsashhair_434_instances.add_back();
        }
        playerskinsash_435_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinsash_435(6000, 1770), 3);
            playerskinsash_435_instances.add_back();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1) {
            group_main_engine_level_specific_methods_bosses_boss_holodragon_pangu_1 = true;
        }
        ((Active*)get_instance(npcpangu_3198_instances))->set_x(6200);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(10, 1700);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(21);
        }
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(2);
        }
    }
    event_1837_55_end: ;
}
void Frames::event_func_12608()
{
    // event 1838_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1838_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(10)) == (7))) goto event_1838_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)) > (100))) goto event_1838_55_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
        npchologram1_3185_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3185_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(2-(((Active*)get_instance(bossholodragonneck_3182_instances))->alterables->values.get(12)-100)*0.01);
        }
    }
    event_1838_55_end: ;
}
