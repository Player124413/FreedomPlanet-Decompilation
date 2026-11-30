#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6051()
{
    // event 1779_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1779_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1779_26_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1779_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (620))) goto event_1779_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1512_instances.has_selection()) goto event_1779_26_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_26();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (1512, 2): 'bossclawhitbox_1512_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = true;
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_angle(90, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1779_26_end: ;
}
void Frames::event_func_6052()
{
    // event 1781_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1781_26_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1781_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1781_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1781_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1781_26_end: ;
}
void Frames::event_func_6053()
{
    // event 1782_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1782_26_end;
        if (!(is_key_pressed_once(SDLK_SPACE))) goto event_1782_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_angle(90, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1782_26_end: ;
}
void Frames::event_func_6054()
{
    // event 1783_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1783_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6300))) goto event_1783_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 6040);
    }
    event_1783_26_end: ;
}
void Frames::event_func_6055()
{
    // event 1784_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1784_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1784_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (20))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1784_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+1);
        }
    }
    event_1784_26_end: ;
}
void Frames::event_func_6056()
{
    // event 1785_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1785_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1785_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1785_26_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1785_26_0; single_instance_1785_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1519_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_26_0 == NULL)
                    single_instance_1785_26_0 = new_obj;
            }
        }
        if (single_instance_1785_26_0 == NULL) {
            single_instance_1785_26_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1785_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_26_0))->set_x(((Active*)single_instance_1785_26_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1785_26_0))->set_y(((Active*)single_instance_1785_26_0)->get_y()-10+randrange_event(61));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1785_26_end: ;
}
void Frames::event_func_6057()
{
    // event 1786_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1786_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (20))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1786_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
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
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1786_26_end: ;
}
void Frames::event_func_6058()
{
    // event 1787_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1787_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1787_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1787_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1787_26_end: ;
}
void Frames::event_func_6059()
{
    // event 1788_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1788_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1788_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1788_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1788_26_end: ;
}
void Frames::event_func_6060()
{
    // event 1789_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1789_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1789_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1789_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1789_26_end: ;
}
void Frames::event_func_6061()
{
    // event 1790_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1790_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1790_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1790_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1790_26_end: ;
}
void Frames::event_func_6062()
{
    // event 1791_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1791_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (530))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1791_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1791_26_end: ;
}
void Frames::event_func_6063()
{
    // event 1792_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1792_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (655))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1792_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 655);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(2, -6);
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1792_26_end: ;
}
void Frames::event_func_6064()
{
    // event 1793_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1793_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1793_26_end;
        if (once_condition_1793_26) goto event_1793_26_end;
        once_condition_1793_26 = true;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        media.stop_channel(32-1);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(7)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_3000_142);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1793_26_end: ;
}
void Frames::event_func_6065()
{
    // event 1794_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1794_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1794_26_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1794_26_end: ;
}
void Frames::event_func_6066()
{
    // event 1795_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1795_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1795_26_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1795_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
            group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1 = false;
    
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        active_1520_instances.clear_selection();
        for (ObjectIterator it(active_1520_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        pushableblock3_1518_instances.clear_selection();
        for (ObjectIterator it(pushableblock3_1518_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesright_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1795_26_end: ;
}
void Frames::event_func_6067()
{
    // event 1796_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1796_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1796_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1796_26_end: ;
}
void Frames::event_func_6068()
{
    // event 1797_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1797_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1797_26_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+1, 128));
        }
    }
    event_1797_26_end: ;
}
void Frames::event_func_6069()
{
    // event 1798_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1798_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1798_26_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1798_26_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_y(-99);
        }
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1798_26_end: ;
}
void Frames::event_func_6070()
{
    // event 1799_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1799_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1799_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1799_26_end;
        FrameObject * single_instance_1799_26_0; single_instance_1799_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1519_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1799_26_0 == NULL)
                    single_instance_1799_26_0 = new_obj;
            }
        }
        if (single_instance_1799_26_0 == NULL) {
            single_instance_1799_26_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1799_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1799_26_0))->get_movement()->set_speed(5+randrange_event(5));
        ((Active*)((Active*)single_instance_1799_26_0))->set_direction(pick_random(3, 7, 8, 9));
        ((Active*)((Active*)single_instance_1799_26_0))->force_speed(15+randrange_event(12));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
    }
    event_1799_26_end: ;
}
void Frames::event_func_6071()
{
    // event 1800_26
    {
        if (!(group_main_engine_1)) goto event_1800_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7000))) goto event_1800_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8360))) goto event_1800_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1400))) goto event_1800_26_end;
        if (!((global_values->get(4)) < (10))) goto event_1800_26_end;
        if (once_condition_1800_26) goto event_1800_26_end;
        once_condition_1800_26 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1800_26_end: ;
}
void Frames::event_func_6072()
{
    // event 1801_26
    {
        if (!(group_main_engine_1)) goto event_1801_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7400))) goto event_1801_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8360))) goto event_1801_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2000))) goto event_1801_26_end;
        if (!((global_values->get(4)) < (10))) goto event_1801_26_end;
        if (once_condition_1801_26) goto event_1801_26_end;
        once_condition_1801_26 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_channel(32-1);
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_26();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(243, 32): 'functionmusic_243_instances'}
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
        // {(243, 32): 'functionmusic_243_instances'}
    }
    event_1801_26_end: ;
}
void Frames::event_func_6073()
{
    // event 1803_26
    {
        if (!(group_main_engine_1)) goto event_1803_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_1803_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 7312);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1888);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1803_26_end: ;
}
void Frames::event_func_6074()
{
    // event 1804_26
    {
        if (!(group_main_engine_1)) goto event_1804_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2400))) goto event_1804_26_end;
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_1804_26_end: ;
}
void Frames::event_func_6075()
{
    // event 1807_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1807_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1807_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
        }
    }
    event_1807_26_end: ;
}
void Frames::event_func_6076()
{
    // event 1808_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1808_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_instance(bossclaw_1513_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->get_x())-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*bossclawpiece1_1405_instances.size()))/MathHelper()/(bossclawpiece1_1405_instances.size()+1));
            ((Active*)*it)->set_x((((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+((((Active*)*it)->alterables->values.get(8)-1)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_instance(bossclaw_1513_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->get_y())-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*bossclawpiece1_1405_instances.size()))/MathHelper()/(bossclawpiece1_1405_instances.size()+1));
            ((Active*)*it)->set_y((((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+((((Active*)*it)->alterables->values.get(8)-1)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1808_26_end: ;
}
void Frames::event_func_6077()
{
    // event 1809_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1809_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(4)*2)*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossclaw_1513_instances, it.current_index));
            if (parent == NULL) goto pos_end_1809_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1809_26_0: ;
        }
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_direction());
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(4)+30)*((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(8)*0.5);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg((((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(4)+30)*2)*((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(9)*0.5);
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1809_26_end: ;
}
void Frames::event_func_6078()
{
    // event 1810_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1810_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1810_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossclaw_1513_instances, it.current_index));
            if (parent == NULL) goto pos_end_1810_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1810_26_0: ;
        }
    }
    event_1810_26_end: ;
}
void Frames::event_func_6079()
{
    // event 1811_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1811_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1512_instances.has_selection()) goto event_1811_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1811_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1811_26_end: ;
}
void Frames::event_func_6080()
{
    // event 1812_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1812_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1512_instances.has_selection()) goto event_1812_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1812_26_end: ;
}
void Frames::event_func_6081()
{
    // event 1813_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1813_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-3, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(1))*-32);
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.4, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.4, 16));
        }
    }
    event_1813_26_end: ;
}
void Frames::event_func_6082()
{
    // event 1814_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1814_26_end;
        if (!((((Active*)get_instance(bossclaw_1513_instances, default_active_instance))->get_angle()) > (0))) goto event_1814_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-2, 0), 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1814_26_end: ;
}
void Frames::event_func_6083()
{
    // event 1815_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1815_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (((Active*)get_instance(bossclawpiece4_1402_instances, default_active_instance))->alterables->values.get(1)-120))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1815_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
    }
    event_1815_26_end: ;
}
void Frames::event_func_6084()
{
    // event 1816_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1816_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1816_26_end: ;
}
void Frames::event_func_6085()
{
    // event 1817_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1817_26_end;
        if (!((((Active*)get_instance(bossclaw_1513_instances, default_active_instance))->get_angle()) > (0))) goto event_1817_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-2, 0), 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1817_26_end: ;
}
void Frames::event_func_6086()
{
    // event 1818_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1818_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1818_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1818_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1818_26_end: ;
}
void Frames::event_func_6087()
{
    // event 1819_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1819_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1819_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1819_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1819_26_end: ;
}
void Frames::event_func_6088()
{
    // event 1820_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1820_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1820_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1820_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1820_26_end: ;
}
void Frames::event_func_6089()
{
    // event 1821_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1821_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (50))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1821_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1821_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -13);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1821_26_end: ;
}
void Frames::event_func_6090()
{
    // event 1822_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1822_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (90))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1822_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1822_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1822_26_end: ;
}
void Frames::event_func_6091()
{
    // event 1823_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1823_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (110))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1823_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1823_26_end: ;
}
void Frames::event_func_6092()
{
    // event 1824_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1824_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1824_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1824_26_end: ;
}
void Frames::event_func_6093()
{
    // event 1825_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1825_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (10))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1825_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1825_26_end: ;
}
void Frames::event_func_6094()
{
    // event 1826_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1826_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1826_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0)+32));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1826_26_end: ;
}
void Frames::event_func_6095()
{
    // event 1827_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1827_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (35))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1827_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(get_min(((Active*)get_instance(player_406_instances))->get_x()+10, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0)-32), ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0)-400));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(player_406_instances))->get_y()-10);
        }
    }
    event_1827_26_end: ;
}
void Frames::event_func_6096()
{
    // event 1828_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1828_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1828_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.07);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.07);
        }
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    event_1828_26_end: ;
}
void Frames::event_func_6097()
{
    // event 1829_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1829_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1829_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-2, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+2, 0));
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1829_26_end: ;
}
void Frames::event_func_6098()
{
    // event 1830_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1830_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_single(bossclaw_1513_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1830_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1830_26_end: ;
}
void Frames::event_func_6099()
{
    // event 1831_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1831_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (65))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1831_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1831_26_end: ;
}
void Frames::event_func_6100()
{
    // event 1832_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1832_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (65))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1832_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1832_26_end: ;
}
void Frames::event_func_6101()
{
    // event 1833_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1833_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1833_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.05);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.05);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1833_26_end: ;
}
void Frames::event_func_6102()
{
    // event 1834_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1834_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1834_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+1, 16));
        }
    }
    event_1834_26_end: ;
}
void Frames::event_func_6103()
{
    // event 1835_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1835_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(bossclaw_1513_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1835_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1835_26_end: ;
}
void Frames::event_func_6104()
{
    // event 1836_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1836_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1836_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(10)-((Active*)*it)->alterables->values.get(8)), 3));
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1836_26_end: ;
}
void Frames::event_func_6105()
{
    // event 1837_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1837_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1837_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, 4);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_BLASTER7_73, -1, 1);
    }
    event_1837_26_end: ;
}
void Frames::event_func_6106()
{
    // event 1838_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1838_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (8))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1838_26_end;
        FrameObject * single_instance_1838_26_0; single_instance_1838_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclaw_1513_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossreflectobeam_1406(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1838_26_0 == NULL)
                    single_instance_1838_26_0 = new_obj;
            }
        }
        if (single_instance_1838_26_0 == NULL) {
            single_instance_1838_26_0 = add_object(create_bossreflectobeam_1406(0, 0), 0);
            single_instance_1838_26_0->destroy();
        }
    }
    event_1838_26_end: ;
}
void Frames::event_func_6107()
{
    // event 1839_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1839_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1839_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(8))*2-get_min(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(10), 16), 3));
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1839_26_end: ;
}
void Frames::event_func_6108()
{
    // event 1840_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1840_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (14))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1840_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, -2);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1840_26_end: ;
}
void Frames::event_func_6109()
{
    // event 1841_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1841_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1841_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+1, 16));
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1841_26_end: ;
}
void Frames::event_func_6110()
{
    // event 1842_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1842_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1842_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.1);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1842_26_end: ;
}
void Frames::event_func_6111()
{
    // event 1843_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1843_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(bossclaw_1513_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1843_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1843_26_end: ;
}
void Frames::event_func_6112()
{
    // event 1844_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1844_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1512_instances.has_selection()) goto event_1844_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = true;
        }
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1844_26_end: ;
}
void Frames::event_func_6113()
{
    // event 1845_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1845_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1845_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+3, 20));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+3, 20));
            ((Active*)*it)->alterables->values.add(4, 12);
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4))*50-45, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->alterables->values.get(4))*50, 0);
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(4)-40)*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-10, ((Active*)get_instance(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120));
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
    }
    event_1845_26_end: ;
}
void Frames::event_func_6114()
{
    // event 1846_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1846_26_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1846_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1846_26_end;
        {
            if (loops == NULL) goto dynamic_1846_26_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1846_26_0_end;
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
        dynamic_1846_26_0_end: ;
        // {}
        // {(1513, 2): 'bossclaw_1513_instances'}
    }
    event_1846_26_end: ;
}
void Frames::event_func_6115()
{
    // event 1847_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1847_26_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1847_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1847_26_end;
        FrameObject * single_instance_1847_26_0; single_instance_1847_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclaw_1513_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1847_26_0 == NULL)
                    single_instance_1847_26_0 = new_obj;
            }
        }
        if (single_instance_1847_26_0 == NULL) {
            single_instance_1847_26_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1847_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1847_26_0))->set_x(((Active*)single_instance_1847_26_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1847_26_0))->set_y(((Active*)single_instance_1847_26_0)->get_y()-20+randrange_event(41));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_1847_26_end: ;
}
void Frames::event_func_6116()
{
    // event 1848_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1848_26_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1848_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        FrameObject * single_instance_1848_26_0; single_instance_1848_26_0 = pick_random(bossclawpiece1_1405_instances);
        if (single_instance_1848_26_0 == NULL) goto event_1848_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1848_26_end;
        FrameObject * single_instance_1848_26_1; single_instance_1848_26_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)single_instance_1848_26_0)->x + 0, ((Active*)single_instance_1848_26_0)->y + 0), ((Active*)single_instance_1848_26_0)->layer);
            if (single_instance_1848_26_1 == NULL)
                single_instance_1848_26_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1848_26_1))->set_x(((Active*)single_instance_1848_26_1)->get_x()-15+randrange_event(31));
        ((Active*)((Active*)single_instance_1848_26_1))->set_y(((Active*)single_instance_1848_26_1)->get_y()-15+randrange_event(31));
    }
    event_1848_26_end: ;
}
void Frames::event_func_6117()
{
    // event 1849_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1849_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1849_26_end;
        yellowspringupleft_449_instances.clear_selection();
        pick_objects_in_zone(yellowspringupleft_449_instances, 0, 0, 7483, 1200);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1849_26_end: ;
}
void Frames::event_func_6118()
{
    // event 1850_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1850_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1850_26_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossclaw_1513_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        // select single: false true true
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator p_it(bossclawpiece1_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        // select single: false true true
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator p_it(bossclawpiece4_1402_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_basics_1 = false;
    
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -16);
        }
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(8)*-2+4);
        }
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1850_26_1; single_instance_1850_26_1 = NULL;
        // select single: true false false
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1850_26_1 == NULL)
                    single_instance_1850_26_1 = new_obj;
            }
        }
        if (single_instance_1850_26_1 == NULL) {
            single_instance_1850_26_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1850_26_1->destroy();
        }
        bossclawbase_1517_instances.clear_selection();
        for (ObjectIterator it(bossclawbase_1517_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1850_26_end: ;
}
void Frames::event_func_6119()
{
    // event 1851_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1851_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1851_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.5);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.5);
        }
    }
    event_1851_26_end: ;
}
void Frames::event_func_6120()
{
    // event 1852_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1852_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1852_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossclawpiece1_1405_instances.has_selection()) goto event_1852_26_end;
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1852_26_0; single_instance_1852_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclawpiece1_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1852_26_0 == NULL)
                    single_instance_1852_26_0 = new_obj;
            }
        }
        if (single_instance_1852_26_0 == NULL) {
            single_instance_1852_26_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1852_26_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5_314, -1, 1);
    }
    event_1852_26_end: ;
}
void Frames::event_func_6121()
{
    // event 1853_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1853_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1853_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(bossclawpiece1_1405_instances, qualifier_8)) goto event_1853_26_end;
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1853_26_0; single_instance_1853_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclawpiece1_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1853_26_0 == NULL)
                    single_instance_1853_26_0 = new_obj;
            }
        }
        if (single_instance_1853_26_0 == NULL) {
            single_instance_1853_26_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1853_26_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5_314, -1, 1);
    }
    event_1853_26_end: ;
}
void Frames::event_func_6122()
{
    // event 1854_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1854_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1854_26_end;
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossclawpiece1_1405_instances.has_selection()) goto event_1854_26_end;
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1854_26_end: ;
}
void Frames::event_func_6123()
{
    // event 1855_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1855_26_end;
        if (!((bossclawpiece1_1405_instances.size()) == (0))) goto event_1855_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
            group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(6538, 525);
            pos_end_1855_26_0: ;
        }
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(1-1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1855_26_end: ;
}
void Frames::event_func_6124()
{
    // event 1856_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1856_26_end;
        bossreflectobeam_1406_instances.clear_selection();
        for (ObjectIterator it(bossreflectobeam_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1856_26_end: ;
}
void Frames::event_func_6125()
{
    // event 1857_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1857_26_end;
        bossreflectobeam_1406_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(bossreflectobeam_1406_instances, qualifier_8)) goto event_1857_26_end;
        for (ObjectIterator it(bossreflectobeam_1406_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(4096)) { it.deselect(); continue; }
        }
        if (!bossreflectobeam_1406_instances.has_selection()) goto event_1857_26_end;
        for (ObjectIterator it(bossreflectobeam_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        FrameObject * single_instance_1857_26_0; single_instance_1857_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossreflectobeam_1406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1857_26_0 == NULL)
                    single_instance_1857_26_0 = new_obj;
            }
        }
        if (single_instance_1857_26_0 == NULL) {
            single_instance_1857_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1857_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1857_26_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1857_26_0))->set_x(((Active*)single_instance_1857_26_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1857_26_0))->set_y(((Active*)single_instance_1857_26_0)->get_y()-10+randrange_event(21));
    }
    event_1857_26_end: ;
}
void Frames::event_func_6126()
{
    // event 1859_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1859_26_end;
        bossreflectobeam_1406_instances.clear_selection();
        for (ObjectIterator it(bossreflectobeam_1406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossreflectobeam_1406_instances.has_selection()) goto event_1859_26_end;
        for (ObjectIterator it(bossreflectobeam_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1859_26_end: ;
}
void Frames::event_func_6127()
{
    // event 1860_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1860_26_end;
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1860_26_end: ;
}
void Frames::event_func_6128()
{
    // event 1861_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1861_26_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_1861_26_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1861_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1861_26_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1861_26_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1861_26_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1861_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1861_26_end: ;
}
void Frames::event_func_6129()
{
    // event 1872_26
    {
        if (!(group_main_engine_1)) goto event_1872_26_end;
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1531_instances.has_selection()) goto event_1872_26_end;
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1872_26_end: ;
}
void Frames::event_func_6130()
{
    // event 1873_26
    {
        if (!(group_main_engine_1)) goto event_1873_26_end;
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1531_instances.has_selection()) goto event_1873_26_end;
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1873_26_end: ;
}
void Frames::event_func_6131()
{
    // event 1874_26
    {
        if (!(group_main_engine_1)) goto event_1874_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar2_1532_instances.has_selection()) goto event_1874_26_end;
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1874_26_end: ;
}
void Frames::event_func_6132()
{
    // event 1875_26
    {
        if (!(group_main_engine_1)) goto event_1875_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar2_1532_instances.has_selection()) goto event_1875_26_end;
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1875_26_end: ;
}
void Frames::event_func_6133()
{
    // event 1876_26
    {
        if (!(group_main_engine_1)) goto event_1876_26_end;
        gimmickmovingpillar3_1533_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar3_1533_instances.has_selection()) goto event_1876_26_end;
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1876_26_end: ;
}
void Frames::event_func_6134()
{
    // event 1877_26
    {
        if (!(group_main_engine_1)) goto event_1877_26_end;
        gimmickmovingpillar3_1533_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar3_1533_instances.has_selection()) goto event_1877_26_end;
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1877_26_end: ;
}
void Frames::event_func_6135()
{
    // event 1878_26
    {
        if (!(group_main_engine_1)) goto event_1878_26_end;
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1531_instances.has_selection()) goto event_1878_26_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1878_26_end: ;
}
void Frames::event_func_6136()
{
    // event 1879_26
    {
        if (!(group_main_engine_1)) goto event_1879_26_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+3);
    }
    event_1879_26_end: ;
}
void Frames::event_func_6137()
{
    // event 1880_26
    bool or_result_1880_26 = false;
    bool or_temp_result_1880_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1880_26_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickmovingpillar1_1531_instances)) goto or_event_1880_26_0_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_1880_26_0_end;
        or_result_1880_26 = true;
        or_temp_result_1880_26_0 = true;
    }
    or_event_1880_26_0_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    gimmickmovingpillar1_1531_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1880_26_0) {
        playersensortopbig_412_instances.save_selection();
        gimmickmovingpillar1_1531_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1880_26
    bool or_temp_result_1880_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1880_26_1_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickmovingpillar3_1533_instances)) goto or_event_1880_26_1_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1880_26_1_end;
        or_result_1880_26 = true;
        or_temp_result_1880_26_1 = true;
        or_event_1880_26_1_end: ;
        gimmickmovingpillar3_1533_instances.clear_saved_selection();
        if (or_temp_result_1880_26_1) {
            playersensortopbig_412_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            gimmickmovingpillar3_1533_instances.save_selection();
        }
        if (!or_result_1880_26) goto or_final_or_event_1880_26_1_end;
        playersensortopbig_412_instances.empty_selection();
        gimmickmovingpillar1_1531_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickmovingpillar3_1533_instances.empty_selection();
        if (or_temp_result_1880_26_0 || or_temp_result_1880_26_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1880_26_0) {
            gimmickmovingpillar1_1531_instances.restore_selection();
        }
        if (or_temp_result_1880_26_0 || or_temp_result_1880_26_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1880_26_1) {
            gimmickmovingpillar3_1533_instances.restore_selection();
        }
        guirings_130_instances.clear_selection();
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(0);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 9);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_1880_26_1_end: ;
}
void Frames::event_func_6138()
{
    // event 1881_26
    {
        if (!(group_main_engine_1)) goto event_1881_26_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()-3);
    }
    event_1881_26_end: ;
}
void Frames::event_func_6139()
{
    // event 1882_26
    {
        if (!(group_main_engine_1)) goto event_1882_26_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1882_26_end;
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingpillar2_1532_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingpillar3_1533_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1882_26_end: ;
}
void Frames::event_func_6140()
{
    // event 2091_26
    {
        if (!(group_main_engine_1)) goto event_2091_26_end;
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
        }
    }
    event_2091_26_end: ;
}
void Frames::event_func_6141()
{
    // event 2092_26
    {
        if (!(group_pause_1)) goto event_2092_26_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2092_26_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2092_26_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2092_26_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2092_26_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1525_instances))->stop_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1527_instances))->stop_animation();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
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
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        ((Active*)get_instance(gimmickelevator_1521_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2092_26_end: ;
}
void Frames::event_func_6142()
{
    // event 2093_26
    bool or_result_2093_26 = false;
    bool or_temp_result_2093_26_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2093_26_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2093_26_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2093_26_0_end;
        or_result_2093_26 = true;
        or_temp_result_2093_26_0 = true;
    }
    or_event_2093_26_0_end: ;
    // event 2093_26
    bool or_temp_result_2093_26_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2093_26_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2093_26_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2093_26_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2093_26_1_end;
        or_result_2093_26 = true;
        or_temp_result_2093_26_1 = true;
        or_event_2093_26_1_end: ;
        if (!or_result_2093_26) goto or_final_or_event_2093_26_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickpickaxe_1526_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1525_instances))->start_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1527_instances))->start_animation();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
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
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        ((Active*)get_instance(gimmickelevator_1521_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        enemyspark_1225_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1225_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2093_26_1_end: ;
}
void Frames::handle_frame_27_events()
{
    test_collisions_26();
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
    event_func_5566();
    event_func_4844();
    event_func_4041();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_5862();
    event_func_5659();
    event_func_5660();
    event_func_5661();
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
    event_func_1491();
    event_func_1492();
    event_func_1493();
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
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_5863();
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
    event_func_5864();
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
    event_func_5865();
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
    event_func_5866();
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
    event_func_5867();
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
    event_func_2121();
    event_func_2122();
    event_func_2123();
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
    event_func_2148();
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
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2450();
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
    event_func_5868();
    event_func_3097();
    event_func_4785();
    event_func_5869();
    event_func_5870();
    event_func_5871();
    event_func_4789();
    event_func_4790();
    event_func_5872();
    event_func_5873();
    event_func_5874();
    event_func_5180();
    event_func_5875();
    event_func_5876();
    event_func_5877();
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
    event_func_3872();
    event_func_3873();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_5878();
    event_func_5879();
    event_func_5880();
    event_func_5881();
    event_func_5882();
    event_func_5883();
    event_func_5884();
    event_func_5885();
    event_func_5886();
    event_func_5887();
    event_func_5888();
    event_func_5889();
    event_func_5890();
    event_func_5891();
    event_func_5892();
    event_func_5893();
    event_func_5894();
    event_func_5895();
    event_func_5896();
    event_func_5897();
    event_func_5898();
    event_func_5899();
    event_func_5900();
    event_func_5901();
    event_func_5902();
    event_func_5903();
    event_func_5904();
    event_func_5905();
    event_func_5906();
    event_func_5471();
    event_func_5472();
    event_func_5907();
    event_func_5908();
    event_func_5909();
    event_func_5910();
    event_func_5911();
    event_func_5912();
    event_func_5913();
    event_func_5914();
    event_func_5915();
    event_func_5916();
    event_func_5917();
    event_func_5918();
    event_func_5919();
    event_func_5920();
    event_func_5921();
    event_func_5922();
    event_func_5923();
    event_func_5924();
    event_func_5925();
    event_func_4159();
    event_func_5926();
    event_func_5927();
    event_func_5928();
    event_func_5929();
    event_func_5930();
    event_func_5931();
    event_func_5932();
    event_func_5933();
    event_func_5934();
    event_func_5935();
    event_func_5936();
    event_func_5937();
    event_func_5938();
    event_func_5939();
    event_func_5940();
    event_func_5941();
    event_func_5942();
    event_func_5943();
    event_func_5944();
    event_func_5945();
    event_func_5946();
    event_func_5947();
    event_func_5948();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_5567();
    event_func_5568();
    event_func_5569();
    event_func_5570();
    event_func_5571();
    event_func_5572();
    event_func_5573();
    event_func_5574();
    event_func_5575();
    event_func_5576();
    event_func_5577();
    event_func_5578();
    event_func_5579();
    event_func_5580();
    event_func_5581();
    event_func_5530();
    event_func_5531();
    event_func_5532();
    event_func_5533();
    event_func_5534();
    event_func_5535();
    event_func_5536();
    event_func_5537();
    event_func_5538();
    event_func_5539();
    event_func_5540();
    event_func_5541();
    event_func_5542();
    event_func_5543();
    event_func_5544();
    event_func_5545();
    event_func_5546();
    event_func_5547();
    event_func_5548();
    event_func_5549();
    event_func_5550();
    event_func_5551();
    event_func_5552();
    event_func_5553();
    event_func_5554();
    event_func_5555();
    event_func_5556();
    event_func_5557();
    event_func_5558();
    event_func_5559();
    event_func_5560();
    event_func_5561();
    event_func_5562();
    event_func_5563();
    event_func_5564();
    event_func_5565();
    event_func_5510();
    event_func_5511();
    event_func_5512();
    event_func_5513();
    event_func_5514();
    event_func_5515();
    event_func_5516();
    event_func_5517();
    event_func_5518();
    event_func_5519();
    event_func_5520();
    event_func_5521();
    event_func_5522();
    event_func_5523();
    event_func_5524();
    event_func_5525();
    event_func_5526();
    event_func_5527();
    event_func_5949();
    event_func_5529();
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_5950();
    event_func_5583();
    event_func_5584();
    event_func_5585();
    event_func_5586();
    event_func_5587();
    event_func_5588();
    event_func_5951();
    event_func_5590();
    event_func_5591();
    event_func_5592();
    event_func_5593();
    event_func_5594();
    event_func_5595();
    event_func_5596();
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_4039();
    event_func_4040();
    event_func_5600();
    event_func_5601();
    event_func_5602();
    event_func_5603();
    event_func_5604();
    event_func_5605();
    event_func_5606();
    event_func_5607();
    event_func_5608();
    event_func_5952();
    event_func_5953();
    event_func_5954();
    event_func_5955();
    event_func_5956();
    event_func_5957();
    event_func_5958();
    event_func_5959();
    event_func_5960();
    event_func_5961();
    event_func_5962();
    event_func_5963();
    event_func_5964();
    event_func_5965();
    event_func_5966();
    event_func_5967();
    event_func_5968();
    event_func_5969();
    event_func_5970();
    event_func_3132();
    event_func_5971();
    event_func_3421();
    event_func_5972();
    event_func_5973();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5704();
    event_func_5974();
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5975();
    event_func_5976();
    event_func_5977();
    event_func_5978();
    event_func_5979();
    event_func_5980();
    if (!group_main_engine_level_specific_methods_cutscenes_claw_appears_1) goto group_main_engine_level_specific_methods_cutscenes_claw_appears_1_end;
    event_func_5981();
    event_func_5982();
    event_func_5983();
    event_func_5984();
    event_func_5985();
    event_func_5986();
    event_func_5987();
    event_func_5988();
    event_func_5989();
    event_func_5990();
    event_func_5991();
    event_func_5992();
    event_func_5993();
    event_func_5994();
    event_func_5995();
    event_func_5996();
    event_func_5997();
    event_func_5998();
    event_func_5999();
    event_func_6000();
    event_func_6001();
    event_func_6002();
    event_func_6003();
    event_func_6004();
    event_func_6005();
    event_func_6006();
    event_func_6007();
    event_func_6008();
    event_func_6009();
    event_func_6010();
    event_func_6011();
    event_func_6012();
    event_func_6013();
    event_func_6014();
    event_func_6015();
    event_func_6016();
    event_func_6017();
    event_func_6018();
    event_func_6019();
    event_func_6020();
    event_func_6021();
    event_func_6022();
    event_func_6023();
    event_func_6024();
    event_func_6025();
    event_func_6026();
    event_func_6027();
    event_func_6028();
    event_func_6029();
    event_func_6030();
    event_func_6031();
    event_func_6032();
    event_func_6033();
    group_main_engine_level_specific_methods_cutscenes_claw_appears_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_1_end;
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1_end;
    event_func_6034();
    event_func_6035();
    event_func_6036();
    event_func_6037();
    event_func_6038();
    event_func_6039();
    event_func_6040();
    event_func_6041();
    event_func_6042();
    event_func_6043();
    event_func_6044();
    event_func_6045();
    event_func_6046();
    event_func_6047();
    event_func_6048();
    event_func_6049();
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1_end: ;
    event_func_6050();
    event_func_6051();
    event_func_6052();
    event_func_6053();
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1_end;
    event_func_6054();
    event_func_6055();
    event_func_6056();
    event_func_6057();
    event_func_6058();
    event_func_6059();
    event_func_6060();
    event_func_6061();
    event_func_6062();
    event_func_6063();
    event_func_6064();
    event_func_6065();
    event_func_6066();
    event_func_6067();
    event_func_6068();
    event_func_6069();
    event_func_6070();
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_1_end: ;
    event_func_6071();
    event_func_6072();
    event_func_6073();
    event_func_6074();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_basics_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_basics_1_end;
    event_func_6075();
    event_func_6076();
    event_func_6077();
    event_func_6078();
    event_func_6079();
    event_func_6080();
    group_main_engine_level_specific_methods_bosses_boss_claw_basics_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1_end;
    event_func_6081();
    event_func_6082();
    event_func_6083();
    group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_standby_1_end;
    event_func_6084();
    event_func_6085();
    event_func_6086();
    event_func_6087();
    event_func_6088();
    event_func_6089();
    event_func_6090();
    event_func_6091();
    event_func_6092();
    event_func_6093();
    group_main_engine_level_specific_methods_bosses_boss_claw_standby_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1_end;
    event_func_6094();
    event_func_6095();
    event_func_6096();
    event_func_6097();
    event_func_6098();
    event_func_6099();
    event_func_6100();
    event_func_6101();
    event_func_6102();
    event_func_6103();
    group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1_end;
    event_func_6104();
    event_func_6105();
    event_func_6106();
    event_func_6107();
    event_func_6108();
    event_func_6109();
    event_func_6110();
    event_func_6111();
    group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1_end: ;
    event_func_6112();
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1_end;
    event_func_6113();
    event_func_6114();
    event_func_6115();
    event_func_6116();
    event_func_6117();
    event_func_6118();
    event_func_6119();
    event_func_6120();
    event_func_6121();
    event_func_6122();
    event_func_6123();
    group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1_end: ;
    event_func_6124();
    event_func_6125();
    event_func_6126();
    event_func_6127();
    event_func_6128();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_5781();
    event_func_6129();
    event_func_6130();
    event_func_6131();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_5790();
    event_func_5791();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_3377();
    event_func_2709();
    event_func_2710();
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
    event_func_2734();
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
    event_func_6140();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_6141();
    event_func_6142();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_27_pre_events()
{
    event_func_2781();
}
void Frames::event_func_6143()
{
    // event 1_26
    {
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1_26_end: ;
}
void Frames::event_func_6144()
{
    // event 2_26
    {
        if (!(group_main_engine_1)) goto event_2_26_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_2_26_end: ;
}
void Frames::event_func_6145()
{
    // event 8_26
    {
        if (!(group_main_engine_1)) goto event_8_26_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 17);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 5);
        ((Active*)get_instance(sign_368_instances))->set_visible(false);
    }
    event_8_26_end: ;
}
void Frames::event_func_6146()
{
    // event 25_26
    {
        if (!(group_main_engine_1)) goto event_25_26_end;
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 1);
            ((SystemBox*)*it)->alterables->values.set(4, 0.94);
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.95);
            ((SystemBox*)*it)->alterables->values.set(4, 0.92);
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.85);
            ((SystemBox*)*it)->alterables->values.set(4, 0.85);
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.4);
            ((SystemBox*)*it)->alterables->values.set(4, 0.4);
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.37);
            ((SystemBox*)*it)->alterables->values.set(4, 0.36);
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.85);
    }
    event_25_26_end: ;
}
void Frames::event_func_6147()
{
    // event 1421_26
    {
        if (!(group_main_engine_1)) goto event_1421_26_end;
        gimmickpickaxe_1526_instances.clear_selection();
        spread_value(gimmickpickaxe_1526_instances, 0, 0);
        spread_value(gimmickpickaxe_1526_instances, 3, 0);
        for (ObjectIterator it(gimmickpickaxe_1526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (sin_deg(((Active*)*it)->alterables->values.get(3)*45)*15)+15);
        }
    }
    event_1421_26_end: ;
}
void Frames::event_func_6148()
{
    // event 1443_26
    {
        if (!(group_main_engine_1)) goto event_1443_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        spread_value(gimmickrisingswing_1529_instances, 17, 0);
        gimmickrisingswingpiece_1530_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0));
        }
        spread_value(gimmickrisingswingpiece_1530_instances, 0, 0);
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get_int(0)%MathHelper()%4);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get_int(0)/MathHelper()/4);
        }
    }
    event_1443_26_end: ;
}
