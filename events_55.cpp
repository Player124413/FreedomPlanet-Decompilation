#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4665()
{
    // event 1549_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1549_20_end;
        if (not_always_1549_20 > loop_count) {
            not_always_1549_20 = loop_count + 2;
            goto event_1549_20_end;
        }
        not_always_1549_20 = loop_count + 2;
        bossserpentinebody_996_instances.clear_selection();
        spread_value(bossserpentinebody_996_instances, 1, 1);
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        frontrock1_995_instances.clear_selection();
        spread_value(frontrock1_995_instances, 0, 0);
        set_display_center(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_x()+40, -1);
        set_display_center(-1, ((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_y()-50);
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(1)*0.05)));
        }
            group_pause_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1549_20_end: ;
}
void Frames::event_func_4666()
{
    // event 1550_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1550_20_end;
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!frontrock1_995_instances.has_selection()) goto event_1550_20_end;
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1550_20_end: ;
}
void Frames::event_func_4667()
{
    // event 1551_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1551_20_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (200))) goto event_1551_20_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1551_20_end: ;
}
void Frames::event_func_4668()
{
    // event 1552_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1552_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1552_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1552_20_end: ;
}
void Frames::event_func_4669()
{
    // event 1553_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1553_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
        }
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(1)*4), -30));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
        }
    }
    event_1553_20_end: ;
}
void Frames::event_func_4670()
{
    // event 1554_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1554_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (120))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1554_20_end;
        {
            loop_serpent_step_running = true;
            int times = int(1);
            loop_serpent_step_index = 0;
            while (loop_serpent_step_index < times) {
                loop_serpent_step_20();
                if (!loop_serpent_step_running) break;
                loop_serpent_step_index++;
            }
        }
        // {}
        // {(998, 2): 'bossserpentinehead_998_instances'}
    }
    event_1554_20_end: ;
}
void Frames::event_func_4671()
{
    // event 1561_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1561_20_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1561_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1561_20_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1561_20_end: ;
}
void Frames::event_func_4672()
{
    // event 1562_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1562_20_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (5))) goto event_1562_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1562_20_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1562_20_end: ;
}
void Frames::event_func_4673()
{
    // event 1563_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1563_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1563_20_end;
        if (!((sin_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(0)*4)) > (0.5))) goto event_1563_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1563_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1563_20_end: ;
}
void Frames::event_func_4674()
{
    // event 1564_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1564_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1564_20_end;
        if (!((sin_deg(((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->alterables->values.get(0)*4)) < (-0.5))) goto event_1564_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1564_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1564_20_end: ;
}
void Frames::event_func_4675()
{
    // event 1565_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1565_20_end;
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((sin_deg(((Active*)*it)->alterables->values.get(0)*4)+1)*2);
        }
        {
            loop_serpent_segments_running = true;
            int times = int(bossserpentinebody_996_instances.size());
            loop_serpent_segments_index = 0;
            while (loop_serpent_segments_index < times) {
                loop_serpent_segments_20();
                if (!loop_serpent_segments_running) break;
                loop_serpent_segments_index++;
            }
        }
        // {}
        // {(996, 2): 'bossserpentinebody_996_instances'}
    }
    event_1565_20_end: ;
}
void Frames::event_func_4676()
{
    // event 1566_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1566_20_end;
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!frontrock1_995_instances.has_selection()) goto event_1566_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_995_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1566_20_end;
        {
            ObjectIterator other_it(frontrock1_995_instances);
            for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1566_20_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1566_20_0_end: ;
    }
    event_1566_20_end: ;
}
void Frames::event_func_4677()
{
    // event 1567_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1567_20_end;
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!frontrock1_995_instances.has_selection()) goto event_1567_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_995_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1567_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1567_20_end: ;
}
void Frames::event_func_4678()
{
    // event 1569_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1569_20_end;
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!frontrock1_995_instances.has_selection()) goto event_1569_20_end;
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_995_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_996_instances.has_selection()) goto event_1569_20_end;
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1569_20_end: ;
}
void Frames::event_func_4679()
{
    // event 1570_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1570_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()+80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1570_20_end;
        set_display_center(-1, ((Active*)get_single(bossserpentinehead_998_instances, default_active_instance))->get_y()+40);
    }
    event_1570_20_end: ;
}
void Frames::event_func_4680()
{
    // event 1571_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1571_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (120))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1571_20_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1 = true;
        }
    }
    event_1571_20_end: ;
}
void Frames::event_func_4681()
{
    // event 1572_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1572_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1572_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1572_20_end: ;
}
void Frames::event_func_4682()
{
    // event 1573_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1573_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1573_20_end;
        if (not_always_1573_20 > loop_count) {
            not_always_1573_20 = loop_count + 2;
            goto event_1573_20_end;
        }
        not_always_1573_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(2881, 297);
            pos_end_1573_20_0: ;
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(0)-40);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(3)+180);
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1573_20_end: ;
}
void Frames::event_func_4683()
{
    // event 1574_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1574_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (122))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1574_20_end;
        set_display_center(-1, frame_bottom()-((frame_bottom()-frame_top())*0.5)-1);
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
            ((Active*)*it)->alterables->values.sub(4, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.02));
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        set_display_center(frame_right()-((frame_right()-frame_left())*0.5)+1, -1);
    }
    event_1574_20_end: ;
}
void Frames::event_func_4684()
{
    // event 1575_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1575_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (85))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1575_20_end;
        if (not_always_1575_20 > loop_count) {
            not_always_1575_20 = loop_count + 2;
            goto event_1575_20_end;
        }
        not_always_1575_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1575_20_end: ;
}
void Frames::event_func_4685()
{
    // event 1576_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1576_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (114))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1576_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1576_20_end: ;
}
void Frames::event_func_4686()
{
    // event 1577_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1577_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (122))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1577_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1577_20_end: ;
}
void Frames::event_func_4687()
{
    // event 1578_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1578_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1578_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1578_20_end: ;
}
void Frames::event_func_4688()
{
    // event 1579_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1579_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (122))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_animation_finished(11))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1579_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1579_20_end: ;
}
void Frames::event_func_4689()
{
    // event 1580_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1580_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1580_20_end;
        if (not_always_1580_20 > loop_count) {
            not_always_1580_20 = loop_count + 2;
            goto event_1580_20_end;
        }
        not_always_1580_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(2, 2);
        }
    }
    event_1580_20_end: ;
}
void Frames::event_func_4690()
{
    // event 1581_20
    bool or_result_1581_20 = false;
    bool or_temp_result_1581_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto or_event_1581_20_0_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1581_20_0_end;
        or_result_1581_20 = true;
        or_temp_result_1581_20_0 = true;
    }
    or_event_1581_20_0_end: ;
    npcserpentine_997_instances.clear_saved_selection();
    if (or_temp_result_1581_20_0) {
        npcserpentine_997_instances.save_selection();
    }
    // event 1581_20
    bool or_temp_result_1581_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto or_event_1581_20_1_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto or_event_1581_20_1_end;
        or_result_1581_20 = true;
        or_temp_result_1581_20_1 = true;
        or_event_1581_20_1_end: ;
        if (or_temp_result_1581_20_1) {
            npcserpentine_997_instances.save_selection();
        }
        if (!or_result_1581_20) goto or_final_or_event_1581_20_1_end;
        npcserpentine_997_instances.empty_selection();
        if (or_temp_result_1581_20_0 || or_temp_result_1581_20_1) {
            npcserpentine_997_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
        }
    }
    or_final_or_event_1581_20_1_end: ;
}
void Frames::event_func_4691()
{
    // event 1582_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1582_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1582_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_1582_20_end: ;
}
void Frames::event_func_4692()
{
    // event 1583_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1583_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1583_20_end;
        if (not_always_1583_20 > loop_count) {
            not_always_1583_20 = loop_count + 2;
            goto event_1583_20_end;
        }
        not_always_1583_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 8);
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1583_20_0; single_instance_1583_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1583_20_0 == NULL)
                    single_instance_1583_20_0 = new_obj;
            }
        }
        if (single_instance_1583_20_0 == NULL) {
            single_instance_1583_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1583_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1583_20_0))->move_back();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        FrameObject * single_instance_1583_20_1; single_instance_1583_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_997_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelbackgroundplane2_901(parent->x + -320, parent->y + 0), parent->layer);
                if (single_instance_1583_20_1 == NULL)
                    single_instance_1583_20_1 = new_obj;
            }
        }
        if (single_instance_1583_20_1 == NULL) {
            single_instance_1583_20_1 = add_object(create_levelbackgroundplane2_901(0, 0), 0);
            single_instance_1583_20_1->destroy();
        }
        ((Active*)((Active*)single_instance_1583_20_1))->set_direction(4);
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(0, ((Active*)single_instance_1583_20_1)->get_x());
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(1, ((Active*)single_instance_1583_20_1)->get_y());
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(2, -5);
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
        ((Active*)((Active*)single_instance_1583_20_1))->alterables->values.set(5, 4);
    }
    event_1583_20_end: ;
}
void Frames::event_func_4693()
{
    // event 1584_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1584_20_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1584_20_end;
        set_display_center(((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5)+randrange_event(((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5)*2), -1);
        set_display_center(-1, ((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(4)-((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5)+randrange_event(((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5)*2));
    }
    event_1584_20_end: ;
}
void Frames::event_func_4694()
{
    // event 1585_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1585_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1585_20_end;
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_1585_20_end: ;
}
void Frames::event_func_4695()
{
    // event 1586_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1586_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1586_20_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) > (0))) goto event_1586_20_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1586_20_end: ;
}
void Frames::event_func_4696()
{
    // event 1587_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1587_20_end;
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_997_instances.has_selection()) goto event_1587_20_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) <= (0))) goto event_1587_20_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_20();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {(997, 2): 'npcserpentine_997_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 0);
    }
    event_1587_20_end: ;
}
void Frames::event_func_4697()
{
    // event 1588_20
    {
        if (!(group_main_engine_1)) goto event_1588_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3200))) goto event_1588_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (840))) goto event_1588_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(9))) goto event_1588_20_end;
        levelbackgroundplane2_901_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_901(-100, 0), 0);
            levelbackgroundplane2_901_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(900);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.enable(9);
    }
    event_1588_20_end: ;
}
void Frames::event_func_4698()
{
    // event 1589_20
    {
        if (!(group_main_engine_1)) goto event_1589_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3200))) goto event_1589_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (840))) goto event_1589_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(9))) goto event_1589_20_end;
        levelbackgroundplane2_901_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_901(-100, 0), 0);
            levelbackgroundplane2_901_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(1300);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.enable(9);
    }
    event_1589_20_end: ;
}
void Frames::event_func_4699()
{
    // event 1590_20
    {
        if (!(group_main_engine_1)) goto event_1590_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10800))) goto event_1590_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (750))) goto event_1590_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(8))) goto event_1590_20_end;
        levelbackgroundplane2_901_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_901(-100, 0), 0);
            levelbackgroundplane2_901_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-160);
            ((Active*)*it)->set_y(600);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.enable(8);
    }
    event_1590_20_end: ;
}
void Frames::event_func_4700()
{
    // event 1591_20
    {
        if (!(group_main_engine_1)) goto event_1591_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10800))) goto event_1591_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (750))) goto event_1591_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.is_off(8))) goto event_1591_20_end;
        levelbackgroundplane2_901_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_901(-100, 0), 0);
            levelbackgroundplane2_901_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-160);
            ((Active*)*it)->set_y(1050);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_1015_instances))->alterables->flags.enable(8);
    }
    event_1591_20_end: ;
}
void Frames::event_func_4701()
{
    // event 1592_20
    {
        if (!(group_main_engine_1)) goto event_1592_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1592_20_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) goto event_1592_20_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 = true;
        }
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_1592_20_end: ;
}
void Frames::event_func_4702()
{
    // event 1593_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1593_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1593_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 2.2);
        }
    }
    event_1593_20_end: ;
}
void Frames::event_func_4703()
{
    // event 1594_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1594_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1594_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1594_20_end: ;
}
void Frames::event_func_4704()
{
    // event 1595_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1595_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1595_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
            ((Active*)*it)->alterables->values.add(1, get_abs(cos_deg(((Active*)*it)->alterables->values.get(0)))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1595_20_end: ;
}
void Frames::event_func_4705()
{
    // event 1596_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1596_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1596_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
            ((Active*)*it)->alterables->values.add(1, get_abs(cos_deg(((Active*)*it)->alterables->values.get(0)))*((Active*)*it)->alterables->values.get(2)*-1);
        }
    }
    event_1596_20_end: ;
}
void Frames::event_func_4706()
{
    // event 1597_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1597_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(minibosswretchnidbase_1004_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1597_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1597_20_end: ;
}
void Frames::event_func_4707()
{
    // event 1598_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1598_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0-((Active*)get_single(minibosswretchnidbase_1004_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1598_20_end;
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1598_20_end: ;
}
void Frames::event_func_4708()
{
    // event 1599_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1599_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + 0);
            pos_end_1599_20_0: ;
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + 0);
            pos_end_1599_20_1: ;
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg1_975_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_2: ;
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg1_973_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_3: ;
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg2_977_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_4: ;
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg2_969_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_5: ;
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_6;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + 0);
            pos_end_1599_20_6: ;
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_7;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + 0);
            pos_end_1599_20_7: ;
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg4_976_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_8;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_8: ;
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidleftleg5_978_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_9: ;
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg4_974_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_10;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_10: ;
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(minibosswretchnidrightleg5_970_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_11;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_11: ;
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_12;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1599_20_12: ;
        }
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index));
            if (parent == NULL) goto pos_end_1599_20_13;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1599_20_13: ;
        }
    }
    event_1599_20_end: ;
}
void Frames::event_func_4709()
{
    // event 1600_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1600_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1600_20_end: ;
}
void Frames::event_func_4710()
{
    // event 1601_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1601_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 210+sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 330+sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 30+sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 150+sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180-sin_deg(((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(minibosswretchnidbase_1004_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1601_20_end: ;
}
void Frames::event_func_4711()
{
    // event 1602_20
    bool or_result_1602_20 = false;
    bool or_temp_result_1602_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto or_event_1602_20_0_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto or_event_1602_20_0_end;
        or_result_1602_20 = true;
        or_temp_result_1602_20_0 = true;
    }
    or_event_1602_20_0_end: ;
    minibosswretchnidbase_1004_instances.clear_saved_selection();
    if (or_temp_result_1602_20_0) {
        minibosswretchnidbase_1004_instances.save_selection();
    }
    // event 1602_20
    bool or_temp_result_1602_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto or_event_1602_20_1_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto or_event_1602_20_1_end;
        or_result_1602_20 = true;
        or_temp_result_1602_20_1 = true;
        or_event_1602_20_1_end: ;
        minibosswretchnidturret_1005_instances.clear_saved_selection();
        if (or_temp_result_1602_20_1) {
            minibosswretchnidturret_1005_instances.save_selection();
        }
        if (!or_result_1602_20) goto or_final_or_event_1602_20_1_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        minibosswretchnidturret_1005_instances.clear_selection();
        if (or_temp_result_1602_20_0) {
            minibosswretchnidbase_1004_instances.restore_selection();
        }
        if (or_temp_result_1602_20_1) {
            minibosswretchnidturret_1005_instances.restore_selection();
        }
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    or_final_or_event_1602_20_1_end: ;
}
void Frames::event_func_4712()
{
    // event 1603_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1603_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (100))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1603_20_end;
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1603_20_end: ;
}
void Frames::event_func_4713()
{
    // event 1604_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1604_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (140))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1604_20_end;
        FrameObject * single_instance_1604_20_0; single_instance_1604_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_1005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1604_20_0 == NULL)
                    single_instance_1604_20_0 = new_obj;
            }
        }
        if (single_instance_1604_20_0 == NULL) {
            single_instance_1604_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1604_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1604_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_1005_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1604_20_0))->alterables->flags.enable(1);
    }
    event_1604_20_end: ;
}
void Frames::event_func_4714()
{
    // event 1605_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1605_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (155))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1605_20_end;
        FrameObject * single_instance_1605_20_0; single_instance_1605_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_1005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1605_20_0 == NULL)
                    single_instance_1605_20_0 = new_obj;
            }
        }
        if (single_instance_1605_20_0 == NULL) {
            single_instance_1605_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1605_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1605_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_1005_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1605_20_0))->alterables->flags.enable(1);
    }
    event_1605_20_end: ;
}
void Frames::event_func_4715()
{
    // event 1606_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1606_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (170))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1606_20_end;
        FrameObject * single_instance_1606_20_0; single_instance_1606_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_1005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1606_20_0 == NULL)
                    single_instance_1606_20_0 = new_obj;
            }
        }
        if (single_instance_1606_20_0 == NULL) {
            single_instance_1606_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1606_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1606_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_1005_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1606_20_0))->alterables->flags.enable(1);
    }
    event_1606_20_end: ;
}
void Frames::event_func_4716()
{
    // event 1607_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1607_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (185))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1607_20_end;
        FrameObject * single_instance_1607_20_0; single_instance_1607_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_1005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1607_20_0 == NULL)
                    single_instance_1607_20_0 = new_obj;
            }
        }
        if (single_instance_1607_20_0 == NULL) {
            single_instance_1607_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1607_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1607_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_1005_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        ((Active*)((Active*)single_instance_1607_20_0))->alterables->flags.enable(1);
    }
    event_1607_20_end: ;
}
void Frames::event_func_4717()
{
    // event 1608_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1608_20_end;
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (200))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidturret_1005_instances.has_selection()) goto event_1608_20_end;
        FrameObject * single_instance_1608_20_0; single_instance_1608_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidturret_1005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1608_20_0 == NULL)
                    single_instance_1608_20_0 = new_obj;
            }
        }
        if (single_instance_1608_20_0 == NULL) {
            single_instance_1608_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1608_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1608_20_0))->set_direction(((Active*)get_single(minibosswretchnidturret_1005_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -80);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)((Active*)single_instance_1608_20_0))->alterables->flags.enable(1);
    }
    event_1608_20_end: ;
}
void Frames::event_func_4718()
{
    // event 1609_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1609_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1609_20_end;
        if (not_always_1609_20 > loop_count) {
            not_always_1609_20 = loop_count + 2;
            goto event_1609_20_end;
        }
        not_always_1609_20 = loop_count + 2;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    event_1609_20_end: ;
}
void Frames::event_func_4719()
{
    // event 1610_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1610_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1610_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1610_20_end: ;
}
void Frames::event_func_4720()
{
    // event 1611_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1611_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1611_20_end;
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1 = true;
        }
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1611_20_end: ;
}
void Frames::event_func_4721()
{
    // event 1612_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1612_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1612_20_end;
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.toggle(10);
        }
    }
    event_1612_20_end: ;
}
void Frames::event_func_4722()
{
    // event 1613_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1613_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(10))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1613_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1613_20_end: ;
}
void Frames::event_func_4723()
{
    // event 1614_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1614_20_end;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidweakspot_1006_instances.has_selection()) goto event_1614_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1614_20_end: ;
}
void Frames::event_func_4724()
{
    // event 1615_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1615_20_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1615_20_end;
        if (!((minibosswretchnidbase_1004_instances.size()) > (0))) goto event_1615_20_end;
        FrameObject * single_instance_1615_20_0; single_instance_1615_20_0 = NULL;
        // select single: true false false
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator p_it(minibosswretchnidbase_1004_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1615_20_0 == NULL)
                    single_instance_1615_20_0 = new_obj;
            }
        }
        if (single_instance_1615_20_0 == NULL) {
            single_instance_1615_20_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1615_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1615_20_0))->set_x(((Active*)single_instance_1615_20_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1615_20_0))->set_y(((Active*)single_instance_1615_20_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        {
            if (loops == NULL) goto dynamic_1615_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1615_20_1_end;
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
        dynamic_1615_20_1_end: ;
        // {}
        // {(1004, 2): 'minibosswretchnidbase_1004_instances'}
    }
    event_1615_20_end: ;
}
void Frames::event_func_4725()
{
    // event 1616_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1616_20_end;
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_1004_instances.has_selection()) goto event_1616_20_end;
        if (not_always_1616_20 > loop_count) {
            not_always_1616_20 = loop_count + 2;
            goto event_1616_20_end;
        }
        not_always_1616_20 = loop_count + 2;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -1);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -6);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -4);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 6);
            ((Active*)*it)->alterables->values.set(2, -5);
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
            ((Active*)*it)->alterables->values.set(2, -4);
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 4);
            ((Active*)*it)->alterables->values.set(2, -2);
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1616_20_0; single_instance_1616_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidbase_1004_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 21), parent->layer);
                if (single_instance_1616_20_0 == NULL)
                    single_instance_1616_20_0 = new_obj;
            }
        }
        if (single_instance_1616_20_0 == NULL) {
            single_instance_1616_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1616_20_0->destroy();
        }
        FrameObject * single_instance_1616_20_1; single_instance_1616_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosswretchnidbase_1004_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1616_20_1 == NULL)
                    single_instance_1616_20_1 = new_obj;
            }
        }
        if (single_instance_1616_20_1 == NULL) {
            single_instance_1616_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1616_20_1->destroy();
        }
    }
    event_1616_20_end: ;
}
void Frames::event_func_4726()
{
    // event 1617_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1617_20_end;
        if (!((minibosswretchnidbase_1004_instances.size()) == (0))) goto event_1617_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1617_20_end: ;
}
void Frames::event_func_4727()
{
    // event 1618_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1618_20_end;
        if (!((minibosswretchnidbase_1004_instances.size()) == (0))) goto event_1618_20_end;
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 0.4);
        }
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1618_20_end: ;
}
void Frames::event_func_4728()
{
    // event 1619_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1)) goto event_1619_20_end;
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (40))) { it.deselect(); continue; }
        }
        if (!minibossrailing_967_instances.has_selection()) goto event_1619_20_end;
        if (once_condition_1619_20) goto event_1619_20_end;
        once_condition_1619_20 = true;
        minibosswretchnidweakspot_1006_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidweakspot_1006_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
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
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        minibosswretchnidleftleg1_975_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg1_975_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg2_977_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg2_977_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg3_979_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg3_979_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg1_973_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg1_973_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg2_969_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg2_969_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg3_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg3_971_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg4_976_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg4_976_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg5_978_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg5_978_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidleftleg6_980_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidleftleg6_980_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg4_974_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg4_974_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg6_972_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg6_972_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibosswretchnidrightleg5_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidrightleg5_970_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1619_20_end: ;
}
void Frames::event_func_4729()
{
    // event 1623_20
    {
        if (!(group_main_engine_1)) goto event_1623_20_end;
        {
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            playerskinsash_435_instances.clear_selection();
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            ObjectIterator other_it(playerskinsash_435_instances);
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (other_it.end()) goto action_1623_20_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1623_20_0_end: ;
    }
    event_1623_20_end: ;
}
void Frames::event_func_4730()
{
    // event 1668_20
    {
        if (!(group_main_engine_1)) goto event_1668_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (1))) goto event_1668_20_end;
        if (!(((Active*)get_instance(playerothers_131_instances))->alterables->flags.is_off(10))) goto event_1668_20_end;
        {
            shieldwater_335_instances.clear_selection();
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldflameback_332_instances.clear_selection();
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldwood_330_instances.clear_selection();
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldearth_331_instances.clear_selection();
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldflamefront_333_instances.clear_selection();
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldmagnetic_334_instances.clear_selection();
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1668_20_end: ;
}
void Frames::event_func_4731()
{
    // event 1710_20
    bool or_result_1710_20 = false;
    bool or_temp_result_1710_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1710_20_0_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto or_event_1710_20_0_end;
        or_result_1710_20 = true;
        or_temp_result_1710_20_0 = true;
    }
    or_event_1710_20_0_end: ;
    cameratriggerboss_441_instances.clear_saved_selection();
    if (or_temp_result_1710_20_0) {
        cameratriggerboss_441_instances.save_selection();
    }
    // event 1710_20
    bool or_temp_result_1710_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1710_20_1_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto or_event_1710_20_1_end;
        or_result_1710_20 = true;
        or_temp_result_1710_20_1 = true;
    }
    or_event_1710_20_1_end: ;
    cameralimitbossleft_438_instances.clear_saved_selection();
    if (or_temp_result_1710_20_1) {
        cameralimitbossleft_438_instances.save_selection();
    }
    // event 1710_20
    bool or_temp_result_1710_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1710_20_2_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto or_event_1710_20_2_end;
        or_result_1710_20 = true;
        or_temp_result_1710_20_2 = true;
    }
    or_event_1710_20_2_end: ;
    cameralimitbossright_439_instances.clear_saved_selection();
    if (or_temp_result_1710_20_2) {
        cameralimitbossright_439_instances.save_selection();
    }
    // event 1710_20
    bool or_temp_result_1710_20_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1710_20_3_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto or_event_1710_20_3_end;
        or_result_1710_20 = true;
        or_temp_result_1710_20_3 = true;
    }
    or_event_1710_20_3_end: ;
    cameralimitbossbottom_437_instances.clear_saved_selection();
    if (or_temp_result_1710_20_3) {
        cameralimitbossbottom_437_instances.save_selection();
    }
    // event 1710_20
    bool or_temp_result_1710_20_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1710_20_4_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto or_event_1710_20_4_end;
        or_result_1710_20 = true;
        or_temp_result_1710_20_4 = true;
        or_event_1710_20_4_end: ;
        cameralimitbosstop_440_instances.clear_saved_selection();
        if (or_temp_result_1710_20_4) {
            cameralimitbosstop_440_instances.save_selection();
        }
        if (!or_result_1710_20) goto or_final_or_event_1710_20_4_end;
        cameratriggerboss_441_instances.empty_selection();
        cameralimitbosstop_440_instances.empty_selection();
        cameralimitbossbottom_437_instances.empty_selection();
        cameralimitbossleft_438_instances.empty_selection();
        cameralimitbossright_439_instances.empty_selection();
        if (or_temp_result_1710_20_1) {
            cameralimitbossleft_438_instances.restore_selection();
        }
        if (or_temp_result_1710_20_3) {
            cameralimitbossbottom_437_instances.restore_selection();
        }
        if (or_temp_result_1710_20_2) {
            cameralimitbossright_439_instances.restore_selection();
        }
        if (or_temp_result_1710_20_0) {
            cameratriggerboss_441_instances.restore_selection();
        }
        if (or_temp_result_1710_20_4) {
            cameralimitbosstop_440_instances.restore_selection();
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1710_20_4_end: ;
}
void Frames::event_func_4732()
{
    // event 1783_20
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1783_20_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1783_20_end;
        if (!((global_values->get(4)) != (0))) goto event_1783_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcserpentine_997_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_997_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        fronttree_981_instances.clear_selection();
        for (ObjectIterator it(fronttree_981_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1783_20_end: ;
}
void Frames::event_func_4733()
{
    // event 1799_20
    {
        if (!(group_main_engine_1)) goto event_1799_20_end;
        if (!((((ArrayObject*)get_instance(functionmusic_243_instances))->data.x_pos) > (0))) goto event_1799_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((ArrayObject*)get_instance(functionmusic_243_instances, it.current_index))->data.x_pos);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_functionmusic_243_instances(functionmusic_243_instances);
        // Problem objs: set([(243, 32)])
        {
            loop_process_call_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(5));
            loop_process_call_me_index = 0;
            while (loop_process_call_me_index < times) {
                loop_process_call_me_13();
                if (!loop_process_call_me_running) break;
                loop_process_call_me_index++;
            }
        }
        // {(243, 32): 'extra_functionmusic_243_instances'}
        // {(243, 32): 'extra_functionmusic_243_instances', (136, 2): 'controllermusic_136_instances'}
        for (SavedIterator it(extra_functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
    }
    event_1799_20_end: ;
}
void Frames::event_func_4734()
{
    // event 1806_20
    {
        if (!(group_main_engine_1)) goto event_1806_20_end;
        if (!(!media.is_channel_playing(32-1))) goto event_1806_20_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos) > (0))) goto event_1806_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1806_20_end;
        if (not_always_1806_20 > loop_count) {
            not_always_1806_20 = loop_count + 2;
            goto event_1806_20_end;
        }
        not_always_1806_20 = loop_count + 2;
        {
            loop_process_call_resume_music_running = true;
            int times = int(1);
            loop_process_call_resume_music_index = 0;
            while (loop_process_call_resume_music_index < times) {
                loop_process_call_resume_music_20();
                if (!loop_process_call_resume_music_running) break;
                loop_process_call_resume_music_index++;
            }
        }
        // {}
        // {(136, 2): 'controllermusic_136_instances'}
    }
    event_1806_20_end: ;
}
void Frames::event_func_4735()
{
    // event 1827_20
    {
        if (!(group_main_engine_1)) goto event_1827_20_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((frame_left()+((Active*)*it)->alterables->values.get(0))*(0.7+(((Active*)*it)->alterables->values.get(2)*0.05)));
            ((Active*)*it)->set_y((frame_top()+((Active*)*it)->alterables->values.get(1))*(0.7+(((Active*)*it)->alterables->values.get(2)*0.05)));
            ((Active*)*it)->alterables->values.add(0, 8-((Active*)*it)->alterables->values.get(2)*2+(((Active*)*it)->get_direction()*4));
            ((Active*)*it)->alterables->values.add(1, 0.25);
        }
    }
    event_1827_20_end: ;
}
void Frames::event_func_4736()
{
    // event 1828_20
    {
        if (!(group_main_engine_1)) goto event_1828_20_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1828_20_end;
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_PLANE_FLYBY_102, -1, 1);
    }
    event_1828_20_end: ;
}
void Frames::event_func_4737()
{
    // event 1829_20
    {
        if (!(group_main_engine_1)) goto event_1829_20_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1829_20_end;
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.05, 0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+((Active*)get_single(levelbackgroundplane2_901_instances, default_active_instance))->alterables->values.get(5), 3));
    }
    event_1829_20_end: ;
}
void Frames::event_func_4738()
{
    // event 1830_20
    {
        if (!(group_main_engine_1)) goto event_1830_20_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+200))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1830_20_end;
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1830_20_end: ;
}
void Frames::event_func_4739()
{
    // event 1831_20
    {
        if (!(group_pause_1)) goto event_1831_20_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1831_20_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1831_20_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1831_20_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1831_20_end;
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
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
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
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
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
    }
    event_1831_20_end: ;
}
void Frames::event_func_4740()
{
    // event 1832_20
    bool or_result_1832_20 = false;
    bool or_temp_result_1832_20_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1832_20_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1832_20_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1832_20_0_end;
        or_result_1832_20 = true;
        or_temp_result_1832_20_0 = true;
    }
    or_event_1832_20_0_end: ;
    // event 1832_20
    bool or_temp_result_1832_20_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1832_20_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1832_20_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1832_20_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1832_20_1_end;
        or_result_1832_20 = true;
        or_temp_result_1832_20_1 = true;
        or_event_1832_20_1_end: ;
        if (!or_result_1832_20) goto or_final_or_event_1832_20_1_end;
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
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosswretchnidturret_1005_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_1005_instances); !it.end(); ++it) {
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
        minibosswretchnidbase_1004_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_1004_instances); !it.end(); ++it) {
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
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
    }
    or_final_or_event_1832_20_1_end: ;
}
void Frames::handle_frame_21_events()
{
    test_collisions_20();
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
    event_func_4174();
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
    event_func_4494();
    event_func_4495();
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
    event_func_4496();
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
    event_func_4497();
    event_func_1604();
    event_func_4498();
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
    event_func_4499();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_4500();
    event_func_4501();
    event_func_4502();
    event_func_4503();
    event_func_4504();
    event_func_1670();
    event_func_1671();
    event_func_4505();
    event_func_4506();
    event_func_4507();
    event_func_4508();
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
    event_func_4509();
    event_func_4510();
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
    event_func_4511();
    event_func_4512();
    event_func_4513();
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
    event_func_4514();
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
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_4518();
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
    event_func_4519();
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
    event_func_4520();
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
    event_func_4521();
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
    event_func_4522();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_4523();
    event_func_1838();
    event_func_1839();
    event_func_4524();
    event_func_4525();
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
    event_func_4526();
    event_func_4527();
    event_func_4528();
    event_func_4529();
    event_func_4530();
    event_func_4531();
    event_func_4532();
    event_func_4533();
    event_func_4534();
    event_func_4535();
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
    event_func_4536();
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
    event_func_4537();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_4538();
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
    event_func_4539();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_4540();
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
    event_func_4541();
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
    event_func_4542();
    event_func_4543();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_4544();
    event_func_2013();
    event_func_2014();
    event_func_4545();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_4546();
    event_func_4547();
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
    event_func_4548();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_4549();
    event_func_4550();
    event_func_4551();
    event_func_2044();
    event_func_4552();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_4553();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_4554();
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
    event_func_4555();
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
    event_func_4556();
    event_func_4557();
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
    event_func_4558();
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
    event_func_4559();
    event_func_2112();
    event_func_4560();
    event_func_2964();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_4561();
    event_func_2118();
    event_func_2119();
    event_func_4562();
    event_func_4563();
    event_func_2121();
    event_func_4564();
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
    event_func_4565();
    event_func_2149();
    event_func_4566();
    event_func_4567();
    event_func_2152();
    event_func_4568();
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
    event_func_4569();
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
    event_func_4570();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_4571();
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
    event_func_4572();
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
    event_func_4573();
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
    event_func_4574();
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
    event_func_4575();
    event_func_2378();
    event_func_4576();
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
    event_func_4577();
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
    event_func_4578();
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
    event_func_4579();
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
    event_func_4580();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_4581();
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
    event_func_4582();
    event_func_2481();
    event_func_4583();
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
    event_func_4584();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_4585();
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
    event_func_4586();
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
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_4587();
    event_func_3114();
    event_func_3872();
    event_func_3873();
    event_func_4588();
    event_func_4589();
    event_func_3116();
    event_func_3117();
    event_func_4590();
    event_func_4591();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_4592();
    event_func_4593();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4594();
    event_func_4595();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    event_func_4602();
    event_func_4603();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_4614();
    event_func_4615();
    event_func_4616();
    event_func_4617();
    event_func_4618();
    event_func_4619();
    event_func_4620();
    event_func_3123();
    event_func_3124();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4621();
    event_func_4622();
    event_func_4623();
    event_func_4624();
    event_func_4625();
    event_func_4626();
    event_func_4627();
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_4631();
    event_func_4632();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_4169();
    event_func_4663();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4664();
    event_func_4184();
    event_func_4185();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1_end;
    event_func_4665();
    event_func_4666();
    event_func_4667();
    event_func_4668();
    event_func_4669();
    event_func_4670();
    event_func_4671();
    event_func_4672();
    event_func_4673();
    event_func_4674();
    event_func_4675();
    event_func_4676();
    event_func_4677();
    event_func_4678();
    event_func_4679();
    event_func_4680();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1_end;
    event_func_4681();
    event_func_4682();
    event_func_4683();
    event_func_4684();
    event_func_4685();
    event_func_4686();
    event_func_4687();
    event_func_4688();
    event_func_4689();
    event_func_4690();
    event_func_4691();
    event_func_4692();
    event_func_4693();
    event_func_4694();
    event_func_4695();
    event_func_4696();
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_4697();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1_end;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1_end;
    event_func_4702();
    event_func_4703();
    event_func_4704();
    event_func_4705();
    event_func_4706();
    event_func_4707();
    event_func_4708();
    event_func_4709();
    event_func_4710();
    event_func_4711();
    event_func_4712();
    event_func_4713();
    event_func_4714();
    event_func_4715();
    event_func_4716();
    event_func_4717();
    event_func_4718();
    event_func_4719();
    event_func_4720();
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1) goto group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1_end;
    event_func_4721();
    event_func_4722();
    event_func_4723();
    event_func_4724();
    event_func_4725();
    event_func_4726();
    event_func_4727();
    event_func_4728();
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1_end: ;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1_end: ;
    event_func_2650();
    event_func_2651();
    event_func_4729();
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
    event_func_4730();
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
    event_func_4731();
    event_func_4257();
    event_func_2708();
    event_func_3378();
    event_func_3379();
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
    event_func_4094();
    event_func_4095();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4732();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_4733();
    event_func_2770();
    event_func_4734();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4739();
    event_func_4740();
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
void Frames::handle_frame_21_pre_events()
{
    event_func_2781();
}
void Frames::event_func_4741()
{
    // event 3_20
    {
        if (!(group_main_engine_1)) goto event_3_20_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_3_20_end: ;
}
void Frames::event_func_4742()
{
    // event 22_20
    {
        if (!(group_main_engine_1)) goto event_22_20_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.43);
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(levelbackgroundplane2_901_instances, 2, 0);
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.0-(((Active*)*it)->alterables->values.get(2)*0.2));
        }
    }
    event_22_20_end: ;
}
void Frames::event_func_4743()
{
    // event 1773_20
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1773_20_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
    }
    event_1773_20_end: ;
}
void Frames::on_frame_21_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_4741();
    event_func_2788();
    event_func_2789();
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
    event_func_4742();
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
    event_func_3408();
    event_func_3409();
    event_func_3410();
    event_func_4123();
    event_func_4124();
    event_func_2817();
    event_func_2818();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_4743();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_21_init()
{
    index = 20;
    width = 14816;
    height = 1864;
    virtual_width = 14816;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_21_images();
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
    static ObjectList* qualifier_8_instances[] = {&yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &levelvalleyplatform1_986_instances, &levelmovingplatform2_987_instances, &laddertop_374_instances, &levelmovingplatform3_1001_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &gimmickbridgelog_429_instances, &monitorcrystals_341_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &levelvalleyplatform1_986_instances, &levelmovingplatform2_987_instances, &monitorrings_424_instances, &laddertop_374_instances, &levelmovingplatform3_1001_instances, &hazardspikesup_575_instances, &monitorinvincibility_425_instances, &monitorkeystone_579_instances, &monitor1up_427_instances, &hazardspikesleft_577_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorwatershield_344_instances, &monitorcrate_426_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_985_instances, &enemygansekijr_833_instances, &enemydragonfly_992_instances, &minibosswretchnidweakspot_1006_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, &sparkle1_317_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorcrystals_341_instances, &minibossbarrier_968_instances, &monitorrings_424_instances, &hazardspikesup_575_instances, &breakablerock_1003_instances, &monitorinvincibility_425_instances, &monitorkeystone_579_instances, &spiraltunnelmask_1015_instances, &monitor1up_427_instances, &hazardspikesleft_577_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorwatershield_344_instances, &monitorcrate_426_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, NULL};
    qualifier_7.set(29, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&effectsexplosion01_326_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &objectkeystone_328_instances, &objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectshade_373_instances, &monitorcrystals_341_instances, &minibosswretchnidrightleg2_969_instances, &minibosswretchnidrightleg5_970_instances, &minibosswretchnidrightleg3_971_instances, &minibosswretchnidrightleg6_972_instances, &minibosswretchnidrightleg1_973_instances, &minibosswretchnidrightleg4_974_instances, &minibosswretchnidleftleg1_975_instances, &minibosswretchnidleftleg4_976_instances, &minibosswretchnidleftleg2_977_instances, &minibosswretchnidleftleg5_978_instances, &minibosswretchnidleftleg3_979_instances, &minibosswretchnidleftleg6_980_instances, &enemyturretus_985_instances, &monitorrings_424_instances, &enemygansekijr_833_instances, &enemydragonfly_992_instances, &bossserpentinehead_998_instances, &objectcodec_371_instances, &minibosswretchnidbase_1004_instances, &monitorinvincibility_425_instances, &monitorkeystone_579_instances, &objectfuel_545_instances, &monitor1up_427_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &playerskinmilla_463_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinspade_436_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorwatershield_344_instances, &monitorcrate_426_instances, &monitorbomb_580_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, NULL};
    qualifier_4.set(51, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&spiraltunnelmask_1015_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorkeystone_579_instances, &monitor1up_427_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorwatershield_344_instances, &monitorcrate_426_instances, &monitorbomb_580_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&mastergroupsb_402_instances, &laddertop_374_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&redspringupright_455_instances, &levelvalleyplatform1_986_instances, &levelmovingplatform2_987_instances, &levelmovingplatform3_1001_instances, &mastergroupsa_401_instances, NULL};
    qualifier_12.set(5, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&levelvalleyplatform1_986_instances, &levelmovingplatform2_987_instances, &levelmovingplatform3_1001_instances, &mastergroupsa_401_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_482(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_873(0, 112), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 88), 0);
    add_background_object(create_levelparallaxpiece2_875(0, 128), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_877(0, 256), 0);
    add_background_object(create_levelparallaxpiece6_878(0, 424), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 376), 0);
    add_background_object(create_levelparallaxpiece7_880(0, 728), 0);
    add_object(create_levelbackgroundplane2_901(1312, 184), 0);
    add_object(create_levelbackgroundplane2_901(1232, 264), 0);
    add_object(create_levelbackgroundplane2_901(1176, 224), 0);
    add_background_object(create_dvbackwall_903(8096, 304), 1);
    add_background_object(create_dvbackwall_903(8096, 496), 1);
    add_background_object(create_dvhalfpipe1_904(2272, 496), 1);
    add_background_object(create_dvhalfpipe2_905(2528, 496), 1);
    add_background_object(create_dvhalfpipe1_904(11872, 384), 1);
    add_background_object(create_dvhalfpipe2_905(12128, 384), 1);
    add_background_object(create_dvhalfpipe3_906(12256, 384), 1);
    add_background_object(create_spiraltunnel2_907(8120, 448), 1);
    add_background_object(create_dvbackwall_903(4200, 536), 1);
    add_background_object(create_dvbackwall_903(6824, 864), 1);
    add_background_object(create_dvbackwall_903(7064, 832), 1);
    add_background_object(create_dvbackwall_903(7064, 1016), 1);
    add_background_object(create_dvbackwall_903(7304, 808), 1);
    add_background_object(create_dvbackwall_903(7304, 1000), 1);
    add_background_object(create_dvtree6_915(13776, 992), 2);
    add_background_object(create_dvhandlebar_916(13704, 1024), 2);
    add_background_object(create_dvhandlebar_916(13776, 1024), 2);
    add_background_object(create_dvhandlebar_916(5208, 912), 2);
    add_background_object(create_dvhandlebar_916(5272, 912), 2);
    add_background_object(create_dvhandlebar_916(5336, 912), 2);
    add_background_object(create_dvbackwall_903(4496, 552), 2);
    add_background_object(create_dvtree6_915(4928, 664), 2);
    add_background_object(create_dvtree6_915(4824, 640), 2);
    add_background_object(create_dvtree6_915(4688, 656), 2);
    add_background_object(create_dvhandlebar_916(4688, 672), 2);
    add_background_object(create_dvhandlebar_916(4768, 672), 2);
    add_background_object(create_dvhandlebar_916(4848, 672), 2);
    add_background_object(create_dvhandlebar_916(4928, 672), 2);
    add_background_object(create_dvhandlebar_916(5008, 672), 2);
    add_background_object(create_dvwall3_917(6936, 688), 2);
    add_background_object(create_dvtree4_918(1280, 632), 2);
    add_background_object(create_levelbackdrop02_919(1408, 904), 2);
    add_background_object(create_levelbackdrop02_919(1408, 840), 2);
    add_background_object(create_levelbackdrop3_920(1408, 776), 2);
    add_background_object(create_dvwall1_499(1152, 776), 2);
    add_background_object(create_dvwall1_499(12928, 1328), 2);
    add_background_object(create_dvtree6_915(1248, 552), 2);
    add_background_object(create_dvtree6_915(1392, 512), 2);
    add_background_object(create_dvtree6_915(1312, 520), 2);
    add_background_object(create_dvwall8_921(1216, 536), 2);
    add_background_object(create_levelbackdrop9_922(1664, 472), 2);
    add_background_object(create_levelbackdrop02_919(1440, 440), 2);
    add_background_object(create_levelbackdrop02_919(1472, 472), 2);
    add_background_object(create_dvtree5_923(2504, 1408), 2);
    add_background_object(create_dvtree5_923(2280, 1416), 2);
    add_background_object(create_dvtree5_923(2120, 1360), 2);
    add_background_object(create_dvtree5_923(3904, 1352), 2);
    add_background_object(create_dvtree5_923(4224, 1440), 2);
    add_background_object(create_dvtree5_923(4696, 1408), 2);
    add_background_object(create_dvtree5_923(4896, 1304), 2);
    add_background_object(create_dvtree5_923(5128, 1344), 2);
    add_background_object(create_levelbackdrop02_919(12520, 224), 2);
    add_background_object(create_dvtree5_923(12632, 416), 2);
    add_background_object(create_dvbackwall_903(12768, 512), 2);
    add_background_object(create_dvbackwall_903(12768, 320), 2);
    add_background_object(create_levelbackdrop12_924(12784, 472), 2);
    add_background_object(create_levelbackdrop02_919(12720, 464), 2);
    add_background_object(create_levelbackdrop02_919(12656, 464), 2);
    add_background_object(create_levelbackdrop02_919(12600, 464), 2);
    add_background_object(create_dvbackrock3_925(12184, 336), 2);
    add_background_object(create_levelbackdrop02_919(12392, 224), 2);
    add_background_object(create_levelbackdrop02_919(12456, 224), 2);
    add_background_object(create_dvbackrock1_926(11240, 432), 2);
    add_background_object(create_dvtree4_918(11368, 352), 2);
    add_background_object(create_dvtree2_927(11672, 408), 2);
    add_background_object(create_levelbackdrop9_922(11592, 624), 2);
    add_background_object(create_levelbackdrop02_919(11528, 624), 2);
    add_background_object(create_levelbackdrop02_919(11336, 624), 2);
    add_background_object(create_levelbackdrop02_919(11304, 560), 2);
    add_background_object(create_levelbackdrop02_919(11176, 624), 2);
    add_background_object(create_levelbackdrop02_919(11176, 560), 2);
    add_background_object(create_levelbackdrop02_919(11240, 624), 2);
    add_background_object(create_levelbackdrop02_919(11392, 400), 2);
    add_background_object(create_levelbackdrop13_928(11576, 520), 2);
    add_background_object(create_dvwall6_929(11456, 424), 2);
    add_background_object(create_dvwall2_930(11304, 392), 2);
    add_background_object(create_dvwalledge1_931(11304, 528), 2);
    add_background_object(create_levelbackdrop02_919(11400, 624), 2);
    add_background_object(create_levelbackdrop02_919(11464, 624), 2);
    add_background_object(create_levelbackdrop02_919(11584, 568), 2);
    add_background_object(create_dvfloorcurvesmallright_932(12536, 504), 2);
    add_background_object(create_dvwall9_933(12536, 584), 2);
    add_background_object(create_levelbackdrop02_919(12600, 512), 2);
    add_background_object(create_dvbackrock3_925(10024, 752), 2);
    add_background_object(create_dvbackrock2_934(10104, 696), 2);
    add_background_object(create_dvbackwall_903(9656, 744), 2);
    add_background_object(create_levelbackdrop02_919(10160, 800), 2);
    add_background_object(create_levelbackdrop02_919(10096, 800), 2);
    add_background_object(create_levelbackdrop02_919(10032, 800), 2);
    add_background_object(create_levelbackdrop02_919(9968, 800), 2);
    add_background_object(create_levelbackdrop02_919(9904, 800), 2);
    add_background_object(create_levelbackdrop02_919(10288, 736), 2);
    add_background_object(create_levelbackdrop02_919(10224, 800), 2);
    add_background_object(create_dvtree4_918(12488, 288), 2);
    add_background_object(create_dvtree6_915(12976, 368), 2);
    add_background_object(create_dvtree5_923(12840, 528), 2);
    add_background_object(create_dvtree5_923(12960, 480), 2);
    add_background_object(create_dvtree6_915(12936, 528), 2);
    add_background_object(create_dvtree6_915(12856, 568), 2);
    add_background_object(create_dvwall3_917(13048, 384), 2);
    add_background_object(create_dvtree5_923(10688, 568), 2);
    add_background_object(create_dvbackrock2_934(10744, 584), 2);
    add_background_object(create_dvtree6_915(10600, 608), 2);
    add_background_object(create_dvtree6_915(10480, 600), 2);
    add_background_object(create_dvtree5_923(10408, 664), 2);
    add_background_object(create_dvbackrock1_926(10296, 624), 2);
    add_background_object(create_levelbackdrop02_919(10480, 608), 2);
    add_background_object(create_levelbackdrop02_919(10744, 648), 2);
    add_background_object(create_levelbackdrop13_928(10808, 648), 2);
    add_background_object(create_levelbackdrop13_928(10736, 600), 2);
    add_background_object(create_dvwall9_933(10616, 584), 2);
    add_background_object(create_dvrockceiling_935(10576, 592), 2);
    add_background_object(create_dvwall7_936(10480, 480), 2);
    add_background_object(create_dvwall6_929(10624, 496), 2);
    add_background_object(create_dvbackrock3_925(12672, 976), 2);
    add_background_object(create_dvtree5_923(9944, 960), 2);
    add_background_object(create_dvtree2_927(9968, 872), 2);
    add_background_object(create_dvtree1_937(11352, 824), 2);
    add_background_object(create_dvtree5_923(11440, 976), 2);
    add_background_object(create_dvbackrock1_926(11352, 896), 2);
    add_background_object(create_dvwall1_499(11232, 1040), 2);
    add_background_object(create_dvwall1_499(11232, 1232), 2);
    add_background_object(create_dvtree5_923(9864, 976), 2);
    add_background_object(create_dvwall1_499(9952, 1040), 2);
    add_background_object(create_dvwall1_499(9952, 1232), 2);
    add_background_object(create_dvtree4_918(13024, 968), 2);
    add_background_object(create_dvtree2_927(13288, 1072), 2);
    add_background_object(create_dvbackrock2_934(13272, 1192), 2);
    add_background_object(create_dvbackrock1_926(13336, 1208), 2);
    add_background_object(create_dvtree5_923(12832, 968), 2);
    add_background_object(create_dvtree5_923(11896, 904), 2);
    add_background_object(create_dvtree5_923(12160, 1000), 2);
    add_background_object(create_dvtree5_923(12376, 984), 2);
    add_background_object(create_dvtree5_923(12488, 976), 2);
    add_background_object(create_dvtree4_918(12360, 872), 2);
    add_background_object(create_dvtree2_927(12312, 808), 2);
    add_background_object(create_dvbackrock1_926(12328, 928), 2);
    add_background_object(create_dvtree2_927(12096, 880), 2);
    add_background_object(create_dvbackrock2_934(11744, 936), 2);
    add_background_object(create_dvbackrock1_926(11944, 896), 2);
    add_background_object(create_dvwall1_499(12000, 1040), 2);
    add_background_object(create_dvwall1_499(12000, 1232), 2);
    add_background_object(create_dvwall1_499(12256, 1056), 2);
    add_background_object(create_dvwall1_499(12256, 1248), 2);
    add_background_object(create_dvwall1_499(11488, 1040), 2);
    add_background_object(create_dvwall1_499(11488, 1232), 2);
    add_background_object(create_dvwall1_499(11744, 1040), 2);
    add_background_object(create_dvwall1_499(11744, 1232), 2);
    add_background_object(create_dvwall1_499(12664, 520), 2);
    add_background_object(create_dvbackrock3_925(11288, 976), 2);
    add_background_object(create_dvtree5_923(11216, 976), 2);
    add_background_object(create_dvtree5_923(10200, 968), 2);
    add_background_object(create_dvtree5_923(10400, 984), 2);
    add_background_object(create_dvtree5_923(10704, 984), 2);
    add_background_object(create_dvtree4_918(10800, 872), 2);
    add_background_object(create_dvtree2_927(10856, 736), 2);
    add_background_object(create_dvbackrock1_926(10792, 920), 2);
    add_background_object(create_dvbackrock2_934(10480, 952), 2);
    add_background_object(create_dvwall1_499(12512, 1040), 2);
    add_background_object(create_dvwall1_499(12768, 1040), 2);
    add_background_object(create_dvwall1_499(12768, 1232), 2);
    add_background_object(create_dvwall1_499(12512, 1232), 2);
    add_background_object(create_dvwall1_499(10976, 1040), 2);
    add_background_object(create_dvwall1_499(10976, 1232), 2);
    add_background_object(create_dvwall1_499(10720, 1040), 2);
    add_background_object(create_dvwall1_499(10720, 1232), 2);
    add_background_object(create_dvwall1_499(10464, 1040), 2);
    add_background_object(create_dvwall1_499(10464, 1232), 2);
    add_background_object(create_dvwall1_499(10208, 1040), 2);
    add_background_object(create_dvwall1_499(10208, 1232), 2);
    add_background_object(create_dvwall1_499(9056, 1016), 2);
    add_background_object(create_dvwall1_499(9184, 1112), 2);
    add_background_object(create_dvwall1_499(7296, 1328), 2);
    add_background_object(create_dvbackwall_903(9656, 552), 2);
    add_background_object(create_dvwall1_499(9720, 384), 2);
    add_background_object(create_dvwall1_499(9720, 256), 2);
    add_background_object(create_dvwall1_499(9720, 64), 2);
    add_background_object(create_dvwall1_499(14408, 1224), 2);
    add_background_object(create_dvbackwall_903(14392, 848), 2);
    add_background_object(create_dvbackwall_903(14392, 656), 2);
    add_background_object(create_dvbackwall_903(14632, 656), 2);
    add_background_object(create_dvbackwall_903(14632, 848), 2);
    add_background_object(create_dvwall1_499(14208, 1296), 2);
    add_background_object(create_dvbackrock1_926(14080, 1136), 2);
    add_background_object(create_dvbackwall_903(14152, 848), 2);
    add_background_object(create_dvwall1_499(14152, 1032), 2);
    add_background_object(create_dvwall1_499(14304, 1224), 2);
    add_background_object(create_dvwall1_499(14408, 1032), 2);
    add_background_object(create_dvwall1_499(14664, 1032), 2);
    add_background_object(create_dvwall1_499(14664, 1224), 2);
    add_background_object(create_dvtree5_923(14072, 856), 2);
    add_background_object(create_dvbackwall_903(14152, 656), 2);
    add_background_object(create_dvtree6_915(7064, 88), 2);
    add_background_object(create_dvtree6_915(7000, 104), 2);
    add_background_object(create_dvbackrock2_934(13920, 792), 2);
    add_background_object(create_dvtree4_918(13808, 656), 2);
    add_background_object(create_dvtree2_927(13392, 744), 2);
    add_background_object(create_dvtree4_918(13224, 600), 2);
    add_background_object(create_dvtree6_915(13168, 752), 2);
    add_background_object(create_dvtree6_915(13232, 776), 2);
    add_background_object(create_dvtree6_915(13504, 984), 2);
    add_background_object(create_dvtree6_915(13344, 984), 2);
    add_background_object(create_dvtree6_915(13408, 1000), 2);
    add_background_object(create_dvtree5_923(13776, 920), 2);
    add_background_object(create_dvtree5_923(13840, 896), 2);
    add_background_object(create_dvtree5_923(13984, 848), 2);
    add_background_object(create_dvtree6_915(14048, 904), 2);
    add_background_object(create_dvtree6_915(13864, 984), 2);
    add_background_object(create_dvbackrock3_925(13408, 808), 2);
    add_background_object(create_dvbackrock1_926(13472, 800), 2);
    add_background_object(create_dvbackrock3_925(13616, 904), 2);
    add_background_object(create_dvbackrock2_934(13544, 856), 2);
    add_background_object(create_dvwall1_499(9440, 1112), 2);
    add_background_object(create_dvwall1_499(9312, 952), 2);
    add_background_object(create_dvbackrock1_926(8440, 160), 2);
    add_background_object(create_dvtree4_918(8360, 144), 2);
    add_background_object(create_dvbackrock3_925(8176, 96), 2);
    add_background_object(create_dvtree4_918(8080, -8), 2);
    add_background_object(create_dvbackrock3_925(7984, 144), 2);
    add_background_object(create_levelbackdrop8_938(8024, 280), 2);
    add_background_object(create_levelbackdrop9_922(8552, 304), 2);
    add_background_object(create_levelbackdrop13_928(8456, 224), 2);
    add_background_object(create_dvwall1_499(8344, 288), 2);
    add_background_object(create_levelbackdrop02_919(8144, 640), 2);
    add_background_object(create_dvwall6_929(9440, 824), 2);
    add_background_object(create_dvbackwall_903(8336, 656), 2);
    add_background_object(create_dvbackrock3_925(8456, 784), 2);
    add_background_object(create_dvtree2_927(8528, 656), 2);
    add_background_object(create_dvwall1_499(8272, 640), 2);
    add_background_object(create_dvbackwall_903(8336, 464), 2);
    add_background_object(create_levelbackdrop9_922(8344, 520), 2);
    add_background_object(create_dvwall1_499(8088, 136), 2);
    add_background_object(create_levelbackdrop02_919(7896, 384), 2);
    add_background_object(create_levelbackdrop02_919(7960, 384), 2);
    add_background_object(create_levelbackdrop02_919(8024, 384), 2);
    add_background_object(create_dvwall1_499(7832, 432), 2);
    add_background_object(create_dvbackrock2_934(13008, 744), 2);
    add_background_object(create_levelbackdrop02_919(13280, 824), 2);
    add_background_object(create_levelbackdrop02_919(13280, 888), 2);
    add_background_object(create_levelbackdrop02_919(13344, 888), 2);
    add_background_object(create_levelbackdrop02_919(13280, 952), 2);
    add_background_object(create_levelbackdrop02_919(13344, 952), 2);
    add_background_object(create_levelbackdrop02_919(13280, 760), 2);
    add_background_object(create_dvfloorcurvesmallright_932(13856, 880), 2);
    add_background_object(create_levelbackdrop02_919(14048, 896), 2);
    add_background_object(create_levelbackdrop02_919(14048, 960), 2);
    add_background_object(create_dvwalledge2_939(14096, 960), 2);
    add_background_object(create_dvwall3_917(13920, 832), 2);
    add_background_object(create_levelbackdrop02_919(13408, 832), 2);
    add_background_object(create_levelbackdrop13_928(13536, 896), 2);
    add_background_object(create_dvwall4_502(13976, 896), 2);
    add_background_object(create_levelbackdrop02_919(13344, 768), 2);
    add_background_object(create_dvtree5_923(13416, 1296), 2);
    add_background_object(create_dvtree5_923(13520, 1272), 2);
    add_background_object(create_dvtree5_923(13784, 1240), 2);
    add_background_object(create_dvtree5_923(13632, 1216), 2);
    add_background_object(create_dvtree5_923(13680, 1240), 2);
    add_background_object(create_dvbackrock3_925(7704, 272), 2);
    add_background_object(create_dvtree2_927(7696, 136), 2);
    add_background_object(create_dvbackwall_903(9656, 936), 2);
    add_background_object(create_dvtree6_915(9600, 624), 2);
    add_background_object(create_dvtree6_915(9640, 808), 2);
    add_background_object(create_dvbackrock3_925(9656, 968), 2);
    add_background_object(create_levelbackdrop13_928(12960, 960), 2);
    add_background_object(create_dvwall1_499(13696, 1296), 2);
    add_background_object(create_dvwall1_499(13952, 1296), 2);
    add_background_object(create_dvwall1_499(13440, 1328), 2);
    add_background_object(create_levelbackdrop13_928(13344, 1280), 2);
    add_background_object(create_levelbackdrop13_928(9568, 928), 2);
    add_background_object(create_levelbackdrop12_924(9632, 992), 2);
    add_background_object(create_dvrockceiling_935(9464, 616), 2);
    add_background_object(create_dvtree6_915(12848, 696), 2);
    add_background_object(create_levelbackdrop02_919(7800, 424), 2);
    add_background_object(create_dvtree5_923(7272, 432), 2);
    add_background_object(create_dvtree5_923(928, 320), 2);
    add_background_object(create_dvtree5_923(1680, 656), 2);
    add_background_object(create_dvtree5_923(1760, 624), 2);
    add_background_object(create_dvtree5_923(1184, 720), 2);
    add_background_object(create_dvtree5_923(2376, 816), 2);
    add_background_object(create_dvtree2_927(6776, 520), 2);
    add_background_object(create_dvrockslope1_940(6872, 688), 2);
    add_background_object(create_dvbackrock1_926(6224, 352), 2);
    add_background_object(create_dvbackrock2_934(5992, 392), 2);
    add_background_object(create_dvtree4_918(5984, 200), 2);
    add_background_object(create_dvbackwall_903(6192, 792), 2);
    add_background_object(create_dvbackwall_903(6016, 776), 2);
    add_background_object(create_dvbackrock3_925(6024, 888), 2);
    add_background_object(create_dvwall1_499(7192, 496), 2);
    add_background_object(create_dvbackwall_903(5776, 736), 2);
    add_background_object(create_dvbackrock3_925(6832, 816), 2);
    add_background_object(create_dvbackrock2_934(5752, 832), 2);
    add_background_object(create_levelbackdrop02_919(5632, 816), 2);
    add_background_object(create_levelbackdrop12_924(5824, 904), 2);
    add_background_object(create_dvwall6_929(5696, 816), 2);
    add_background_object(create_dvtree2_927(3720, 992), 2);
    add_background_object(create_dvtree2_927(6560, 600), 2);
    add_background_object(create_dvbackrock3_925(6560, 744), 2);
    add_background_object(create_dvwall3_917(5944, 336), 2);
    add_background_object(create_levelbackdrop02_919(6056, 352), 2);
    add_background_object(create_dvhalfpipe1_904(6424, 296), 2);
    add_background_object(create_dvhalfpipe2_905(6968, 296), 2);
    add_background_object(create_dvhalfpipe3_906(7096, 296), 2);
    add_background_object(create_dvwall1_499(6072, 496), 2);
    add_background_object(create_dvwall1_499(6328, 496), 2);
    add_background_object(create_dvtree4_918(4840, 744), 2);
    add_background_object(create_dvbackrock3_925(5256, 792), 2);
    add_background_object(create_dvbackwall_903(5512, 640), 2);
    add_background_object(create_dvbackwall_903(4496, 744), 2);
    add_background_object(create_dvbackrock1_926(4976, 968), 2);
    add_background_object(create_dvtree2_927(4848, 848), 2);
    add_background_object(create_dvbackrock2_934(4888, 992), 2);
    add_background_object(create_dvbackrock1_926(4712, 816), 2);
    add_background_object(create_dvtree1_937(2096, 1272), 2);
    add_background_object(create_dvbackwall_903(1840, 976), 2);
    add_background_object(create_dvbackwall_903(1840, 1168), 2);
    add_background_object(create_dvbackwall_903(1656, 832), 2);
    add_background_object(create_dvbackwall_903(1840, 784), 2);
    add_background_object(create_dvbackrock2_934(3128, 920), 2);
    add_background_object(create_dvbackrock3_925(2856, 832), 2);
    add_background_object(create_dvbackrock3_925(2784, 848), 2);
    add_background_object(create_dvbackrock3_925(9224, 784), 2);
    add_background_object(create_dvbackrock2_934(9128, 736), 2);
    add_background_object(create_dvbackrock3_925(8808, 784), 2);
    add_background_object(create_dvtree4_918(8952, 496), 2);
    add_background_object(create_dvwall3_917(4552, 736), 2);
    add_background_object(create_dvwall3_917(4552, 544), 2);
    add_background_object(create_dvtree1_937(5424, 1088), 2);
    add_background_object(create_dvbackrock1_926(2544, 1344), 2);
    add_background_object(create_dvtree1_937(2840, 1200), 2);
    add_background_object(create_dvtree3_941(2576, 1272), 2);
    add_background_object(create_dvtree1_937(3072, 1312), 2);
    add_background_object(create_dvtree3_941(3008, 1336), 2);
    add_background_object(create_dvbackrock2_934(5232, 1296), 2);
    add_background_object(create_dvbackrock1_926(5288, 1224), 2);
    add_background_object(create_dvtree3_941(5000, 1272), 2);
    add_background_object(create_dvbackrock3_925(5024, 1352), 2);
    add_background_object(create_dvtree1_937(5056, 1200), 2);
    add_background_object(create_dvbackrock3_925(4808, 1296), 2);
    add_background_object(create_levelbackdrop10_942(3136, 1416), 2);
    add_background_object(create_levelbackdrop02_919(3200, 1416), 2);
    add_background_object(create_levelbackdrop10_942(3200, 1352), 2);
    add_background_object(create_levelbackdrop10_942(3264, 1288), 2);
    add_background_object(create_levelbackdrop02_919(3264, 1352), 2);
    add_background_object(create_levelbackdrop02_919(3328, 1288), 2);
    add_background_object(create_levelbackdrop02_919(2696, 1416), 2);
    add_background_object(create_levelbackdrop02_919(2760, 1352), 2);
    add_background_object(create_levelbackdrop02_919(2824, 1352), 2);
    add_background_object(create_levelbackdrop13_928(2888, 1352), 2);
    add_background_object(create_levelbackdrop13_928(2952, 1416), 2);
    add_background_object(create_levelbackdrop02_919(2888, 1416), 2);
    add_background_object(create_dvbackrock1_926(3456, 1096), 2);
    add_background_object(create_dvtree2_927(3456, 1040), 2);
    add_background_object(create_dvbackrock2_934(3392, 1192), 2);
    add_background_object(create_dvbackrock2_934(3496, 1184), 2);
    add_background_object(create_dvbackrock1_926(3448, 1168), 2);
    add_background_object(create_dvrockceiling_935(5000, 1096), 2);
    add_background_object(create_levelbackdrop02_919(5040, 1056), 2);
    add_background_object(create_dvtree1_937(3736, 1928), 2);
    add_background_object(create_levelbackdrop02_919(3968, 1416), 2);
    add_background_object(create_levelbackdrop02_919(2880, 696), 2);
    add_background_object(create_levelbackdrop02_919(2816, 696), 2);
    add_background_object(create_levelbackdrop02_919(2752, 696), 2);
    add_background_object(create_dvtree1_937(4192, 1192), 2);
    add_background_object(create_dvtree1_937(4120, 1279), 2);
    add_background_object(create_dvtree3_941(4576, 1352), 2);
    add_background_object(create_dvtree1_937(4632, 1304), 2);
    add_background_object(create_dvtree1_937(4440, 1256), 2);
    add_background_object(create_dvtree1_937(4544, 1216), 2);
    add_background_object(create_dvtree3_941(4080, 1320), 2);
    add_background_object(create_dvbackrock3_925(712, 80), 2);
    add_background_object(create_levelbackdrop02_919(4488, 1352), 2);
    add_background_object(create_dvwall1_499(3264, 1480), 2);
    add_background_object(create_levelbackdrop02_919(5568, 1200), 2);
    add_background_object(create_levelbackdrop10_942(5248, 1344), 2);
    add_background_object(create_levelbackdrop10_942(5312, 1280), 2);
    add_background_object(create_levelbackdrop10_942(5376, 1216), 2);
    add_background_object(create_levelbackdrop02_919(5504, 1216), 2);
    add_background_object(create_levelbackdrop02_919(5440, 1216), 2);
    add_background_object(create_levelbackdrop02_919(5312, 1344), 2);
    add_background_object(create_dvwall1_499(4672, 1600), 2);
    add_background_object(create_dvwall1_499(5056, 1408), 2);
    add_background_object(create_dvwall1_499(4800, 1408), 2);
    add_background_object(create_dvwall1_499(4608, 1480), 2);
    add_background_object(create_levelbackdrop02_919(4552, 1384), 2);
    add_background_object(create_levelbackdrop02_919(4552, 1416), 2);
    add_background_object(create_levelbackdrop02_919(4488, 1416), 2);
    add_background_object(create_dvwall1_499(4352, 1480), 2);
    add_background_object(create_dvwall4_502(4488, 1384), 2);
    add_background_object(create_levelbackdrop02_919(4800, 1352), 2);
    add_background_object(create_dvrockceiling_935(2280, 1072), 2);
    add_background_object(create_levelbackdrop02_919(3240, 1024), 2);
    add_background_object(create_levelbackdrop02_919(3176, 1024), 2);
    add_background_object(create_levelbackdrop02_919(3112, 1024), 2);
    add_background_object(create_levelbackdrop9_922(3304, 1024), 2);
    add_background_object(create_levelbackdrop02_919(3016, 888), 2);
    add_background_object(create_dvbackrock3_925(1120, 120), 2);
    add_background_object(create_levelbackdrop02_919(2152, 896), 2);
    add_background_object(create_levelbackdrop02_919(2216, 896), 2);
    add_background_object(create_dvtree4_918(2024, 80), 2);
    add_background_object(create_dvtree4_918(2112, 512), 2);
    add_background_object(create_dvbackrock2_934(1928, 424), 2);
    add_background_object(create_dvbackrock1_926(1872, 408), 2);
    add_background_object(create_dvbackrock3_925(2256, 816), 2);
    add_background_object(create_dvrockceiling_935(2304, 696), 2);
    add_background_object(create_dvwall1_499(2520, 896), 2);
    add_background_object(create_levelbackdrop02_919(1536, 472), 2);
    add_background_object(create_levelbackdrop02_919(1600, 472), 2);
    add_background_object(create_dvwall1_499(1728, 976), 2);
    add_background_object(create_levelbackdrop02_919(1664, 688), 2);
    add_background_object(create_levelbackdrop09_943(1536, 736), 2);
    add_background_object(create_levelbackdrop09_943(1600, 704), 2);
    add_background_object(create_levelbackdrop02_919(1664, 752), 2);
    add_background_object(create_levelbackdrop02_919(1664, 816), 2);
    add_background_object(create_levelbackdrop02_919(1600, 752), 2);
    add_background_object(create_levelbackdrop02_919(1600, 816), 2);
    add_background_object(create_levelbackdrop02_919(1536, 752), 2);
    add_background_object(create_levelbackdrop8_938(1536, 816), 2);
    add_background_object(create_dvbackrock3_925(1368, 376), 2);
    add_background_object(create_dvbackrock3_925(1280, 320), 2);
    add_background_object(create_dvtree2_927(1320, 216), 2);
    add_background_object(create_dvbackrock1_926(1216, 344), 2);
    add_background_object(create_dvbackrock2_934(1048, 432), 2);
    add_background_object(create_levelbackdrop12_924(1320, 360), 2);
    add_background_object(create_levelbackdrop12_924(1312, 344), 2);
    add_background_object(create_levelbackdrop12_924(1376, 360), 2);
    add_background_object(create_levelbackdrop02_919(1408, 472), 2);
    add_background_object(create_levelbackdrop02_919(1344, 472), 2);
    add_background_object(create_levelbackdrop02_919(1376, 408), 2);
    add_background_object(create_levelbackdrop02_919(1312, 408), 2);
    add_background_object(create_levelbackdrop02_919(1280, 472), 2);
    add_background_object(create_levelbackdrop02_919(1216, 472), 2);
    add_background_object(create_dvtree4_918(536, 504), 2);
    add_background_object(create_dvtree2_927(680, 384), 2);
    add_background_object(create_dvbackrock3_925(696, 552), 2);
    add_background_object(create_dvbackrock2_934(192, 376), 2);
    add_background_object(create_dvbackrock1_926(256, 344), 2);
    add_background_object(create_dvwall1_499(960, 728), 2);
    add_background_object(create_dvfloorcurvesmallright_932(896, 536), 2);
    add_background_object(create_levelbackdrop12_924(576, 584), 2);
    add_background_object(create_dvwall1_499(192, 488), 2);
    add_background_object(create_dvwall1_499(-64, 488), 2);
    add_background_object(create_dvwall1_499(192, 680), 2);
    add_background_object(create_dvwall1_499(-64, 680), 2);
    add_background_object(create_dvwall6_929(448, 488), 2);
    add_background_object(create_dvrockslope4_944(-64, 464), 2);
    add_background_object(create_dvrockslope4_945(320, 464), 2);
    add_background_object(create_dvrockslope4_944(192, 464), 2);
    add_background_object(create_dvrockslope4_945(64, 464), 2);
    add_background_object(create_dvwall1_499(448, 616), 2);
    add_background_object(create_dvwall1_499(704, 616), 2);
    add_background_object(create_dvwall1_499(960, 536), 2);
    add_background_object(create_dvwall4_502(376, 600), 2);
    add_background_object(create_dvwall4_502(912, 640), 2);
    add_background_object(create_dvrockslope9_946(512, 504), 2);
    add_background_object(create_dvwall6_947(440, 568), 2);
    add_background_object(create_dvrockedge2_948(1240, 168), 2);
    add_background_object(create_dvrockedge1_949(952, 168), 2);
    add_background_object(create_dvrockslope4_945(768, 592), 2);
    add_background_object(create_dvrockslope4_944(640, 592), 2);
    add_background_object(create_dvrockedge2_948(896, 600), 2);
    add_background_object(create_dvrockedge1_949(960, 528), 2);
    add_background_object(create_dvwall1_499(704, 808), 2);
    add_background_object(create_dvwall1_499(448, 808), 2);
    add_background_object(create_dvwall6_947(952, 560), 2);
    add_background_object(create_dvwall6_947(896, 752), 2);
    add_background_object(create_levelbackdrop02_919(1152, 472), 2);
    add_background_object(create_dvwall4_502(1160, 464), 2);
    add_background_object(create_dvwalledge1_931(1152, 472), 2);
    add_background_object(create_dvrockedge2_948(1056, 368), 2);
    add_background_object(create_dvrockedge1_949(896, 360), 2);
    add_background_object(create_dvrockslope4_945(928, 360), 2);
    add_background_object(create_dvwalledge1_931(1312, 344), 2);
    add_background_object(create_dvrockedge1_949(1224, 328), 2);
    add_background_object(create_dvrockedge1_949(1152, 456), 2);
    add_background_object(create_dvrockslope1_940(1256, 328), 2);
    add_background_object(create_levelbackdrop12_924(1440, 392), 2);
    add_background_object(create_levelbackdrop12_924(1504, 424), 2);
    add_background_object(create_dvwall6_947(1320, 384), 2);
    add_background_object(create_dvrockslope11_950(1320, 328), 2);
    add_background_object(create_dvwall1_499(1664, 688), 2);
    add_background_object(create_dvwalledge1_931(1312, 408), 2);
    add_background_object(create_dvrockedge2_948(1312, 464), 2);
    add_background_object(create_dvrockslope4_945(1184, 456), 2);
    add_background_object(create_dvrockedge2_948(1704, 464), 2);
    add_background_object(create_dvfloorcurveright_951(1728, 560), 2);
    add_background_object(create_dvrockedge2_948(1728, 688), 2);
    add_background_object(create_dvwall4_502(1664, 720), 2);
    add_background_object(create_dvwall6_947(1576, 752), 2);
    add_background_object(create_dvrockslope1_940(1664, 688), 2);
    add_background_object(create_dvrockedge1_949(1528, 752), 2);
    add_background_object(create_dvrockslope12_952(1536, 688), 2);
    add_background_object(create_dvfloorcurveleft_953(1472, 840), 2);
    add_background_object(create_dvwall1_499(1216, 968), 2);
    add_background_object(create_dvwall1_499(1472, 968), 2);
    add_background_object(create_dvrockedge1_949(1552, 960), 2);
    add_background_object(create_dvrockslope4_945(1584, 960), 2);
    add_background_object(create_dvrockslope4_944(1712, 960), 2);
    add_background_object(create_dvwalledge2_939(1200, 664), 2);
    add_background_object(create_dvwalledge2_939(1200, 728), 2);
    add_background_object(create_dvrockceiling_935(1344, 512), 2);
    add_background_object(create_dvrockceiling_935(1472, 512), 2);
    add_background_object(create_dvrockslope4_945(1576, 456), 2);
    add_background_object(create_dvrockslope11_950(1448, 392), 2);
    add_background_object(create_dvrockceiling_935(1600, 864), 2);
    add_background_object(create_dvrockceiling_935(1728, 864), 2);
    add_background_object(create_dvrockceiling_935(1792, 864), 2);
    add_background_object(create_dvwall9_933(1968, 272), 2);
    add_background_object(create_dvwall1_499(2520, 16), 2);
    add_background_object(create_dvwall1_499(2264, 16), 2);
    add_background_object(create_dvwall1_499(1464, -392), 2);
    add_background_object(create_dvwall1_499(960, 920), 2);
    add_background_object(create_dvwalledge2_939(2264, 8), 2);
    add_background_object(create_dvwall6_947(1104, 536), 2);
    add_background_object(create_dvwall4_502(1184, 888), 2);
    add_background_object(create_dvwall6_947(1152, 776), 2);
    add_background_object(create_dvrockedge1_949(1216, 768), 2);
    add_background_object(create_dvwall6_947(1360, 904), 2);
    add_background_object(create_dvwall4_502(1448, 992), 2);
    add_background_object(create_dvwall1_499(2280, 896), 2);
    add_background_object(create_dvwalledge2_939(1968, 1048), 2);
    add_background_object(create_dvwalledge2_939(2264, 72), 2);
    add_background_object(create_dvrockslope2_954(2272, 680), 2);
    add_background_object(create_dvtree2_927(2480, 664), 2);
    add_background_object(create_dvbackrock3_925(2504, 832), 2);
    add_background_object(create_dvbackrock1_926(2184, 752), 2);
    add_background_object(create_dvbackrock2_934(2288, 784), 2);
    add_background_object(create_dvbackrock3_925(2200, 832), 2);
    add_background_object(create_dvrockslope4_945(2312, 872), 2);
    add_background_object(create_dvwalledge1_931(2152, 896), 2);
    add_background_object(create_dvrockedge1_949(2152, 880), 2);
    add_background_object(create_dvrockslope4_944(2184, 872), 2);
    add_background_object(create_dvwall9_933(2152, 960), 2);
    add_background_object(create_dvwall4_502(2184, 912), 2);
    add_background_object(create_dvwall6_947(2440, 896), 2);
    add_background_object(create_dvrockslope2_954(2440, 880), 2);
    add_background_object(create_dvrockedge2_948(848, 128), 2);
    add_background_object(create_dvrockslope2_954(720, 128), 2);
    add_background_object(create_dvrockedge1_949(688, 128), 2);
    add_background_object(create_dvwall1_499(2776, 896), 2);
    add_background_object(create_dvrockslope4_944(2824, 880), 2);
    add_background_object(create_dvrockslope10_955(5216, 1296), 2);
    add_background_object(create_dvwall1_499(5632, 1136), 2);
    add_background_object(create_dvwall1_499(5632, 944), 2);
    add_background_object(create_levelbackdrop02_919(5568, 1264), 2);
    add_background_object(create_levelbackdrop02_919(5568, 1136), 2);
    add_background_object(create_dvrockedge2_948(5600, 1120), 2);
    add_background_object(create_dvrockedge1_949(5568, 1120), 2);
    add_background_object(create_dvwall9_933(5504, 816), 2);
    add_background_object(create_dvwalledge1_931(5632, 944), 2);
    add_background_object(create_dvwalledge1_931(5632, 1008), 2);
    add_background_object(create_dvwalledge1_931(5632, 1072), 2);
    add_background_object(create_dvfloorcurvesmallright_932(5504, 1136), 2);
    add_background_object(create_dvrockedge2_948(5536, 1200), 2);
    add_background_object(create_dvrockslope1_940(5472, 1200), 2);
    add_background_object(create_levelbackdrop13_928(3144, 936), 2);
    add_background_object(create_levelbackdrop12_924(3080, 904), 2);
    add_background_object(create_levelbackdrop12_924(3208, 1000), 2);
    add_background_object(create_levelbackdrop02_919(3016, 952), 2);
    add_background_object(create_levelbackdrop02_919(3080, 952), 2);
    add_background_object(create_levelbackdrop02_919(3016, 1016), 2);
    add_background_object(create_levelbackdrop02_919(3080, 1016), 2);
    add_background_object(create_levelbackdrop02_919(3144, 1000), 2);
    add_background_object(create_dvwall4_502(2968, 896), 2);
    add_background_object(create_dvwall6_947(3000, 968), 2);
    add_background_object(create_dvrockslope5_956(3080, 888), 2);
    add_background_object(create_dvrockslope4_945(2952, 880), 2);
    add_background_object(create_dvrockceiling_935(2920, 1072), 2);
    add_background_object(create_dvrockceiling_935(3048, 1072), 2);
    add_background_object(create_dvrockceiling_935(2792, 1072), 2);
    add_background_object(create_dvrockceiling_935(3176, 1064), 2);
    add_background_object(create_dvrockceiling_935(2664, 1072), 2);
    add_background_object(create_dvrockslope9_946(3144, 920), 2);
    add_background_object(create_dvrockslope1_940(3272, 1016), 2);
    add_background_object(create_dvrockedge2_948(3336, 1016), 2);
    add_background_object(create_dvrockceiling_935(2536, 1072), 2);
    add_background_object(create_dvrockceiling_935(2408, 1072), 2);
    add_background_object(create_levelbackdrop02_919(4488, 1288), 2);
    add_background_object(create_dvwalledge1_931(4800, 1416), 2);
    add_background_object(create_dvwalledge1_931(4800, 1352), 2);
    add_background_object(create_dvwalledge2_939(4600, 1384), 2);
    add_background_object(create_dvwalledge2_939(4600, 1416), 2);
    add_background_object(create_dvwalledge2_939(4536, 1288), 2);
    add_background_object(create_dvwalledge2_939(4536, 1320), 2);
    add_background_object(create_dvwalledge1_931(4488, 1288), 2);
    add_background_object(create_levelbackdrop02_919(4424, 1352), 2);
    add_background_object(create_dvwalledge1_931(4424, 1352), 2);
    add_background_object(create_dvgrass1_524(4424, 1336), 2);
    add_background_object(create_dvgrass2_525(4456, 1336), 2);
    add_background_object(create_levelbackdrop02_919(4424, 1416), 2);
    add_background_object(create_dvfloorcurvesmallright_932(4360, 1416), 2);
    add_background_object(create_dvwall6_947(4400, 1456), 2);
    add_background_object(create_levelbackdrop02_919(4864, 1352), 2);
    add_background_object(create_levelbackdrop02_919(4928, 1352), 2);
    add_background_object(create_levelbackdrop12_924(4992, 1368), 2);
    add_background_object(create_dvwall6_947(4824, 1392), 2);
    add_background_object(create_dvwall4_502(4976, 1400), 2);
    add_background_object(create_dvwall4_502(4816, 1480), 2);
    add_background_object(create_dvwall1_499(4928, 1600), 2);
    add_background_object(create_dvwall1_499(5312, 1408), 2);
    add_background_object(create_dvwall1_499(4424, 480), 2);
    add_background_object(create_dvwall1_499(4304, 800), 2);
    add_background_object(create_dvwall1_499(5568, 1328), 2);
    add_background_object(create_dvwall1_499(5376, 1280), 2);
    add_background_object(create_dvwall6_947(5584, 1176), 2);
    add_background_object(create_dvwall4_502(5584, 1280), 2);
    add_background_object(create_dvwall4_502(5432, 1232), 2);
    add_background_object(create_dvwall6_947(5344, 1336), 2);
    add_background_object(create_dvwall4_502(5272, 1384), 2);
    add_background_object(create_dvrockslope6_957(5344, 1200), 2);
    add_background_object(create_dvwall1_499(4096, 1480), 2);
    add_background_object(create_dvwall1_499(3648, 1288), 2);
    add_background_object(create_dvwall1_499(3392, 1288), 2);
    add_background_object(create_dvwalledge2_939(3632, 1288), 2);
    add_background_object(create_dvwalledge2_939(4016, 1408), 2);
    add_background_object(create_dvrockslope4_944(984, 160), 2);
    add_background_object(create_dvrockslope4_945(1112, 160), 2);
    add_background_object(create_dvrockslope4_945(2696, 880), 2);
    add_background_object(create_dvrockslope2_954(2568, 880), 2);
    add_background_object(create_dvwalledge1_931(2752, 696), 2);
    add_background_object(create_dvwalledge2_939(2928, 696), 2);
    add_background_object(create_dvrockedge2_948(2912, 680), 2);
    add_background_object(create_dvrockslope2_954(2784, 680), 2);
    add_background_object(create_dvrockceiling_935(2752, 736), 2);
    add_background_object(create_dvrockceiling_935(2816, 736), 2);
    add_background_object(create_levelbackdrop02_919(4976, 1056), 2);
    add_background_object(create_levelbackdrop02_919(4912, 1056), 2);
    add_background_object(create_levelbackdrop02_919(4848, 1056), 2);
    add_background_object(create_levelbackdrop9_922(5104, 1056), 2);
    add_background_object(create_dvwall1_499(4560, 928), 2);
    add_background_object(create_levelbackdrop13_928(4880, 968), 2);
    add_background_object(create_levelbackdrop12_924(4816, 936), 2);
    add_background_object(create_levelbackdrop12_924(4944, 1032), 2);
    add_background_object(create_levelbackdrop02_919(4816, 984), 2);
    add_background_object(create_levelbackdrop02_919(4816, 1048), 2);
    add_background_object(create_levelbackdrop02_919(4880, 1032), 2);
    add_background_object(create_dvwall4_502(4736, 944), 2);
    add_background_object(create_dvwall6_947(4744, 992), 2);
    add_background_object(create_dvrockslope5_956(4816, 920), 2);
    add_background_object(create_dvrockceiling_935(4784, 1104), 2);
    add_background_object(create_dvrockceiling_935(4656, 1104), 2);
    add_background_object(create_dvrockceiling_935(4912, 1096), 2);
    add_background_object(create_dvrockslope9_946(4880, 952), 2);
    add_background_object(create_dvrockedge2_948(5136, 1040), 2);
    add_background_object(create_dvrockslope4_944(3488, 1272), 2);
    add_background_object(create_dvrockslope4_945(3360, 1272), 2);
    add_background_object(create_dvrockslope4_944(5008, 1040), 2);
    add_background_object(create_dvrockslope6_957(3232, 1272), 2);
    add_background_object(create_dvrockslope5_956(2848, 1336), 2);
    add_background_object(create_dvrockslope1_940(2784, 1336), 2);
    add_background_object(create_dvladder_958(912, 264), 2);
    add_background_object(create_dvladder_958(912, 232), 2);
    add_background_object(create_dvladder_958(912, 200), 2);
    add_background_object(create_dvladder_958(912, 168), 2);
    add_background_object(create_dvladder_958(5464, 872), 2);
    add_background_object(create_dvladder_958(5464, 840), 2);
    add_background_object(create_dvladder_958(5464, 808), 2);
    add_background_object(create_dvceilingoverlay_959(4656, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4784, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4912, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5000, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(3176, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(3048, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2920, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2792, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2664, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2536, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2408, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2280, 1072), 2);
    add_background_object(create_dvceilingoverlay_959(2272, 680), 2);
    add_background_object(create_dvceilingoverlay_959(2752, 736), 2);
    add_background_object(create_dvceilingoverlay_959(2816, 736), 2);
    add_background_object(create_dvceilingoverlay_959(960, 368), 2);
    add_background_object(create_dvceilingoverlay_959(896, 368), 2);
    add_background_object(create_dvceilingoverlay_959(688, 128), 2);
    add_background_object(create_dvceilingoverlay_959(752, 128), 2);
    add_background_object(create_dvceilingoverlay_959(952, 168), 2);
    add_background_object(create_dvceilingoverlay_959(1080, 168), 2);
    add_background_object(create_dvceilingoverlay_959(1144, 168), 2);
    add_background_object(create_dvceilingoverlay2_960(1224, 328), 2);
    add_background_object(create_dvceilingoverlay2_960(1248, 328), 2);
    add_background_object(create_dvceilingoverlay_959(1976, 256), 2);
    add_background_object(create_dvwall1_499(1728, 1544), 2);
    add_background_object(create_levelbackdrop12_924(2240, 1432), 2);
    add_background_object(create_dvwall1_499(2240, 1480), 2);
    add_background_object(create_dvwall1_499(1984, 1608), 2);
    add_background_object(create_dvwall1_499(2496, 1480), 2);
    add_background_object(create_levelbackdrop10_942(2632, 1416), 2);
    add_background_object(create_levelbackdrop10_942(2696, 1352), 2);
    add_background_object(create_dvwall1_499(2752, 1480), 2);
    add_background_object(create_dvwall1_499(3008, 1480), 2);
    add_background_object(create_dvrockslope10_955(2592, 1368), 2);
    add_background_object(create_dvrockslope6_957(2656, 1336), 2);
    add_background_object(create_levelbackdrop02_919(2760, 1416), 2);
    add_background_object(create_levelbackdrop02_919(2824, 1416), 2);
    add_background_object(create_dvwall4_502(2776, 1456), 2);
    add_background_object(create_dvwall6_947(2664, 1448), 2);
    add_background_object(create_dvwall6_947(2888, 1464), 2);
    add_background_object(create_dvrockslope1_940(3040, 1464), 2);
    add_background_object(create_dvrockslope9_946(2912, 1368), 2);
    add_background_object(create_levelbackdrop02_919(3328, 1416), 2);
    add_background_object(create_levelbackdrop02_919(3264, 1416), 2);
    add_background_object(create_levelbackdrop02_919(3328, 1352), 2);
    add_background_object(create_dvwall4_502(3336, 1312), 2);
    add_background_object(create_dvwall6_947(3136, 1456), 2);
    add_background_object(create_dvrockslope10_955(3104, 1368), 2);
    add_background_object(create_dvwall4_502(3232, 1408), 2);
    add_background_object(create_dvwall6_947(1904, 1400), 2);
    add_background_object(create_dvladder_958(5464, 904), 2);
    add_background_object(create_dvwall1_499(5688, 544), 2);
    add_background_object(create_dvrockedge1_949(5504, 800), 2);
    add_background_object(create_dvwalledge1_931(4552, 672), 2);
    add_background_object(create_dvwalledge1_931(4552, 608), 2);
    add_background_object(create_dvwalledge1_931(4552, 544), 2);
    add_background_object(create_dvwall6_947(4552, 872), 2);
    add_background_object(create_levelbackdrop7_961(10872, 640), 2);
    add_background_object(create_levelbackdrop7_961(11080, 640), 2);
    add_background_object(create_dvtree2_927(8856, 608), 2);
    add_background_object(create_dvwall1_499(8928, 824), 2);
    add_background_object(create_dvwall1_499(9184, 824), 2);
    add_background_object(create_dvrockslope2_954(9056, 824), 2);
    add_background_object(create_dvrockslope4_944(9184, 816), 2);
    add_background_object(create_dvrockslope4_945(9312, 816), 2);
    add_background_object(create_dvbackrock3_925(8896, 776), 2);
    add_background_object(create_dvbackrock3_925(9072, 776), 2);
    add_background_object(create_dvbackrock3_925(8984, 776), 2);
    add_background_object(create_dvbackrock1_926(8976, 560), 2);
    add_background_object(create_dvbackrock1_926(8944, 616), 2);
    add_background_object(create_dvbackrock1_926(9016, 624), 2);
    add_background_object(create_dvbackrock1_926(8976, 664), 2);
    add_background_object(create_dvbackrock1_926(8896, 696), 2);
    add_background_object(create_dvbackrock1_926(9064, 696), 2);
    add_background_object(create_dvwalledge2_939(4664, 864), 2);
    add_background_object(create_dvwalledge2_939(4664, 800), 2);
    add_background_object(create_dvrockedge1_949(4656, 928), 2);
    add_background_object(create_dvwalledge2_939(4664, 736), 2);
    add_background_object(create_dvwalledge2_939(4664, 672), 2);
    add_background_object(create_levelbackdrop02_919(5400, 848), 2);
    add_background_object(create_levelbackdrop02_919(5336, 848), 2);
    add_background_object(create_levelbackdrop02_919(5272, 848), 2);
    add_background_object(create_levelbackdrop02_919(5208, 848), 2);
    add_background_object(create_dvrockceiling_935(5336, 888), 2);
    add_background_object(create_dvceilingoverlay_959(5336, 888), 2);
    add_background_object(create_dvrockslope4_944(4688, 920), 2);
    add_background_object(create_dvwall1_499(6080, 624), 2);
    add_background_object(create_dvwall1_499(4680, 480), 2);
    add_background_object(create_dvwall9_933(5944, 648), 2);
    add_background_object(create_dvrockceiling_935(6072, 760), 2);
    add_background_object(create_dvceilingoverlay_959(6072, 760), 2);
    add_background_object(create_dvrockceiling_935(4680, 648), 2);
    add_background_object(create_dvceilingoverlay_959(4680, 648), 2);
    add_background_object(create_dvrockceiling_935(4808, 648), 2);
    add_background_object(create_dvceilingoverlay_959(4808, 648), 2);
    add_background_object(create_dvwall1_499(6328, 616), 2);
    add_background_object(create_dvwall6_947(4712, 488), 2);
    add_background_object(create_dvwall4_502(4624, 544), 2);
    add_background_object(create_levelbackdrop02_919(5000, 608), 2);
    add_background_object(create_levelbackdrop02_919(4936, 608), 2);
    add_background_object(create_dvrockceiling_935(4936, 648), 2);
    add_background_object(create_dvceilingoverlay_959(4936, 648), 2);
    add_background_object(create_dvwall4_502(6456, 672), 2);
    add_background_object(create_dvceilingoverlay_959(5208, 888), 2);
    add_background_object(create_dvwalledge1_931(5208, 848), 2);
    add_background_object(create_dvrockedge1_949(5208, 840), 2);
    add_background_object(create_dvrockceiling_935(5208, 888), 2);
    add_background_object(create_dvwalledge2_939(5448, 848), 2);
    add_background_object(create_dvrockedge2_948(5432, 832), 2);
    add_background_object(create_dvrockslope1_940(5368, 832), 2);
    add_background_object(create_dvrockedge1_949(5336, 832), 2);
    add_background_object(create_dvrockedge2_948(5304, 840), 2);
    add_background_object(create_dvrockslope1_940(5240, 840), 2);
    add_background_object(create_dvwalledge2_939(5048, 608), 2);
    add_background_object(create_levelbackdrop02_919(4936, 544), 2);
    add_background_object(create_levelbackdrop02_919(5000, 544), 2);
    add_background_object(create_dvwalledge2_939(5048, 544), 2);
    add_background_object(create_dvwalledge2_939(6568, 624), 2);
    add_background_object(create_dvwalledge2_939(6568, 688), 2);
    add_background_object(create_dvwall4_502(4904, 544), 2);
    add_background_object(create_dvrockedge1_949(6584, 776), 2);
    add_background_object(create_dvrockslope1_940(6616, 776), 2);
    add_background_object(create_dvrockedge2_948(6680, 776), 2);
    add_background_object(create_dvwalledge1_931(6936, 688), 2);
    add_background_object(create_dvwalledge1_931(6936, 752), 2);
    add_background_object(create_dvwall1_499(6936, 496), 2);
    add_background_object(create_dvwalledge1_931(6936, 624), 2);
    add_background_object(create_dvwall4_502(6456, 504), 2);
    add_background_object(create_dvwalledge2_939(6568, 496), 2);
    add_background_object(create_dvwalledge2_939(6568, 560), 2);
    add_background_object(create_dvwall6_947(6360, 528), 2);
    add_background_object(create_dvwalledge2_939(6568, 712), 2);
    add_background_object(create_dvrockslope2_954(6424, 480), 2);
    add_background_object(create_dvrockslope2_954(7272, 480), 2);
    add_background_object(create_dvrockedge2_948(6552, 480), 2);
    add_background_object(create_dvwall4_502(6256, 520), 2);
    add_background_object(create_dvwall6_947(6144, 512), 2);
    add_background_object(create_dvwall3_917(5944, 456), 2);
    add_background_object(create_dvrockslope4_945(6296, 472), 2);
    add_background_object(create_dvrockslope4_944(6168, 472), 2);
    add_background_object(create_dvwall6_947(6032, 488), 2);
    add_background_object(create_dvwall6_947(5984, 576), 2);
    add_background_object(create_dvrockedge1_949(6072, 480), 2);
    add_background_object(create_dvrockslope1_940(6104, 480), 2);
    add_background_object(create_levelbackdrop9_922(6120, 352), 2);
    add_background_object(create_dvrockedge2_948(6160, 336), 2);
    add_background_object(create_dvrockslope1_940(6096, 336), 2);
    add_background_object(create_dvwalledge2_939(6056, 416), 2);
    add_background_object(create_dvrockedge1_949(6840, 688), 2);
    add_background_object(create_dvrockedge2_948(6584, 600), 2);
    add_background_object(create_dvrockslope9_946(5760, 832), 2);
    add_background_object(create_dvrockslope1_940(5520, 800), 2);
    add_background_object(create_levelbackdrop02_919(5632, 880), 2);
    add_background_object(create_dvwall6_947(5608, 808), 2);
    add_background_object(create_dvrockslope2_954(5568, 800), 2);
    add_background_object(create_dvrockslope5_956(5696, 800), 2);
    add_background_object(create_dvwall4_502(5656, 912), 2);
    add_background_object(create_dvwall1_499(5888, 944), 2);
    add_background_object(create_dvrockslope2_954(5888, 928), 2);
    add_background_object(create_dvwall1_499(5888, 624), 2);
    add_background_object(create_levelbackdrop8_938(5824, 752), 2);
    add_background_object(create_dvwall6_947(5864, 688), 2);
    add_background_object(create_dvwall4_502(5824, 648), 2);
    add_background_object(create_dvwall1_499(7576, 624), 2);
    add_background_object(create_dvwall1_499(7448, 496), 2);
    add_background_object(create_dvwall1_499(6176, 952), 2);
    add_background_object(create_dvrockslope1_940(6208, 888), 2);
    add_background_object(create_dvwall1_499(7168, 1136), 2);
    add_background_object(create_dvrockslope2_954(6016, 928), 2);
    add_background_object(create_dvhalfpipe2_905(6808, 296), 2);
    add_background_object(create_dvhalfpipe2_905(6680, 296), 2);
    add_background_object(create_dvwall3_917(6936, 112), 2);
    add_background_object(create_dvfloorcurvesmallleft_962(7064, 416), 2);
    add_background_object(create_dvrockslope2_954(7144, 480), 2);
    add_background_object(create_dvrockedge1_949(7112, 480), 2);
    add_background_object(create_dvwall4_502(6936, 464), 2);
    add_background_object(create_dvwalledge1_931(6936, 560), 2);
    add_background_object(create_dvwalledge1_931(6936, 496), 2);
    add_background_object(create_dvwalledge1_931(6936, 240), 2);
    add_background_object(create_dvwalledge1_931(6936, 176), 2);
    add_background_object(create_dvwalledge1_931(6936, 112), 2);
    add_background_object(create_dvwall1_499(6936, -80), 2);
    add_background_object(create_dvwalledge1_931(6936, 48), 2);
    add_background_object(create_dvwalledge1_931(6936, -16), 2);
    add_background_object(create_dvwall8_921(7192, -16), 2);
    add_background_object(create_dvwall4_502(6936, 24), 2);
    add_background_object(create_dvwall4_502(7088, -16), 2);
    add_background_object(create_dvwalledge2_939(7048, 240), 2);
    add_background_object(create_levelbackdrop02_919(7000, 432), 2);
    add_background_object(create_levelbackdrop02_919(6936, 432), 2);
    add_background_object(create_dvwalledge1_931(6936, 432), 2);
    add_background_object(create_dvrockedge1_949(6936, 416), 2);
    add_background_object(create_dvrockslope1_940(6968, 416), 2);
    add_background_object(create_dvrockedge2_948(7032, 416), 2);
    add_background_object(create_dvrockslope4_944(7400, 472), 2);
    add_background_object(create_dvfloorcurvesmallright_932(7640, 416), 2);
    add_background_object(create_dvrockedge2_948(7656, 480), 2);
    add_background_object(create_dvrockslope4_945(7528, 472), 2);
    add_background_object(create_dvwall3_917(7704, 312), 2);
    add_background_object(create_dvwall3_917(7704, 496), 2);
    add_background_object(create_dvwall6_947(7688, 464), 2);
    add_background_object(create_dvwall6_947(7664, 576), 2);
    add_background_object(create_dvwalledge1_931(7704, 312), 2);
    add_background_object(create_dvrockedge1_949(7704, 304), 2);
    add_background_object(create_dvwalledge1_931(7704, 368), 2);
    add_background_object(create_levelbackdrop12_924(7832, 320), 2);
    add_background_object(create_levelbackdrop02_919(7832, 360), 2);
    add_background_object(create_dvwall4_502(7800, 344), 2);
    add_background_object(create_dvwall4_502(7800, 448), 2);
    add_background_object(create_dvwall8_921(12792, 712), 2);
    add_background_object(create_dvrockedge2_948(13016, 688), 2);
    add_background_object(create_dvwall6_947(12792, 616), 2);
    add_background_object(create_dvrockslope1_940(12952, 688), 2);
    add_background_object(create_dvrockedge1_949(12920, 688), 2);
    add_background_object(create_dvwalledge2_939(12904, 648), 2);
    add_background_object(create_dvwalledge2_939(12904, 584), 2);
    add_background_object(create_dvrockceiling_935(5920, 792), 2);
    add_background_object(create_dvrockceiling_935(6048, 792), 2);
    add_background_object(create_dvceilingoverlay_959(6048, 792), 2);
    add_background_object(create_dvceilingoverlay_959(5920, 792), 2);
    add_background_object(create_dvwall1_499(9464, 448), 2);
    add_background_object(create_dvwall9_933(9336, 512), 2);
    add_background_object(create_dvrockceiling_935(9592, 616), 2);
    add_background_object(create_dvceilingoverlay_959(9592, 616), 2);
    add_background_object(create_dvceilingoverlay_959(9464, 616), 2);
    add_background_object(create_dvwall8_921(13176, 448), 2);
    add_background_object(create_dvwall4_502(13080, 448), 2);
    add_background_object(create_dvwall1_499(7832, 624), 2);
    add_background_object(create_levelbackdrop02_919(9568, 984), 2);
    add_background_object(create_levelbackdrop02_919(9632, 1032), 2);
    add_background_object(create_levelbackdrop02_919(9568, 1048), 2);
    add_background_object(create_dvrockslope9_946(9568, 920), 2);
    add_background_object(create_dvwall1_499(9696, 1040), 2);
    add_background_object(create_dvrockslope1_940(9696, 1016), 2);
    add_background_object(create_dvfloorcurvesmallright_932(12832, 960), 2);
    add_background_object(create_dvwall1_499(9696, 1232), 2);
    add_background_object(create_dvwall6_947(9584, 1048), 2);
    add_background_object(create_levelbackdrop02_919(12896, 960), 2);
    add_background_object(create_dvrockedge1_949(12896, 944), 2);
    add_background_object(create_dvwall1_499(13184, 1328), 2);
    add_background_object(create_dvfloorcurvesmallright_932(13568, 1256), 2);
    add_background_object(create_levelbackdrop02_919(13632, 1256), 2);
    add_background_object(create_dvrockedge1_949(13632, 1240), 2);
    add_background_object(create_dvwall1_499(13024, 1216), 2);
    add_background_object(create_dvwall4_502(13592, 1304), 2);
    add_background_object(create_dvrockedge2_948(13568, 1320), 2);
    add_background_object(create_dvrockslope4_944(13440, 1320), 2);
    add_background_object(create_dvwalledge2_939(13680, 1248), 2);
    add_background_object(create_dvrockedge2_948(13664, 1240), 2);
    add_background_object(create_dvrockedge1_949(13688, 1288), 2);
    add_background_object(create_dvrockslope2_954(13720, 1288), 2);
    add_background_object(create_dvwall1_499(14048, 1224), 2);
    add_background_object(create_levelbackdrop02_919(13856, 960), 2);
    add_background_object(create_levelbackdrop02_919(13792, 960), 2);
    add_background_object(create_levelbackdrop02_919(13728, 960), 2);
    add_background_object(create_levelbackdrop02_919(13664, 960), 2);
    add_background_object(create_dvwalledge1_931(13664, 960), 2);
    add_background_object(create_dvrockedge2_948(13888, 944), 2);
    add_background_object(create_dvrockceiling_935(13664, 1000), 2);
    add_background_object(create_dvrockceiling_935(13736, 1000), 2);
    add_background_object(create_dvrockceiling_935(13856, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13664, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13760, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13856, 1000), 2);
    add_background_object(create_levelbackdrop13_928(13024, 1024), 2);
    add_background_object(create_levelbackdrop13_928(13088, 1088), 2);
    add_background_object(create_levelbackdrop02_919(13024, 1088), 2);
    add_background_object(create_levelbackdrop02_919(13024, 1152), 2);
    add_background_object(create_levelbackdrop02_919(13088, 1152), 2);
    add_background_object(create_levelbackdrop02_919(13152, 1152), 2);
    add_background_object(create_levelbackdrop13_928(13216, 1152), 2);
    add_background_object(create_levelbackdrop13_928(13280, 1216), 2);
    add_background_object(create_levelbackdrop02_919(13280, 1280), 2);
    add_background_object(create_dvrockslope9_946(13056, 1040), 2);
    add_background_object(create_dvwall4_502(12848, 1016), 2);
    add_background_object(create_dvrockedge2_948(12832, 1016), 2);
    add_background_object(create_dvwall6_947(12912, 1008), 2);
    add_background_object(create_dvrockslope5_956(12928, 944), 2);
    add_background_object(create_dvwall6_947(12952, 1112), 2);
    add_background_object(create_dvwall6_947(13064, 1200), 2);
    add_background_object(create_dvwall6_947(13168, 1208), 2);
    add_background_object(create_dvrockslope5_956(13184, 1136), 2);
    add_background_object(create_dvwall4_502(13232, 1320), 2);
    add_background_object(create_dvrockslope9_946(13312, 1232), 2);
    add_background_object(create_dvrockslope4_945(13000, 824), 2);
    add_background_object(create_dvrockedge1_949(12968, 824), 2);
    add_background_object(create_dvrockedge1_949(13152, 744), 2);
    add_background_object(create_dvrockslope1_940(13312, 752), 2);
    add_background_object(create_levelbackdrop02_919(13600, 960), 2);
    add_background_object(create_levelbackdrop02_919(13536, 960), 2);
    add_background_object(create_dvrockceiling_935(13536, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13536, 1000), 2);
    add_background_object(create_levelbackdrop13_928(13408, 768), 2);
    add_background_object(create_levelbackdrop13_928(13472, 832), 2);
    add_background_object(create_dvrockslope5_956(13376, 752), 2);
    add_background_object(create_dvrockslope4_945(13760, 936), 2);
    add_background_object(create_dvrockslope4_944(13632, 936), 2);
    add_background_object(create_levelbackdrop02_919(13344, 832), 2);
    add_background_object(create_levelbackdrop02_919(13408, 896), 2);
    add_background_object(create_levelbackdrop02_919(13472, 896), 2);
    add_background_object(create_levelbackdrop02_919(13408, 960), 2);
    add_background_object(create_levelbackdrop02_919(13472, 960), 2);
    add_background_object(create_dvrockslope9_946(13504, 848), 2);
    add_background_object(create_dvrockceiling_935(13408, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13408, 1000), 2);
    add_background_object(create_dvrockslope2_954(13848, 1288), 2);
    add_background_object(create_dvwalledge1_931(14048, 1232), 2);
    add_background_object(create_dvrockedge1_949(14048, 1216), 2);
    add_background_object(create_dvwall4_502(14152, 1168), 2);
    add_background_object(create_dvwalledge1_931(13920, 832), 2);
    add_background_object(create_dvrockceiling_935(13984, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13984, 1000), 2);
    add_background_object(create_dvwalledge1_931(14152, 1160), 2);
    add_background_object(create_dvwalledge1_931(14152, 1096), 2);
    add_background_object(create_dvwalledge1_931(14152, 1032), 2);
    add_background_object(create_dvrockslope1_940(14080, 1216), 2);
    add_background_object(create_dvrockedge2_948(14144, 1216), 2);
    add_background_object(create_dvladder_958(14112, 984), 2);
    add_background_object(create_dvladder_958(14112, 1016), 2);
    add_background_object(create_dvladder_958(14112, 1048), 2);
    add_background_object(create_dvladder_958(14112, 1080), 2);
    add_background_object(create_dvwalledge2_939(14032, 832), 2);
    add_background_object(create_dvwalledge2_939(14096, 896), 2);
    add_background_object(create_dvrockedge1_949(14048, 888), 2);
    add_background_object(create_dvrockedge2_948(14080, 888), 2);
    add_background_object(create_dvladder_958(14112, 952), 2);
    add_background_object(create_dvladder_958(14112, 920), 2);
    add_background_object(create_dvladder_958(14112, 888), 2);
    add_background_object(create_dvrockedge2_948(14016, 824), 2);
    add_background_object(create_dvrockslope1_940(13952, 824), 2);
    add_background_object(create_dvrockedge1_949(13920, 824), 2);
    add_background_object(create_dvwall1_499(14152, 576), 2);
    add_background_object(create_dvwalledge1_931(14152, 704), 2);
    add_background_object(create_dvwalledge1_931(14152, 640), 2);
    add_background_object(create_dvwalledge1_931(14152, 576), 2);
    add_background_object(create_dvwall1_499(14152, 384), 2);
    add_background_object(create_dvwalledge1_931(14152, 512), 2);
    add_background_object(create_dvwalledge1_931(14152, 448), 2);
    add_background_object(create_dvwalledge1_931(14152, 384), 2);
    add_background_object(create_spiraltunnel1_963(8088, 328), 2);
    add_background_object(create_dvwall6_947(13304, 824), 2);
    add_background_object(create_dvwall6_947(13376, 896), 2);
    add_background_object(create_dvrockedge2_948(13128, 832), 2);
    add_background_object(create_dvrockedge1_949(8336, 632), 2);
    add_background_object(create_dvrockslope2_954(8368, 632), 2);
    add_background_object(create_dvwalledge1_931(13280, 760), 2);
    add_background_object(create_dvrockslope4_945(13184, 744), 2);
    add_background_object(create_dvrockceiling_935(13280, 1000), 2);
    add_background_object(create_dvceilingoverlay_959(13280, 1000), 2);
    add_background_object(create_dvwalledge1_931(13280, 824), 2);
    add_background_object(create_dvwalledge1_931(13280, 888), 2);
    add_background_object(create_dvwalledge1_931(13280, 952), 2);
    add_background_object(create_dvrockslope4_945(7736, 304), 2);
    add_background_object(create_levelbackdrop12_924(7896, 344), 2);
    add_background_object(create_dvrockslope11_950(7864, 312), 2);
    add_background_object(create_dvwall6_947(7912, 400), 2);
    add_background_object(create_dvwall6_947(7992, 408), 2);
    add_background_object(create_dvrockedge2_948(8056, 376), 2);
    add_background_object(create_dvwall4_502(7992, 480), 2);
    add_background_object(create_dvwall1_499(8088, 704), 2);
    add_background_object(create_dvwall4_502(8008, 576), 2);
    add_background_object(create_dvwall9_933(7960, 200), 2);
    add_background_object(create_dvrockedge1_949(7960, 192), 2);
    add_background_object(create_dvwall1_499(8344, 360), 2);
    add_background_object(create_dvrockceiling_935(8344, 536), 2);
    add_background_object(create_dvceilingoverlay_959(8344, 536), 2);
    add_background_object(create_dvrockceiling_935(8472, 536), 2);
    add_background_object(create_dvceilingoverlay_959(8472, 536), 2);
    add_background_object(create_dvwall4_502(8296, 664), 2);
    add_background_object(create_dvwall1_499(6912, 1136), 2);
    add_background_object(create_dvwalledge2_939(8512, 768), 2);
    add_background_object(create_dvwalledge2_939(8512, 704), 2);
    add_background_object(create_dvwalledge2_939(8512, 640), 2);
    add_background_object(create_dvrockedge2_948(8496, 632), 2);
    add_background_object(create_dvrockslope5_956(9440, 824), 2);
    add_background_object(create_dvwall4_502(8088, 624), 2);
    add_background_object(create_levelbackdrop02_919(8208, 648), 2);
    add_background_object(create_dvwall6_947(8176, 656), 2);
    add_background_object(create_dvwalledge2_939(8584, 488), 2);
    add_background_object(create_dvwalledge2_939(8584, 424), 2);
    add_background_object(create_dvwalledge2_939(8584, 360), 2);
    add_background_object(create_dvwall6_929(8344, 136), 2);
    add_background_object(create_dvwalledge1_931(8080, 136), 2);
    add_background_object(create_dvrockedge1_949(8072, 128), 2);
    add_background_object(create_dvrockslope4_944(8104, 120), 2);
    add_background_object(create_dvrockslope4_945(8232, 120), 2);
    add_background_object(create_dvwall4_502(8320, 224), 2);
    add_background_object(create_dvwall6_947(8376, 224), 2);
    add_background_object(create_dvwall6_947(8408, 256), 2);
    add_background_object(create_dvrockslope5_956(8360, 128), 2);
    add_background_object(create_dvrockslope9_946(8456, 192), 2);
    add_background_object(create_dvwalledge2_939(8584, 304), 2);
    add_background_object(create_dvrockedge2_948(8584, 288), 2);
    add_background_object(create_dvwalledge2_939(2000, -288), 2);
    add_background_object(create_dvwall4_502(9496, 1048), 2);
    add_background_object(create_dvwall4_502(9360, 952), 2);
    add_background_object(create_dvwall1_499(9464, 256), 2);
    add_background_object(create_dvwall3_917(9336, 256), 2);
    add_background_object(create_levelbackdrop02_919(9336, 448), 2);
    add_background_object(create_levelbackdrop02_919(9400, 448), 2);
    add_background_object(create_dvwall1_499(9464, 64), 2);
    add_background_object(create_dvwall3_917(9336, 64), 2);
    add_background_object(create_dvwall1_499(14152, 192), 2);
    add_background_object(create_dvwalledge1_931(14152, 320), 2);
    add_background_object(create_dvwalledge1_931(14152, 256), 2);
    add_background_object(create_dvwalledge1_931(14152, 192), 2);
    add_background_object(create_dvwall1_499(14152, 0), 2);
    add_background_object(create_dvwalledge1_931(14152, 128), 2);
    add_background_object(create_dvwalledge1_931(14152, 64), 2);
    add_background_object(create_dvwalledge1_931(14152, 0), 2);
    add_background_object(create_dvrockceiling_935(7064, 88), 2);
    add_background_object(create_dvwalledge2_939(7048, 176), 2);
    add_background_object(create_dvwalledge2_939(7048, 112), 2);
    add_background_object(create_dvceilingoverlay_959(7064, 88), 2);
    add_background_object(create_dvwall4_502(13968, 1312), 2);
    add_background_object(create_dvrockslope1_940(13976, 1288), 2);
    add_background_object(create_dvrockedge2_948(14040, 1288), 2);
    add_background_object(create_dvwall4_502(14080, 1360), 2);
    add_background_object(create_dvrockedge1_949(14152, 1016), 2);
    add_background_object(create_dvrockceiling_935(14152, 752), 2);
    add_background_object(create_dvceilingoverlay_959(14152, 752), 2);
    add_background_object(create_dvrockslope4_945(14312, 1008), 2);
    add_background_object(create_dvrockslope4_944(14184, 1008), 2);
    add_background_object(create_dvwall6_947(14224, 1320), 2);
    add_background_object(create_dvwall1_499(14408, 576), 2);
    add_background_object(create_dvwall1_499(14408, 384), 2);
    add_background_object(create_dvwall1_499(14408, 192), 2);
    add_background_object(create_dvwall1_499(14408, 0), 2);
    add_background_object(create_dvceilingoverlay_959(14536, 752), 2);
    add_background_object(create_dvrockceiling_935(14536, 752), 2);
    add_background_object(create_dvrockceiling_935(14280, 752), 2);
    add_background_object(create_dvceilingoverlay_959(14280, 752), 2);
    add_background_object(create_dvrockceiling_935(14408, 752), 2);
    add_background_object(create_dvceilingoverlay_959(14408, 752), 2);
    add_background_object(create_dvrockslope4_945(14568, 1008), 2);
    add_background_object(create_dvrockslope4_944(14440, 1008), 2);
    add_background_object(create_dvwall4_502(14448, 1200), 2);
    add_background_object(create_dvwall6_947(14352, 1168), 2);
    add_background_object(create_dvrockslope4_945(14824, 1008), 2);
    add_background_object(create_dvrockslope4_944(14696, 1008), 2);
    add_background_object(create_dvwall1_499(14664, 576), 2);
    add_background_object(create_dvwall1_499(14664, 384), 2);
    add_background_object(create_dvwall1_499(14664, 192), 2);
    add_background_object(create_dvwall1_499(14664, 0), 2);
    add_background_object(create_dvwalledge2_939(14904, 0), 2);
    add_background_object(create_dvwalledge2_939(14904, 64), 2);
    add_background_object(create_dvwalledge2_939(14904, 128), 2);
    add_background_object(create_dvwalledge2_939(14904, 192), 2);
    add_background_object(create_dvwalledge2_939(14904, 256), 2);
    add_background_object(create_dvwalledge2_939(14904, 320), 2);
    add_background_object(create_dvwalledge2_939(14904, 384), 2);
    add_background_object(create_dvwalledge2_939(14904, 448), 2);
    add_background_object(create_dvwalledge2_939(14904, 512), 2);
    add_background_object(create_dvwalledge2_939(14904, 576), 2);
    add_background_object(create_dvwalledge2_939(14904, 640), 2);
    add_background_object(create_dvwalledge2_939(14904, 704), 2);
    add_background_object(create_dvceilingoverlay_959(14792, 752), 2);
    add_background_object(create_dvrockceiling_935(14792, 752), 2);
    add_background_object(create_dvrockceiling_935(14664, 752), 2);
    add_background_object(create_dvceilingoverlay_959(14664, 752), 2);
    add_background_object(create_dvwall4_502(14368, 584), 2);
    add_background_object(create_dvrockedge1_949(14400, 1104), 2);
    add_background_object(create_dvrockedge2_948(14432, 1104), 2);
    add_background_object(create_dvwall1_499(12920, 192), 2);
    add_background_object(create_dvwall2_930(13176, 256), 2);
    add_background_object(create_dvwall4_502(13160, 352), 2);
    add_background_object(create_dvwalledge2_939(13288, 320), 2);
    add_background_object(create_dvwalledge2_939(13288, 256), 2);
    add_background_object(create_dvwalledge2_939(13288, 384), 2);
    add_background_object(create_dvwall2_930(13176, 64), 2);
    add_background_object(create_dvwall2_930(13176, -128), 2);
    add_background_object(create_dvwall1_499(12920, 64), 2);
    add_background_object(create_dvwall1_499(12920, -128), 2);
    add_background_object(create_dvwalledge2_939(13288, 128), 2);
    add_background_object(create_dvwalledge2_939(13288, 64), 2);
    add_background_object(create_dvwalledge2_939(13288, 192), 2);
    add_background_object(create_dvwalledge2_939(13288, 0), 2);
    add_background_object(create_dvwall4_502(13088, 232), 2);
    add_background_object(create_levelbackdrop02_919(9656, 776), 2);
    add_background_object(create_levelbackdrop02_919(9720, 776), 2);
    add_background_object(create_dvwall8_921(9976, 448), 2);
    add_background_object(create_dvwall4_502(9888, 440), 2);
    add_background_object(create_dvwall4_502(9672, 392), 2);
    add_background_object(create_dvwall1_499(9976, 64), 2);
    add_background_object(create_dvwalledge2_939(10216, 64), 2);
    add_background_object(create_dvwalledge2_939(10216, 128), 2);
    add_background_object(create_dvwalledge2_939(10216, 192), 2);
    add_background_object(create_dvhalfpipe2_905(10784, 832), 2);
    add_background_object(create_dvhalfpipe2_905(10528, 832), 2);
    add_background_object(create_dvhalfpipe2_905(10656, 832), 2);
    add_background_object(create_dvhalfpipe1_904(10272, 832), 2);
    add_background_object(create_dvhalfpipe3_906(10912, 832), 2);
    add_background_object(create_dvrockslope2_954(11040, 1016), 2);
    add_background_object(create_dvrockslope2_954(10464, 1040), 2);
    add_background_object(create_dvrockslope2_954(10592, 1040), 2);
    add_background_object(create_dvrockslope2_954(10720, 1040), 2);
    add_background_object(create_dvrockslope2_954(10848, 1040), 2);
    add_background_object(create_dvwall6_947(9808, 1016), 2);
    add_background_object(create_dvwall6_947(9912, 1024), 2);
    add_background_object(create_dvrockslope2_954(10272, 1016), 2);
    add_background_object(create_dvrockslope4_945(9888, 1008), 2);
    add_background_object(create_dvrockslope4_944(9760, 1008), 2);
    add_background_object(create_dvrockedge1_949(10432, 1040), 2);
    add_background_object(create_dvrockedge2_948(10976, 1040), 2);
    add_background_object(create_dvwall6_947(9640, 1152), 2);
    add_background_object(create_dvrockslope4_945(11168, 1016), 2);
    add_background_object(create_dvrockslope4_944(12704, 1016), 2);
    add_background_object(create_dvrockslope2_954(11552, 1024), 2);
    add_background_object(create_dvwall9_933(12664, 712), 2);
    add_background_object(create_dvwall1_499(12664, -56), 2);
    add_background_object(create_dvwall1_499(12664, 136), 2);
    add_background_object(create_dvwall6_947(12864, 200), 2);
    add_background_object(create_dvwall4_502(12680, 608), 2);
    add_background_object(create_dvwalledge1_931(12664, 264), 2);
    add_background_object(create_dvwalledge1_931(12664, 200), 2);
    add_background_object(create_dvwalledge1_931(12664, 136), 2);
    add_background_object(create_dvwalledge1_931(12664, 72), 2);
    add_background_object(create_dvwalledge1_931(12664, 8), 2);
    add_background_object(create_dvwalledge1_931(12664, -56), 2);
    add_background_object(create_dvrockslope1_940(12320, 1032), 2);
    add_background_object(create_dvrockslope1_940(12640, 1024), 2);
    add_background_object(create_dvwall6_947(12176, 1040), 2);
    add_background_object(create_dvwall6_947(12176, 1144), 2);
    add_background_object(create_dvwall6_947(12464, 1048), 2);
    add_background_object(create_dvwall6_947(12448, 1144), 2);
    add_background_object(create_dvrockslope4_944(12512, 1024), 2);
    add_background_object(create_dvrockslope4_945(12064, 1016), 2);
    add_background_object(create_dvrockslope4_945(12192, 1024), 2);
    add_background_object(create_dvrockslope2_954(12384, 1032), 2);
    add_background_object(create_levelbackdrop10_942(11832, 976), 2);
    add_background_object(create_levelbackdrop10_942(11872, 936), 2);
    add_background_object(create_levelbackdrop13_928(11936, 936), 2);
    add_background_object(create_levelbackdrop13_928(12000, 992), 2);
    add_background_object(create_dvwall6_947(11792, 1024), 2);
    add_background_object(create_dvrockslope4_944(11680, 1016), 2);
    add_background_object(create_dvwall6_947(11872, 984), 2);
    add_background_object(create_dvwall6_947(11912, 1008), 2);
    add_background_object(create_dvrockslope10_955(11808, 920), 2);
    add_background_object(create_dvrockslope9_946(11936, 920), 2);
    add_background_object(create_dvrockslope4_945(10016, 1016), 2);
    add_background_object(create_dvrockslope4_944(10144, 1016), 2);
    add_background_object(create_dvrockslope4_944(11296, 1016), 2);
    add_background_object(create_dvrockslope4_945(11424, 1016), 2);
    add_background_object(create_levelbackdrop8_938(9592, 776), 2);
    add_background_object(create_dvrockedge1_949(9592, 768), 2);
    add_background_object(create_levelbackdrop02_919(9784, 776), 2);
    add_background_object(create_levelbackdrop02_919(9848, 776), 2);
    add_background_object(create_dvrockceiling_935(9784, 816), 2);
    add_background_object(create_levelbackdrop9_922(9720, 576), 2);
    add_background_object(create_dvwall4_502(9632, 512), 2);
    add_background_object(create_dvrockceiling_935(9784, 552), 2);
    add_background_object(create_dvwall1_499(9720, -128), 2);
    add_background_object(create_dvwall1_499(9464, -128), 2);
    add_background_object(create_dvwall3_917(9336, -128), 2);
    add_background_object(create_dvwall1_499(9976, -128), 2);
    add_background_object(create_dvwalledge2_939(10216, -128), 2);
    add_background_object(create_dvwalledge2_939(10216, -64), 2);
    add_background_object(create_dvwalledge2_939(10216, 0), 2);
    add_background_object(create_dvwalledge1_931(9336, 456), 2);
    add_background_object(create_dvwalledge1_931(9336, 392), 2);
    add_background_object(create_dvwalledge1_931(9336, 328), 2);
    add_background_object(create_dvwalledge1_931(9336, 264), 2);
    add_background_object(create_dvwalledge1_931(9336, 200), 2);
    add_background_object(create_dvwalledge1_931(9336, 136), 2);
    add_background_object(create_dvwalledge1_931(9336, 72), 2);
    add_background_object(create_dvwalledge1_931(9336, 8), 2);
    add_background_object(create_dvrockslope4_944(9624, 760), 2);
    add_background_object(create_dvrockslope2_954(9752, 760), 2);
    add_background_object(create_dvwalledge2_939(9896, 768), 2);
    add_background_object(create_dvrockedge2_948(9880, 760), 2);
    add_background_object(create_dvceilingoverlay_959(9784, 552), 2);
    add_background_object(create_dvrockceiling_935(9656, 816), 2);
    add_background_object(create_dvrockceiling_935(9784, 816), 2);
    add_background_object(create_dvwall6_947(10536, 488), 2);
    add_background_object(create_dvrockslope5_956(10608, 480), 2);
    add_background_object(create_dvrockceiling_935(10480, 592), 2);
    add_background_object(create_dvrockceiling_935(10560, 600), 2);
    add_background_object(create_dvrockslope9_946(10736, 576), 2);
    add_background_object(create_dvrockceiling_935(10744, 688), 2);
    add_background_object(create_dvfloorcurvesmallright_932(10416, 656), 2);
    add_background_object(create_levelbackdrop02_919(10416, 736), 2);
    add_background_object(create_levelbackdrop9_922(10480, 736), 2);
    add_background_object(create_levelbackdrop02_919(10480, 672), 2);
    add_background_object(create_levelbackdrop02_919(10352, 736), 2);
    add_background_object(create_dvrockedge2_948(10384, 720), 2);
    add_background_object(create_dvrockslope1_940(10320, 720), 2);
    add_background_object(create_dvwalledge1_931(10480, 584), 2);
    add_background_object(create_dvrockslope8_964(10480, 480), 2);
    add_background_object(create_dvwalledge1_931(10480, 624), 2);
    add_background_object(create_dvrockceiling_935(12792, 312), 2);
    add_background_object(create_dvceilingoverlay_959(12792, 312), 2);
    add_background_object(create_dvrockceiling_935(12664, 312), 2);
    add_background_object(create_dvceilingoverlay_959(12664, 312), 2);
    add_background_object(create_dvwalledge1_931(12920, 320), 2);
    add_background_object(create_dvrockceiling_935(12920, 368), 2);
    add_background_object(create_dvceilingoverlay_959(12920, 368), 2);
    add_background_object(create_dvwalledge1_931(13048, 448), 2);
    add_background_object(create_dvwalledge1_931(13048, 384), 2);
    add_background_object(create_dvwalledge1_931(13048, 504), 2);
    add_background_object(create_dvrockceiling_935(13048, 552), 2);
    add_background_object(create_dvceilingoverlay_959(13048, 552), 2);
    add_background_object(create_dvwalledge2_939(12904, 520), 2);
    add_background_object(create_dvrockedge2_948(12888, 512), 2);
    add_background_object(create_dvwall4_502(12592, 512), 2);
    add_background_object(create_levelbackdrop9_922(11776, 584), 2);
    add_background_object(create_levelbackdrop02_919(11712, 584), 2);
    add_background_object(create_levelbackdrop02_919(11648, 584), 2);
    add_background_object(create_dvfloorcurvesmallright_932(11112, 608), 2);
    add_background_object(create_dvrockceiling_935(11648, 624), 2);
    add_background_object(create_dvrockceiling_935(11832, 576), 2);
    add_background_object(create_dvwalledge1_931(11176, 560), 2);
    add_background_object(create_dvwall4_502(11232, 560), 2);
    add_background_object(create_dvrockedge1_949(11176, 552), 2);
    add_background_object(create_dvrockedge1_949(12032, 376), 2);
    add_background_object(create_dvrockslope1_940(11208, 552), 2);
    add_background_object(create_dvrockedge2_948(11272, 552), 2);
    add_background_object(create_dvrockedge2_948(12320, 376), 2);
    add_background_object(create_dvrockslope2_954(11872, 568), 2);
    add_background_object(create_dvrockslope2_954(12384, 568), 2);
    add_background_object(create_dvrockslope4_944(12064, 368), 2);
    add_background_object(create_dvrockslope4_944(11744, 568), 2);
    add_background_object(create_dvrockslope4_945(12192, 368), 2);
    add_background_object(create_levelbackdrop9_922(10288, 800), 2);
    add_background_object(create_dvrockedge2_948(10256, 784), 2);
    add_background_object(create_dvrockslope4_944(10000, 784), 2);
    add_background_object(create_dvrockslope2_954(10128, 784), 2);
    add_background_object(create_dvrockslope1_940(9936, 792), 2);
    add_background_object(create_dvrockceiling_935(9904, 840), 2);
    add_background_object(create_dvrockceiling_935(10040, 840), 2);
    add_background_object(create_dvrockceiling_935(10168, 840), 2);
    add_background_object(create_dvrockceiling_935(10352, 776), 2);
    add_background_object(create_dvwalledge1_931(9904, 792), 2);
    add_background_object(create_dvrockedge1_949(9904, 792), 2);
    add_background_object(create_dvwalledge1_931(10288, 736), 2);
    add_background_object(create_dvrockedge1_949(10288, 720), 2);
    add_background_object(create_dvrockedge2_948(12512, 568), 2);
    add_background_object(create_dvrockslope5_956(11424, 384), 2);
    add_background_object(create_dvrockslope1_940(11680, 576), 2);
    add_background_object(create_dvwalledge1_931(11304, 464), 2);
    add_background_object(create_dvwalledge1_931(11304, 400), 2);
    add_background_object(create_dvrockedge1_949(11264, 376), 2);
    add_background_object(create_dvwall6_947(11376, 440), 2);
    add_background_object(create_dvwall6_947(11472, 528), 2);
    add_background_object(create_dvrockslope4_945(11296, 376), 2);
    add_background_object(create_dvrockslope9_946(11552, 480), 2);
    add_background_object(create_dvladder_958(11224, 376), 2);
    add_background_object(create_dvladder_958(11224, 408), 2);
    add_background_object(create_dvladder_958(11224, 440), 2);
    add_background_object(create_dvladder_958(11224, 472), 2);
    add_background_object(create_dvrockedge1_949(11088, 672), 2);
    add_background_object(create_dvrockedge2_948(10864, 672), 2);
    add_background_object(create_dvrockedge2_948(11120, 672), 2);
    add_background_object(create_dvrockceiling_935(11152, 664), 2);
    add_background_object(create_dvrockceiling_935(11280, 664), 2);
    add_background_object(create_dvwall4_502(11328, 520), 2);
    add_background_object(create_dvrockceiling_935(11408, 664), 2);
    add_background_object(create_dvwall6_947(11392, 536), 2);
    add_background_object(create_dvrockslope4_944(12424, 208), 2);
    add_background_object(create_dvwalledge1_931(12392, 224), 2);
    add_background_object(create_dvrockedge1_949(12392, 216), 2);
    add_background_object(create_dvrockceiling_935(12392, 264), 2);
    add_background_object(create_dvladder_958(12352, 216), 2);
    add_background_object(create_dvladder_958(12352, 248), 2);
    add_background_object(create_dvladder_958(12352, 264), 2);
    add_background_object(create_dvwalledge1_931(12600, 464), 2);
    add_background_object(create_dvrockedge1_949(12600, 456), 2);
    add_background_object(create_dvwall6_947(12672, 464), 2);
    add_background_object(create_dvrockslope4_944(12632, 448), 2);
    add_background_object(create_dvrockslope11_950(12760, 448), 2);
    add_background_object(create_dvwalledge2_939(12568, 216), 2);
    add_background_object(create_dvrockceiling_935(12456, 264), 2);
    add_background_object(create_dvrockedge2_948(12552, 208), 2);
    add_background_object(create_levelbackdrop02_919(6456, 128), 2);
    add_background_object(create_levelbackdrop9_922(6520, 128), 2);
    add_background_object(create_levelbackdrop8_938(6392, 128), 2);
    add_background_object(create_dvwall3_917(6456, -64), 2);
    add_background_object(create_levelbackdrop02_919(6392, 64), 2);
    add_background_object(create_levelbackdrop02_919(6392, 0), 2);
    add_background_object(create_levelbackdrop02_919(6392, -64), 2);
    add_background_object(create_dvwall4_502(6416, -64), 2);
    add_background_object(create_dvwall4_502(6416, 56), 2);
    add_background_object(create_dvwall4_502(6456, 16), 2);
    add_background_object(create_dvgrass1_524(4488, 1272), 2);
    add_background_object(create_dvgrass2_525(4520, 1272), 2);
    add_background_object(create_dvgrass1_524(4552, 1368), 2);
    add_background_object(create_dvgrass2_525(4584, 1368), 2);
    add_background_object(create_dvgrass1_524(3968, 1392), 2);
    add_background_object(create_dvgrass2_525(4000, 1392), 2);
    add_background_object(create_dvgrass1_524(4608, 1456), 2);
    add_background_object(create_dvgrass2_525(4768, 1464), 2);
    add_background_object(create_dvgrass3_522(4640, 1456), 2);
    add_background_object(create_dvgrass4_523(3496, 2056), 2);
    add_background_object(create_dvgrass8_965(3496, 2224), 2);
    add_background_object(create_dvgrass7_966(4960, 1336), 2);
    add_background_object(create_dvgrass5_526(4832, 1336), 2);
    add_background_object(create_dvgrass5_526(5088, 1392), 2);
    add_background_object(create_dvgrass1_524(4800, 1344), 2);
    add_background_object(create_dvgrass5_526(2336, 1456), 2);
    add_background_object(create_dvgrass3_522(2464, 1456), 2);
    add_background_object(create_dvgrass2_525(4352, 1480), 2);
    add_background_object(create_dvgrass3_522(4224, 1472), 2);
    add_background_object(create_dvgrass2_525(2592, 1464), 2);
    add_background_object(create_dvgrass2_525(5216, 1392), 2);
    add_background_object(create_dvgrass1_524(3496, 1976), 2);
    add_background_object(create_dvgrass2_525(3528, 1976), 2);
    add_background_object(create_dvgrass3_522(3496, 2016), 2);
    add_background_object(create_dvgrass5_526(3496, 2088), 2);
    add_background_object(create_dvgrass6_521(3560, 1976), 2);
    add_background_object(create_dvgrass7_966(3496, 2128), 2);
    add_background_object(create_dvceilingoverlay_959(1344, 512), 2);
    add_background_object(create_dvceilingoverlay_959(1472, 512), 2);
    add_background_object(create_dvrockslope4_944(992, 520), 2);
    add_background_object(create_dvrockedge2_948(1120, 520), 2);
    add_background_object(create_dvceilingoverlay2_960(1224, 632), 2);
    add_background_object(create_dvceilingoverlay2_960(1248, 600), 2);
    add_background_object(create_dvceilingoverlay2_960(1280, 552), 2);
    add_background_object(create_dvceilingoverlay2_960(1280, 568), 2);
    add_background_object(create_dvrockceiling_935(1544, 512), 2);
    add_background_object(create_dvwall6_947(1528, -160), 2);
    add_background_object(create_dvwall6_947(9440, 512), 2);
    add_background_object(create_dvwall6_947(9344, 416), 2);
    add_background_object(create_dvwalledge1_931(13920, 896), 2);
    add_background_object(create_dvwall6_947(8056, 208), 2);
    add_background_object(create_dvrockedge2_948(8056, 192), 2);
    add_background_object(create_dvrockslope1_940(7992, 192), 2);
    add_background_object(create_dvwall1_499(1472, 1160), 2);
    add_background_object(create_dvwall1_499(1472, 1352), 2);
    add_background_object(create_dvwall1_499(1472, 1544), 2);
    add_background_object(create_levelbackdrop02_919(1728, 1168), 2);
    add_background_object(create_levelbackdrop02_919(1792, 1168), 2);
    add_background_object(create_levelbackdrop02_919(1856, 1192), 2);
    add_background_object(create_levelbackdrop02_919(1920, 1192), 2);
    add_background_object(create_levelbackdrop02_919(1728, 1232), 2);
    add_background_object(create_levelbackdrop02_919(1728, 1296), 2);
    add_background_object(create_levelbackdrop02_919(1792, 1232), 2);
    add_background_object(create_levelbackdrop02_919(1792, 1296), 2);
    add_background_object(create_dvwalledge2_939(1848, 1296), 2);
    add_background_object(create_dvwalledge2_939(1848, 1232), 2);
    add_background_object(create_dvrockceiling_935(1856, 1248), 2);
    add_background_object(create_dvwall1_499(1216, 1160), 2);
    add_background_object(create_dvrockslope1_940(7992, 376), 2);
    add_background_object(create_dvwall4_502(8328, 312), 2);
    add_background_object(create_dvwall6_947(8328, 424), 2);
    add_background_object(create_dvrockslope1_940(8064, 376), 2);
    add_background_object(create_dvrockceiling_935(9848, 552), 2);
    add_background_object(create_dvwall1_499(5888, 1136), 2);
    add_background_object(create_dvwall1_499(14208, 1488), 2);
    add_background_object(create_dvwall1_499(13696, 1488), 2);
    add_background_object(create_dvwall1_499(13952, 1488), 2);
    add_background_object(create_dvwall1_499(13440, 1520), 2);
    add_background_object(create_dvwall1_499(13184, 1520), 2);
    add_background_object(create_dvwall2_930(9976, 256), 2);
    add_background_object(create_dvwalledge2_939(10088, 384), 2);
    add_background_object(create_dvwall8_921(10104, 256), 2);
    add_background_object(create_dvwall4_502(10016, 248), 2);
    add_background_object(create_dvwall4_502(10088, 152), 2);
    add_background_object(create_dvwall4_502(392, 504), 2);
    add_background_object(create_dvrockslope5_956(448, 472), 2);
    add_background_object(create_dvwall4_502(1336, 784), 2);
    add_background_object(create_dvrockslope4_945(1248, 768), 2);
    add_background_object(create_dvrockedge2_948(1376, 776), 2);
    add_background_object(create_dvladder_958(5464, 936), 2);
    add_background_object(create_dvrockedge2_948(1952, 952), 2);
    add_background_object(create_dvrockslope4_944(1840, 952), 2);
    add_background_object(create_levelbackdrop02_919(1976, 504), 2);
    add_background_object(create_levelbackdrop02_919(2040, 568), 2);
    add_background_object(create_levelbackdrop02_919(1976, 568), 2);
    add_background_object(create_levelbackdrop13_928(2040, 504), 2);
    add_background_object(create_levelbackdrop13_928(2104, 568), 2);
    add_background_object(create_dvrockslope5_956(2016, 488), 2);
    add_background_object(create_dvwall2_930(1856, 496), 2);
    add_background_object(create_dvrockslope4_945(1888, 480), 2);
    add_background_object(create_dvrockedge1_949(1856, 480), 2);
    add_background_object(create_dvwalledge1_931(1856, 504), 2);
    add_background_object(create_dvwalledge1_931(1856, 568), 2);
    add_background_object(create_dvwalledge1_931(1856, 632), 2);
    add_background_object(create_levelbackdrop02_919(2200, 208), 2);
    add_background_object(create_dvwalledge1_931(2200, 208), 2);
    add_background_object(create_dvrockedge1_949(2200, 192), 2);
    add_background_object(create_dvrockedge2_948(2232, 192), 2);
    add_background_object(create_dvrockslope1_940(1976, 256), 2);
    add_background_object(create_dvrockedge1_949(1968, 256), 2);
    add_background_object(create_dvwalledge2_939(1904, 800), 2);
    add_background_object(create_dvwalledge2_939(1904, 736), 2);
    add_background_object(create_dvwalledge2_939(1904, 688), 2);
    add_background_object(create_levelbackdrop02_919(1856, 1160), 2);
    add_background_object(create_levelbackdrop02_919(1920, 1160), 2);
    add_background_object(create_dvwalledge2_939(1968, 1176), 2);
    add_background_object(create_dvwalledge2_939(1968, 1112), 2);
    add_background_object(create_dvfloorcurvesmallright_932(3648, 1208), 2);
    add_background_object(create_dvrockceiling_935(2048, 696), 2);
    add_background_object(create_dvwall1_499(1872, 592), 2);
    add_background_object(create_dvwall4_502(2000, 568), 2);
    add_background_object(create_dvwall4_502(1904, 568), 2);
    add_background_object(create_dvrockceiling_935(1872, 768), 2);
    add_background_object(create_dvrockceiling_935(2000, 768), 2);
    add_background_object(create_dvbackwall_903(1840, 1360), 2);
    add_background_object(create_dvwall1_499(1728, 1360), 2);
    add_background_object(create_dvgrass1_524(1856, 1360), 2);
    add_background_object(create_levelbackdrop02_919(1984, 1360), 2);
    add_background_object(create_dvgrass2_525(2016, 1360), 2);
    add_background_object(create_dvgrass4_523(1888, 1360), 2);
    add_background_object(create_dvwalledge2_939(2032, 1384), 2);
    add_background_object(create_dvwall1_499(1984, 1416), 2);
    add_background_object(create_dvwall6_947(2192, 1448), 2);
    add_background_object(create_dvgrass7_966(2208, 1400), 2);
    add_background_object(create_dvgrass1_524(2048, 1408), 2);
    add_background_object(create_dvtree3_941(2008, 1256), 2);
    add_background_object(create_dvgrass5_526(2080, 1400), 2);
    add_background_object(create_levelbackdrop02_919(2128, 640), 2);
    add_background_object(create_levelbackdrop13_928(2128, 592), 2);
    add_background_object(create_levelbackdrop13_928(2192, 648), 2);
    add_background_object(create_dvrockslope9_946(2144, 584), 2);
    add_background_object(create_dvrockceiling_935(2176, 696), 2);
    add_background_object(create_dvwall1_499(2520, 208), 2);
    add_background_object(create_dvrockceiling_935(2600, 384), 2);
    add_background_object(create_levelbackdrop02_919(2096, 272), 2);
    add_background_object(create_dvrockslope4_944(2040, 248), 2);
    add_background_object(create_levelbackdrop02_919(2160, 272), 2);
    add_background_object(create_dvrockedge2_948(2168, 248), 2);
    add_background_object(create_levelbackdrop02_919(2096, 336), 2);
    add_background_object(create_levelbackdrop02_919(2160, 336), 2);
    add_background_object(create_levelbackdrop02_919(2224, 336), 2);
    add_background_object(create_levelbackdrop02_919(2224, 272), 2);
    add_background_object(create_dvwall1_499(2264, 208), 2);
    add_background_object(create_dvwalledge2_939(2264, 136), 2);
    add_background_object(create_dvrockceiling_935(2344, 384), 2);
    add_background_object(create_dvrockceiling_935(2216, 384), 2);
    add_background_object(create_dvrockceiling_935(2088, 384), 2);
    add_background_object(create_dvwall1_499(2264, -176), 2);
    add_background_object(create_dvwalledge2_939(2264, -48), 2);
    add_background_object(create_dvwall1_499(2520, -176), 2);
    add_background_object(create_dvrockceiling_935(2472, 384), 2);
    add_background_object(create_dvwall1_499(3520, 1480), 2);
    add_background_object(create_dvwall4_502(3424, 1480), 2);
    add_background_object(create_dvwall1_499(3776, 1480), 2);
    add_background_object(create_dvwall1_499(3712, 1160), 2);
    add_background_object(create_dvwall4_502(3688, 1272), 2);
    add_background_object(create_dvrockedge1_949(3712, 1160), 2);
    add_background_object(create_dvrockslope4_944(3744, 1152), 2);
    add_background_object(create_dvrockedge2_948(3936, 1296), 2);
    add_background_object(create_dvrockslope1_940(3872, 1152), 2);
    add_background_object(create_dvrockedge2_948(3616, 1272), 2);
    add_background_object(create_levelbackdrop02_919(3216, 656), 2);
    add_background_object(create_levelbackdrop02_919(3280, 656), 2);
    add_background_object(create_dvrockedge1_949(3216, 648), 2);
    add_background_object(create_levelbackdrop02_919(3344, 656), 2);
    add_background_object(create_dvrockceiling_935(3216, 696), 2);
    add_background_object(create_dvrockceiling_935(3280, 696), 2);
    add_background_object(create_dvtree2_927(3952, 688), 2);
    add_background_object(create_dvwall3_917(4264, 480), 2);
    add_background_object(create_levelbackdrop02_919(3968, 872), 2);
    add_background_object(create_levelbackdrop02_919(4032, 872), 2);
    add_background_object(create_levelbackdrop02_919(4200, 744), 2);
    add_background_object(create_levelbackdrop02_919(4200, 808), 2);
    add_background_object(create_dvwalledge1_931(3968, 872), 2);
    add_background_object(create_dvwalledge1_931(4200, 744), 2);
    add_background_object(create_dvwalledge1_931(4264, 552), 2);
    add_background_object(create_dvrockedge1_949(3968, 856), 2);
    add_background_object(create_dvrockedge1_949(4200, 728), 2);
    add_background_object(create_dvfloorcurvesmallright_932(4136, 800), 2);
    add_background_object(create_dvwall6_947(4264, 816), 2);
    add_background_object(create_dvwalledge2_939(4376, 680), 2);
    add_background_object(create_dvwalledge2_939(4376, 616), 2);
    add_background_object(create_dvwall1_499(3904, 1480), 2);
    add_background_object(create_dvgrass1_524(4000, 1464), 2);
    add_background_object(create_dvgrass6_521(4032, 1464), 2);
    add_background_object(create_dvgrass3_522(4096, 1464), 2);
    add_background_object(create_dvwalledge2_939(3952, 1288), 2);
    add_background_object(create_dvwalledge2_939(3952, 1224), 2);
    add_background_object(create_dvwalledge2_939(3952, 1160), 2);
    add_background_object(create_dvrockedge2_948(3936, 1152), 2);
    add_background_object(create_levelbackdrop02_919(3904, 1416), 2);
    add_background_object(create_levelbackdrop02_919(3904, 1352), 2);
    add_background_object(create_dvwalledge2_939(3952, 1352), 2);
    add_background_object(create_dvbackrock3_925(3248, 608), 2);
    add_background_object(create_dvrockslope4_945(3248, 648), 2);
    add_background_object(create_dvrockedge2_948(3376, 656), 2);
    add_background_object(create_dvbackrock2_934(6576, 984), 2);
    add_background_object(create_levelbackdrop02_919(6336, 920), 2);
    add_background_object(create_levelbackdrop02_919(6336, 968), 2);
    add_background_object(create_levelbackdrop12_924(6528, 1064), 2);
    add_background_object(create_dvwall6_929(6336, 904), 2);
    add_background_object(create_dvwall1_499(6264, 1040), 2);
    add_background_object(create_dvwalledge1_931(6336, 1160), 2);
    add_background_object(create_dvwall6_947(6248, 896), 2);
    add_background_object(create_dvrockslope5_956(6336, 888), 2);
    add_background_object(create_dvrockceiling_935(6176, 792), 2);
    add_background_object(create_dvceilingoverlay_959(6176, 792), 2);
    add_background_object(create_dvrockceiling_935(6304, 792), 2);
    add_background_object(create_dvceilingoverlay_959(6304, 792), 2);
    add_background_object(create_dvrockceiling_935(6432, 792), 2);
    add_background_object(create_dvceilingoverlay_959(6432, 792), 2);
    add_background_object(create_dvfloorcurvesmallright_932(6656, 1016), 2);
    add_background_object(create_dvrockslope2_954(6856, 864), 2);
    add_background_object(create_dvwall1_499(6520, 1080), 2);
    add_background_object(create_dvrockedge2_948(6656, 1080), 2);
    add_background_object(create_dvwall1_499(4312, 928), 2);
    add_background_object(create_dvwall4_502(6080, 584), 2);
    add_background_object(create_dvwall1_499(4264, 288), 2);
    add_background_object(create_dvwall1_499(4264, 96), 2);
    add_background_object(create_dvwall1_499(4264, -96), 2);
    add_background_object(create_dvwall1_499(4416, 1672), 2);
    add_background_object(create_dvwall1_499(4160, 1672), 2);
    add_background_object(create_dvwall1_499(3904, 1672), 2);
    add_background_object(create_dvwall1_499(3648, 1672), 2);
    add_background_object(create_dvwall1_499(5184, 1600), 2);
    add_background_object(create_dvwall1_499(6144, 1136), 2);
    add_background_object(create_dvwall4_502(6336, 1096), 2);
    add_background_object(create_dvwall4_502(4520, 992), 2);
    add_background_object(create_dvrockceiling_935(4400, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4400, 1104), 2);
    add_background_object(create_dvrockceiling_935(4528, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4528, 1104), 2);
    add_background_object(create_levelbackdrop02_919(4096, 936), 2);
    add_background_object(create_levelbackdrop02_919(4096, 880), 2);
    add_background_object(create_dvrockedge2_948(4128, 864), 2);
    add_background_object(create_dvrockslope4_945(4000, 856), 2);
    add_background_object(create_dvwall9_933(3968, 936), 2);
    add_background_object(create_dvwall1_499(4160, 880), 2);
    add_background_object(create_dvwall6_947(4192, 848), 2);
    add_background_object(create_dvwall6_947(4368, 904), 2);
    add_background_object(create_dvwall3_917(4264, 672), 2);
    add_background_object(create_dvwall4_502(4216, 736), 2);
    add_background_object(create_dvrockedge2_948(4232, 728), 2);
    add_background_object(create_dvwall1_499(4296, 616), 2);
    add_background_object(create_dvwall6_947(4296, 600), 2);
    add_background_object(create_dvwall6_947(4352, 528), 2);
    add_background_object(create_dvwall6_947(4368, 424), 2);
    add_background_object(create_dvwalledge1_931(4264, 616), 2);
    add_background_object(create_dvwalledge1_931(4264, 680), 2);
    add_background_object(create_dvwalledge1_931(4264, 744), 2);
    add_background_object(create_levelbackdrop02_919(4096, 1000), 2);
    add_background_object(create_dvwall4_502(4056, 904), 2);
    add_background_object(create_levelbackdrop02_919(4288, 1056), 2);
    add_background_object(create_dvwall2_930(4136, 152), 2);
    add_background_object(create_dvwall2_930(4136, 336), 2);
    add_background_object(create_dvwall2_930(4136, -40), 2);
    add_background_object(create_dvwalledge1_931(4136, 256), 2);
    add_background_object(create_dvwalledge1_931(4136, 312), 2);
    add_background_object(create_dvwalledge1_931(4136, 376), 2);
    add_background_object(create_dvwalledge1_931(4136, 0), 2);
    add_background_object(create_dvwalledge1_931(4136, 64), 2);
    add_background_object(create_dvwalledge1_931(4136, 128), 2);
    add_background_object(create_dvwalledge1_931(4136, 192), 2);
    add_background_object(create_dvwalledge1_931(4136, 440), 2);
    add_background_object(create_dvwall9_933(4136, 504), 2);
    add_background_object(create_dvwalledge1_931(4136, 456), 2);
    add_background_object(create_dvwall4_502(4192, 464), 2);
    add_background_object(create_dvwall3_917(5816, 352), 2);
    add_background_object(create_dvwall6_947(5840, 424), 2);
    add_background_object(create_dvrockslope4_945(5968, 328), 2);
    add_background_object(create_dvwall2_930(2728, 208), 2);
    add_background_object(create_dvwall2_930(2728, 16), 2);
    add_background_object(create_dvwall2_930(2728, -176), 2);
    add_background_object(create_dvrockedge1_949(6824, 864), 2);
    add_background_object(create_dvwall1_499(6776, 944), 2);
    add_background_object(create_dvwall1_499(6400, 1224), 2);
    add_background_object(create_dvwall1_499(6656, 1136), 2);
    add_background_object(create_dvwall1_499(6912, 944), 2);
    add_background_object(create_dvrockslope4_945(6816, 936), 2);
    add_background_object(create_dvrockslope2_954(6944, 944), 2);
    add_background_object(create_dvrockslope2_954(7040, 944), 2);
    add_background_object(create_dvwall1_499(7040, 1328), 2);
    add_background_object(create_dvwall1_499(7424, 1144), 2);
    add_background_object(create_dvrockslope4_945(7424, 1136), 2);
    add_background_object(create_dvwall1_499(7744, 1016), 2);
    add_background_object(create_dvwall1_499(7936, 1144), 2);
    add_background_object(create_dvwall4_502(6488, 1080), 2);
    add_background_object(create_dvwall4_502(6656, 1128), 2);
    add_background_object(create_dvwall4_502(6888, 1016), 2);
    add_background_object(create_dvwalledge1_931(6936, 816), 2);
    add_background_object(create_dvwall1_499(8192, 1144), 2);
    add_background_object(create_dvwall6_947(8200, 712), 2);
    add_background_object(create_dvwall1_499(8256, 952), 2);
    add_background_object(create_dvwall1_499(8000, 816), 2);
    add_background_object(create_dvwall1_499(8256, 816), 2);
    add_background_object(create_dvwall1_499(8800, 1016), 2);
    add_background_object(create_dvwall1_499(8544, 1016), 2);
    add_background_object(create_dvwall1_499(8512, 824), 2);
    add_background_object(create_dvwall1_499(8768, 824), 2);
    add_background_object(create_dvrockslope2_954(8928, 824), 2);
    add_background_object(create_dvrockslope4_945(8800, 816), 2);
    add_background_object(create_dvrockslope4_944(8672, 816), 2);
    add_background_object(create_dvrockslope2_954(8544, 824), 2);
    add_background_object(create_dvrockedge1_949(8528, 824), 2);
    add_background_object(create_dvwall6_947(8376, 792), 2);
    add_background_object(create_dvwall6_947(8488, 1000), 2);
    add_background_object(create_dvwall6_947(8616, 1000), 2);
    add_background_object(create_dvwall6_947(8744, 1000), 2);
    add_background_object(create_dvwall6_947(8872, 1000), 2);
    add_background_object(create_dvwall6_947(8088, 792), 2);
    add_background_object(create_dvwall6_947(8216, 792), 2);
    add_background_object(create_dvwall6_947(8336, 784), 2);
    add_background_object(create_dvwall1_499(8000, 952), 2);
    add_background_object(create_dvrockedge2_948(7904, 1016), 2);
    add_background_object(create_dvwalledge1_931(8000, 1016), 2);
    add_background_object(create_dvwalledge1_931(8000, 952), 2);
    add_background_object(create_dvwalledge1_931(8000, 888), 2);
    add_background_object(create_dvwalledge1_931(8000, 824), 2);
    add_background_object(create_dvwall1_499(7080, 640), 2);
    add_background_object(create_dvwall1_499(7448, 688), 2);
    add_background_object(create_dvrockceiling_935(7320, 816), 2);
    add_background_object(create_dvceilingoverlay_959(7320, 816), 2);
    add_background_object(create_dvrockceiling_935(7448, 864), 2);
    add_background_object(create_dvceilingoverlay_959(7448, 864), 2);
    add_background_object(create_dvrockceiling_935(7576, 864), 2);
    add_background_object(create_dvceilingoverlay_959(7576, 864), 2);
    add_background_object(create_dvwall4_502(7648, 680), 2);
    add_background_object(create_dvrockceiling_935(7704, 800), 2);
    add_background_object(create_dvceilingoverlay_959(7704, 800), 2);
    add_background_object(create_dvrockceiling_935(7872, 800), 2);
    add_background_object(create_dvceilingoverlay_959(7872, 800), 2);
    add_background_object(create_dvtree2_927(7752, 848), 2);
    add_background_object(create_levelbackdrop02_919(7936, 952), 2);
    add_background_object(create_dvrockedge1_949(7936, 944), 2);
    add_background_object(create_dvrockedge2_948(7968, 944), 2);
    add_background_object(create_dvbackrock1_926(7584, 1016), 2);
    add_background_object(create_dvrockslope4_944(7552, 1136), 2);
    add_background_object(create_dvfloorcurvesmallright_932(7680, 1072), 2);
    add_background_object(create_dvwall1_499(7680, 1144), 2);
    add_background_object(create_dvrockedge2_948(7680, 1136), 2);
    add_background_object(create_dvwall1_499(5432, 544), 2);
    add_background_object(create_dvwall6_947(5936, 368), 2);
    add_background_object(create_dvwall2_930(5304, 544), 2);
    add_background_object(create_dvwall6_929(7168, 944), 2);
    add_background_object(create_dvrockslope5_956(7168, 944), 2);
    add_background_object(create_levelbackdrop02_919(7168, 1072), 2);
    add_background_object(create_levelbackdrop02_919(7232, 1072), 2);
    add_background_object(create_levelbackdrop13_928(7296, 1072), 2);
    add_background_object(create_dvrockslope9_946(7296, 1040), 2);
    add_background_object(create_dvwall6_947(7160, 1040), 2);
    add_background_object(create_dvrockceiling_935(7376, 976), 2);
    add_background_object(create_dvceilingoverlay_959(7376, 976), 2);
    add_background_object(create_dvrockceiling_935(7504, 976), 2);
    add_background_object(create_dvceilingoverlay_959(7504, 976), 2);
    add_background_object(create_dvrockceiling_935(7568, 968), 2);
    add_background_object(create_dvceilingoverlay_959(7568, 968), 2);
    add_background_object(create_dvrockedge2_948(7664, 960), 2);
    add_background_object(create_dvrockslope4_944(7536, 960), 2);
    add_background_object(create_dvrockslope2_954(7408, 968), 2);
    add_background_object(create_dvrockedge1_949(7376, 968), 2);
    add_background_object(create_levelbackdrop9_922(7128, 824), 2);
    add_background_object(create_dvceilingoverlay_959(7192, 816), 2);
    add_background_object(create_dvrockceiling_935(7192, 816), 2);
    add_background_object(create_dvwalledge1_931(7448, 808), 2);
    add_background_object(create_dvwalledge1_931(7448, 680), 2);
    add_background_object(create_dvwalledge1_931(7744, 1008), 2);
    add_background_object(create_dvwalledge1_931(7744, 1072), 2);
    add_background_object(create_levelbackdrop02_919(7064, 824), 2);
    add_background_object(create_dvrockceiling_935(7000, 864), 2);
    add_background_object(create_dvrockceiling_935(7000, 864), 2);
    add_background_object(create_dvceilingoverlay_959(7000, 864), 2);
    add_background_object(create_dvrockceiling_935(6936, 864), 2);
    add_background_object(create_dvrockceiling_935(6936, 864), 2);
    add_background_object(create_dvceilingoverlay_959(6936, 864), 2);
    add_background_object(create_levelbackdrop02_919(7336, 696), 2);
    add_background_object(create_levelbackdrop02_919(7400, 696), 2);
    add_background_object(create_levelbackdrop02_919(7336, 760), 2);
    add_background_object(create_levelbackdrop02_919(7400, 760), 2);
    add_background_object(create_dvwalledge1_931(7448, 760), 2);
    add_background_object(create_dvwalledge1_931(7448, 696), 2);
    add_background_object(create_dvwall6_947(7328, 1192), 2);
    add_background_object(create_dvwall6_947(7328, 648), 2);
    add_background_object(create_dvwall6_947(7048, 720), 2);
    add_background_object(create_levelbackdrop02_919(6720, 952), 2);
    add_background_object(create_levelbackdrop02_919(6720, 1016), 2);
    add_background_object(create_dvrockedge1_949(6720, 936), 2);
    add_background_object(create_dvrockslope1_940(6752, 936), 2);
    add_background_object(create_dvwalledge1_931(6720, 960), 2);
    add_background_object(create_dvwalledge1_931(6720, 1024), 2);
    add_background_object(create_dvwalledge1_931(6720, 1088), 2);
    add_background_object(create_dvrockslope1_940(6592, 1080), 2);
    add_background_object(create_dvwall6_947(6240, 1008), 2);
    add_background_object(create_dvwall4_502(6424, 1056), 2);
    add_background_object(create_levelbackdrop13_928(6464, 984), 2);
    add_background_object(create_dvrockslope9_946(6464, 984), 2);
    add_background_object(create_dvwall4_502(6360, 1008), 2);
    add_background_object(create_dvwall4_502(6112, 1032), 2);
    add_background_object(create_levelbackdrop02_919(6144, 952), 2);
    add_background_object(create_levelbackdrop02_919(6144, 1016), 2);
    add_background_object(create_dvrockedge2_948(6144, 928), 2);
    add_background_object(create_levelbackdrop02_919(6192, 912), 2);
    add_background_object(create_dvwalledge1_931(6176, 912), 2);
    add_background_object(create_dvrockedge1_949(6176, 888), 2);
    add_background_object(create_dvrockslope2_954(6208, 888), 2);
    add_background_object(create_dvwall6_947(6184, 960), 2);
    add_background_object(create_dvwall4_502(1936, 1432), 2);
    add_background_object(create_dvwall4_502(1840, 1112), 2);
    add_background_object(create_dvwall4_502(1728, 1120), 2);
    add_background_object(create_dvwall4_502(1800, 656), 2);
    add_background_object(create_dvwall4_502(2048, 272), 2);
    add_background_object(create_dvwall4_502(2240, 272), 2);
    add_background_object(create_dvwall4_502(1888, 1520), 2);
    add_background_object(create_dvwall4_502(3816, 1344), 2);
    add_background_object(create_dvrockceiling_935(5432, 712), 2);
    add_background_object(create_dvrockceiling_935(5560, 712), 2);
    add_background_object(create_dvceilingoverlay_959(5432, 712), 2);
    add_background_object(create_dvceilingoverlay_959(5560, 712), 2);
    add_background_object(create_dvrockceiling_935(5688, 712), 2);
    add_background_object(create_dvceilingoverlay_959(5688, 712), 2);
    add_background_object(create_dvwalledge1_931(5304, 544), 2);
    add_background_object(create_dvwalledge1_931(5304, 608), 2);
    add_background_object(create_dvwalledge1_931(5304, 672), 2);
    add_background_object(create_dvrockceiling_935(5304, 712), 2);
    add_background_object(create_dvceilingoverlay_959(5304, 712), 2);
    add_background_object(create_dvrockedge1_949(5240, 536), 2);
    add_background_object(create_dvladder_958(5360, 392), 2);
    add_background_object(create_dvladder_958(5360, 360), 2);
    add_background_object(create_dvladder_958(5360, 328), 2);
    add_background_object(create_dvladder_958(5360, 424), 2);
    add_background_object(create_dvladder_958(5360, 456), 2);
    add_background_object(create_dvwall4_502(5376, 576), 2);
    add_background_object(create_dvwall4_502(5744, 424), 2);
    add_background_object(create_dvrockceiling_935(7776, 800), 2);
    add_background_object(create_dvceilingoverlay_959(7776, 800), 2);
    add_background_object(create_dvwalledge2_939(7688, 800), 2);
    add_background_object(create_dvwalledge2_939(7688, 736), 2);
    add_background_object(create_dvwall3_917(5432, 352), 2);
    add_background_object(create_dvwalledge1_931(5432, 328), 2);
    add_background_object(create_dvwalledge1_931(5432, 392), 2);
    add_background_object(create_dvtree4_918(5528, 200), 2);
    add_background_object(create_dvbackrock2_934(5664, 176), 2);
    add_background_object(create_dvbackrock3_925(5800, 288), 2);
    add_background_object(create_dvrockedge1_949(5816, 336), 2);
    add_background_object(create_dvrockslope4_944(5848, 328), 2);
    add_background_object(create_levelbackdrop02_919(5560, 288), 2);
    add_background_object(create_levelbackdrop02_919(5624, 288), 2);
    add_background_object(create_levelbackdrop02_919(5688, 288), 2);
    add_background_object(create_levelbackdrop02_919(5752, 288), 2);
    add_background_object(create_dvrockslope1_940(5720, 264), 2);
    add_background_object(create_dvrockslope4_944(5592, 264), 2);
    add_background_object(create_dvwalledge1_931(5560, 296), 2);
    add_background_object(create_dvrockedge1_949(5560, 272), 2);
    add_background_object(create_dvwalledge2_939(5800, 288), 2);
    add_background_object(create_dvrockedge2_948(5784, 264), 2);
    add_background_object(create_dvtree4_918(5288, 160), 2);
    add_background_object(create_dvrockslope4_945(5432, 328), 2);
    add_background_object(create_dvrockedge1_949(5400, 328), 2);
    add_background_object(create_dvwall1_499(5560, 352), 2);
    add_background_object(create_dvrockedge2_948(7776, 992), 2);
    add_background_object(create_dvrockedge1_949(7808, 1016), 2);
    add_background_object(create_dvrockedge1_949(7744, 992), 2);
    add_background_object(create_dvrockslope1_940(7840, 1016), 2);
    add_background_object(create_dvrockedge2_948(5032, 536), 2);
    add_background_object(create_dvwall1_499(4520, 96), 2);
    add_background_object(create_dvwall1_499(4520, -88), 2);
    add_background_object(create_dvrockslope4_944(4920, 536), 2);
    add_background_object(create_dvwalledge2_939(4920, 472), 2);
    add_background_object(create_dvwalledge2_939(4920, 536), 2);
    add_background_object(create_dvbackrock1_926(4752, 344), 2);
    add_background_object(create_dvbackrock3_925(4784, 416), 2);
    add_background_object(create_dvrockedge2_948(4904, 464), 2);
    add_background_object(create_dvrockslope1_940(4840, 464), 2);
    add_background_object(create_dvrockslope1_940(4776, 464), 2);
    add_background_object(create_dvwall1_499(4520, 288), 2);
    add_background_object(create_dvwalledge2_939(4760, 0), 2);
    add_background_object(create_dvwalledge2_939(4760, 64), 2);
    add_background_object(create_dvwalledge2_939(4760, 128), 2);
    add_background_object(create_dvwalledge2_939(4760, 192), 2);
    add_background_object(create_dvwalledge2_939(4760, 256), 2);
    add_background_object(create_dvwalledge2_939(4760, 312), 2);
    add_background_object(create_dvwalledge2_939(4760, 368), 2);
    add_background_object(create_dvwalledge2_939(4760, 424), 2);
    add_background_object(create_dvrockedge1_949(4760, 464), 2);
    add_background_object(create_dvbackrock3_925(5312, 496), 2);
    add_background_object(create_dvwalledge1_931(5432, 456), 2);
    add_background_object(create_dvwalledge1_931(5432, 520), 2);
    add_background_object(create_dvrockslope1_940(5368, 544), 2);
    add_background_object(create_dvrockslope4_945(5272, 536), 2);
    add_background_object(create_dvwall1_499(7552, 1336), 2);
    add_background_object(create_dvwall1_499(7808, 1336), 2);
    add_background_object(create_dvwall1_499(2240, 1672), 2);
    add_background_object(create_dvwall1_499(2496, 1672), 2);
    add_background_object(create_dvwall1_499(2752, 1672), 2);
    add_background_object(create_dvwall1_499(3008, 1672), 2);
    add_background_object(create_dvwall1_499(3264, 1672), 2);
    add_background_object(create_dvwall2_930(3520, 1672), 2);
    add_background_object(create_dvwall1_499(5888, 1328), 2);
    add_background_object(create_dvwall1_499(6144, 1328), 2);
    add_background_object(create_dvwall1_499(6656, 1328), 2);
    add_background_object(create_dvwall2_930(6912, 1328), 2);
    add_background_object(create_levelbackdrop02_919(5824, 1328), 2);
    add_background_object(create_levelbackdrop02_919(5824, 1392), 2);
    add_background_object(create_levelbackdrop02_919(5824, 1456), 2);
    add_background_object(create_dvceilingoverlay_959(4080, 1048), 2);
    add_background_object(create_dvrockceiling_935(4080, 1048), 2);
    add_background_object(create_dvceilingoverlay_959(4208, 1048), 2);
    add_background_object(create_dvrockceiling_935(4208, 1048), 2);
    add_background_object(create_dvwalledge1_931(4280, 1056), 2);
    add_background_object(create_dvwall6_947(4272, 968), 2);
    add_background_object(create_dvrockceiling_935(4280, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4280, 1104), 2);
    add_background_object(create_dvwall6_947(7016, 648), 2);
    add_background_object(create_dvrockedge1_949(2752, 680), 2);
    add_background_object(create_dvhalfpipe3_906(2656, 496), 2);
    add_background_object(create_dvwalledge2_939(2840, -48), 2);
    add_background_object(create_dvwalledge2_939(2840, 16), 2);
    add_background_object(create_dvwalledge2_939(2840, 80), 2);
    add_background_object(create_dvwalledge2_939(2840, 144), 2);
    add_background_object(create_dvwalledge2_939(2840, 208), 2);
    add_background_object(create_dvwalledge2_939(2840, 272), 2);
    add_background_object(create_dvwalledge2_939(2840, 336), 2);
    add_background_object(create_dvrockceiling_935(2728, 384), 2);
    add_object(create_yellowspringup_451(14448, 1000), 2);
    add_object(create_minibossrailing_967(14432, 776), 2);
    add_object(create_minibossrailing_967(14432, 824), 2);
    add_object(create_minibossrailing_967(14432, 872), 2);
    add_object(create_minibossrailing_967(14432, 920), 2);
    add_object(create_minibossrailing_967(14432, 968), 2);
    add_object(create_minibossbarrier_968(14432, 776), 2);
    add_object(create_minibosswretchnidrightleg2_969(14455, 915), 2);
    add_object(create_minibosswretchnidrightleg5_970(14455, 859), 2);
    add_object(create_minibosswretchnidrightleg3_971(14455, 923), 2);
    add_object(create_minibosswretchnidrightleg6_972(14455, 851), 2);
    add_object(create_minibosswretchnidrightleg1_973(14455, 907), 2);
    add_object(create_minibosswretchnidrightleg4_974(14455, 867), 2);
    add_object(create_minibosswretchnidleftleg1_975(14375, 907), 2);
    add_object(create_minibosswretchnidleftleg4_976(14375, 867), 2);
    add_object(create_minibosswretchnidleftleg2_977(14375, 915), 2);
    add_object(create_minibosswretchnidleftleg5_978(14375, 859), 2);
    add_object(create_minibosswretchnidleftleg3_979(14375, 923), 2);
    add_object(create_minibosswretchnidleftleg6_980(14375, 851), 2);
    add_object(create_fronttree_981(8952, 496), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14992, 85), 2);
    add_object(create_playerstartingpoint_375(53, 429), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_enemyturretus_985(1233, 437), 2);
    add_object(create_objectcrystal_296(725, 250), 2);
    add_object(create_objectcrystal_296(757, 218), 2);
    add_object(create_levelvalleyplatform1_986(688, 280), 2);
    add_object(create_levelmovingplatform2_987(1984, 1072), 2);
    add_object(create_halfcorkscrewleft_988(2328, 679), 2);
    add_object(create_halfcorkscrewright_989(2856, 679), 2);
    add_object(create_layerchangeswitch_421(2432, 592), 2);
    add_object(create_layerchangeswitch_421(2736, 592), 2);
    add_object(create_monitorrings_424(2168, 216), 2);
    add_object(create_objectcrystal_296(789, 250), 2);
    add_object(create_objectcrystal_296(1621, 370), 2);
    add_object(create_objectcrystal_296(1669, 370), 2);
    add_object(create_objectcrystal_296(1645, 346), 2);
    add_object(create_levelvalleyplatform1_986(1488, 248), 2);
    add_object(create_objectcrystal_296(1317, 746), 2);
    add_object(create_objectcrystal_296(1269, 746), 2);
    add_object(create_yellowspringright_452(1216, 736), 2);
    add_object(create_enemyturretus_985(4775, 1440), 2);
    add_object(create_enemyturretus_985(4519, 1248), 2);
    add_object(create_enemygansekijr_991(799, 116), 2);
    add_object(create_enemydragonfly_992(2295, 1357), 2);
    add_object(create_levelvalleyplatform1_986(4200, 1304), 2);
    add_object(create_yellowspringupleft_449(5600, 1088), 2);
    add_object(create_yellowspringup_451(3968, 1376), 2);
    add_object(create_objectcrystal_296(2781, 1306), 2);
    add_object(create_objectcrystal_296(2853, 1306), 2);
    add_object(create_objectcrystal_296(2725, 1330), 2);
    add_object(create_objectcrystal_296(2677, 1370), 2);
    add_object(create_objectcrystal_296(2901, 1330), 2);
    add_object(create_objectcrystal_296(2949, 1378), 2);
    add_object(create_objectcrystal_296(5109, 1378), 2);
    add_object(create_objectcrystal_296(4965, 1314), 2);
    add_object(create_objectcrystal_296(5013, 1338), 2);
    add_object(create_objectcrystal_296(5061, 1362), 2);
    add_object(create_laddertop_374(932, 191), 2);
    add_object(create_laddertop_374(5484, 831), 2);
    add_object(create_enemydragonfly_992(1559, 140), 2);
    add_object(create_enemydragonfly_992(2559, 797), 2);
    add_object(create_enemydragonfly_992(2447, 1333), 2);
    add_object(create_enemydragonfly_992(4879, 1277), 2);
    add_object(create_objectcrystal_296(1725, 178), 2);
    add_object(create_objectcrystal_296(1885, 186), 2);
    add_object(create_objectcrystal_296(1845, 178), 2);
    add_object(create_objectcrystal_296(1805, 178), 2);
    add_object(create_objectcrystal_296(1685, 186), 2);
    add_object(create_objectcrystal_296(1765, 178), 2);
    add_object(create_enemygansekijr_991(2231, 180), 2);
    add_object(create_gimmickbridge12logs_370(10896, 616), 2);
    add_object(create_frontrock1_995(9052, 640), 2);
    add_object(create_frontrock1_995(9020, 696), 2);
    add_object(create_frontrock1_995(9092, 704), 2);
    add_object(create_frontrock1_995(9052, 744), 2);
    add_object(create_bossserpentinebody_996(3060, -52), 2);
    add_object(create_bossserpentinebody_996(3084, -68), 2);
    add_object(create_bossserpentinebody_996(3100, -92), 2);
    add_object(create_bossserpentinebody_996(3084, -116), 2);
    add_object(create_bossserpentinebody_996(3060, -132), 2);
    add_object(create_bossserpentinebody_996(3044, -156), 2);
    add_object(create_bossserpentinebody_996(3060, -180), 2);
    add_object(create_npcserpentine_997(3060, -220), 2);
    add_object(create_bossserpentinehead_998(9004, 800), 2);
    add_object(create_frontrock1_995(9140, 776), 2);
    add_object(create_frontrock1_995(8972, 776), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_gimmickhangingidlesensor_757(5361, 936), 2);
    add_object(create_gimmickhangingidlesensor_757(5297, 936), 2);
    add_object(create_gimmickhangingidlesensor_757(5233, 936), 2);
    add_object(create_yellowspringup_451(4680, 912), 2);
    add_object(create_gimmickhangingidlesensor_757(4713, 696), 2);
    add_object(create_gimmickhangingidlesensor_757(4793, 696), 2);
    add_object(create_gimmickhangingidlesensor_757(4873, 696), 2);
    add_object(create_enemygansekijr_991(7911, 1004), 2);
    add_object(create_gimmickhangingidlesensor_757(4953, 696), 2);
    add_object(create_gimmickhangingidlesensor_757(5033, 696), 2);
    add_object(create_objectcrystal_296(4869, 922), 2);
    add_object(create_objectcrystal_296(4973, 1018), 2);
    add_object(create_objectcrystal_296(4941, 986), 2);
    add_object(create_objectcrystal_296(4909, 954), 2);
    add_object(create_levelmovingplatform3_1001(5080, 656), 2);
    add_object(create_enemyturretus_985(6647, 752), 2);
    add_object(create_halfcorkscrewleft_988(6480, 479), 2);
    add_object(create_halfcorkscrewright_989(7296, 479), 2);
    add_object(create_layerchangeswitch_421(6584, 392), 2);
    add_object(create_layerchangeswitch_421(7176, 392), 2);
    add_object(create_yellowspringright_452(6072, 448), 2);
    add_object(create_yellowspringright_452(6072, 416), 2);
    add_object(create_yellowspringupleft_449(6904, 656), 2);
    add_object(create_yellowspringup_451(6584, 584), 2);
    add_object(create_objectcrystal_296(6397, 458), 2);
    add_object(create_objectcrystal_296(6349, 450), 2);
    add_object(create_objectcrystal_296(6253, 450), 2);
    add_object(create_objectcrystal_296(6205, 458), 2);
    add_object(create_objectcrystal_296(6301, 450), 2);
    add_object(create_objectcrystal_296(4789, 722), 2);
    add_object(create_objectcrystal_296(4869, 722), 2);
    add_object(create_objectcrystal_296(4949, 722), 2);
    add_object(create_objectcrystal_296(5029, 722), 2);
    add_object(create_monitorcrystals_341(6144, 896), 2);
    add_object(create_objectcrystal_296(2853, 786), 2);
    add_object(create_objectcrystal_296(2797, 786), 2);
    add_object(create_objectcrystal_296(2909, 786), 2);
    add_object(create_layerchangeswitch_421(6480, 424), 2);
    add_object(create_layerchangeswitch_421(7288, 424), 2);
    add_object(create_levelvalleyplatform1_986(7464, 320), 2);
    add_object(create_enemydragonfly_992(7471, 205), 2);
    add_object(create_objectcrystal_296(7293, 202), 2);
    add_object(create_objectcrystal_296(7373, 202), 2);
    add_object(create_objectcrystal_296(7333, 202), 2);
    add_object(create_monitorrings_424(12968, 656), 2);
    add_object(create_hazardspikesup_1002(13696, 1256), 2);
    add_object(create_hazardspikesup_1002(13728, 1256), 2);
    add_object(create_hazardspikesup_1002(13760, 1256), 2);
    add_object(create_hazardspikesup_1002(13792, 1256), 2);
    add_object(create_hazardspikesup_1002(13824, 1256), 2);
    add_object(create_gimmickhangingidlesensor_757(13729, 1048), 2);
    add_object(create_gimmickhangingidlesensor_757(13801, 1048), 2);
    add_object(create_levelvalleyplatform1_986(13880, 1144), 2);
    add_object(create_laddertop_374(14132, 911), 2);
    add_object(create_enemydragonfly_992(13703, 821), 2);
    add_object(create_enemyturretus_985(13759, 920), 2);
    add_object(create_objectpetal_319(689, 577), 2);
    add_object(create_objectpetal_319(769, 569), 2);
    add_object(create_objectpetal_319(849, 577), 2);
    add_object(create_objectpetal_319(1001, 441), 2);
    add_object(create_objectpetal_319(1041, 441), 2);
    add_object(create_breakablerock_1003(8352, 592), 2);
    add_object(create_breakablerock_1003(8296, 592), 2);
    add_object(create_breakablerock_1003(8320, 592), 2);
    add_object(create_breakablerock_1003(8456, 560), 2);
    add_object(create_breakablerock_1003(8488, 560), 2);
    add_object(create_breakablerock_1003(8488, 592), 2);
    add_object(create_breakablerock_1003(8456, 592), 2);
    add_object(create_objectcrystal_296(12917, 922), 2);
    add_object(create_objectcrystal_296(12957, 930), 2);
    add_object(create_objectcrystal_296(12989, 954), 2);
    add_object(create_objectcrystal_296(12909, 826), 2);
    add_object(create_objectcrystal_296(12917, 794), 2);
    add_object(create_objectcrystal_296(12925, 762), 2);
    add_object(create_objectpetal_319(4225, 1233), 2);
    add_object(create_objectpetal_319(4313, 1273), 2);
    add_object(create_objectcrystal_296(7173, 202), 2);
    add_object(create_objectcrystal_296(7253, 202), 2);
    add_object(create_objectcrystal_296(7213, 202), 2);
    add_object(create_objectcrystal_296(7093, 202), 2);
    add_object(create_objectcrystal_296(7133, 202), 2);
    add_object(create_objectcodec_371(12642, 277), 2);
    add_object(create_objectpetal_319(7553, 289), 2);
    add_object(create_objectpetal_319(7505, 289), 2);
    add_object(create_enemygansekijr_991(14127, 1204), 2);
    add_object(create_objectcrystal_296(7413, 202), 2);
    add_object(create_minibosswretchnidbase_1004(14433, 907), 2);
    add_object(create_minibosswretchnidturret_1005(14439, 884), 2);
    add_object(create_minibosswretchnidweakspot_1006(14537, 907), 2);
    add_object(create_minibossbarrier_968(14432, 824), 2);
    add_object(create_minibossbarrier_968(14432, 872), 2);
    add_object(create_minibossbarrier_968(14432, 920), 2);
    add_object(create_minibossbarrier_968(14432, 968), 2);
    add_object(create_objectcodec_371(6122, 301), 2);
    add_object(create_monitorinvincibility_425(6224, 856), 2);
    add_object(create_objectcrystal_296(8157, 98), 2);
    add_object(create_objectcrystal_296(8189, 98), 2);
    add_object(create_objectcrystal_296(8221, 98), 2);
    add_object(create_objectcrystal_296(8253, 98), 2);
    add_object(create_objectcrystal_296(8285, 98), 2);
    add_object(create_objectcrystal_296(8317, 98), 2);
    add_object(create_objectcrystal_296(8141, 58), 2);
    add_object(create_objectcrystal_296(8173, 58), 2);
    add_object(create_objectcrystal_296(8205, 58), 2);
    add_object(create_objectcrystal_296(8237, 58), 2);
    add_object(create_objectcrystal_296(8269, 58), 2);
    add_object(create_objectcrystal_296(8301, 58), 2);
    add_object(create_objectcrystal_296(8157, 18), 2);
    add_object(create_objectcrystal_296(8189, 18), 2);
    add_object(create_objectcrystal_296(8221, 18), 2);
    add_object(create_objectcrystal_296(8253, 18), 2);
    add_object(create_objectcrystal_296(8285, 18), 2);
    add_object(create_objectcrystal_296(8317, 18), 2);
    add_object(create_objectcrystal_296(8333, 58), 2);
    add_object(create_objectcodec_371(2090, 1085), 2);
    add_object(create_objectcrystal_296(4565, 1354), 2);
    add_object(create_objectcrystal_296(4597, 1354), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_halfcorkscrewleft_988(10328, 1015), 2);
    add_object(create_halfcorkscrewright_989(11112, 1015), 2);
    add_object(create_layerchangeswitch_421(10432, 928), 2);
    add_object(create_layerchangeswitch_421(10992, 928), 2);
    add_object(create_layerchangeswitch_421(10352, 968), 2);
    add_object(create_layerchangeswitch_421(11072, 968), 2);
    add_object(create_objectcrystal_296(10557, 890), 2);
    add_object(create_objectcrystal_296(10597, 890), 2);
    add_object(create_objectcrystal_296(10637, 890), 2);
    add_object(create_objectcrystal_296(10677, 890), 2);
    add_object(create_objectcrystal_296(10717, 890), 2);
    add_object(create_objectcrystal_296(10757, 890), 2);
    add_object(create_objectcrystal_296(10797, 890), 2);
    add_object(create_objectcrystal_296(10837, 890), 2);
    add_object(create_objectcrystal_296(10877, 890), 2);
    add_object(create_hazardspikesup_1002(10432, 1008), 2);
    add_object(create_hazardspikesup_1002(10464, 1008), 2);
    add_object(create_hazardspikesup_1002(10496, 1008), 2);
    add_object(create_hazardspikesup_1002(10880, 1008), 2);
    add_object(create_hazardspikesup_1002(10912, 1008), 2);
    add_object(create_hazardspikesup_1002(10944, 1008), 2);
    add_object(create_hazardspikesup_1002(10976, 1008), 2);
    add_object(create_hazardspikesup_1002(10656, 1008), 2);
    add_object(create_hazardspikesup_1002(10688, 1008), 2);
    add_object(create_hazardspikesup_1002(10720, 1008), 2);
    add_object(create_hazardspikesup_1002(10752, 1008), 2);
    add_object(create_levelvalleyplatform1_986(12152, 848), 2);
    add_object(create_levelvalleyplatform1_986(12424, 880), 2);
    add_object(create_objectpetal_319(12193, 817), 2);
    add_object(create_objectpetal_319(12241, 817), 2);
    add_object(create_objectpetal_319(12465, 849), 2);
    add_object(create_objectpetal_319(12513, 849), 2);
    add_object(create_enemyturretus_985(12687, 1000), 2);
    add_object(create_objectcrystal_296(9861, 986), 2);
    add_object(create_objectcrystal_296(9909, 986), 2);
    add_object(create_objectcrystal_296(9813, 994), 2);
    add_object(create_objectcrystal_296(9957, 994), 2);
    add_object(create_objectcrystal_296(10525, 482), 2);
    add_object(create_objectcrystal_296(10557, 466), 2);
    add_object(create_objectcrystal_296(10461, 578), 2);
    add_object(create_objectcrystal_296(10477, 538), 2);
    add_object(create_objectcrystal_296(10501, 506), 2);
    add_object(create_objectcrystal_296(10085, 626), 2);
    add_object(create_objectcrystal_296(10157, 610), 2);
    add_object(create_objectcrystal_296(10013, 658), 2);
    add_object(create_yellowspringupright_450(9912, 760), 2);
    add_object(create_halfcorkscrewleft_988(11928, 567), 2);
    add_object(create_halfcorkscrewright_989(12456, 567), 2);
    add_object(create_layerchangeswitch_421(12032, 480), 2);
    add_object(create_layerchangeswitch_421(12336, 480), 2);
    add_object(create_levelvalleyplatform1_986(11600, 392), 2);
    add_object(create_yellowspringupleft_449(10256, 752), 2);
    add_object(create_laddertop_374(11244, 399), 2);
    add_object(create_enemyturretus_985(11367, 360), 2);
    add_object(create_levelvalleyplatform1_986(11808, 368), 2);
    add_object(create_monitorkeystone_579(12544, 176), 2);
    add_object(create_objectcrystal_296(11645, 362), 2);
    add_object(create_objectcrystal_296(11685, 362), 2);
    add_object(create_objectcrystal_296(11853, 338), 2);
    add_object(create_objectcrystal_296(11893, 338), 2);
    add_object(create_enemydragonfly_992(12031, 261), 2);
    add_object(create_laddertop_374(12372, 239), 2);
    add_object(create_objectjumppad_547(6488, -64), 2);
    add_object(create_objectpetal_319(13969, 1113), 2);
    add_object(create_objectpetal_319(13921, 1113), 2);
    add_object(create_objectpetal_319(12137, 441), 2);
    add_object(create_objectpetal_319(12193, 441), 2);
    add_object(create_objectpetal_319(12249, 441), 2);
    add_object(create_objectfuel_545(1924, 1348), 2);
    add_object(create_objectfuel_545(7732, 292), 2);
    add_object(create_spiraltunnelfront_1012(8083, 328), 2);
    add_object(create_spiraltunneltop_1013(8224, 382), 2);
    add_object(create_spiraltunnelbottom_1014(8224, 600), 2);
    add_object(create_spiraltunnelmask_1015(8088, 328), 2);
    add_object(create_objectcrystal_296(12133, 690), 2);
    add_object(create_objectcrystal_296(12157, 666), 2);
    add_object(create_objectcrystal_296(12181, 642), 2);
    add_object(create_objectcrystal_296(12205, 618), 2);
    add_object(create_objectcrystal_296(2005, 466), 2);
    add_object(create_objectcrystal_296(2077, 482), 2);
    add_object(create_objectcrystal_296(2125, 530), 2);
    add_object(create_objectcrystal_296(2173, 578), 2);
    add_object(create_objectcrystal_296(2029, 866), 2);
    add_object(create_objectcrystal_296(2069, 850), 2);
    add_object(create_objectcrystal_296(2109, 834), 2);
    add_object(create_objectcrystal_296(1989, 882), 2);
    add_object(create_objectcrystal_296(3029, 602), 2);
    add_object(create_objectcrystal_296(3189, 586), 2);
    add_object(create_objectcrystal_296(3149, 586), 2);
    add_object(create_objectcrystal_296(3109, 594), 2);
    add_object(create_objectcrystal_296(2989, 602), 2);
    add_object(create_objectcrystal_296(3069, 594), 2);
    add_object(create_yellowspringupright_450(3408, 656), 2);
    add_object(create_objectcodec_371(4234, 693), 2);
    add_object(create_levelvalleyplatform1_986(3712, 936), 2);
    add_object(create_levelvalleyplatform1_986(4032, 1208), 2);
    add_object(create_enemydragonfly_992(3439, 1181), 2);
    add_object(create_objectcrystal_296(4173, 1442), 2);
    add_object(create_objectcrystal_296(4213, 1442), 2);
    add_object(create_objectcrystal_296(4253, 1442), 2);
    add_object(create_objectcrystal_296(4293, 1442), 2);
    add_object(create_objectcrystal_296(3981, 1274), 2);
    add_object(create_objectcrystal_296(3981, 1242), 2);
    add_object(create_objectcrystal_296(3981, 1210), 2);
    add_object(create_objectcrystal_296(3981, 1306), 2);
    add_object(create_monitor1up_427(7952, 912), 2);
    add_object(create_hazardspikesleft_1017(4104, 296), 2);
    add_object(create_hazardspikesleft_1017(4104, 264), 2);
    add_object(create_hazardspikesleft_1017(4104, 328), 2);
    add_object(create_breakablerock_1003(6824, 880), 2);
    add_object(create_breakablerock_1003(6824, 904), 2);
    add_object(create_enemygansekijr_991(6199, 876), 2);
    add_object(create_breakablerock_1003(6864, 880), 2);
    add_object(create_breakablerock_1003(6864, 904), 2);
    add_object(create_objectpetal_319(6857, 833), 2);
    add_object(create_objectpetal_319(6905, 833), 2);
    add_object(create_objectcrystal_296(6805, 778), 2);
    add_object(create_objectcrystal_296(6773, 746), 2);
    add_object(create_objectcrystal_296(6741, 714), 2);
    add_object(create_objectpetal_319(5633, 769), 2);
    add_object(create_objectpetal_319(5681, 769), 2);
    add_object(create_objectpetal_319(7425, 937), 2);
    add_object(create_objectpetal_319(7473, 937), 2);
    add_object(create_objectpetal_319(7521, 937), 2);
    add_object(create_laddertop_374(5380, 351), 2);
    add_object(create_enemyturretus_985(5655, 248), 2);
    add_object(create_enemyturretus_985(6031, 312), 2);
    add_object(create_objectpetal_319(5585, 769), 2);
    add_object(create_objectcrystal_296(5413, 418), 2);
    add_object(create_objectcrystal_296(5413, 458), 2);
    add_object(create_objectcrystal_296(5413, 498), 2);
    add_object(create_enemydragonfly_992(6071, 197), 2);
    add_object(create_monitorcrystals_341(4824, 432), 2);
    add_object(create_yellowspringupright_450(4936, 512), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_dvwall3_917(6936, 304), 3);
    add_background_object(create_dvwalledge1_931(6936, 368), 3);
    add_background_object(create_dvwall6_947(6936, 248), 3);
    add_background_object(create_dvwalledge1_931(6936, 304), 3);
    add_background_object(create_dvwalledge2_939(7048, 304), 3);
    add_background_object(create_dvwalledge2_939(7048, 352), 3);
    add_background_object(create_dvwalledge1_931(6936, 432), 3);
    add_background_object(create_dvwall6_947(6976, 464), 3);
    add_background_object(create_dvtree4_918(6888, 312), 3);
    add_background_object(create_dvrockedge2_948(3072, 960), 3);
    add_background_object(create_dvrockedge1_949(3040, 960), 3);
    add_background_object(create_dvtree4_918(2928, 792), 3);
    add_background_object(create_dvrockedge1_949(7000, 480), 3);
    add_background_object(create_dvrockedge2_948(7032, 480), 3);
    add_background_object(create_dvrockceiling_935(9656, 816), 3);
    add_background_object(create_dvtree4_918(10488, 896), 3);
    add_background_object(create_dvrockedge2_948(10656, 1064), 3);
    add_background_object(create_dvrockslope4_944(10528, 1064), 3);
    add_background_object(create_dvrockedge1_949(10496, 1072), 3);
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
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_mapdata2_32(-432, 240), 5);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
    loop_serpent_step_running = false;
    loop_serpent_step_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_serpent_segments_running = false;
    loop_serpent_segments_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_20, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_20, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_20, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_20, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_20, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_20, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_20, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_20, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_20, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_20, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_20, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_20, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_20, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_20, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_20, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_20, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_20, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_20, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_20, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_20, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_20, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_20, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_20, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_20, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_20, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_20, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_20, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_20, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_20, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_20, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_20, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_20, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_20, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_20, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_20, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_20, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_20, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_20, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_20, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_20, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_20, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_20, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_20, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_20, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_20, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_20, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_20, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_20, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_20, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_20, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_20, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_20, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_20, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_20, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1583_20 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_1457_13 = loop_count;
    not_always_1580_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1442_20 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1609_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1575_20 = loop_count;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1440_20 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1838_16 = loop_count;
    not_always_1573_20 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1443_20 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_destroyed_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    not_always_168_0 = loop_count;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1439_20 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_1745_14 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1616_20 = loop_count;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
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
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1441_20 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1549_20 = loop_count;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 = false;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1619_20 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1 = true;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1806_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_4744()
{
    // event 1624_21
    {
        if (!(group_main_engine_1)) goto event_1624_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1624_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1624_21_end: ;
}
void Frames::loop_cacteon_floor_21()
{
    event_func_4744();
}
void Frames::event_func_4745()
{
    // event 1725_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1725_21_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1725_21_end;
        
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1725_21_end: ;
}
void Frames::loop_movesnake_21()
{
    event_func_4745();
}
void Frames::event_func_4746()
{
    // event 1691_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_1)) goto event_1691_21_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1691_21_end: ;
}
void Frames::loop_trigger_deactivate_boss_21()
{
    event_func_4746();
}
void Frames::event_func_4747()
{
    // event 1595_21
    {
        if (!(group_main_engine_1)) goto event_1595_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1595_21_end;
        FrameObject * single_instance_1595_21_0; single_instance_1595_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1595_21_0 == NULL)
                    single_instance_1595_21_0 = new_obj;
            }
        }
        if (single_instance_1595_21_0 == NULL) {
            single_instance_1595_21_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1595_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1595_21_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1595_21_0))->force_frame(5+((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1595_21_end: ;
}
void Frames::loop_spawndebris_21()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_4465();
    event_func_4747();
}
void Frames::event_func_4748()
{
    // event 1625_21
    {
        if (!(group_main_engine_1)) goto event_1625_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1625_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, 1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1625_21_end: ;
}
void Frames::event_func_4749()
{
    // event 1626_21
    {
        if (!(group_main_engine_1)) goto event_1626_21_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1626_21_end;
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, -1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1626_21_end: ;
}
void Frames::loop_cacteon_21()
{
    event_func_4748();
    event_func_4749();
}
void Frames::event_func_4750()
{
    // event 1737_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1)) goto event_1737_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        global_values->set(4, 10);
        global_values->set(5, 9186);
        global_values->set(6, 882);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
    }
    event_1737_21_end: ;
}
void Frames::loop_next_act_21()
{
    event_func_4750();
}
void Frames::event_func_4751()
{
    // event 1940_21
    {
        if (!(group_main_engine_1)) goto event_1940_21_end;
        if (!((global_values->get(4)) < (10))) goto event_1940_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1_ogg_131, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1940_21_end: ;
}
void Frames::event_func_4752()
{
    // event 1941_21
    {
        if (!(group_main_engine_1)) goto event_1941_21_end;
        if (!((global_values->get(4)) >= (10))) goto event_1941_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1b_ogg_132, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1941_21_end: ;
}
void Frames::loop_play_music_5_21()
{
    event_func_4751();
    event_func_4752();
}
void Frames::event_func_4753()
{
    // event 1590_21
    {
        if (!(group_main_engine_1)) goto event_1590_21_end;
        enemysporepod_1127_instances.clear_selection();
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysporepod_1127_instances.has_selection()) goto event_1590_21_end;
        FrameObject * single_instance_1590_21_0; single_instance_1590_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysporepod_1127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysporeprojectile_1085(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1590_21_0 == NULL)
                    single_instance_1590_21_0 = new_obj;
            }
        }
        if (single_instance_1590_21_0 == NULL) {
            single_instance_1590_21_0 = add_object(create_enemysporeprojectile_1085(0, 0), 0);
            single_instance_1590_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1590_21_0))->alterables->values.set(0, ((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*4);
        ((Active*)((Active*)single_instance_1590_21_0))->alterables->values.set(1, ((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->get_action_y()-sin_deg(((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*4);
        for (ObjectIterator it(enemysporepod_1127_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
        ((Active*)((Active*)single_instance_1590_21_0))->alterables->values.set(2, cos_deg(((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(5)*90.0+45)*2);
        ((Active*)((Active*)single_instance_1590_21_0))->alterables->values.set(3, -3-sin_deg(((Active*)get_single(enemysporepod_1127_instances, default_active_instance))->alterables->values.get(5)*90.0+45));
    }
    event_1590_21_end: ;
}
