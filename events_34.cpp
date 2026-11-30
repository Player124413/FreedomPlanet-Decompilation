#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2949()
{
    // event 615_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1)) goto event_615_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_615_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_615_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_615_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
    }
    event_615_14_end: ;
}
void Frames::event_func_2950()
{
    // event 617_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_617_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)-0.25, 0));
    }
    event_617_14_end: ;
}
void Frames::event_func_2951()
{
    // event 618_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_618_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_618_14_end;
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
        {
            if (loops == NULL) goto dynamic_618_14_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_cyclone_73+number_to_string(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->flags.get(22)));
            if (dyn_it == (*loops).end()) goto dynamic_618_14_0_end;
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
        dynamic_618_14_0_end: ;
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 600);
        }
    }
    event_618_14_end: ;
}
void Frames::event_func_2952()
{
    // event 619_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_619_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_619_14_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_619_14_end: ;
}
void Frames::event_func_2953()
{
    // event 623_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_623_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_623_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
    }
    event_623_14_end: ;
}
void Frames::event_func_2954()
{
    // event 643_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_643_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 25)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_643_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_643_14_end: ;
}
void Frames::event_func_2955()
{
    // event 644_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_644_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 26)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_644_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(18);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_644_14_end: ;
}
void Frames::event_func_2956()
{
    // event 645_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_645_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 28)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_645_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(18);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_645_14_end: ;
}
void Frames::event_func_2957()
{
    // event 646_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_646_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(25)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(26)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(28)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_646_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_646_14_end: ;
}
void Frames::event_func_2958()
{
    // event 756_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_756_14_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()-12);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()-12);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(((Active*)get_instance(playersensorleftbig_408_instances))->get_x()-2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(((Active*)get_instance(playersensorrightbig_410_instances))->get_x()+2);
    }
    event_756_14_end: ;
}
void Frames::event_func_2959()
{
    // event 758_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_758_14_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(((Active*)get_instance(playersensorleftbig_408_instances))->get_y()+24);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(((Active*)get_instance(playersensorrightbig_410_instances))->get_y()+24);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_758_14_end: ;
}
void Frames::event_func_2960()
{
    // event 765_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_765_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_765_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_765_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, get_min(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4), 0));
        FrameObject * single_instance_765_14_0; single_instance_765_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_547_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_765_14_0 == NULL)
                    single_instance_765_14_0 = new_obj;
            }
        }
        if (single_instance_765_14_0 == NULL) {
            single_instance_765_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_765_14_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_765_14_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_765_14_1_end;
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
        dynamic_765_14_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
    }
    event_765_14_end: ;
}
void Frames::event_func_2961()
{
    // event 766_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_766_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_766_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)+1))) goto event_766_14_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(objectjumppad_547_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(objectjumppad_547_instances))->get_action_y());
        }
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_766_14_end: ;
}
void Frames::event_func_2962()
{
    // event 774_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_774_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_774_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_774_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(3));
        }
    }
    event_774_14_end: ;
}
void Frames::event_func_2963()
{
    // event 776_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_776_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_776_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_776_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_776_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 0);
        FrameObject * single_instance_776_14_0; single_instance_776_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_547_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_776_14_0 == NULL)
                    single_instance_776_14_0 = new_obj;
            }
        }
        if (single_instance_776_14_0 == NULL) {
            single_instance_776_14_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_776_14_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_776_14_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_776_14_1_end;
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
        dynamic_776_14_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_776_14_end: ;
}
void Frames::event_func_2964()
{
    // event 779_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_779_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_779_14_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_779_14_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 0);
    }
    event_779_14_end: ;
}
void Frames::event_func_2965()
{
    // event 787_14
    bool or_result_787_14 = false;
    bool or_temp_result_787_14_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_787_14_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_787_14_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_787_14_0_end;
        playersensortopbig_412_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, objectfuel_545_instances)) goto or_event_787_14_0_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_787_14_0_end;
        FrameObject * single_instance_787_14_0; single_instance_787_14_0 = pick_random(objectfuel_545_instances);
        if (single_instance_787_14_0 == NULL) goto or_event_787_14_0_end;
        or_result_787_14 = true;
        or_temp_result_787_14_0 = true;
    }
    or_event_787_14_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensortopbig_412_instances.clear_saved_selection();
    objectfuel_545_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_787_14_0) {
        playermovementvalues_257_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
        objectfuel_545_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 787_14
    bool or_temp_result_787_14_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_787_14_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_787_14_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_787_14_1_end;
        playersensortopbig_412_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, objectfuel_545_instances)) goto or_event_787_14_1_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_787_14_1_end;
        FrameObject * single_instance_787_14_0; single_instance_787_14_0 = pick_random(objectfuel_545_instances);
        if (single_instance_787_14_0 == NULL) goto or_event_787_14_1_end;
        or_result_787_14 = true;
        or_temp_result_787_14_1 = true;
        or_event_787_14_1_end: ;
        if (or_temp_result_787_14_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            objectfuel_545_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_787_14) goto or_final_or_event_787_14_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        objectfuel_545_instances.empty_selection();
        if (or_temp_result_787_14_0 || or_temp_result_787_14_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_787_14_0 || or_temp_result_787_14_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_787_14_0 || or_temp_result_787_14_1) {
            objectfuel_545_instances.restore_selection();
        }
        if (or_temp_result_787_14_0 || or_temp_result_787_14_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 30);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_787_14_1_end: ;
}
void Frames::event_func_2966()
{
    // event 789_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_789_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_789_14_end;
        {
            objectfuel_545_instances.clear_selection();
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-16);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*16);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (other_it.end()) goto action_789_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_789_14_0_end: ;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-11);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-11);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_789_14_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_789_14_1_end: ;
    }
    event_789_14_end: ;
}
void Frames::event_func_2967()
{
    // event 790_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_790_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_790_14_end;
        {
            objectfuel_545_instances.clear_selection();
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_790_14_end: ;
}
void Frames::event_func_2968()
{
    // event 815_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_815_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_815_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_815_14_end;
        {
            playermovementvalues_257_instances.clear_selection();
            for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            objectfuel_545_instances.clear_selection();
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(23, cos_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
            ((Active*)*it)->alterables->values.set(24, 0-sin_deg(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(14))*(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)+((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16)*4));
        }
    }
    event_815_14_end: ;
}
void Frames::event_func_2969()
{
    // event 831_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1)) goto event_831_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectfuel_545_instances)) goto event_831_14_end;
        FrameObject * single_instance_831_14_0; single_instance_831_14_0 = pick_random(objectfuel_545_instances);
        if (single_instance_831_14_0 == NULL) goto event_831_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
        ((Active*)((Active*)single_instance_831_14_0))->alterables->flags.enable(2);
    }
    event_831_14_end: ;
}
void Frames::event_func_2970()
{
    // event 835_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_835_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)*2, 0));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_835_14_end: ;
}
void Frames::event_func_2971()
{
    // event 837_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_837_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_837_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_837_14_end: ;
}
void Frames::event_func_2972()
{
    // event 838_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_838_14_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_838_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_838_14_end: ;
}
void Frames::event_func_2973()
{
    // event 843_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_843_14_end;
        playersensorbottombig_414_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectfuel_545_instances)) goto event_843_14_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto event_843_14_end;
        FrameObject * single_instance_843_14_0; single_instance_843_14_0 = pick_random(objectfuel_545_instances);
        if (single_instance_843_14_0 == NULL) goto event_843_14_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 30);
        ((Active*)((Active*)single_instance_843_14_0))->alterables->flags.enable(2);
    }
    event_843_14_end: ;
}
void Frames::event_func_2974()
{
    // event 892_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1)) goto event_892_14_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_892_14_end;
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        guiweaponslot_472_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        spread_value(guiweaponslot_472_instances, 0, 0);
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 10+((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)get_instance(guitimer_581_instances))->get_action_y());
            ((Active*)*it)->set_x(((Active*)get_instance(guitimer_581_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*36);
        }
    }
    event_892_14_end: ;
}
void Frames::event_func_2975()
{
    // event 895_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_895_14_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskintorque_467_instances, it.current_index));
            if (parent == NULL) goto pos_end_895_14_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_895_14_0: ;
        }
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_angle()+((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->alterables->values.get(1)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16), 0);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskintorque_467_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            playerskintorque_467_instances.clear_selection();
            ObjectIterator other_it(playerskintorque_467_instances);
            for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_895_14_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_895_14_1_end: ;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
            ((Active*)*it)->alterables->flags.disable(3);
        }
        guiweaponslot_472_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(guitimer_581_instances))->get_action_y());
            ((Active*)*it)->set_x(((Active*)get_instance(guitimer_581_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*36);
        }
    }
    event_895_14_end: ;
}
void Frames::event_func_2976()
{
    // event 944_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_944_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (1))) goto event_944_14_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_944_14_end;
        if (!((global_values->get(12)) < (3))) goto event_944_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 60);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_130_instances))->subtract((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)*(1+get_max(1-global_values->get(12), 0.0)))/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_13();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_944_14_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_77+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_944_14_0_end;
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
        dynamic_944_14_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(11, 2);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_944_14_end: ;
}
void Frames::event_func_2977()
{
    // event 945_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_945_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (1))) goto event_945_14_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) > (0))) goto event_945_14_end;
        if (!((global_values->get(12)) >= (3))) goto event_945_14_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 90);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_130_instances))->subtract((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)*0.5)/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_13();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_945_14_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_77+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_945_14_0_end;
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
        dynamic_945_14_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(11, 2);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_945_14_end: ;
}
void Frames::event_func_2978()
{
    // event 960_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_960_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_960_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) < (50))) goto event_960_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (27))) goto event_960_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) < (500))) goto event_960_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_960_14_end: ;
}
void Frames::event_func_2979()
{
    // event 961_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_961_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_961_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) < (50))) goto event_961_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (27))) goto event_961_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) < (500))) goto event_961_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_961_14_end: ;
}
void Frames::event_func_2980()
{
    // event 963_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_963_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_963_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_963_14_end: ;
}
void Frames::event_func_2981()
{
    // event 964_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_964_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (1))) goto event_964_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
        }
    }
    event_964_14_end: ;
}
void Frames::event_func_2982()
{
    // event 965_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_965_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_965_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (9.5))) goto event_965_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_965_14_end: ;
}
void Frames::event_func_2983()
{
    // event 966_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_966_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_966_14_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (9.5))) goto event_966_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
    }
    event_966_14_end: ;
}
void Frames::event_func_2984()
{
    // event 968_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_968_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (3))) goto event_968_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
        }
    }
    event_968_14_end: ;
}
void Frames::event_func_2985()
{
    // event 969_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_969_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (4))) goto event_969_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_969_14_end: ;
}
void Frames::event_func_2986()
{
    // event 970_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_970_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (5))) goto event_970_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_970_14_end: ;
}
void Frames::event_func_2987()
{
    // event 971_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_971_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (6))) goto event_971_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
        }
    }
    event_971_14_end: ;
}
void Frames::event_func_2988()
{
    // event 972_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_972_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_972_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
        }
    }
    event_972_14_end: ;
}
void Frames::event_func_2989()
{
    // event 973_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_973_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_973_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_973_14_end: ;
}
void Frames::event_func_2990()
{
    // event 974_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_974_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (9))) goto event_974_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(guiicon_469_instances))->force_animation(8);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_974_14_end: ;
}
void Frames::event_func_2991()
{
    // event 975_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_975_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (10))) goto event_975_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
        }
    }
    event_975_14_end: ;
}
void Frames::event_func_2992()
{
    // event 976_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_976_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (11))) goto event_976_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_976_14_end: ;
}
void Frames::event_func_2993()
{
    // event 977_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_977_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (12))) goto event_977_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_977_14_end: ;
}
void Frames::event_func_2994()
{
    // event 978_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_978_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 20)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_978_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (12))) goto event_978_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_978_14_end: ;
}
void Frames::event_func_2995()
{
    // event 979_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_979_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (13))) goto event_979_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_979_14_end: ;
}
void Frames::event_func_2996()
{
    // event 980_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_980_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (14))) goto event_980_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
        }
    }
    event_980_14_end: ;
}
void Frames::event_func_2997()
{
    // event 981_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_981_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (15))) goto event_981_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_981_14_end: ;
}
void Frames::event_func_2998()
{
    // event 982_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_982_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (16))) goto event_982_14_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_982_14_end: ;
}
void Frames::event_func_2999()
{
    // event 983_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_983_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (19))) goto event_983_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_983_14_end: ;
}
void Frames::event_func_3000()
{
    // event 984_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_984_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (20))) goto event_984_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_984_14_end: ;
}
void Frames::event_func_3001()
{
    // event 985_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_985_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (21))) goto event_985_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_985_14_end: ;
}
void Frames::event_func_3002()
{
    // event 986_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_986_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (22))) goto event_986_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_986_14_end: ;
}
void Frames::event_func_3003()
{
    // event 987_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_987_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (23))) goto event_987_14_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_987_14_end: ;
}
void Frames::event_func_3004()
{
    // event 988_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_988_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (24))) goto event_988_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(28);
        }
    }
    event_988_14_end: ;
}
void Frames::event_func_3005()
{
    // event 989_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_989_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (25))) goto event_989_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(27);
        }
    }
    event_989_14_end: ;
}
void Frames::event_func_3006()
{
    // event 990_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_990_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (26))) goto event_990_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(39);
        }
    }
    event_990_14_end: ;
}
void Frames::event_func_3007()
{
    // event 991_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_991_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (27))) goto event_991_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_991_14_end: ;
}
void Frames::event_func_3008()
{
    // event 992_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_992_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (28))) goto event_992_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(36);
        }
    }
    event_992_14_end: ;
}
void Frames::event_func_3009()
{
    // event 993_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_993_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (29))) goto event_993_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(35);
        }
    }
    event_993_14_end: ;
}
void Frames::event_func_3010()
{
    // event 994_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_994_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_994_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0.0))) goto event_994_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(14);
        }
    }
    event_994_14_end: ;
}
void Frames::event_func_3011()
{
    // event 995_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_995_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_995_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0.0))) goto event_995_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(24)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_995_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_995_14_end: ;
}
void Frames::event_func_3012()
{
    // event 996_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_996_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (41))) goto event_996_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(15);
        }
    }
    event_996_14_end: ;
}
void Frames::event_func_3013()
{
    // event 997_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_997_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (42))) goto event_997_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(23, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(17);
        }
    }
    event_997_14_end: ;
}
void Frames::event_func_3014()
{
    // event 998_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_998_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (43))) goto event_998_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(19);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(20);
        }
    }
    event_998_14_end: ;
}
void Frames::event_func_3015()
{
    // event 999_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_999_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (44))) goto event_999_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_999_14_end: ;
}
void Frames::event_func_3016()
{
    // event 1000_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1000_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (45))) goto event_1000_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(32);
        }
    }
    event_1000_14_end: ;
}
void Frames::event_func_3017()
{
    // event 1001_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1001_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (46))) goto event_1001_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(31);
        }
    }
    event_1001_14_end: ;
}
void Frames::event_func_3018()
{
    // event 1002_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1002_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (47))) goto event_1002_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(33);
        }
    }
    event_1002_14_end: ;
}
void Frames::event_func_3019()
{
    // event 1003_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1003_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (48))) goto event_1003_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
    }
    event_1003_14_end: ;
}
void Frames::event_func_3020()
{
    // event 1004_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1004_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (50))) goto event_1004_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1004_14_end: ;
}
void Frames::event_func_3021()
{
    // event 1005_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1005_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (51))) goto event_1005_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
        }
    }
    event_1005_14_end: ;
}
void Frames::event_func_3022()
{
    // event 1025_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (1))) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (2))) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (8))) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (15))) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (26))) goto event_1025_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (40))) goto event_1025_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1025_14_end: ;
}
void Frames::event_func_3023()
{
    // event 1026_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1026_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1026_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (1))) goto event_1026_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1026_14_end: ;
}
void Frames::event_func_3024()
{
    // event 1027_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1027_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1027_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (2))) goto event_1027_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1027_14_end: ;
}
void Frames::event_func_3025()
{
    // event 1028_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1028_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (6))) goto event_1028_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_1028_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1028_14_end: ;
}
void Frames::event_func_3026()
{
    // event 1029_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1029_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (14))) goto event_1029_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
    }
    event_1029_14_end: ;
}
void Frames::event_func_3027()
{
    // event 1030_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1030_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (20))) goto event_1030_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1030_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
    }
    event_1030_14_end: ;
}
void Frames::event_func_3028()
{
    // event 1031_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1031_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (26))) goto event_1031_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
    }
    event_1031_14_end: ;
}
void Frames::event_func_3029()
{
    // event 1033_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1033_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (40))) goto event_1033_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1033_14_end: ;
}
void Frames::event_func_3030()
{
    // event 1034_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1034_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) >= (45))) goto event_1034_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) <= (46))) goto event_1034_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1034_14_end: ;
}
void Frames::event_func_3031()
{
    // event 1035_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1035_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (47))) goto event_1035_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1035_14_end: ;
}
void Frames::event_func_3032()
{
    // event 1044_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1044_14_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
    }
    event_1044_14_end: ;
}
void Frames::event_func_3033()
{
    // event 1045_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1045_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_1045_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1045_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1045_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1045_14_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25)+180, 0);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25)+180, 0);
        }
    }
    event_1045_14_end: ;
}
void Frames::event_func_3034()
{
    // event 1046_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1046_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_1046_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1046_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_1046_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_1046_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)), 0);
        }
    }
    event_1046_14_end: ;
}
void Frames::event_func_3035()
{
    // event 1047_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1047_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_1047_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1047_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1047_14_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 0);
        }
    }
    event_1047_14_end: ;
}
void Frames::event_func_3036()
{
    // event 1049_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1049_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(17)) == (1))) goto event_1049_14_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.sub(17, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
    }
    event_1049_14_end: ;
}
void Frames::event_func_3037()
{
    // event 1050_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1050_14_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(17)) > (1))) goto event_1050_14_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1050_14_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->blend_color.get_int()) == (make_color_int(255, 160, 128)))) goto event_1050_14_end;
        FrameObject * single_instance_1050_14_0; single_instance_1050_14_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1050_14_0 == NULL)
                    single_instance_1050_14_0 = new_obj;
            }
        }
        if (single_instance_1050_14_0 == NULL) {
            single_instance_1050_14_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1050_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1050_14_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1050_14_0))->set_x(((Active*)single_instance_1050_14_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1050_14_0))->set_y(((Active*)single_instance_1050_14_0)->get_y()-10+randrange_event(21));
    }
    event_1050_14_end: ;
}
void Frames::event_func_3038()
{
    // event 1051_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1051_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (0))) goto event_1051_14_end;
        if (not_always_1051_14 > loop_count) {
            not_always_1051_14 = loop_count + 2;
            goto event_1051_14_end;
        }
        not_always_1051_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1051_14_end: ;
}
void Frames::event_func_3039()
{
    // event 1052_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1052_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1052_14_end;
        if (not_always_1052_14 > loop_count) {
            not_always_1052_14 = loop_count + 2;
            goto event_1052_14_end;
        }
        not_always_1052_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1052_14_end: ;
}
void Frames::event_func_3040()
{
    // event 1053_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1053_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1053_14_end;
        if (not_always_1053_14 > loop_count) {
            not_always_1053_14 = loop_count + 2;
            goto event_1053_14_end;
        }
        not_always_1053_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1053_14_end: ;
}
void Frames::event_func_3041()
{
    // event 1054_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1054_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1054_14_end;
        if (not_always_1054_14 > loop_count) {
            not_always_1054_14 = loop_count + 2;
            goto event_1054_14_end;
        }
        not_always_1054_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1054_14_end: ;
}
void Frames::event_func_3042()
{
    // event 1055_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1055_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1055_14_end;
        if (not_always_1055_14 > loop_count) {
            not_always_1055_14 = loop_count + 2;
            goto event_1055_14_end;
        }
        not_always_1055_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1055_14_end: ;
}
void Frames::event_func_3043()
{
    // event 1056_14
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1056_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (5))) goto event_1056_14_end;
        if (not_always_1056_14 > loop_count) {
            not_always_1056_14 = loop_count + 2;
            goto event_1056_14_end;
        }
        not_always_1056_14 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1056_14_end: ;
}
void Frames::event_func_3044()
{
    // event 1067_14
    {
        if (!(group_main_engine_1)) goto event_1067_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1067_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1067_14_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1067_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1067_14_end: ;
}
void Frames::event_func_3045()
{
    // event 1090_14
    {
        if (!(group_main_engine_1)) goto event_1090_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1090_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1090_14_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1090_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1090_14_end: ;
}
void Frames::event_func_3046()
{
    // event 1109_14
    {
        if (!(group_main_engine_1)) goto event_1109_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1109_14_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1109_14_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1109_14_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_14();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1109_14_end: ;
}
void Frames::event_func_3047()
{
    // event 1148_14
    {
        if (!(group_main_engine_1)) goto event_1148_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1148_14_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_EXTRALIFE_36, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1148_14_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1148_14_0_end: ;
    }
    event_1148_14_end: ;
}
void Frames::event_func_3048()
{
    // event 1150_14
    {
        if (!(group_main_engine_1)) goto event_1150_14_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1150_14_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4)*(((Active*)*it)->alterables->values.get(4)*0.1))*25);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->alterables->values.get(4)*0.5);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1150_14_0; single_instance_1150_14_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1150_14_0 == NULL)
                    single_instance_1150_14_0 = new_obj;
            }
        }
        if (single_instance_1150_14_0 == NULL) {
            single_instance_1150_14_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1150_14_0->destroy();
        }
        ((Active*)((Active*)single_instance_1150_14_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1150_14_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        ((Active*)single_instance_1150_14_0)->move_back(((Active*)get_single(objectextralife_321_instances)));
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1150_14_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1150_14_1_end: ;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1150_14_end: ;
}
