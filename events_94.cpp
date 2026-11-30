#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7797()
{
    // event 1565_32
    {
        if (!(group_main_engine_1)) goto event_1565_32_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1565_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1565_32_0; single_instance_1565_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(restroomwomen_2067_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + -16, parent->y + 0), parent->layer);
                if (single_instance_1565_32_0 == NULL)
                    single_instance_1565_32_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1565_32_0 == NULL) {
            single_instance_1565_32_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1565_32_0->destroy();
        }
        SavedSelection extra_restroomwomen_2067_instances(restroomwomen_2067_instances);
        // Problem objs: set([(2067, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(2067, 2): 'extra_restroomwomen_2067_instances'}
        // {(2067, 2): 'extra_restroomwomen_2067_instances'}
        ((Active*)((Active*)single_instance_1565_32_0))->move_back();
        for (SavedIterator it(extra_restroomwomen_2067_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1565_32_end: ;
}
void Frames::loop_player01_interruption_control_32()
{
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_1420();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_7793();
    event_func_7794();
    event_func_7795();
    event_func_7796();
    event_func_7797();
}
void Frames::loop_wrapper_sound_explode0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_kick1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_32(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_32(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_explode2_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_idle7_32(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_32(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode0_32(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_cp_32(void * frame)
{
    ((Frames*)frame)->loop_cp_16();
}
void Frames::loop_wrapper_player01_interruption_action_32(void * frame)
{
    ((Frames*)frame)->loop_player01_interruption_action_13();
}
void Frames::loop_wrapper_process_call_play_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_3_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_iterate_pushables_32(void * frame)
{
    ((Frames*)frame)->loop_iterate_pushables_13();
}
void Frames::loop_wrapper_player01detectangle_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectangle_13();
}
void Frames::loop_wrapper_sound_hurt2_32(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_explode7_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_sound_explode5_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_player01slopesdown_32(void * frame)
{
    ((Frames*)frame)->loop_player01slopesdown_13();
}
void Frames::loop_wrapper_player01allsensors_32(void * frame)
{
    ((Frames*)frame)->loop_player01allsensors_13();
}
void Frames::loop_wrapper_import_deadzones_32(void * frame)
{
    ((Frames*)frame)->loop_import_deadzones_0();
}
void Frames::loop_wrapper_sound_stoppush_32(void * frame)
{
    ((Frames*)frame)->loop_sound_stoppush_0();
}
void Frames::loop_wrapper_stop_voices_32(void * frame)
{
    ((Frames*)frame)->loop_stop_voices_8();
}
void Frames::loop_wrapper_rings_ringloss_step_32(void * frame)
{
    ((Frames*)frame)->loop_rings_ringloss_step_13();
}
void Frames::loop_wrapper_p3_32(void * frame)
{
    ((Frames*)frame)->loop_p3_32();
}
void Frames::loop_wrapper_sound_pounce_32(void * frame)
{
    ((Frames*)frame)->loop_sound_pounce_13();
}
void Frames::loop_wrapper_p0_32(void * frame)
{
    ((Frames*)frame)->loop_p0_32();
}
void Frames::loop_wrapper_player01detectsensormain_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensormain_13();
}
void Frames::loop_wrapper_sound_attack1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_32(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_jump_32(void * frame)
{
    ((Frames*)frame)->loop_sound_jump_13();
}
void Frames::loop_wrapper_p6_32(void * frame)
{
    ((Frames*)frame)->loop_p6_32();
}
void Frames::loop_wrapper_p7_32(void * frame)
{
    ((Frames*)frame)->loop_p7_32();
}
void Frames::loop_wrapper_play_music_0_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_play_music_2_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_p1_32(void * frame)
{
    ((Frames*)frame)->loop_p1_32();
}
void Frames::loop_wrapper_play_music_4_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_play_music_6_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_p5_32(void * frame)
{
    ((Frames*)frame)->loop_p5_32();
}
void Frames::loop_wrapper_play_music_8_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_process_call_me_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_player01detectsensorangles_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorangles_13();
}
void Frames::loop_wrapper_gui_shiftup_32(void * frame)
{
    ((Frames*)frame)->loop_gui_shiftup_14();
}
void Frames::loop_wrapper_process_call_unqueue_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_play_music_7_32(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_32();
}
void Frames::loop_wrapper_player01_interruption_control_32(void * frame)
{
    ((Frames*)frame)->loop_player01_interruption_control_32();
}
void Frames::loop_wrapper_process_call_unlock_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_player01up_32(void * frame)
{
    ((Frames*)frame)->loop_player01up_13();
}
void Frames::loop_wrapper_sound_dig2_32(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_spawn_crystals_32(void * frame)
{
    ((Frames*)frame)->loop_spawn_crystals_13();
}
void Frames::loop_wrapper_spawndebris_32(void * frame)
{
    ((Frames*)frame)->loop_spawndebris_32();
}
void Frames::loop_wrapper_player01detectsensorslope_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorslope_13();
}
void Frames::loop_wrapper_start_player_32(void * frame)
{
    ((Frames*)frame)->loop_start_player_13();
}
void Frames::loop_wrapper_sound_help_32(void * frame)
{
    ((Frames*)frame)->loop_sound_help_0();
}
void Frames::loop_wrapper_process_call_reset_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_petal_loss_32(void * frame)
{
    ((Frames*)frame)->loop_petal_loss_13();
}
void Frames::loop_wrapper_player01down_32(void * frame)
{
    ((Frames*)frame)->loop_player01down_13();
}
void Frames::loop_wrapper_spawn_rings_32(void * frame)
{
    ((Frames*)frame)->loop_spawn_rings_13();
}
void Frames::loop_wrapper_camera_mode1_32(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_player01slopesup_32(void * frame)
{
    ((Frames*)frame)->loop_player01slopesup_13();
}
void Frames::loop_wrapper_lamp_32(void * frame)
{
    ((Frames*)frame)->loop_lamp_29();
}
void Frames::loop_wrapper_player01detectsensoredges_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensoredges_13();
}
void Frames::loop_wrapper_player01detectsensorbottom_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorbottom_13();
}
void Frames::loop_wrapper_player01detectsensorleft_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorleft_13();
}
void Frames::loop_wrapper_iterate_query_me_stop_32(void * frame)
{
    ((Frames*)frame)->loop_iterate_query_me_stop_13();
}
void Frames::loop_wrapper_plaftorms_updateposition_32(void * frame)
{
    ((Frames*)frame)->loop_plaftorms_updateposition_14();
}
void Frames::loop_wrapper_process_call_fadeout_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_record_inputs_32(void * frame)
{
    ((Frames*)frame)->loop_record_inputs_0();
}
void Frames::loop_wrapper_stop_player_32(void * frame)
{
    ((Frames*)frame)->loop_stop_player_13();
}
void Frames::loop_wrapper_reposition_skin_32(void * frame)
{
    ((Frames*)frame)->loop_reposition_skin_13();
}
void Frames::loop_wrapper_sound_explode8_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_uppercut3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_32(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_process_call_lock_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_sound_go0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_32(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_weapon_32(void * frame)
{
    ((Frames*)frame)->loop_weapon_13();
}
void Frames::loop_wrapper_player01wallcollision_32(void * frame)
{
    ((Frames*)frame)->loop_player01wallcollision_13();
}
void Frames::loop_wrapper_sound_explode3_32(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_player01detectcharactersensor_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectcharactersensor_13();
}
void Frames::loop_wrapper_p2_32(void * frame)
{
    ((Frames*)frame)->loop_p2_32();
}
void Frames::loop_wrapper_sound_cyclone0_32(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_player01detectsensorright_32(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorright_13();
}
