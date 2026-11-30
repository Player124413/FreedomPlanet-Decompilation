#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11317()
{
    // event 1914_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_1914_46_end;
        effectwarning_1189_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1637(0, 3856), 5);
            effectwarning_1189_instances.add_back();
        }
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+loop_warning_index*32);
        }
    }
    event_1914_46_end: ;
}
void Frames::loop_warning_46()
{
    event_func_11317();
}
void Frames::event_func_11318()
{
    // event 2155_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2155_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 0), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 1), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 2), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2155_46_end: ;
}
void Frames::loop_shift_query_me_46()
{
    event_func_11318();
}
void Frames::event_func_11319()
{
    // event 2154_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2154_46_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_2154_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-1);
        }
        {
            loop_shift_query_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4)-((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos);
            loop_shift_query_me_index = 0;
            while (loop_shift_query_me_index < times) {
                loop_shift_query_me_46();
                if (!loop_shift_query_me_running) break;
                loop_shift_query_me_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
            loop_iterate_query_me_stop_running = false;
    
    }
    event_2154_46_end: ;
}
void Frames::event_func_11320()
{
    // event 2156_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2156_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2156_46_end: ;
}
void Frames::loop_iterate_query_me_stop_46()
{
    event_func_11319();
    event_func_11320();
}
void Frames::event_func_11321()
{
    // event 2140_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2140_46_end;
        if (!media.is_channel_playing(32-1)) goto event_2140_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2140_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(3), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(media.get_channel_position(-1 +32), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(6), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2140_46_end: ;
}
void Frames::event_func_11322()
{
    // event 2141_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2141_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2141_46_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(3)));
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(220, 2)])
        {
            if (loops == NULL) goto dynamic_2141_46_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+((StringParser*)get_instance(stringparser_444_instances))->get_element(2));
            if (dyn_it == (*loops).end()) goto dynamic_2141_46_0_end;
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
        dynamic_2141_46_0_end: ;
        // {(220, 2): 'extra_controllermusic_136_instances'}
        // {(220, 2): 'extra_controllermusic_136_instances'}
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)));
            ((Active*)*it)->alterables->values.set(6, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)));
        }
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_2141_46_end: ;
}
void Frames::event_func_11323()
{
    // event 2142_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2142_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_46();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2142_46_end: ;
}
void Frames::event_func_11324()
{
    // event 2143_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2143_46_end;
        if (!media.is_channel_playing(32-1)) goto event_2143_46_end;
        if (!((string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(3))) == (0))) goto event_2143_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2143_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2143_46_end: ;
}
void Frames::loop_process_call_play_music_46()
{
    event_func_11321();
    event_func_11322();
    event_func_11323();
    event_func_11324();
}
void Frames::event_func_11325()
{
    // event 2151_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2151_46_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) == (12))) goto event_2151_46_end;
        media.stop_channel(32-1);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2151_46_end: ;
}
void Frames::event_func_11326()
{
    // event 2152_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2152_46_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_2152_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2152_46_end;
        media.stop_channel(32-1);
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2152_46_end: ;
}
void Frames::event_func_11327()
{
    // event 2153_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2153_46_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_2153_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2153_46_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_46();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2153_46_end: ;
}
void Frames::loop_process_call_stop_music_46()
{
    event_func_11325();
    event_func_11326();
    event_func_11327();
}
void Frames::event_func_11328()
{
    // event 2149_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2149_46_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_2149_46_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
        }
            loop_iterate_query_me_reset_running = false;
    
    }
    event_2149_46_end: ;
}
void Frames::loop_iterate_query_me_reset_46()
{
    event_func_11328();
    event_func_11320();
}
void Frames::event_func_11329()
{
    // event 2147_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2147_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2147_46_end;
        if (!((global_values->get(4)) >= (0))) goto event_2147_46_end;
        media.set_channel_position(32-1, 0);
    }
    event_2147_46_end: ;
}
void Frames::event_func_11330()
{
    // event 2148_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2148_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_2148_46_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_reset_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_reset_index = 0;
            while (loop_iterate_query_me_reset_index < times) {
                loop_iterate_query_me_reset_46();
                if (!loop_iterate_query_me_reset_running) break;
                loop_iterate_query_me_reset_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_2148_46_end: ;
}
void Frames::loop_process_call_reset_music_46()
{
    event_func_11329();
    event_func_11330();
}
void Frames::loop_wrapper_sound_hurt1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_sound_idle7_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_46();
}
void Frames::loop_wrapper_process_call_fadeout_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_46();
}
void Frames::loop_wrapper_sound_explode8_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_46();
}
void Frames::loop_wrapper_sound_hurt2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_46();
}
void Frames::loop_wrapper_play_music_2_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_46();
}
void Frames::loop_wrapper_sound_attack1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
void Frames::loop_wrapper_sound_uppercut3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_46();
}
void Frames::loop_wrapper_play_music_0_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_46();
}
void Frames::loop_wrapper_process_call_lock_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_46();
}
void Frames::loop_wrapper_play_music_3_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_46();
}
void Frames::loop_wrapper_play_music_4_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_46();
}
void Frames::loop_wrapper_play_music_5_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_play_music_6_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_sound_go0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_46();
}
void Frames::loop_wrapper_process_call_me_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_46();
}
void Frames::loop_wrapper_play_music_7_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_sound_explode3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::event_func_11331()
{
    // event 1955_46
    {
        if (!(group_main_engine_1)) goto event_1955_46_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1955_46_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1955_46_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, ((Active*)col_instance_2)->alterables->values.get(0)-180);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1955_46_end: ;
}
void Frames::col_0_46()
{
    event_func_11331();
}
void Frames::event_func_11332()
{
    // event 1957_46
    {
        if (!(group_main_engine_1)) goto event_1957_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1957_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1957_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1957_46_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (2))) goto event_1957_46_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1957_46_0; single_instance_1957_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->get_action_x() - ((Active*)col_instance_2)->layer->off_x + 0, ((Active*)col_instance_2)->get_action_y() - ((Active*)col_instance_2)->layer->off_y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1957_46_0 == NULL)
                single_instance_1957_46_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1957_46_end: ;
}
void Frames::event_func_11333()
{
    // event 1958_46
    {
        if (!(group_main_engine_1)) goto event_1958_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1958_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1958_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1958_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1958_46_end: ;
}
void Frames::col_10_46()
{
    event_func_11332();
    event_func_11333();
}
void Frames::event_func_11334()
{
    // event 1937_46
    {
        if (!(group_main_engine_1)) goto event_1937_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1937_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (0))) goto event_1937_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        {
            FrameObject * parent = ((Active*)col_instance_2);
            if (parent == NULL) goto pos_end_1937_46_0;
            ((Active*)get_instance(bosslavasplash1_2870_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1937_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash1_2870_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2870_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1937_46_end: ;
}
void Frames::event_func_11335()
{
    // event 1938_46
    {
        if (!(group_main_engine_1)) goto event_1938_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1938_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) < (0))) goto event_1938_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        {
            FrameObject * parent = ((Active*)col_instance_2);
            if (parent == NULL) goto pos_end_1938_46_0;
            ((Active*)get_instance(bosslavasplash2_2871_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1938_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash2_2871_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2871_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1938_46_end: ;
}
void Frames::col_11_46()
{
    event_func_11334();
    event_func_11335();
}
void Frames::event_func_11336()
{
    // event 1465_46
    {
        if (!(group_main_engine_1)) goto event_1465_46_end;
        if (((Active*)col_instance_2)->test_animation(7)) goto event_1465_46_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
    }
    event_1465_46_end: ;
}
void Frames::col_26_46()
{
    event_func_11336();
}
void Frames::event_func_11337()
{
    // event 1755_46
    {
        if (!(group_main_engine_1)) goto event_1755_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) == (1))) goto event_1755_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_1755_46_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        FrameObject * single_instance_1755_46_0; single_instance_1755_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1755_46_0 == NULL)
                single_instance_1755_46_0 = new_obj;
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    event_1755_46_end: ;
}
void Frames::col_30_46()
{
    event_func_11337();
}
void Frames::event_func_11338()
{
    // event 1954_46
    {
        if (!(group_main_engine_1)) goto event_1954_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (2))) goto event_1954_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1954_46_0; single_instance_1954_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->get_action_x() - ((Active*)col_instance_1)->layer->off_x + 0, ((Active*)col_instance_1)->get_action_y() - ((Active*)col_instance_1)->layer->off_y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1954_46_0 == NULL)
                single_instance_1954_46_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1954_46_end: ;
}
void Frames::col_33_46()
{
    event_func_11338();
}
void Frames::test_collisions_46()
{
    test_collisions(shieldmagnetic_334_instances, bossspikelauncher_2850_instances, 1, 1, (EventFunction)&Frames::col_0_46);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2695_instances, 1, 1, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 268435456, 1, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, bossspikelauncher_2850_instances, 2, 2, (EventFunction)&Frames::col_10_46);
    test_collisions(hazardlavafall2_2849_instances, bosssyntaxspiderlavacannon_2867_instances, 1, 1, (EventFunction)&Frames::col_11_46);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2801_instances, 4, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 8, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 2, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2695_instances, 8, 2, (EventFunction)&Frames::col_9_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2696_instances, 16, 1, (EventFunction)&Frames::col_16_44);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2801_instances, 32, 2, (EventFunction)&Frames::col_19_45);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 64, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2697_instances, 16, 1, (EventFunction)&Frames::col_4_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2873_instances, 1, 1, (EventFunction)&Frames::col_26_46);
    test_collisions(playercharactersensor_400_instances, bosssyntaxspiderweb_2872_instances, 32, 1, (EventFunction)&Frames::col_12_24);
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
    for (it1 = bossrobosquidrightarm_2875_instances.begin(); it1 != bossrobosquidrightarm_2875_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_46();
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
    for (it1 = bossspikelauncher_2850_instances.begin(); it1 != bossspikelauncher_2850_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_46();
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
    for (it1 = enemypushuplaser_2695_instances.begin(); it1 != enemypushuplaser_2695_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_26_44();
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
    for (it1 = bossrobosquidleftarm_2874_instances.begin(); it1 != bossrobosquidleftarm_2874_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_46();
    }
    for (it1 = enemypushupdebris_2694_instances.begin(); it1 != enemypushupdebris_2694_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
}
void Frames::event_func_11339()
{
    // event 536_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_536_46_end;
        FrameObject * single_instance_536_46_0; single_instance_536_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_536_46_0 == NULL)
                    single_instance_536_46_0 = new_obj;
            }
        }
        if (single_instance_536_46_0 == NULL) {
            single_instance_536_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_536_46_0->destroy();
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
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_536_46_end: ;
}
void Frames::event_func_11340()
{
    // event 553_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_46_end;
        FrameObject * single_instance_553_46_0; single_instance_553_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_46_0 == NULL)
                    single_instance_553_46_0 = new_obj;
            }
        }
        if (single_instance_553_46_0 == NULL) {
            single_instance_553_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_46_0->destroy();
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
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_46_end: ;
}
void Frames::event_func_11341()
{
    // event 687_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_687_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_687_46_end;
        FrameObject * single_instance_687_46_0; single_instance_687_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_687_46_0 == NULL)
                    single_instance_687_46_0 = new_obj;
            }
        }
        if (single_instance_687_46_0 == NULL) {
            single_instance_687_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_687_46_0->destroy();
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
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_687_46_end: ;
}
void Frames::event_func_11342()
{
    // event 1435_46
    {
        if (!(group_main_engine_1)) goto event_1435_46_end;
        levelpistonplatformmask_2810_instances.clear_selection();
        for (ObjectIterator it(levelpistonplatformmask_2810_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelpistonplatform1_2842_instances, it.current_index));
            if (parent == NULL) goto pos_end_1435_46_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1435_46_0: ;
        }
    }
    event_1435_46_end: ;
}
void Frames::event_func_11343()
{
    // event 1437_46
    {
        if (!(group_main_engine_1)) goto event_1437_46_end;
        if (((Active*)get_instance(hazardfireup_2351_instances))->is_near_border(-50)) goto event_1437_46_end;
        if (!(((Active*)get_instance(hazardfireup_2351_instances))->test_directions(1))) goto event_1437_46_end;
        hazardfireup_2351_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireup_2351_instances, player_406_instances)) goto event_1437_46_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(hazardfireup_2351_instances, playersensortopbig_412_instances)) goto event_1437_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1437_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1437_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1437_46_end;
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1437_46_end: ;
}
void Frames::event_func_11344()
{
    // event 1466_46
    {
        if (!(group_main_engine_1)) goto event_1466_46_end;
        hazardfloortrap_2873_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2873_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2873_instances.has_selection()) goto event_1466_46_end;
        if (not_always_1466_46 > loop_count) {
            not_always_1466_46 = loop_count + 2;
            goto event_1466_46_end;
        }
        not_always_1466_46 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_1466_46_end: ;
}
void Frames::event_func_11345()
{
    // event 1467_46
    {
        if (!(group_main_engine_1)) goto event_1467_46_end;
        hazardfloortrap_2873_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2873_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2873_instances.has_selection()) goto event_1467_46_end;
        for (ObjectIterator it(hazardfloortrap_2873_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1467_46_end: ;
}
void Frames::event_func_11346()
{
    // event 1468_46
    {
        if (!(group_main_engine_1)) goto event_1468_46_end;
        hazardfloortrap_2873_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2873_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (35))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2873_instances.has_selection()) goto event_1468_46_end;
        for (ObjectIterator it(hazardfloortrap_2873_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1468_46_0; single_instance_1468_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardfloortrap_2873_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 16, parent->y + -16), parent->layer);
                if (single_instance_1468_46_0 == NULL)
                    single_instance_1468_46_0 = new_obj;
            }
        }
        if (single_instance_1468_46_0 == NULL) {
            single_instance_1468_46_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1468_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1468_46_0))->force_frame(9);
        FrameObject * single_instance_1468_46_1; single_instance_1468_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardfloortrap_2873_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 0), parent->layer);
                if (single_instance_1468_46_1 == NULL)
                    single_instance_1468_46_1 = new_obj;
            }
        }
        if (single_instance_1468_46_1 == NULL) {
            single_instance_1468_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1468_46_1->destroy();
        }
    }
    event_1468_46_end: ;
}
void Frames::event_func_11347()
{
    // event 1571_46
    {
        if (!(group_main_engine_1)) goto event_1571_46_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1571_46_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1571_46_0; single_instance_1571_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1571_46_0 == NULL)
                    single_instance_1571_46_0 = new_obj;
            }
        }
        if (single_instance_1571_46_0 == NULL) {
            single_instance_1571_46_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1571_46_0->destroy();
        }
        FrameObject * single_instance_1571_46_1; single_instance_1571_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1571_46_1 == NULL)
                    single_instance_1571_46_1 = new_obj;
            }
        }
        if (single_instance_1571_46_1 == NULL) {
            single_instance_1571_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1571_46_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1571_46_end: ;
}
void Frames::event_func_11348()
{
    // event 1603_46
    {
        if (!(group_main_engine_1)) goto event_1603_46_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1603_46_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_19)) goto event_1603_46_end;
        FrameObject * single_instance_1603_46_0; single_instance_1603_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1603_46_0 == NULL)
                    single_instance_1603_46_0 = new_obj;
            }
        }
        if (single_instance_1603_46_0 == NULL) {
            single_instance_1603_46_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1603_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1603_46_0))->set_direction(2);
        FrameObject * single_instance_1603_46_1; single_instance_1603_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_46_1 == NULL)
                    single_instance_1603_46_1 = new_obj;
            }
        }
        if (single_instance_1603_46_1 == NULL) {
            single_instance_1603_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1603_46_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1603_46_2; single_instance_1603_46_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_46_2 == NULL)
                    single_instance_1603_46_2 = new_obj;
            }
        }
        if (single_instance_1603_46_2 == NULL) {
            single_instance_1603_46_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1603_46_2->destroy();
        }
        FrameObject * single_instance_1603_46_3; single_instance_1603_46_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_46_3 == NULL)
                    single_instance_1603_46_3 = new_obj;
            }
        }
        if (single_instance_1603_46_3 == NULL) {
            single_instance_1603_46_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1603_46_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1603_46_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1603_46_2))->move_back();
        ((Active*)((Active*)single_instance_1603_46_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (2773, 2): 'enemyseeker_2773_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1603_46_end: ;
}
