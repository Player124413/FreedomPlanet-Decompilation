#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_sporepod_21()
{
    event_func_4753();
}
void Frames::event_func_4754()
{
    // event 1954_21
    {
        if (!(group_main_engine_1)) goto event_1954_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(1133, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_13();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(1133, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (1133, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1954_21_end: ;
}
void Frames::loop_process_call_play_music_21()
{
    event_func_1340();
    event_func_1341();
    event_func_4754();
    event_func_1343();
}
void Frames::event_func_4755()
{
    // event 1965_21
    {
        if (!(group_main_engine_1)) goto event_1965_21_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_1965_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1965_21_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(1133, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_13();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(1133, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (1133, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1965_21_end: ;
}
void Frames::loop_process_call_stop_music_21()
{
    event_func_1412();
    event_func_1413();
    event_func_4755();
}
void Frames::event_func_4756()
{
    // event 1960_21
    {
        if (!(group_main_engine_1)) goto event_1960_21_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1960_21_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(1133, 32)])
        {
            loop_iterate_query_me_reset_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_reset_index = 0;
            while (loop_iterate_query_me_reset_index < times) {
                loop_iterate_query_me_reset_13();
                if (!loop_iterate_query_me_reset_running) break;
                loop_iterate_query_me_reset_index++;
            }
        }
        // {(1133, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (1133, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1960_21_end: ;
}
void Frames::loop_process_call_reset_music_21()
{
    event_func_1451();
    event_func_4756();
}
void Frames::loop_wrapper_sound_kick1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_21(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_21();
}
void Frames::loop_wrapper_sound_hurt2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_21(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_21();
}
void Frames::loop_wrapper_play_music_2_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_21(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_21();
}
void Frames::loop_wrapper_play_music_6_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_go0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_21(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_process_call_unqueue_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_21(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_21(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_21();
}
void Frames::event_func_4757()
{
    // event 1599_21
    {
        if (!(group_main_engine_1)) goto event_1599_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1599_21_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
    }
    event_1599_21_end: ;
}
void Frames::col_0_21()
{
    event_func_4757();
}
void Frames::event_func_4758()
{
    // event 1600_21
    {
        if (!(group_main_engine_1)) goto event_1600_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1600_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1600_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1600_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1600_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
    }
    event_1600_21_end: ;
}
void Frames::col_7_21()
{
    event_func_4758();
}
void Frames::event_func_4759()
{
    // event 1535_21
    {
        if (!(group_main_engine_1)) goto event_1535_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1535_21_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1535_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1535_21_0; single_instance_1535_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1535_21_0 == NULL)
                single_instance_1535_21_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1535_21_end: ;
}
void Frames::col_11_21()
{
    event_func_4759();
}
void Frames::event_func_4760()
{
    // event 1713_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1)) goto event_1713_21_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1713_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1713_21_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(50);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1713_21_end: ;
}
void Frames::col_15_21()
{
    event_func_4760();
}
void Frames::event_func_4761()
{
    // event 1533_21
    {
        if (!(group_main_engine_1)) goto event_1533_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1533_21_end;
        FrameObject * single_instance_1533_21_0; single_instance_1533_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1533_21_0 == NULL)
                single_instance_1533_21_0 = new_obj;
        }
        FrameObject * single_instance_1533_21_1; single_instance_1533_21_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1533_21_1 == NULL)
                single_instance_1533_21_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1533_21_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1533_21_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1533_21_0))->move_back();
        FrameObject * single_instance_1533_21_2; single_instance_1533_21_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1533_21_2 == NULL)
                single_instance_1533_21_2 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1533_21_end: ;
}
void Frames::col_16_21()
{
    event_func_4761();
}
void Frames::event_func_4762()
{
    // event 1601_21
    {
        if (!(group_main_engine_1)) goto event_1601_21_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1601_21_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1601_21_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1601_21_end: ;
}
void Frames::col_21_21()
{
    event_func_4762();
}
void Frames::event_func_4763()
{
    // event 1738_21
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1738_21_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1738_21_0; single_instance_1738_21_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1738_21_0 == NULL)
                single_instance_1738_21_0 = new_obj;
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1738_21_end: ;
}
void Frames::col_25_21()
{
    event_func_4763();
}
void Frames::event_func_4764()
{
    // event 1598_21
    {
        if (!(group_main_engine_1)) goto event_1598_21_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_1598_21_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
    }
    event_1598_21_end: ;
}
void Frames::col_27_21()
{
    event_func_4764();
}
void Frames::test_collisions_21()
{
    test_collisions(qualifier_7, enemysporeprojectile_1085_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playersensorleftbig_408_instances, breakablerock_1003_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_1085_instances, 1, 2, (EventFunction)&Frames::col_7_21);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_988_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 2, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_989_instances, 2, 1, (EventFunction)&Frames::col_14_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(shieldflamefront_333_instances, bossfireball_1083_instances, 1, 1, (EventFunction)&Frames::col_15_21);
    test_collisions(qualifier_19, enemypellet_881_instances, 134217728, 2, (EventFunction)&Frames::col_16_21);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playersensorrightbig_410_instances, breakablerock_1003_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_1085_instances, 1, 4, (EventFunction)&Frames::col_21_21);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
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
        col_25_21();
    }
    for (it1 = enemysporeprojectile_1085_instances.begin(); it1 != enemysporeprojectile_1085_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_21();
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
}
void Frames::event_func_4765()
{
    // event 504_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_504_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->flags.is_on(0))) goto event_504_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)) > (0.25))) goto event_504_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)) < (1.5))) goto event_504_21_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 46);
    }
    event_504_21_end: ;
}
void Frames::event_func_4766()
{
    // event 505_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_505_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->flags.is_on(0))) goto event_505_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)) > (0.25))) goto event_505_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)) < (1.5))) goto event_505_21_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 46);
    }
    event_505_21_end: ;
}
void Frames::event_func_4767()
{
    // event 506_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_506_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->flags.is_on(0))) goto event_506_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)) < (1))) goto event_506_21_end;
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_988_instances))->get_x())/MathHelper()/((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(5)*0.5));
    }
    event_506_21_end: ;
}
void Frames::event_func_4768()
{
    // event 507_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_507_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->flags.is_on(0))) goto event_507_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)) >= (1))) goto event_507_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(0)) < (((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(3)))) goto event_507_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(2)-((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(5));
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_988_instances))->get_x())/MathHelper()/(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(3)*2));
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_988_instances))->get_x());
    }
    event_507_21_end: ;
}
void Frames::event_func_4769()
{
    // event 508_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_508_21_end;
        if (!(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->flags.is_on(0))) goto event_508_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)) >= (1))) goto event_508_21_end;
        if (!((((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(0)) >= (((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(3)))) goto event_508_21_end;
        ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewleft_988_instances))->get_x()-((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(1))/MathHelper()/((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewleft_988_instances))->alterables->values.get(5)*0.5));
    }
    event_508_21_end: ;
}
void Frames::event_func_4770()
{
    // event 509_21
    bool or_result_509_21 = false;
    bool or_temp_result_509_21_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_509_21_0_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto or_event_509_21_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_509_21_0_end;
        or_result_509_21 = true;
        or_temp_result_509_21_0 = true;
    }
    or_event_509_21_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    halfcorkscrewleft_988_instances.clear_saved_selection();
    if (or_temp_result_509_21_0) {
        playermovementvalues_257_instances.save_selection();
        halfcorkscrewleft_988_instances.save_selection();
    }
    // event 509_21
    bool or_temp_result_509_21_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_509_21_1_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto or_event_509_21_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_989_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_989_instances)) goto or_event_509_21_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_509_21_1_end;
        or_result_509_21 = true;
        or_temp_result_509_21_1 = true;
        or_event_509_21_1_end: ;
        halfcorkscrewright_989_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_509_21_1) {
            halfcorkscrewright_989_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            halfcorkscrewleft_988_instances.save_selection();
        }
        if (!or_result_509_21) goto or_final_or_event_509_21_1_end;
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        halfcorkscrewright_989_instances.empty_selection();
        halfcorkscrewleft_988_instances.empty_selection();
        if (or_temp_result_509_21_0 || or_temp_result_509_21_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_509_21_1) {
            halfcorkscrewright_989_instances.restore_selection();
        }
        if (or_temp_result_509_21_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_509_21_0 || or_temp_result_509_21_1) {
            halfcorkscrewleft_988_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_509_21_1_end: ;
}
void Frames::event_func_4771()
{
    // event 510_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_510_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->flags.is_on(0))) goto event_510_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)) < (1))) goto event_510_21_end;
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_989_instances))->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))/MathHelper()/((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(5)*0.5));
    }
    event_510_21_end: ;
}
void Frames::event_func_4772()
{
    // event 511_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_511_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->flags.is_on(0))) goto event_511_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)) >= (1))) goto event_511_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(0)) < (((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(3)))) goto event_511_21_end;
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_989_instances))->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))/MathHelper()/(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(3)*2));
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.set(0, ((Active*)get_instance(halfcorkscrewright_989_instances))->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(2)-((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(5));
    }
    event_511_21_end: ;
}
void Frames::event_func_4773()
{
    // event 512_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_512_21_end;
        if (!(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->flags.is_on(0))) goto event_512_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)) >= (1))) goto event_512_21_end;
        if (!((((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(0)) >= (((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(1)+((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(3)))) goto event_512_21_end;
        ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.set(4, (((Active*)get_instance(halfcorkscrewright_989_instances))->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(1))/MathHelper()/((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(2)+(cos_deg(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(4)*180)*((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(5)*0.5)-(((Active*)get_instance(halfcorkscrewright_989_instances))->alterables->values.get(5)*0.5));
    }
    event_512_21_end: ;
}
void Frames::event_func_4774()
{
    // event 513_21
    bool or_result_513_21 = false;
    bool or_temp_result_513_21_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_513_21_0_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto or_event_513_21_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_513_21_0_end;
        or_result_513_21 = true;
        or_temp_result_513_21_0 = true;
    }
    or_event_513_21_0_end: ;
    halfcorkscrewright_989_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_513_21_0) {
        halfcorkscrewright_989_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 513_21
    bool or_temp_result_513_21_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_513_21_1_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto or_event_513_21_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_988_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_988_instances)) goto or_event_513_21_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_513_21_1_end;
        or_result_513_21 = true;
        or_temp_result_513_21_1 = true;
        or_event_513_21_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        halfcorkscrewleft_988_instances.clear_saved_selection();
        if (or_temp_result_513_21_1) {
            halfcorkscrewright_989_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            halfcorkscrewleft_988_instances.save_selection();
        }
        if (!or_result_513_21) goto or_final_or_event_513_21_1_end;
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        halfcorkscrewright_989_instances.empty_selection();
        halfcorkscrewleft_988_instances.empty_selection();
        if (or_temp_result_513_21_0 || or_temp_result_513_21_1) {
            halfcorkscrewright_989_instances.restore_selection();
        }
        if (or_temp_result_513_21_0 || or_temp_result_513_21_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_513_21_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_513_21_1) {
            halfcorkscrewleft_988_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_513_21_1_end: ;
}
void Frames::event_func_4775()
{
    // event 548_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_548_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_548_21_end;
        FrameObject * single_instance_548_21_0; single_instance_548_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_548_21_0 == NULL)
                    single_instance_548_21_0 = new_obj;
            }
        }
        if (single_instance_548_21_0 == NULL) {
            single_instance_548_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_548_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_548_21_end: ;
}
void Frames::event_func_4776()
{
    // event 565_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_565_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_565_21_end;
        FrameObject * single_instance_565_21_0; single_instance_565_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_565_21_0 == NULL)
                    single_instance_565_21_0 = new_obj;
            }
        }
        if (single_instance_565_21_0 == NULL) {
            single_instance_565_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_565_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_565_21_end: ;
}
void Frames::event_func_4777()
{
    // event 699_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_21_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_21_end;
        FrameObject * single_instance_699_21_0; single_instance_699_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_21_0 == NULL)
                    single_instance_699_21_0 = new_obj;
            }
        }
        if (single_instance_699_21_0 == NULL) {
            single_instance_699_21_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_21_0->destroy();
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
                loop_spawndebris_21();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_21_end: ;
}
void Frames::event_func_4778()
{
    // event 774_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_774_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_774_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_774_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_774_21_0; single_instance_774_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_774_21_0 == NULL)
                    single_instance_774_21_0 = new_obj;
            }
        }
        if (single_instance_774_21_0 == NULL) {
            single_instance_774_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_774_21_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_774_21_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_774_21_1_end;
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
        dynamic_774_21_1_end: ;
        // {}
        // {(547, 2): 'objectjumppad_547_instances', (462, 2): 'playerskincarol_462_instances'}
    }
    event_774_21_end: ;
}
void Frames::event_func_4779()
{
    // event 775_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_775_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_775_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)+1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_775_21_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_775_21_end: ;
}
void Frames::event_func_4780()
{
    // event 783_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_783_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_783_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_783_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, ((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, ((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_783_21_end: ;
}
void Frames::event_func_4781()
{
    // event 785_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_785_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_785_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_785_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_785_21_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_785_21_0; single_instance_785_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_785_21_0 == NULL)
                    single_instance_785_21_0 = new_obj;
            }
        }
        if (single_instance_785_21_0 == NULL) {
            single_instance_785_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_785_21_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_785_21_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_785_21_1_end;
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
        dynamic_785_21_1_end: ;
        // {}
        // {(547, 2): 'objectjumppad_547_instances', (462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_785_21_end: ;
}
void Frames::event_func_4782()
{
    // event 788_21
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_788_21_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_788_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_788_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_788_21_end: ;
}
void Frames::event_func_4783()
{
    // event 1404_21
    {
        if (!(group_main_engine_1)) goto event_1404_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(1), 0);
        }
    }
    event_1404_21_end: ;
}
void Frames::event_func_4784()
{
    // event 1405_21
    {
        if (!(group_main_engine_1)) goto event_1405_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1405_21_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1405_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1405_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1405_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1405_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1405_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        FrameObject * single_instance_1405_21_0; single_instance_1405_21_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1405_21_0 == NULL)
                    single_instance_1405_21_0 = new_obj;
            }
        }
        if (single_instance_1405_21_0 == NULL) {
            single_instance_1405_21_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1405_21_0->destroy();
        }
        ((Active*)((Active*)single_instance_1405_21_0))->set_scale(0.5);
    }
    event_1405_21_end: ;
}
void Frames::event_func_4785()
{
    // event 1407_21
    {
        if (!(group_main_engine_1)) goto event_1407_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1407_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1407_21_end: ;
}
void Frames::event_func_4786()
{
    // event 1408_21
    {
        if (!(group_main_engine_1)) goto event_1408_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1408_21_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1408_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1408_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1408_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1408_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1408_21_end;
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
    event_1408_21_end: ;
}
void Frames::event_func_4787()
{
    // event 1409_21
    {
        if (!(group_main_engine_1)) goto event_1409_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1409_21_end;
        playersensorrightbig_410_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, objectjumppad_547_instances)) goto event_1409_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1409_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1409_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1409_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1409_21_end;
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
    event_1409_21_end: ;
}
void Frames::event_func_4788()
{
    // event 1410_21
    {
        if (!(group_main_engine_1)) goto event_1410_21_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1410_21_end;
        playersensorleftbig_408_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, objectjumppad_547_instances)) goto event_1410_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1410_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1410_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1410_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1410_21_end;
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
    event_1410_21_end: ;
}
void Frames::event_func_4789()
{
    // event 1411_21
    {
        if (!(group_main_engine_1)) goto event_1411_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1411_21_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1411_21_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1411_21_end: ;
}
void Frames::event_func_4790()
{
    // event 1412_21
    {
        if (!(group_main_engine_1)) goto event_1412_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1412_21_end;
        if (not_always_1412_21 > loop_count) {
            not_always_1412_21 = loop_count + 2;
            goto event_1412_21_end;
        }
        not_always_1412_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1412_21_end: ;
}
void Frames::event_func_4791()
{
    // event 1413_21
    {
        if (!(group_main_engine_1)) goto event_1413_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_21_end;
        if (not_always_1413_21 > loop_count) {
            not_always_1413_21 = loop_count + 2;
            goto event_1413_21_end;
        }
        not_always_1413_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1413_21_end: ;
}
void Frames::event_func_4792()
{
    // event 1414_21
    {
        if (!(group_main_engine_1)) goto event_1414_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_21_end;
        if (not_always_1414_21 > loop_count) {
            not_always_1414_21 = loop_count + 2;
            goto event_1414_21_end;
        }
        not_always_1414_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1414_21_end: ;
}
void Frames::event_func_4793()
{
    // event 1415_21
    {
        if (!(group_main_engine_1)) goto event_1415_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_21_end;
        if (not_always_1415_21 > loop_count) {
            not_always_1415_21 = loop_count + 2;
            goto event_1415_21_end;
        }
        not_always_1415_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1415_21_end: ;
}
void Frames::event_func_4794()
{
    // event 1416_21
    {
        if (!(group_main_engine_1)) goto event_1416_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1416_21_end;
        if (not_always_1416_21 > loop_count) {
            not_always_1416_21 = loop_count + 2;
            goto event_1416_21_end;
        }
        not_always_1416_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1416_21_end: ;
}
void Frames::event_func_4795()
{
    // event 1417_21
    {
        if (!(group_main_engine_1)) goto event_1417_21_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1417_21_end;
        if (not_always_1417_21 > loop_count) {
            not_always_1417_21 = loop_count + 2;
            goto event_1417_21_end;
        }
        not_always_1417_21 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1417_21_end: ;
}
