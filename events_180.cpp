#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14123()
{
    // event 1771_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1771_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_instance(bossdail_3499_instances, default_active_instance))->alterables->values.get(8)*12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1771_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(8, 50+(((Active*)*it)->alterables->values.get_int(3)%MathHelper()%10)*15);
        }
    }
    event_1771_64_end: ;
}
void Frames::event_func_14124()
{
    // event 1772_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1772_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1772_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1772_64_end: ;
}
void Frames::event_func_14125()
{
    // event 1773_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1773_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1773_64_end;
        if (!((((Active*)get_single(bossshadebeasteye_3486_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%2) == (1))) goto event_1773_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (70))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1773_64_end;
        FrameObject * single_instance_1773_64_0; single_instance_1773_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossshadebeasteye_3486_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybeastiris_3493(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1773_64_0 == NULL)
                    single_instance_1773_64_0 = new_obj;
            }
        }
        if (single_instance_1773_64_0 == NULL) {
            single_instance_1773_64_0 = add_object(create_enemybeastiris_3493(0, 0), 0);
            single_instance_1773_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1773_64_0))->alterables->values.set(4, (((Active*)get_single(bossshadebeasteye_3486_instances, default_active_instance))->get_x()-((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_x())*0.05);
        ((Active*)((Active*)single_instance_1773_64_0))->alterables->values.set(22, ((((Active*)get_single(bossshadebeasteye_3486_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/2)%MathHelper()%2)*3);
        ((Active*)((Active*)single_instance_1773_64_0))->alterables->values.set(3, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-25);
    }
    event_1773_64_end: ;
}
void Frames::event_func_14126()
{
    // event 1774_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1774_64_end;
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossshadebeasteye_3486_instances.has_selection()) goto event_1774_64_end;
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1774_64_end: ;
}
void Frames::event_func_14127()
{
    // event 1775_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1775_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1775_64_end;
        if (not_always_1775_64 > loop_count) {
            not_always_1775_64 = loop_count + 2;
            goto event_1775_64_end;
        }
        not_always_1775_64 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeasttoptooth_3503_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3503_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeastbottomtooth_3504_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3504_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bossshadebeastmouth_3501_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3501_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_da_dail_no_ogg_218, 28-1);
    }
    event_1775_64_end: ;
}
void Frames::event_func_14128()
{
    // event 1776_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1776_64_end;
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(8))) { it.deselect(); continue; }
        }
        if (!bossshadebeast_3497_instances.has_selection()) goto event_1776_64_end;
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastmouth_3501_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3501_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeasttoptooth_3503_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3503_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastbottomtooth_3504_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3504_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1776_64_end: ;
}
void Frames::event_func_14129()
{
    // event 1777_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1777_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1777_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
        }
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_beast_movement_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            FrameObject * parent = ((Active*)get_single(bossdail_3499_instances));
            if (parent == NULL) goto pos_end_1777_64_0;
            ((Active*)get_instance(bossdailfall_3506_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1777_64_0: ;
        }
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(0, ((Active*)get_single(bossdail_3499_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(1, ((Active*)get_single(bossdail_3499_instances, default_active_instance))->alterables->values.get(24));
        ((Active*)get_instance(bossdailfall_3506_instances))->set_visible(true);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(2, ((Active*)get_instance(bossdailfall_3506_instances))->get_x());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(3, ((Active*)get_instance(bossdailfall_3506_instances))->get_y());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(5, 1);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bossvortex1_3502_instances))->set_visible(false);
        ((Active*)get_instance(bossvortex2_3505_instances))->set_visible(false);
    }
    event_1777_64_end: ;
}
void Frames::event_func_14130()
{
    // event 1778_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1778_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1778_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -80);
        }
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        bossvortexstar_3488_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1778_64_end: ;
}
void Frames::event_func_14131()
{
    // event 1779_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1779_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1779_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1779_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1.5);
        }
    }
    event_1779_64_end: ;
}
void Frames::event_func_14132()
{
    // event 1780_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1780_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1780_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_x(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(2));
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(3, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1)+0.3, 15));
        bossvortexstar_3488_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1780_64_end: ;
}
void Frames::event_func_14133()
{
    // event 1781_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1781_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1781_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(0)) < (0))) goto event_1781_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(0);
    }
    event_1781_64_end: ;
}
void Frames::event_func_14134()
{
    // event 1782_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1782_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1782_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(0)) > (0))) goto event_1782_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(16);
    }
    event_1782_64_end: ;
}
void Frames::event_func_14135()
{
    // event 1783_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1783_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1783_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(2)) <= (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+32))) goto event_1783_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+32);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(0, 0);
    }
    event_1783_64_end: ;
}
void Frames::event_func_14136()
{
    // event 1784_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1784_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1784_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(2)) >= (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-32))) goto event_1784_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-32);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(0, 0);
    }
    event_1784_64_end: ;
}
void Frames::event_func_14137()
{
    // event 1785_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1785_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(5)) == (1))) goto event_1785_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(3)) >= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1785_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->force_animation(10);
    }
    event_1785_64_end: ;
}
void Frames::event_func_14138()
{
    // event 1786_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1786_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (60))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1786_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_05_03_ogg_219, 28-1);
        media.lock(28-1);
    }
    event_1786_64_end: ;
}
void Frames::event_func_14139()
{
    // event 1787_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1787_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1787_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1787_64_end;
        {
            if (loops == NULL) goto dynamic_1787_64_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1787_64_0_end;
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
        dynamic_1787_64_0_end: ;
        // {}
        // {(3499, 2): 'bossdail_3499_instances'}
        FrameObject * single_instance_1787_64_1; single_instance_1787_64_1 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectvortexburst_3490(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1787_64_1 == NULL)
                    single_instance_1787_64_1 = new_obj;
            }
        }
        if (single_instance_1787_64_1 == NULL) {
            single_instance_1787_64_1 = add_object(create_effectvortexburst_3490(0, 0), 0);
            single_instance_1787_64_1->destroy();
        }
        ((Active*)((Active*)single_instance_1787_64_1))->set_x(((Active*)single_instance_1787_64_1)->get_x()-60+randrange_event(121));
        ((Active*)((Active*)single_instance_1787_64_1))->set_y(((Active*)single_instance_1787_64_1)->get_y()-60+randrange_event(121));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1787_64_end: ;
}
void Frames::event_func_14140()
{
    // event 1788_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1788_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (3))) goto event_1788_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1788_64_end;
        FrameObject * single_instance_1788_64_0; single_instance_1788_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectvortexburst_3490(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1788_64_0 == NULL)
                    single_instance_1788_64_0 = new_obj;
            }
        }
        if (single_instance_1788_64_0 == NULL) {
            single_instance_1788_64_0 = add_object(create_effectvortexburst_3490(0, 0), 0);
            single_instance_1788_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1788_64_0))->set_x(((Active*)single_instance_1788_64_0)->get_x()-60+randrange_event(121));
        ((Active*)((Active*)single_instance_1788_64_0))->set_y(((Active*)single_instance_1788_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_y()-((Active*)get_single(bossshadebeast_3497_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1788_64_end: ;
}
void Frames::event_func_14141()
{
    // event 1789_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1789_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1789_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1789_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        FrameObject * single_instance_1789_64_0; single_instance_1789_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1789_64_0 == NULL)
                    single_instance_1789_64_0 = new_obj;
            }
        }
        if (single_instance_1789_64_0 == NULL) {
            single_instance_1789_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1789_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_64_0))->set_y(((Active*)single_instance_1789_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_y()-((Active*)get_single(bossshadebeast_3497_instances, default_active_instance))->get_y()));
        ((Active*)((Active*)single_instance_1789_64_0))->set_x(((Active*)single_instance_1789_64_0)->get_x()-60+randrange_event(121));
    }
    event_1789_64_end: ;
}
void Frames::event_func_14142()
{
    // event 1790_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1790_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (3))) goto event_1790_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1790_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        FrameObject * single_instance_1790_64_0; single_instance_1790_64_0 = NULL;
        // select single: true false false
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator p_it(bossshadebeast_3497_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1790_64_0 == NULL)
                    single_instance_1790_64_0 = new_obj;
            }
        }
        if (single_instance_1790_64_0 == NULL) {
            single_instance_1790_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1790_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_64_0))->set_y(((Active*)single_instance_1790_64_0)->get_y()-60+randrange_event(((Active*)get_instance(bossdailspawnpoint_3496_instances))->get_y()-((Active*)get_single(bossshadebeast_3497_instances, default_active_instance))->get_y()));
        ((Active*)((Active*)single_instance_1790_64_0))->set_x(((Active*)single_instance_1790_64_0)->get_x()-60+randrange_event(121));
    }
    event_1790_64_end: ;
}
void Frames::event_func_14143()
{
    // event 1791_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1791_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (400))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1791_64_end;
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
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_pause_1 = false;
    
        media.unlock(28-1);
    }
    event_1791_64_end: ;
}
void Frames::event_func_14144()
{
    // event 1792_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1792_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1792_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1792_64_end: ;
}
void Frames::event_func_14145()
{
    // event 1793_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1793_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1793_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1793_64_end: ;
}
void Frames::event_func_14146()
{
    // event 1794_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1794_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (19))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1794_64_end;
        if (once_condition_1794_64) goto event_1794_64_end;
        once_condition_1794_64 = true;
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
        // {(3499, 2): 'bossdail_3499_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100);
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
        // {(3499, 2): 'bossdail_3499_instances'}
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
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        bossshadebeast_3497_instances.clear_selection();
        for (ObjectIterator it(bossshadebeast_3497_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastcrown_3498_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastcrown_3498_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcard_3500_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3500_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossdailcardtrail_3491_instances.clear_selection();
        for (ObjectIterator it(bossdailcardtrail_3491_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastmouth_3501_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastmouth_3501_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeasttoptooth_3503_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasttoptooth_3503_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossshadebeastbottomtooth_3504_instances.clear_selection();
        for (ObjectIterator it(bossshadebeastbottomtooth_3504_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslightning2_2183_instances.clear_selection();
        for (ObjectIterator it(bosslightning2_2183_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossvortexstar_3488_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossvortexhitzone_3489_instances.clear_selection();
        for (ObjectIterator it(bossvortexhitzone_3489_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bossdailfall_3506_instances))->set_layer(3-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_x(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+128);
        ((Active*)get_instance(bossdailfall_3506_instances))->force_animation(7);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(0);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_visible(false);
    }
    event_1794_64_end: ;
}
void Frames::event_func_14147()
{
    // event 1795_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1795_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (20))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1795_64_end;
        if (once_condition_1795_64) goto event_1795_64_end;
        once_condition_1795_64 = true;
        FrameObject * single_instance_1795_64_0; single_instance_1795_64_0 = NULL;
        // select single: true false false
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + -48, parent->y + -14), parent->layer);
                if (single_instance_1795_64_0 == NULL)
                    single_instance_1795_64_0 = new_obj;
            }
        }
        if (single_instance_1795_64_0 == NULL) {
            single_instance_1795_64_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1795_64_0->destroy();
        }
        FrameObject * single_instance_1795_64_1; single_instance_1795_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + -48, parent->y + -14), parent->layer);
                if (single_instance_1795_64_1 == NULL)
                    single_instance_1795_64_1 = new_obj;
            }
        }
        if (single_instance_1795_64_1 == NULL) {
            single_instance_1795_64_1 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1795_64_1->destroy();
        }
        ((Active*)((Active*)single_instance_1795_64_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1795_64_0))->set_visible(true);
        ((Active*)((Active*)single_instance_1795_64_1))->set_direction(0);
            group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1 = false;
    
        FrameObject * single_instance_1795_64_2; single_instance_1795_64_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 72, parent->y + -14), parent->layer);
                if (single_instance_1795_64_2 == NULL)
                    single_instance_1795_64_2 = new_obj;
            }
        }
        if (single_instance_1795_64_2 == NULL) {
            single_instance_1795_64_2 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1795_64_2->destroy();
        }
        FrameObject * single_instance_1795_64_3; single_instance_1795_64_3 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 72, parent->y + -14), parent->layer);
                if (single_instance_1795_64_3 == NULL)
                    single_instance_1795_64_3 = new_obj;
            }
        }
        if (single_instance_1795_64_3 == NULL) {
            single_instance_1795_64_3 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1795_64_3->destroy();
        }
        FrameObject * single_instance_1795_64_4; single_instance_1795_64_4 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 32, parent->y + -14), parent->layer);
                if (single_instance_1795_64_4 == NULL)
                    single_instance_1795_64_4 = new_obj;
            }
        }
        if (single_instance_1795_64_4 == NULL) {
            single_instance_1795_64_4 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1795_64_4->destroy();
        }
        FrameObject * single_instance_1795_64_5; single_instance_1795_64_5 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + -96, parent->y + -14), parent->layer);
                if (single_instance_1795_64_5 == NULL)
                    single_instance_1795_64_5 = new_obj;
            }
        }
        if (single_instance_1795_64_5 == NULL) {
            single_instance_1795_64_5 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1795_64_5->destroy();
        }
        FrameObject * single_instance_1795_64_6; single_instance_1795_64_6 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + -96, parent->y + -14), parent->layer);
                if (single_instance_1795_64_6 == NULL)
                    single_instance_1795_64_6 = new_obj;
            }
        }
        if (single_instance_1795_64_6 == NULL) {
            single_instance_1795_64_6 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1795_64_6->destroy();
        }
        ((Active*)((Active*)single_instance_1795_64_3))->set_visible(true);
        ((Active*)((Active*)single_instance_1795_64_3))->set_direction(16);
        ((Active*)((Active*)single_instance_1795_64_6))->set_visible(true);
        ((Active*)((Active*)single_instance_1795_64_6))->set_direction(0);
        ((Active*)((Active*)single_instance_1795_64_4))->set_visible(true);
        ((Active*)((Active*)single_instance_1795_64_4))->set_direction(16);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
        FrameObject * single_instance_1795_64_7; single_instance_1795_64_7 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(cameralimitbossbottom_437_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + -32, parent->y + -291), parent->layer);
                if (single_instance_1795_64_7 == NULL)
                    single_instance_1795_64_7 = new_obj;
            }
        }
        if (single_instance_1795_64_7 == NULL) {
            single_instance_1795_64_7 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1795_64_7->destroy();
        }
        ((Active*)((Active*)single_instance_1795_64_7))->set_visible(false);
        ((Active*)((Active*)single_instance_1795_64_7))->set_direction(0);
        ((Active*)((Active*)single_instance_1795_64_7))->force_animation(24);
    }
    event_1795_64_end: ;
}
void Frames::event_func_14148()
{
    // event 1796_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1796_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1796_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1796_64_end: ;
}
void Frames::event_func_14149()
{
    // event 1797_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1797_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (164))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1797_64_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1797_64_end: ;
}
void Frames::event_func_14150()
{
    // event 1798_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1798_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (164))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1798_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1798_64_end: ;
}
void Frames::event_func_14151()
{
    // event 1799_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1799_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (174))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1799_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1799_64_end: ;
}
void Frames::event_func_14152()
{
    // event 1800_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1800_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (184))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1800_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1800_64_end: ;
}
void Frames::event_func_14153()
{
    // event 1801_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1801_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (204))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1801_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1801_64_end: ;
}
void Frames::event_func_14154()
{
    // event 1802_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1802_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (224))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (244))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1802_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 10);
    }
    event_1802_64_end: ;
}
void Frames::event_func_14155()
{
    // event 1803_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1803_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (304))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (344))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1803_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 10);
    }
    event_1803_64_end: ;
}
void Frames::event_func_14156()
{
    // event 1804_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1804_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (404))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (425))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1804_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 10);
    }
    event_1804_64_end: ;
}
void Frames::event_func_14157()
{
    // event 1805_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1805_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (374))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1805_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1805_64_end: ;
}
void Frames::event_func_14158()
{
    // event 1806_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1806_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (384))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1806_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1806_64_end: ;
}
void Frames::event_func_14159()
{
    // event 1807_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1807_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (394))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1807_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1807_64_end: ;
}
void Frames::event_func_14160()
{
    // event 1808_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1808_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (414))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1808_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1808_64_end: ;
}
void Frames::event_func_14161()
{
    // event 1809_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1809_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (445))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1809_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_awyeah_ogg_203, 28-1);
    }
    event_1809_64_end: ;
}
void Frames::event_func_14162()
{
    // event 1810_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1810_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (455))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1810_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_milla_yay_ogg_160, 27-1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(3)+str_1_128);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1810_64_end: ;
}
void Frames::event_func_14163()
{
    // event 1811_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1811_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (465))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1811_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_woohoo_ogg_134, 26-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_to_torque_objcomplete_ogg_220, 25-1);
        ((Active*)get_instance(levelcardactclear1_864_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(true);
    }
    event_1811_64_end: ;
}
void Frames::event_func_14164()
{
    // event 1812_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1812_64_end;
        if (!(((Active*)get_instance(levelcardactclear1_864_instances))->animation_finished == 7)) goto event_1812_64_end;
        ((Active*)get_instance(levelcardactclear1_864_instances))->force_animation(8);
    }
    event_1812_64_end: ;
}
void Frames::event_func_14165()
{
    // event 1813_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1813_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1813_64_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->force_animation(0);
        media.play_id(SOUND_SHADEBEAST_VORTEX_2_350, -1, 1);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_direction(0);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2194_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(leveldarksky_2194_instances))->set_visible(true);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_x(frame_left());
        ((Active*)get_instance(leveldarksky_2194_instances))->set_y(frame_top());
        ((Active*)get_instance(bossvortex1_3502_instances))->set_layer(((Active*)get_instance(bossdailfall_3506_instances))->layer->index+1-1);
        ((Active*)get_instance(bossvortex2_3505_instances))->set_layer(((Active*)get_instance(bossdailfall_3506_instances))->layer->index+1-1);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(bossvortex1_3502_instances))->set_scale(1);
        ((Active*)get_instance(bossvortex2_3505_instances))->set_visible(true);
        ((Active*)get_instance(bossvortex1_3502_instances))->set_visible(true);
    }
    event_1813_64_end: ;
}
void Frames::event_func_14166()
{
    // event 1814_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1814_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1814_64_end;
        {
            FrameObject * parent = ((Active*)get_instance(bossdailfall_3506_instances));
            if (parent == NULL) goto pos_end_1814_64_0;
            ((Active*)get_instance(bossvortex1_3502_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1814_64_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex1_3502_instances));
            if (parent == NULL) goto pos_end_1814_64_1;
            ((Active*)get_instance(bossvortex2_3505_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1814_64_1: ;
        }
        ((Active*)get_instance(bossvortex2_3505_instances))->alterables->values.set(0, (((Active*)get_instance(bossvortex2_3505_instances))->alterables->values.get(0)+15)%MathHelper()%360);
        ((Active*)get_instance(bossvortex2_3505_instances))->set_scale(1.25-cos_deg(((Active*)get_instance(bossvortex2_3505_instances))->alterables->values.get(0))*0.25);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(bossdailfall_3506_instances))->get_y()+((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossvortex1_3502_instances))->set_angle(((Active*)get_instance(bossvortex1_3502_instances))->get_angle()-20, 0);
    }
    event_1814_64_end: ;
}
void Frames::event_func_14167()
{
    // event 1815_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1815_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1815_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1)) < (0))) goto event_1815_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1)+0.3, -1));
    }
    event_1815_64_end: ;
}
void Frames::event_func_14168()
{
    // event 1816_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1816_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1816_64_end;
        FrameObject * single_instance_1816_64_0; single_instance_1816_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossvortex2_3505_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossvortexstar_3488(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1816_64_0 == NULL)
                    single_instance_1816_64_0 = new_obj;
            }
        }
        if (single_instance_1816_64_0 == NULL) {
            single_instance_1816_64_0 = add_object(create_bossvortexstar_3488(0, 0), 0);
            single_instance_1816_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_64_0))->alterables->values.set(1, (((Active*)get_single(bossdail_3499_instances, default_active_instance))->alterables->values.get(5)*3*13)%MathHelper()%360);
        {
            ((Active*)get_instance(leveldarksky_2194_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(leveldarksky_2194_instances))->blend_color.get_semi_transparency()-1, 64));
        }
        ((Active*)get_instance(leveldarksky_2194_instances))->set_x(frame_left());
    }
    event_1816_64_end: ;
}
void Frames::event_func_14169()
{
    // event 1817_64
    bool or_result_1817_64 = false;
    bool or_temp_result_1817_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1817_64_0_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (580))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto or_event_1817_64_0_end;
        or_result_1817_64 = true;
        or_temp_result_1817_64_0 = true;
    }
    or_event_1817_64_0_end: ;
    bossdail_3499_instances.clear_saved_selection();
    if (or_temp_result_1817_64_0) {
        bossdail_3499_instances.save_selection();
    }
    // event 1817_64
    bool or_temp_result_1817_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto or_event_1817_64_1_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto or_event_1817_64_1_end;
        or_result_1817_64 = true;
        or_temp_result_1817_64_1 = true;
        or_event_1817_64_1_end: ;
        if (or_temp_result_1817_64_1) {
            bossdail_3499_instances.save_selection();
        }
        if (!or_result_1817_64) goto or_final_or_event_1817_64_1_end;
        bossdail_3499_instances.empty_selection();
        if (or_temp_result_1817_64_0 || or_temp_result_1817_64_1) {
            bossdail_3499_instances.restore_selection();
        }
        bossvortexstar_3488_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossvortex1_3502_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bossvortex1_3502_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)-2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+355)%MathHelper()%360);
            ((Active*)*it)->alterables->values.sub(0, 12);
            ((Active*)*it)->set_scale(get_min(1, ((Active*)*it)->alterables->values.get(0)*0.007));
        }
    }
    or_final_or_event_1817_64_1_end: ;
}
void Frames::event_func_14170()
{
    // event 1818_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1818_64_end;
        bossvortexstar_3488_instances.clear_selection();
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossvortexstar_3488_instances.has_selection()) goto event_1818_64_end;
        for (ObjectIterator it(bossvortexstar_3488_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1818_64_end: ;
}
void Frames::event_func_14171()
{
    // event 1819_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1819_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (590))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1819_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(26);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_01_07_ogg_221, 28-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_06_13_ogg_222, 27-1);
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_gasp1_ogg_223, 26-1);
    }
    event_1819_64_end: ;
}
void Frames::event_func_14172()
{
    // event 1820_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1820_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (610))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (618))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1820_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(11);
        ((Active*)get_instance(playerreflect_464_instances))->set_angle(45, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-6);
        }
        {
            FrameObject * parent = ((Active*)get_single(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1820_64_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1820_64_0: ;
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_1820_64_end: ;
}
void Frames::event_func_14173()
{
    // event 1821_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1821_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (613))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (624))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1821_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1821_64_end: ;
}
void Frames::event_func_14174()
{
    // event 1822_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1822_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (624))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1822_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_1822_64_end: ;
}
void Frames::event_func_14175()
{
    // event 1823_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1823_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (640))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (724))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1823_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1.4);
    }
    event_1823_64_end: ;
}
void Frames::event_func_14176()
{
    // event 1824_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1824_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (724))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (784))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1824_64_end;
        if (!((((Active*)get_single(bossdail_3499_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%7) == (0))) goto event_1824_64_end;
        FrameObject * single_instance_1824_64_0; single_instance_1824_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossdailfall_3506_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->x + -150, parent->y + -182), parent->layer);
                if (single_instance_1824_64_0 == NULL)
                    single_instance_1824_64_0 = new_obj;
            }
        }
        if (single_instance_1824_64_0 == NULL) {
            single_instance_1824_64_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_1824_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1824_64_0))->alterables->values.set(0, ((Active*)single_instance_1824_64_0)->get_x());
        ((Active*)((Active*)single_instance_1824_64_0))->alterables->values.set(1, ((Active*)single_instance_1824_64_0)->get_y());
        ((Active*)((Active*)single_instance_1824_64_0))->alterables->values.set(2, 8);
        ((Active*)((Active*)single_instance_1824_64_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1824_64_0))->alterables->values.set(6, 1);
    }
    event_1824_64_end: ;
}
void Frames::event_func_14177()
{
    // event 1826_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1826_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (784))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1826_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->force_animation(0);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(16);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(2, ((Active*)get_instance(bossdailfall_3506_instances))->get_x());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(3, ((Active*)get_instance(bossdailfall_3506_instances))->get_y());
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1826_64_end: ;
}
void Frames::event_func_14178()
{
    // event 1827_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1827_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (11))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1827_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_x(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(2));
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(2, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(3, ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(1)+0.3, 15));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 3);
    }
    event_1827_64_end: ;
}
void Frames::event_func_14179()
{
    // event 1828_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1828_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (11))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1828_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(3)) >= (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1828_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_y(((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(bossdailfall_3506_instances))->force_animation(11);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(16);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1828_64_end: ;
}
void Frames::event_func_14180()
{
    // event 1829_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1829_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1829_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1829_64_end: ;
}
void Frames::event_func_14181()
{
    // event 1830_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1830_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (60))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1830_64_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1);
    }
    event_1830_64_end: ;
}
void Frames::event_func_14182()
{
    // event 1831_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1831_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (60))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1831_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_direction(1);
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        FrameObject * single_instance_1831_64_0; single_instance_1831_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossdailfall_3506_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -32), parent->layer);
                if (single_instance_1831_64_0 == NULL)
                    single_instance_1831_64_0 = new_obj;
            }
        }
        if (single_instance_1831_64_0 == NULL) {
            single_instance_1831_64_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1831_64_0->destroy();
        }
        {
            ((Active*)single_instance_1831_64_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1831_64_end: ;
}
void Frames::event_func_14183()
{
    // event 1832_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1832_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1832_64_end;
        FrameObject * single_instance_1832_64_0; single_instance_1832_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossdailfall_3506_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_64_0 == NULL)
                    single_instance_1832_64_0 = new_obj;
            }
        }
        if (single_instance_1832_64_0 == NULL) {
            single_instance_1832_64_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1832_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1832_64_0))->set_direction(10);
        ((Active*)((Active*)single_instance_1832_64_0))->move_back();
        ((Active*)get_instance(bossdailfall_3506_instances))->set_x(((Active*)get_instance(bossdailfall_3506_instances))->get_x()+15);
    }
    event_1832_64_end: ;
}
void Frames::event_func_14184()
{
    // event 1833_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1833_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (120))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1833_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->set_visible(false);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1833_64_end: ;
}
void Frames::event_func_14185()
{
    // event 1834_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1834_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (20))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1834_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1834_64_end: ;
}
void Frames::event_func_14186()
{
    // event 1835_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1835_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1835_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1835_64_end: ;
}
void Frames::event_func_14187()
{
    // event 1836_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1836_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (80))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1836_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1836_64_end: ;
}
void Frames::event_func_14188()
{
    // event 1837_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1837_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (80))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1837_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1837_64_end: ;
}
void Frames::event_func_14189()
{
    // event 1838_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1838_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (87))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1838_64_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
        }
    }
    event_1838_64_end: ;
}
void Frames::event_func_14190()
{
    // event 1839_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1839_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (87))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1839_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1839_64_end: ;
}
void Frames::event_func_14191()
{
    // event 1840_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1840_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1840_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1840_64_end: ;
}
void Frames::event_func_14192()
{
    // event 1841_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1841_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (13))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1841_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+11);
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+15, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()));
        }
    }
    event_1841_64_end: ;
}
void Frames::event_func_14193()
{
    // event 1842_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1842_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (13))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1842_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1842_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(9);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1842_64_end: ;
}
void Frames::event_func_14194()
{
    // event 1843_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1843_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1843_64_end;
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1843_64_end: ;
}
void Frames::event_func_14195()
{
    // event 1844_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1844_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1844_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
        FrameObject * single_instance_1844_64_0; single_instance_1844_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1844_64_0 == NULL)
                    single_instance_1844_64_0 = new_obj;
            }
        }
        if (single_instance_1844_64_0 == NULL) {
            single_instance_1844_64_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1844_64_0->destroy();
        }
        {
            ((Active*)single_instance_1844_64_0)->set_shader(Render::ADDITIVE);
        }
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
    }
    event_1844_64_end: ;
}
void Frames::event_func_14196()
{
    // event 1845_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1845_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (70))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1845_64_end;
        FrameObject * single_instance_1845_64_0; single_instance_1845_64_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1845_64_0 == NULL)
                    single_instance_1845_64_0 = new_obj;
            }
        }
        if (single_instance_1845_64_0 == NULL) {
            single_instance_1845_64_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1845_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1845_64_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1845_64_0))->move_back();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+15);
        }
    }
    event_1845_64_end: ;
}
void Frames::event_func_14197()
{
    // event 1846_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1846_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1846_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1846_64_end: ;
}
void Frames::event_func_14198()
{
    // event 1847_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1847_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (80))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1847_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1847_64_end: ;
}
void Frames::event_func_14199()
{
    // event 1848_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1848_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1848_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1848_64_end: ;
}
void Frames::event_func_14200()
{
    // event 1849_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1849_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (120))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1849_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1849_64_end: ;
}
void Frames::event_func_14201()
{
    // event 1850_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1850_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (120))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1850_64_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1850_64_0; single_instance_1850_64_0 = NULL;
        // select single: true false false
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorque_467_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1850_64_0 == NULL)
                    single_instance_1850_64_0 = new_obj;
            }
        }
        if (single_instance_1850_64_0 == NULL) {
            single_instance_1850_64_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1850_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1850_64_0))->set_x_scale(0.5);
    }
    event_1850_64_end: ;
}
void Frames::event_func_14202()
{
    // event 1851_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1851_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (120))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1851_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1851_64_end: ;
}
void Frames::event_func_14203()
{
    // event 1852_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1852_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (130))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1852_64_end;
        if (!group_main_engine_level_specific_methods_stage_clear_1) {
            group_main_engine_level_specific_methods_stage_clear_1 = true;
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_1852_64_end: ;
}
void Frames::event_func_14204()
{
    // event 1854_64
    {
        if (!(group_main_engine_1)) goto event_1854_64_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1854_64_end;
        if (once_condition_1854_64) goto event_1854_64_end;
        once_condition_1854_64 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 52)) == (0))) goto event_1854_64_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (720000))) goto event_1854_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 52);
    }
    event_1854_64_end: ;
}
void Frames::event_func_14205()
{
    // event 1855_64
    {
        if (!(group_main_engine_1)) goto event_1855_64_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1855_64_end;
        if (once_condition_1855_64) goto event_1855_64_end;
        once_condition_1855_64 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 32)) == (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 91)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 92)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 93)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 94)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 95)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 96)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 97)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 98)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 99)) > (0))) goto event_1855_64_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 100)) > (0))) goto event_1855_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 32);
    }
    event_1855_64_end: ;
}
void Frames::event_func_14206()
{
    // event 1856_64
    {
        if (!(group_main_engine_1)) goto event_1856_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1856_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1856_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1856_64_end: ;
}
void Frames::event_func_14207()
{
    // event 1857_64
    {
        if (!(group_main_engine_1)) goto event_1857_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1857_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1857_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1857_64_end: ;
}
void Frames::event_func_14208()
{
    // event 1858_64
    {
        if (!(group_main_engine_1)) goto event_1858_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1858_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1858_64_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1858_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1858_64_end: ;
}
void Frames::event_func_14209()
{
    // event 1859_64
    {
        if (!(group_main_engine_1)) goto event_1859_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1859_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1859_64_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1859_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1859_64_end: ;
}
void Frames::event_func_14210()
{
    // event 1860_64
    {
        if (!(group_main_engine_1)) goto event_1860_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1860_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1860_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1860_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1860_64_end: ;
}
void Frames::event_func_14211()
{
    // event 1861_64
    {
        if (!(group_main_engine_1)) goto event_1861_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1861_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1861_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1861_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1861_64_end: ;
}
void Frames::event_func_14212()
{
    // event 1862_64
    {
        if (!(group_main_engine_1)) goto event_1862_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1862_64_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1862_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1862_64_end: ;
}
void Frames::event_func_14213()
{
    // event 1863_64
    {
        if (!(group_main_engine_1)) goto event_1863_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1863_64_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossdail_3499_instances)) goto event_1863_64_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1863_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1863_64_end: ;
}
void Frames::event_func_14214()
{
    // event 1864_64
    {
        if (!(group_main_engine_1)) goto event_1864_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1864_64_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossdail_3499_instances)) goto event_1864_64_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1864_64_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1864_64_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1864_64_end: ;
}
void Frames::event_func_14215()
{
    // event 2068_64
    {
        if (!(group_main_engine_1)) goto event_2068_64_end;
        ((Active*)get_instance(liftoffjet1_3494_instances))->set_x(((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->get_x());
        ((Active*)get_instance(liftoffjet1_3494_instances))->set_y(((SystemBox*)get_instance(levelbrevonshipclose_3459_instances))->get_y());
        ((Active*)get_instance(liftoffjet2_3495_instances))->set_x(((SystemBox*)get_instance(levelbrevonshipclose2_3460_instances))->get_x());
        ((Active*)get_instance(liftoffjet2_3495_instances))->set_y(((SystemBox*)get_instance(levelbrevonshipclose2_3460_instances))->get_y());
    }
    event_2068_64_end: ;
}
void Frames::event_func_14216()
{
    // event 2093_64
    {
        if (!(group_main_engine_1 && group_main_engine_player_sparky_player_sparky_controls_1)) goto event_2093_64_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_2093_64_end;
        bosssparkyleftarm_3453_instances.clear_selection();
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_2093_64_0; single_instance_2093_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyleftarm_3453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2093_64_0 == NULL)
                    single_instance_2093_64_0 = new_obj;
            }
        }
        if (single_instance_2093_64_0 == NULL) {
            single_instance_2093_64_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_2093_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_2093_64_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)((Active*)single_instance_2093_64_0))->alterables->flags.enable(2);
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_2093_64_end: ;
}
void Frames::event_func_14217()
{
    // event 2094_64
    {
        if (!(group_main_engine_1 && group_main_engine_player_sparky_player_sparky_controls_1)) goto event_2094_64_end;
        bosssparky_3452_instances.clear_selection();
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssparky_3452_instances.has_selection()) goto event_2094_64_end;
        bosssparkyrightarm_3454_instances.clear_selection();
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 20);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        FrameObject * single_instance_2094_64_0; single_instance_2094_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssparkyrightarm_3454_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssparkyplasmashot_3413(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2094_64_0 == NULL)
                    single_instance_2094_64_0 = new_obj;
            }
        }
        if (single_instance_2094_64_0 == NULL) {
            single_instance_2094_64_0 = add_object(create_bosssparkyplasmashot_3413(0, 0), 0);
            single_instance_2094_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_2094_64_0))->set_direction(24);
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
        ((Active*)((Active*)single_instance_2094_64_0))->alterables->flags.enable(2);
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_2094_64_end: ;
}
void Frames::event_func_14218()
{
    // event 2163_64
    {
        if (!(group_pause_1)) goto event_2163_64_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2163_64_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2163_64_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2163_64_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2163_64_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->stop_animation();
        parallaxthundercarrierarm_3415_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(effectwarning_1189_instances))->stop_animation();
        bossdailcard_3500_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3500_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossvortex2_3505_instances))->stop_animation();
        ((Active*)get_instance(bossdailfall_3506_instances))->stop_animation();
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossdailcardeffect_3492_instances.clear_selection();
        for (ObjectIterator it(bossdailcardeffect_3492_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(dialogarrow_585_instances))->stop_animation();
        ((Active*)get_instance(liftoffjet1_3494_instances))->stop_animation();
        ((Active*)get_instance(liftoffjet2_3495_instances))->stop_animation();
    }
    event_2163_64_end: ;
}
void Frames::event_func_14219()
{
    // event 2164_64
    bool or_result_2164_64 = false;
    bool or_temp_result_2164_64_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2164_64_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2164_64_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2164_64_0_end;
        or_result_2164_64 = true;
        or_temp_result_2164_64_0 = true;
    }
    or_event_2164_64_0_end: ;
    // event 2164_64
    bool or_temp_result_2164_64_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2164_64_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2164_64_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2164_64_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2164_64_1_end;
        or_result_2164_64 = true;
        or_temp_result_2164_64_1 = true;
        or_event_2164_64_1_end: ;
        if (!or_result_2164_64) goto or_final_or_event_2164_64_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->start_animation();
        parallaxthundercarrierarm_3415_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3415_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(effectwarning_1189_instances))->start_animation();
        bossdailcard_3500_instances.clear_selection();
        for (ObjectIterator it(bossdailcard_3500_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossvortex2_3505_instances))->start_animation();
        ((Active*)get_instance(bossdailfall_3506_instances))->start_animation();
        effectbossshade_3487_instances.clear_selection();
        for (ObjectIterator it(effectbossshade_3487_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossshadebeasteye_3486_instances.clear_selection();
        for (ObjectIterator it(bossshadebeasteye_3486_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossdailcardeffect_3492_instances.clear_selection();
        for (ObjectIterator it(bossdailcardeffect_3492_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(dialogarrow_585_instances))->start_animation();
        ((Active*)get_instance(liftoffjet1_3494_instances))->start_animation();
        ((Active*)get_instance(liftoffjet2_3495_instances))->start_animation();
    }
    or_final_or_event_2164_64_1_end: ;
}
void Frames::event_func_14220()
{
    // event 2175_64
    {
        if (!(group_pause_1)) goto event_2175_64_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2175_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2175_64_end;
        if (!(((Active*)get_instance(bossdailfall_3506_instances))->alterables->flags.is_off(14))) goto event_2175_64_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_16();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2175_64_end: ;
}
void Frames::event_func_14221()
{
    // event 2177_64
    {
        if (!(group_pause_1)) goto event_2177_64_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2177_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2177_64_end;
        if (!(((Active*)get_instance(bossdailfall_3506_instances))->alterables->flags.is_off(14))) goto event_2177_64_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2177_64_end: ;
}
void Frames::event_func_14222()
{
    // event 2178_64
    {
        if (!(group_pause_1)) goto event_2178_64_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) >= (3))) goto event_2178_64_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) <= (4))) goto event_2178_64_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2178_64_end;
        if (!(((Active*)get_instance(bossdailfall_3506_instances))->alterables->flags.is_on(14))) goto event_2178_64_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        next_frame = 8 + 0;    
    
    }
    event_2178_64_end: ;
}
