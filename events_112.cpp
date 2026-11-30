#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9164()
{
    // event 1753_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1753_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1753_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -4);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1753_36_end: ;
}
void Frames::event_func_9165()
{
    // event 1754_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1754_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1754_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -3);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, -3);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1754_36_end: ;
}
void Frames::event_func_9166()
{
    // event 1755_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1755_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(13)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1755_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    event_1755_36_end: ;
}
void Frames::event_func_9167()
{
    // event 1756_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1756_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1756_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1756_36_end: ;
}
void Frames::event_func_9168()
{
    // event 1757_36
    bool or_result_1757_36 = false;
    bool or_temp_result_1757_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1757_36_0_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (20))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1757_36_0_end;
        or_result_1757_36 = true;
        or_temp_result_1757_36_0 = true;
    }
    or_event_1757_36_0_end: ;
    bosschopper_2341_instances.clear_saved_selection();
    if (or_temp_result_1757_36_0) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1757_36
    bool or_temp_result_1757_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1757_36_1_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (40))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1757_36_1_end;
        or_result_1757_36 = true;
        or_temp_result_1757_36_1 = true;
    }
    or_event_1757_36_1_end: ;
    if (or_temp_result_1757_36_1) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1757_36
    bool or_temp_result_1757_36_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1757_36_2_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (60))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1757_36_2_end;
        or_result_1757_36 = true;
        or_temp_result_1757_36_2 = true;
    }
    or_event_1757_36_2_end: ;
    if (or_temp_result_1757_36_2) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1757_36
    bool or_temp_result_1757_36_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1757_36_3_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (80))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1757_36_3_end;
        or_result_1757_36 = true;
        or_temp_result_1757_36_3 = true;
    }
    or_event_1757_36_3_end: ;
    if (or_temp_result_1757_36_3) {
        bosschopper_2341_instances.save_selection();
    }
    // event 1757_36
    bool or_temp_result_1757_36_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto or_event_1757_36_4_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (100))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto or_event_1757_36_4_end;
        or_result_1757_36 = true;
        or_temp_result_1757_36_4 = true;
        or_event_1757_36_4_end: ;
        if (or_temp_result_1757_36_4) {
            bosschopper_2341_instances.save_selection();
        }
        if (!or_result_1757_36) goto or_final_or_event_1757_36_4_end;
        bosschopper_2341_instances.empty_selection();
        if (or_temp_result_1757_36_0 || or_temp_result_1757_36_1 || or_temp_result_1757_36_2 || or_temp_result_1757_36_3 || or_temp_result_1757_36_4) {
            bosschopper_2341_instances.restore_selection();
        }
        FrameObject * single_instance_1757_36_0; single_instance_1757_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2341_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1139(parent->x + 0, parent->y + 24), parent->layer);
                if (single_instance_1757_36_0 == NULL)
                    single_instance_1757_36_0 = new_obj;
            }
        }
        if (single_instance_1757_36_0 == NULL) {
            single_instance_1757_36_0 = add_object(create_minibosstreddbomb_1139(0, 0), 0);
            single_instance_1757_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1757_36_0))->move_back();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    or_final_or_event_1757_36_4_end: ;
}
void Frames::event_func_9169()
{
    // event 1758_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1758_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (120))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1758_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
        }
    }
    event_1758_36_end: ;
}
void Frames::event_func_9170()
{
    // event 1759_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1759_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1759_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1759_36_end: ;
}
void Frames::event_func_9171()
{
    // event 1762_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1762_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1762_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1762_36_end: ;
}
void Frames::event_func_9172()
{
    // event 1763_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1763_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1763_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1763_36_0;
            ((Active*)get_instance(bosschopperbars_2337_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1763_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1763_36_1;
            ((Active*)get_instance(bosschopperbars2_2338_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1763_36_1: ;
        }
    }
    event_1763_36_end: ;
}
void Frames::event_func_9173()
{
    // event 1764_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1764_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1764_36_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1764_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        FrameObject * single_instance_1764_36_0; single_instance_1764_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschopper_2341_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_36_0 == NULL)
                    single_instance_1764_36_0 = new_obj;
            }
        }
        if (single_instance_1764_36_0 == NULL) {
            single_instance_1764_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1764_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1764_36_0))->set_x(((Active*)single_instance_1764_36_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1764_36_0))->set_y(((Active*)single_instance_1764_36_0)->get_y()-40+randrange_event(81));
        {
            if (loops == NULL) goto dynamic_1764_36_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1764_36_1_end;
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
        dynamic_1764_36_1_end: ;
        // {}
        // {(2341, 2): 'bosschopper_2341_instances'}
    }
    event_1764_36_end: ;
}
void Frames::event_func_9174()
{
    // event 1765_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1765_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1765_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1765_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1765_36_0; single_instance_1765_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2340_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1765_36_0 == NULL)
                    single_instance_1765_36_0 = new_obj;
            }
        }
        if (single_instance_1765_36_0 == NULL) {
            single_instance_1765_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1765_36_0->destroy();
        }
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->alterables->values.set(1, -6*((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->alterables->values.set(1, 6*((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(12));
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1765_36_end: ;
}
void Frames::event_func_9175()
{
    // event 1766_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1766_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1766_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1766_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1766_36_0; single_instance_1766_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2340_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1766_36_0 == NULL)
                    single_instance_1766_36_0 = new_obj;
            }
        }
        if (single_instance_1766_36_0 == NULL) {
            single_instance_1766_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1766_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1766_36_end: ;
}
void Frames::event_func_9176()
{
    // event 1767_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1767_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1767_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1767_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1767_36_0; single_instance_1767_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2340_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1767_36_0 == NULL)
                    single_instance_1767_36_0 = new_obj;
            }
        }
        if (single_instance_1767_36_0 == NULL) {
            single_instance_1767_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1767_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1767_36_end: ;
}
void Frames::event_func_9177()
{
    // event 1768_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1768_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (12))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1768_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1768_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1768_36_0; single_instance_1768_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschoppertail_2340_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1768_36_0 == NULL)
                    single_instance_1768_36_0 = new_obj;
            }
        }
        if (single_instance_1768_36_0 == NULL) {
            single_instance_1768_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1768_36_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1768_36_end: ;
}
void Frames::event_func_9178()
{
    // event 1769_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1769_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1769_36_end;
        if (!((((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.get(1)) == (0))) goto event_1769_36_end;
        ((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.set(1, -6*((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bosschopperbars2_2338_instances))->alterables->values.set(1, 6*((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(12));
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1769_36_end: ;
}
void Frames::event_func_9179()
{
    // event 1770_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1770_36_end;
        if (!((((Active*)get_instance(bosschoppertailblade_2342_instances))->alterables->values.get(1)) != (0))) goto event_1770_36_end;
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_x(((Active*)get_instance(bosschoppertailblade_2342_instances))->get_x()+((Active*)get_instance(bosschoppertailblade_2342_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_y(((Active*)get_instance(bosschoppertailblade_2342_instances))->get_y()+((Active*)get_instance(bosschoppertailblade_2342_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->alterables->values.add(2, 0.4);
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_x(((Active*)get_instance(bosschoppertailblade2_2339_instances))->get_x()+((Active*)get_instance(bosschoppertailblade2_2339_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_y(((Active*)get_instance(bosschoppertailblade2_2339_instances))->get_y()+((Active*)get_instance(bosschoppertailblade2_2339_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->alterables->values.add(2, 0.4);
    }
    event_1770_36_end: ;
}
void Frames::event_func_9180()
{
    // event 1771_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1771_36_end;
        if (!((((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.get(1)) != (0))) goto event_1771_36_end;
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_x(((Active*)get_instance(bosschopperbars_2337_instances))->get_x()+((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_y(((Active*)get_instance(bosschopperbars_2337_instances))->get_y()+((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschopperbars_2337_instances))->alterables->values.add(2, 0.4);
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_x(((Active*)get_instance(bosschopperbars2_2338_instances))->get_x()+((Active*)get_instance(bosschopperbars2_2338_instances))->alterables->values.get(1));
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_y(((Active*)get_instance(bosschopperbars2_2338_instances))->get_y()+((Active*)get_instance(bosschopperbars2_2338_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosschopperbars2_2338_instances))->alterables->values.add(2, 0.4);
    }
    event_1771_36_end: ;
}
void Frames::event_func_9181()
{
    // event 1772_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1772_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (15))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1772_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(-7, get_min(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(12)*0.3, 12)));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, -7));
            ((Active*)*it)->alterables->values.add(9, 1);
        }
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_1772_36_end: ;
}
void Frames::event_func_9182()
{
    // event 1773_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1773_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (50))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1773_36_end;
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(4);
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        media.stop_channel(32-1);
        ((Active*)get_instance(guicompass_1394_instances))->set_visible(true);
    }
    event_1773_36_end: ;
}
void Frames::event_func_9183()
{
    // event 1775_36
    {
        if (!(group_main_engine_1)) goto event_1775_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1775_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+600))) goto event_1775_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1775_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1775_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-300))) goto event_1775_36_end;
        if (!((minibossbarrier_968_instances.size()) > (0))) goto event_1775_36_end;
        if (once_condition_1775_36) goto event_1775_36_end;
        once_condition_1775_36 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_1 = true;
        }
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, -1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(player_406_instances))->get_x()+200);
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)+600);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1775_36_end: ;
}
void Frames::event_func_9184()
{
    // event 1776_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1776_36_end;
        if (once_condition_1776_36) goto event_1776_36_end;
        once_condition_1776_36 = true;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        minibossrailing_967_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_967_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1776_36_end: ;
}
void Frames::event_func_9185()
{
    // event 1777_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1777_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(0, 99);
        }
    }
    event_1777_36_end: ;
}
void Frames::event_func_9186()
{
    // event 1778_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1778_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(8))*((Active*)*it)->alterables->values.get(11));
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1778_36_0;
            ((Active*)get_instance(bosschopperblade_2343_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1778_36_0: ;
        }
        ((Active*)get_instance(bosschopperblade_2343_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
    }
    event_1778_36_end: ;
}
void Frames::event_func_9187()
{
    // event 1779_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1779_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1779_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11)+sin_deg(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(8)-20-((Active*)*it)->alterables->values.get(0)*20)*((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->alterables->values.get(11));
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschopper_2341_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1779_36_end: ;
}
void Frames::event_func_9188()
{
    // event 1780_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1780_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bosschopperblade_2343_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1780_36_end: ;
}
void Frames::event_func_9189()
{
    // event 1781_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1781_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1781_36_end;
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances));
            if (parent == NULL) goto pos_end_1781_36_0;
            ((Active*)get_instance(bosschoppertailblade_2342_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1781_36_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschoppertail_2340_instances));
            if (parent == NULL) goto pos_end_1781_36_1;
            ((Active*)get_instance(bosschoppertailblade2_2339_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1781_36_1: ;
        }
    }
    event_1781_36_end: ;
}
void Frames::event_func_9190()
{
    // event 1782_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1782_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1782_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1782_36_end: ;
}
void Frames::event_func_9191()
{
    // event 1783_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1783_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1783_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1783_36_end: ;
}
void Frames::event_func_9192()
{
    // event 1784_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1784_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1784_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+6)%MathHelper()%360);
        }
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1784_36_0;
            ((Active*)get_instance(bosschopperbars_2337_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1784_36_0: ;
        }
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars_2337_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
        {
            FrameObject * parent = ((Active*)get_single(bosschopper_2341_instances));
            if (parent == NULL) goto pos_end_1784_36_1;
            ((Active*)get_instance(bosschopperbars2_2338_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1784_36_1: ;
        }
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_direction(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(bosschopperbars2_2338_instances))->set_angle(((Active*)get_single(bosschopper_2341_instances, default_active_instance))->alterables->values.get(10), 0);
    }
    event_1784_36_end: ;
}
void Frames::event_func_9193()
{
    // event 1785_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1785_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1785_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (32+((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1785_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 8);
        }
    }
    event_1785_36_end: ;
}
void Frames::event_func_9194()
{
    // event 1786_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1786_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1786_36_end;
        bosschoppertail_2340_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-32-((Active*)get_single(bosschoppertail_2340_instances, default_active_instance))->alterables->values.get(0)*16))) { it.deselect(); continue; }
        }
        if (!bosschoppertail_2340_instances.has_selection()) goto event_1786_36_end;
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 8);
        }
    }
    event_1786_36_end: ;
}
void Frames::event_func_9195()
{
    // event 1787_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1787_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) != (-1))) goto event_1787_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) != (9))) goto event_1787_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1787_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.5, -15));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2, -15));
        }
    }
    event_1787_36_end: ;
}
void Frames::event_func_9196()
{
    // event 1788_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1788_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) != (-1))) goto event_1788_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) != (9))) goto event_1788_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1788_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1788_36_end: ;
}
void Frames::event_func_9197()
{
    // event 1789_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1789_36_end;
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_chopper_flee_1 = false;
    
    }
    event_1789_36_end: ;
}
void Frames::event_func_9198()
{
    // event 1790_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1790_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1790_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = true;
        }
    }
    event_1790_36_end: ;
}
void Frames::event_func_9199()
{
    // event 1791_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1791_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(15);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(0, ((Active*)get_instance(bosschopper_2341_instances, default_active_instance))->get_x()+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*10);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(1, ((Active*)get_instance(bosschopper_2341_instances, default_active_instance))->get_y()+68);
    }
    event_1791_36_end: ;
}
void Frames::event_func_9200()
{
    // event 1792_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1792_36_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1792_36_end;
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
    event_1792_36_end: ;
}
void Frames::event_func_9201()
{
    // event 1793_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1793_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1793_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1793_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -8);
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)get_instance(player_406_instances))->get_x()+150, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-150));
        }
    }
    event_1793_36_end: ;
}
void Frames::event_func_9202()
{
    // event 1794_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1794_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1794_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1794_36_end;
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(9, 1);
    }
    event_1794_36_end: ;
}
void Frames::event_func_9203()
{
    // event 1795_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1795_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1795_36_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)-160))) { it.deselect(); continue; }
        }
        if (!bosschopper_2341_instances.has_selection()) goto event_1795_36_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) goto event_1795_36_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1795_36_end: ;
}
void Frames::event_func_9204()
{
    // event 1796_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1796_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1796_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) > (80))) goto event_1796_36_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1) goto event_1796_36_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1796_36_end: ;
}
void Frames::event_func_9205()
{
    // event 1797_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1)) goto event_1797_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (-1))) goto event_1797_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) > (80))) goto event_1797_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(10, 9);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, -1);
    }
    event_1797_36_end: ;
}
void Frames::event_func_9206()
{
    // event 1798_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1798_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (0))) goto event_1798_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = true;
        }
    }
    event_1798_36_end: ;
}
void Frames::event_func_9207()
{
    // event 1799_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1799_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) goto event_1799_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1799_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, -1);
    }
    event_1799_36_end: ;
}
void Frames::event_func_9208()
{
    // event 1800_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1800_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1800_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1800_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, 1);
    }
    event_1800_36_end: ;
}
void Frames::event_func_9209()
{
    // event 1801_36
    bool or_result_1801_36 = false;
    bool or_temp_result_1801_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1801_36_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1801_36_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (120))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1801_36_0_end;
        or_result_1801_36 = true;
        or_temp_result_1801_36_0 = true;
    }
    or_event_1801_36_0_end: ;
    bossspademask_2356_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1801_36_0) {
        bossspademask_2356_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1801_36
    bool or_temp_result_1801_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1801_36_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1801_36_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1801_36_1_end;
        or_result_1801_36 = true;
        or_temp_result_1801_36_1 = true;
        or_event_1801_36_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_1801_36_1) {
            playermovementvalues_257_instances.save_selection();
            bossspademask_2356_instances.save_selection();
        }
        if (!or_result_1801_36) goto or_final_or_event_1801_36_1_end;
        bossspademask_2356_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1801_36_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1801_36_0 || or_temp_result_1801_36_1) {
            bossspademask_2356_instances.restore_selection();
        }
        if (or_temp_result_1801_36_0) {
            player_406_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    or_final_or_event_1801_36_1_end: ;
}
void Frames::event_func_9210()
{
    // event 1802_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1802_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(13)) == (30))) goto event_1802_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1802_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(13, 1);
        media.play(str_data_voices_eng_sp_spade_comeon_ogg_178, 28-1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 39)), 2, 39);
    }
    event_1802_36_end: ;
}
void Frames::event_func_9211()
{
    // event 1803_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1803_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(13)) == (30))) goto event_1803_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1803_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(13, 1);
        media.play(str_data_voices_eng_sp_spade_goodenough_ogg_179, 28-1);
    }
    event_1803_36_end: ;
}
void Frames::event_func_9212()
{
    // event 1804_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1804_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(13)) == (90))) goto event_1804_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1804_36_end;
        if (once_condition_1804_36) goto event_1804_36_end;
        once_condition_1804_36 = true;
        media.play(str_data_voices_eng_li_lilac_hitmeifyoucan_ogg_180, 28-1);
    }
    event_1804_36_end: ;
}
void Frames::event_func_9213()
{
    // event 1805_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1805_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(13)) == (400))) goto event_1805_36_end;
        media.play(str_data_voices_eng_sp_spade_comeon2_ogg_181, 28-1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(13, -300);
    }
    event_1805_36_end: ;
}
void Frames::event_func_9214()
{
    // event 1806_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1806_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(13)) != (0))) goto event_1806_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1806_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 3);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(10, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
    }
    event_1806_36_end: ;
}
void Frames::event_func_9215()
{
    // event 1807_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1807_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (-1))) goto event_1807_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) <= (0))) goto event_1807_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) > (-2))) goto event_1807_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, -2);
    }
    event_1807_36_end: ;
}
void Frames::event_func_9216()
{
    // event 1808_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1808_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (-1))) goto event_1808_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) > (0))) goto event_1808_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)-0.2, -5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1808_36_end: ;
}
void Frames::event_func_9217()
{
    // event 1809_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1809_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (-1))) goto event_1809_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1809_36_end: ;
}
void Frames::event_func_9218()
{
    // event 1810_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1810_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (1))) goto event_1810_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) >= (0))) goto event_1810_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) < (2))) goto event_1810_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, 2);
    }
    event_1810_36_end: ;
}
void Frames::event_func_9219()
{
    // event 1811_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1811_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (1))) goto event_1811_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) < (0))) goto event_1811_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)+0.2, 5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1811_36_end: ;
}
void Frames::event_func_9220()
{
    // event 1812_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1812_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (1))) goto event_1812_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1812_36_end: ;
}
void Frames::event_func_9221()
{
    // event 1813_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1813_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (0))) goto event_1813_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) < (0))) goto event_1813_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1813_36_end: ;
}
void Frames::event_func_9222()
{
    // event 1814_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1814_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (0))) goto event_1814_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) > (0))) goto event_1814_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1814_36_end: ;
}
void Frames::event_func_9223()
{
    // event 1815_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1815_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(11)) == (0))) goto event_1815_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(11, 90);
    }
    event_1815_36_end: ;
}
void Frames::event_func_9224()
{
    // event 1816_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1816_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(11)) > (0))) goto event_1816_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(11, 1);
    }
    event_1816_36_end: ;
}
void Frames::event_func_9225()
{
    // event 1817_36
    bool or_result_1817_36 = false;
    bool or_temp_result_1817_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1817_36_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1817_36_0_end;
        or_result_1817_36 = true;
        or_temp_result_1817_36_0 = true;
    }
    or_event_1817_36_0_end: ;
    bossspademask_2356_instances.clear_saved_selection();
    if (or_temp_result_1817_36_0) {
        bossspademask_2356_instances.save_selection();
    }
    // event 1817_36
    bool or_temp_result_1817_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto or_event_1817_36_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1817_36_1_end;
        or_result_1817_36 = true;
        or_temp_result_1817_36_1 = true;
        or_event_1817_36_1_end: ;
        if (or_temp_result_1817_36_1) {
            bossspademask_2356_instances.save_selection();
        }
        if (!or_result_1817_36) goto or_final_or_event_1817_36_1_end;
        bossspademask_2356_instances.empty_selection();
        if (or_temp_result_1817_36_0 || or_temp_result_1817_36_1) {
            bossspademask_2356_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 4);
        }
    }
    or_final_or_event_1817_36_1_end: ;
}
void Frames::event_func_9226()
{
    // event 1818_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1818_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(11)) > (140))) goto event_1818_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1818_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1818_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1818_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1818_36_end: ;
}
void Frames::event_func_9227()
{
    // event 1819_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1819_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(11)) > (140))) goto event_1819_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1819_36_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1819_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1819_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, -8);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1819_36_end: ;
}
void Frames::event_func_9228()
{
    // event 1820_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1820_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)))) goto event_1820_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (0))) goto event_1820_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) == (0))) goto event_1820_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(40)) goto event_1820_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(0);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
        ((Active*)get_instance(bossspade_2319_instances))->restore_speed();
    }
    event_1820_36_end: ;
}
void Frames::event_func_9229()
{
    // event 1821_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1821_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)))) goto event_1821_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))) > (0))) goto event_1821_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))) < (5))) goto event_1821_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(1);
        ((Active*)get_instance(bossspade_2319_instances))->force_speed(14+get_abs(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))*5);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
    }
    event_1821_36_end: ;
}
void Frames::event_func_9230()
{
    // event 1822_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1822_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)))) goto event_1822_36_end;
        if (!((get_abs(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))) >= (5))) goto event_1822_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(2);
        ((Active*)get_instance(bossspade_2319_instances))->force_speed(27+get_abs(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))*2);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
    }
    event_1822_36_end: ;
}
void Frames::event_func_9231()
{
    // event 1823_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1823_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (1))) goto event_1823_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = true;
        }
    }
    event_1823_36_end: ;
}
void Frames::event_func_9232()
{
    // event 1824_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1824_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (2))) goto event_1824_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = true;
        }
    }
    event_1824_36_end: ;
}
void Frames::event_func_9233()
{
    // event 1825_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1825_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
        ((Active*)get_instance(bossspade_2319_instances))->restore_speed();
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)+0.3, 15));
    }
    event_1825_36_end: ;
}
void Frames::event_func_9234()
{
    // event 1826_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1826_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (0))) goto event_1826_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1826_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(8, randrange_event(2)*2-1);
    }
    event_1826_36_end: ;
}
void Frames::event_func_9235()
{
    // event 1827_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1827_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (-1))) goto event_1827_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)-0.1, -5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1827_36_end: ;
}
void Frames::event_func_9236()
{
    // event 1828_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1828_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(8)) == (1))) goto event_1828_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)+0.1, 5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1828_36_end: ;
}
void Frames::event_func_9237()
{
    // event 1829_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1829_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(12)) <= (0))) goto event_1829_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)) >= (-2))) goto event_1829_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1829_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1829_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1829_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3), -5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*3);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1829_36_end: ;
}
void Frames::event_func_9238()
{
    // event 1830_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1830_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(12)) <= (0))) goto event_1830_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)) >= (-2))) goto event_1830_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1830_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1830_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1830_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3), -5));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*3);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1830_36_end: ;
}
void Frames::event_func_9239()
{
    // event 1831_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (2))) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)) >= (0))) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)))) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-300))) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+300))) goto event_1831_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1831_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(16)) <= (0))) goto event_1831_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(1, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 4);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.sub(12, 1);
    }
    event_1831_36_end: ;
}
void Frames::event_func_9240()
{
    // event 1832_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto event_1832_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (2))) goto event_1832_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)) >= (0))) goto event_1832_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(1)) >= (((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4)))) goto event_1832_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(1, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(4));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(10, 0);
    }
    event_1832_36_end: ;
}
void Frames::event_func_9241()
{
    // event 1833_36
    bool or_result_1833_36 = false;
    bool or_temp_result_1833_36_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1833_36_0_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1833_36_0_end;
        or_result_1833_36 = true;
        or_temp_result_1833_36_0 = true;
    }
    or_event_1833_36_0_end: ;
    bossspademask_2356_instances.clear_saved_selection();
    if (or_temp_result_1833_36_0) {
        bossspademask_2356_instances.save_selection();
    }
    // event 1833_36
    bool or_temp_result_1833_36_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1)) goto or_event_1833_36_1_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto or_event_1833_36_1_end;
        or_result_1833_36 = true;
        or_temp_result_1833_36_1 = true;
        or_event_1833_36_1_end: ;
        if (or_temp_result_1833_36_1) {
            bossspademask_2356_instances.save_selection();
        }
        if (!or_result_1833_36) goto or_final_or_event_1833_36_1_end;
        bossspademask_2356_instances.empty_selection();
        if (or_temp_result_1833_36_0 || or_temp_result_1833_36_1) {
            bossspademask_2356_instances.restore_selection();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1833_36_1_end: ;
}
void Frames::event_func_9242()
{
    // event 1834_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1834_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (3))) goto event_1834_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = true;
        }
    }
    event_1834_36_end: ;
}
void Frames::event_func_9243()
{
    // event 1835_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1835_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(9, 1);
    }
    event_1835_36_end: ;
}
void Frames::event_func_9244()
{
    // event 1836_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1836_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) == (5))) goto event_1836_36_end;
        FrameObject * single_instance_1836_36_0; single_instance_1836_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspademask_2356_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_1836_36_0 == NULL)
                    single_instance_1836_36_0 = new_obj;
            }
        }
        if (single_instance_1836_36_0 == NULL) {
            single_instance_1836_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1836_36_0->destroy();
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
    }
    event_1836_36_end: ;
}
void Frames::event_func_9245()
{
    // event 1837_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1837_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) > (5))) goto event_1837_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(29);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*15);
    }
    event_1837_36_end: ;
}
void Frames::event_func_9246()
{
    // event 1838_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1838_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) > (5))) goto event_1838_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)%MathHelper()%2) == (1))) goto event_1838_36_end;
        FrameObject * single_instance_1838_36_0; single_instance_1838_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2319_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1838_36_0 == NULL)
                    single_instance_1838_36_0 = new_obj;
            }
        }
        if (single_instance_1838_36_0 == NULL) {
            single_instance_1838_36_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1838_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1838_36_0))->set_direction(((Active*)get_instance(bossspade_2319_instances))->get_direction());
        ((Active*)single_instance_1838_36_0)->move_back(((Active*)get_instance(bossspade_2319_instances)));
    }
    event_1838_36_end: ;
}
void Frames::event_func_9247()
{
    // event 1839_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1)) goto event_1839_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(9)) > (13))) goto event_1839_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(3);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 2);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(5, get_max(-5, ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2))));
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(9, 0);
    }
    event_1839_36_end: ;
}
void Frames::event_func_9248()
{
    // event 1840_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1840_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (4))) goto event_1840_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = true;
        }
    }
    event_1840_36_end: ;
}
void Frames::event_func_9249()
{
    // event 1841_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1841_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(25)) goto event_1841_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(26)) goto event_1841_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(28)) goto event_1841_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) <= (0))) goto event_1841_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1841_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(26);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, -1);
    }
    event_1841_36_end: ;
}
void Frames::event_func_9250()
{
    // event 1842_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1842_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(25)) goto event_1842_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(26)) goto event_1842_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(28)) goto event_1842_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) <= (0))) goto event_1842_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1842_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(26);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(7, 1);
    }
    event_1842_36_end: ;
}
void Frames::event_func_9251()
{
    // event 1843_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1843_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) < (0))) goto event_1843_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1843_36_end: ;
}
void Frames::event_func_9252()
{
    // event 1844_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1844_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) > (0))) goto event_1844_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1844_36_end: ;
}
void Frames::event_func_9253()
{
    // event 1845_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1845_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->get_frame()) < (2))) goto event_1845_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.set(0, 0);
    }
    event_1845_36_end: ;
}
void Frames::event_func_9254()
{
    // event 1846_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1846_36_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*0.25))) == (0))) goto event_1846_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->get_frame()) >= (2))) goto event_1846_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)) == (1))) goto event_1846_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*10))) goto event_1846_36_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_1846_36_0; single_instance_1846_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2319_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2253(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1846_36_0 == NULL)
                    single_instance_1846_36_0 = new_obj;
            }
        }
        if (single_instance_1846_36_0 == NULL) {
            single_instance_1846_36_0 = add_object(create_bossspadecard_2253(0, 0), 0);
            single_instance_1846_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1846_36_0))->alterables->values.set(0, ((Active*)single_instance_1846_36_0)->get_x());
        ((Active*)((Active*)single_instance_1846_36_0))->alterables->values.set(1, ((Active*)single_instance_1846_36_0)->get_y());
        ((Active*)((Active*)single_instance_1846_36_0))->alterables->values.set(2, cos_deg(0+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*2-((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)*0.5)*((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7));
        ((Active*)((Active*)single_instance_1846_36_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*2-((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)*0.5)*((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(0, 10);
        ((Active*)((Active*)single_instance_1846_36_0))->set_layer(((Active*)get_instance(bossspade_2319_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1846_36_0))->alterables->values.set(8, ((Active*)single_instance_1846_36_0)->alterables->values.get(8)+((Active*)get_instance(bossspade_2319_instances))->alterables->flags.get(1)*2);
    }
    event_1846_36_end: ;
}
void Frames::event_func_9255()
{
    // event 1847_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1847_36_end;
        if (!((global_values->get_int(3)%MathHelper()%(3-get_floor(((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*0.25))) == (0))) goto event_1847_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->get_frame()) >= (2))) goto event_1847_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)) != (1))) goto event_1847_36_end;
        if (!((((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0)) < (((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*10))) goto event_1847_36_end;
        FrameObject * single_instance_1847_36_0; single_instance_1847_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossspade_2319_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspadecard_2253(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1847_36_0 == NULL)
                    single_instance_1847_36_0 = new_obj;
            }
        }
        if (single_instance_1847_36_0 == NULL) {
            single_instance_1847_36_0 = add_object(create_bossspadecard_2253(0, 0), 0);
            single_instance_1847_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1847_36_0))->alterables->values.set(0, ((Active*)single_instance_1847_36_0)->get_x());
        ((Active*)((Active*)single_instance_1847_36_0))->alterables->values.set(1, ((Active*)single_instance_1847_36_0)->get_y());
        ((Active*)((Active*)single_instance_1847_36_0))->alterables->values.set(2, cos_deg(0+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*-2+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)*-0.5)*((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7));
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        ((Active*)((Active*)single_instance_1847_36_0))->alterables->values.set(3, sin_deg(0-0+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(1)*-2+((Active*)get_instance(bossspade_2319_instances))->alterables->values.get(0))*(8+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)*-0.5)*((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7));
        ((Active*)get_instance(bossspade_2319_instances))->alterables->values.add(0, 10);
        ((Active*)((Active*)single_instance_1847_36_0))->set_layer(((Active*)get_instance(bossspade_2319_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1847_36_0))->alterables->values.set(8, ((Active*)single_instance_1847_36_0)->alterables->values.get(8)+((Active*)get_instance(bossspade_2319_instances))->alterables->flags.get(1)*2);
    }
    event_1847_36_end: ;
}
void Frames::event_func_9256()
{
    // event 1848_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1848_36_end;
        if (!(((Active*)get_instance(bossspade_2319_instances))->animation_finished == 25)) goto event_1848_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
    }
    event_1848_36_end: ;
}
void Frames::event_func_9257()
{
    // event 1849_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1849_36_end;
        if (!(((Active*)get_instance(bossspade_2319_instances))->animation_finished == 26)) goto event_1849_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
    }
    event_1849_36_end: ;
}
void Frames::event_func_9258()
{
    // event 1850_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1850_36_end;
        if (!(((Active*)get_instance(bossspade_2319_instances))->animation_finished == 28)) goto event_1850_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
    }
    event_1850_36_end: ;
}
void Frames::event_func_9259()
{
    // event 1851_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1)) goto event_1851_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(25)) goto event_1851_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(26)) goto event_1851_36_end;
        if (((Active*)get_instance(bossspade_2319_instances))->test_animation(28)) goto event_1851_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(24);
        ((Active*)get_instance(bossspade_2319_instances))->force_frame(6);
        ((Active*)get_instance(bossspade_2319_instances))->restore_frame();
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(5, 0);
    }
    event_1851_36_end: ;
}
void Frames::event_func_9260()
{
    // event 1852_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1852_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(5)) == (5))) goto event_1852_36_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = true;
        }
    }
    event_1852_36_end: ;
}
void Frames::event_func_9261()
{
    // event 1853_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1853_36_end;
        ((Active*)get_instance(bossspade_2319_instances))->force_animation(21);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.add(9, 1);
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(3)+0.3, 2));
    }
    event_1853_36_end: ;
}
void Frames::event_func_9262()
{
    // event 1854_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1854_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) >= (0))) goto event_1854_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*-80))) goto event_1854_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, 0-((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2));
    }
    event_1854_36_end: ;
}
void Frames::event_func_9263()
{
    // event 1855_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1)) goto event_1855_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2)) < (0))) goto event_1855_36_end;
        if (!((((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(7)*-80))) goto event_1855_36_end;
        ((Active*)get_instance(bossspademask_2356_instances))->alterables->values.set(2, 0-((Active*)get_instance(bossspademask_2356_instances))->alterables->values.get(2));
    }
    event_1855_36_end: ;
}
