#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_boss_explode_44()
{
    event_func_10957();
    event_func_10958();
    event_func_10959();
    event_func_10960();
}
void Frames::event_func_10961()
{
    // event 1906_44
    {
        if (!(group_main_engine_1)) goto event_1906_44_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6_ogg_196, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1906_44_end: ;
}
void Frames::loop_play_music_5_44()
{
    event_func_10961();
}
void Frames::event_func_10962()
{
    // event 1644_44
    {
        if (!(group_main_engine_1)) goto event_1644_44_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1644_44_end;
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_y(((Active*)get_instance(guikeycardicon_2799_instances))->get_y()+1);
        ((Counter*)get_instance(guikeycards_2798_instances))->set_y(((Counter*)get_instance(guikeycards_2798_instances))->get_y()+1);
    }
    event_1644_44_end: ;
}
void Frames::loop_gui_shiftup_44()
{
    event_func_10962();
    event_func_2839();
}
void Frames::loop_wrapper_sound_hurt1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_play_music_6_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_sound_go0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_sound_explode3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_10963()
{
    // event 1648_44
    {
        if (!(group_main_engine_1)) goto event_1648_44_end;
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorseal_2797_instances.has_selection()) goto event_1648_44_end;
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1648_44_end: ;
}
void Frames::event_func_10964()
{
    // event 1649_44
    {
        if (!(group_main_engine_1)) goto event_1649_44_end;
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorback_2730_instances.has_selection()) goto event_1649_44_end;
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1649_44_end: ;
}
void Frames::event_func_10965()
{
    // event 1650_44
    {
        if (!(group_main_engine_1)) goto event_1650_44_end;
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorfront_2796_instances.has_selection()) goto event_1650_44_end;
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1650_44_end: ;
}
void Frames::event_func_10966()
{
    // event 1651_44
    {
        if (!(group_main_engine_1)) goto event_1651_44_end;
        lockeddoorbarrier_2792_instances.clear_selection();
        for (ObjectIterator it(lockeddoorbarrier_2792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorbarrier_2792_instances.has_selection()) goto event_1651_44_end;
        for (ObjectIterator it(lockeddoorbarrier_2792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1651_44_end: ;
}
void Frames::foreach_door_44()
{
    event_func_10963();
    event_func_10964();
    event_func_10965();
    event_func_10966();
}
void Frames::event_func_10967()
{
    // event 1609_44
    {
        if (!(group_main_engine_1)) goto event_1609_44_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (((Active*)foreach_instance_pushup)->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto event_1609_44_end;
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)foreach_instance_pushup);
            if (parent == NULL) goto pos_end_1609_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1609_44_0: ;
        }
    }
    event_1609_44_end: ;
}
void Frames::event_func_10968()
{
    // event 1610_44
    {
        if (!(group_main_engine_1)) goto event_1610_44_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (((Active*)foreach_instance_pushup)->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto event_1610_44_end;
        ((Active*)((Active*)foreach_instance_pushup))->alterables->values.set(0, ((Active*)get_single(enemypushuphitbox_2778_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)foreach_instance_pushup))->alterables->values.set(2, ((Active*)get_single(enemypushuphitbox_2778_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1610_44_end: ;
}
void Frames::foreach_pushup_44()
{
    event_func_10967();
    event_func_10968();
}
void Frames::event_func_10969()
{
    // event 1629_44
    {
        if (!(group_main_engine_1)) goto event_1629_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1629_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1629_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1629_44_0; single_instance_1629_44_0 = NULL;
        // select single: true false false
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator p_it(enemypushuplaser_2695_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1629_44_0 == NULL)
                    single_instance_1629_44_0 = new_obj;
            }
        }
        if (single_instance_1629_44_0 == NULL) {
            single_instance_1629_44_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1629_44_0->destroy();
        }
    }
    event_1629_44_end: ;
}
void Frames::col_4_44()
{
    event_func_10969();
}
void Frames::event_func_10970()
{
    // event 1628_44
    {
        if (!(group_main_engine_1)) goto event_1628_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1628_44_end;
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1628_44_0; single_instance_1628_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1628_44_0 == NULL)
                single_instance_1628_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1628_44_end: ;
}
void Frames::col_9_44()
{
    event_func_10970();
}
void Frames::event_func_10971()
{
    // event 1596_44
    {
        if (!(group_main_engine_1)) goto event_1596_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1596_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1596_44_0; single_instance_1596_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1596_44_0 == NULL)
                single_instance_1596_44_0 = new_obj;
        }
    }
    event_1596_44_end: ;
}
void Frames::col_10_44()
{
    event_func_10971();
}
void Frames::event_func_10972()
{
    // event 1627_44
    {
        if (!(group_main_engine_1)) goto event_1627_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1627_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1627_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1627_44_0; single_instance_1627_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1627_44_0 == NULL)
                single_instance_1627_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1627_44_end: ;
}
void Frames::col_15_44()
{
    event_func_10972();
}
void Frames::event_func_10973()
{
    // event 1626_44
    {
        if (!(group_main_engine_1)) goto event_1626_44_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1626_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1626_44_end: ;
}
void Frames::col_16_44()
{
    event_func_10973();
}
void Frames::event_func_10974()
{
    // event 1597_44
    {
        if (!(group_main_engine_1)) goto event_1597_44_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1597_44_0; single_instance_1597_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1597_44_0 == NULL)
                single_instance_1597_44_0 = new_obj;
        }
    }
    event_1597_44_end: ;
}
void Frames::col_18_44()
{
    event_func_10974();
}
void Frames::event_func_10975()
{
    // event 1616_44
    {
        if (!(group_main_engine_1)) goto event_1616_44_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1616_44_0; single_instance_1616_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1616_44_0 == NULL)
                single_instance_1616_44_0 = new_obj;
        }
    }
    event_1616_44_end: ;
}
void Frames::col_22_44()
{
    event_func_10975();
}
void Frames::event_func_10976()
{
    // event 1595_44
    {
        if (!(group_main_engine_1)) goto event_1595_44_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        FrameObject * single_instance_1595_44_0; single_instance_1595_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1595_44_0 == NULL)
                single_instance_1595_44_0 = new_obj;
        }
    }
    event_1595_44_end: ;
}
void Frames::col_24_44()
{
    event_func_10976();
}
void Frames::event_func_10977()
{
    // event 1621_44
    {
        if (!(group_main_engine_1)) goto event_1621_44_end;
        FrameObject * single_instance_1621_44_0; single_instance_1621_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser2_2696(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1621_44_0 == NULL)
                single_instance_1621_44_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1621_44_0))->set_direction(0);
    }
    event_1621_44_end: ;
}
void Frames::event_func_10978()
{
    // event 1622_44
    {
        if (!(group_main_engine_1)) goto event_1622_44_end;
        FrameObject * single_instance_1622_44_0; single_instance_1622_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser2_2696(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1622_44_0 == NULL)
                single_instance_1622_44_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1622_44_0))->set_direction(16);
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_1622_44_end: ;
}
void Frames::col_26_44()
{
    event_func_10977();
    event_func_10978();
}
void Frames::test_collisions_44()
{
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 536870912, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2697_instances, 1, 1, (EventFunction)&Frames::col_4_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 268435456, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2695_instances, 2, 1, (EventFunction)&Frames::col_9_44);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 4, 1, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2695_instances, 2, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2696_instances, 16, 1, (EventFunction)&Frames::col_16_44);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 4, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 8388608, 4, (EventFunction)&Frames::col_18_44);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 32, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_10979()
{
    // event 528_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_528_44_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_528_44_end: ;
}
void Frames::event_func_10980()
{
    // event 538_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_538_44_end;
        FrameObject * single_instance_538_44_0; single_instance_538_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_538_44_0 == NULL)
                    single_instance_538_44_0 = new_obj;
            }
        }
        if (single_instance_538_44_0 == NULL) {
            single_instance_538_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_538_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_538_44_end: ;
}
void Frames::event_func_10981()
{
    // event 553_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_44_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_553_44_end: ;
}
void Frames::event_func_10982()
{
    // event 555_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_44_end;
        FrameObject * single_instance_555_44_0; single_instance_555_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_44_0 == NULL)
                    single_instance_555_44_0 = new_obj;
            }
        }
        if (single_instance_555_44_0 == NULL) {
            single_instance_555_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_44_end: ;
}
void Frames::event_func_10983()
{
    // event 689_44
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_689_44_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_689_44_end;
        FrameObject * single_instance_689_44_0; single_instance_689_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_689_44_0 == NULL)
                    single_instance_689_44_0 = new_obj;
            }
        }
        if (single_instance_689_44_0 == NULL) {
            single_instance_689_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_689_44_0->destroy();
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
                loop_spawndebris_44();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_689_44_end: ;
}
void Frames::event_func_10984()
{
    // event 1415_44
    {
        if (!(group_main_engine_1)) goto event_1415_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1415_44_end: ;
}
void Frames::event_func_10985()
{
    // event 1416_44
    {
        if (!(group_main_engine_1)) goto event_1416_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1416_44_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1416_44_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1416_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_single(levellift_2772_instances, default_active_instance))->get_y()))) goto event_1416_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(levellift_2772_instances, default_active_instance))->get_x()-32))) goto event_1416_44_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(levellift_2772_instances, default_active_instance))->get_x()+32))) goto event_1416_44_end;
        if (!((((Active*)get_single(levellift_2772_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1416_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1416_44_end: ;
}
void Frames::event_func_10986()
{
    // event 1417_44
    {
        if (!(group_main_engine_1)) goto event_1417_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1417_44_end;
        if (!((((Active*)get_single(levellift_2772_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1417_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1417_44_end: ;
}
void Frames::event_func_10987()
{
    // event 1418_44
    {
        if (!(group_main_engine_1)) goto event_1418_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1418_44_end;
        if (!((((Active*)get_single(levellift_2772_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1418_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1418_44_end: ;
}
void Frames::event_func_10988()
{
    // event 1419_44
    {
        if (!(group_main_engine_1)) goto event_1419_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1419_44_end;
        if (!((((Active*)get_single(levellift_2772_instances, default_active_instance))->alterables->values.get(16)%MathHelper()%2) == (0))) goto event_1419_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1419_44_end: ;
}
void Frames::event_func_10989()
{
    // event 1420_44
    {
        if (!(group_main_engine_1)) goto event_1420_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1420_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)-8);
        }
    }
    event_1420_44_end: ;
}
void Frames::event_func_10990()
{
    // event 1421_44
    {
        if (!(group_main_engine_1)) goto event_1421_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1421_44_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1421_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1421_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 8);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2772, 2): 'levellift_2772_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1421_44_end: ;
}
void Frames::event_func_10991()
{
    // event 1422_44
    {
        if (!(group_main_engine_1)) goto event_1422_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1422_44_end;
        levellifttop_2775_instances.clear_selection();
        if (!check_overlap(levellift_2772_instances, levellifttop_2775_instances)) goto event_1422_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (((Active*)get_single(levellifttop_2775_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1422_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(levellifttop_2775_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1422_44_end: ;
}
