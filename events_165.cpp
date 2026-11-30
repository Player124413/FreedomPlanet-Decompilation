#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13015()
{
    // event 1768_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1768_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1768_58_end;
        if (once_condition_1768_58) goto event_1768_58_end;
        once_condition_1768_58 = true;
        thcrowd_3306_instances.clear_selection();
        for (ObjectIterator it(thcrowd_3306_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
        enemyninja_3315_instances.clear_selection();
        for (ObjectIterator it(enemyninja_3315_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.stop_sample(SOUND_CROWD_CHEER_365);
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bossspadehitbox_2357_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspadecard_2253_instances.clear_selection();
        for (ObjectIterator it(bossspadecard_2253_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1768_58_end: ;
}
void Frames::event_func_13016()
{
    // event 1769_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1769_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1769_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1769_58_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
    }
    event_1769_58_end: ;
}
void Frames::event_func_13017()
{
    // event 1770_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1770_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1770_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12300);
            ((Active*)*it)->set_y(730);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12350);
            ((Active*)*it)->set_y(730);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(12150);
            ((Active*)*it)->set_y(730);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 12250);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 670);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1770_58_end: ;
}
void Frames::event_func_13018()
{
    // event 1771_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1771_58_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1771_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1771_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1771_58_end: ;
}
void Frames::event_func_13019()
{
    // event 1772_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1772_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (0))) goto event_1772_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (1))) goto event_1772_58_end;
        enemyninja_3315_instances.clear_selection();
        for (ObjectIterator it(enemyninja_3315_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyninja_3315_instances.has_selection()) goto event_1772_58_end;
        for (ObjectIterator it(enemyninja_3315_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1772_58_end: ;
}
void Frames::event_func_13020()
{
    // event 1773_58
    bool or_result_1773_58 = false;
    bool or_temp_result_1773_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1773_58_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1773_58_0_end;
        or_result_1773_58 = true;
        or_temp_result_1773_58_0 = true;
    }
    or_event_1773_58_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1773_58_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1773_58
    bool or_temp_result_1773_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1773_58_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1773_58_1_end;
        or_result_1773_58 = true;
        or_temp_result_1773_58_1 = true;
    }
    or_event_1773_58_1_end: ;
    if (or_temp_result_1773_58_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1773_58
    bool or_temp_result_1773_58_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1773_58_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1773_58_2_end;
        or_result_1773_58 = true;
        or_temp_result_1773_58_2 = true;
        or_event_1773_58_2_end: ;
        if (or_temp_result_1773_58_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1773_58) goto or_final_or_event_1773_58_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1773_58_0 || or_temp_result_1773_58_1 || or_temp_result_1773_58_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1773_58_2_end: ;
}
void Frames::event_func_13021()
{
    // event 1774_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1774_58_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1774_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1774_58_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1774_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1774_58_end: ;
}
void Frames::event_func_13022()
{
    // event 1775_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1775_58_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1775_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1775_58_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1775_58_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
    }
    event_1775_58_end: ;
}
void Frames::event_func_13023()
{
    // event 1776_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1776_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (2))) goto event_1776_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1776_58_end: ;
}
void Frames::event_func_13024()
{
    // event 1777_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1777_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (2))) goto event_1777_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1777_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
    }
    event_1777_58_end: ;
}
void Frames::event_func_13025()
{
    // event 1778_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1778_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (3))) goto event_1778_58_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
        }
    }
    event_1778_58_end: ;
}
void Frames::event_func_13026()
{
    // event 1779_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1779_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (3))) goto event_1779_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (10))) goto event_1779_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(48);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1779_58_end: ;
}
void Frames::event_func_13027()
{
    // event 1780_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1780_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1780_58_end;
        if (!(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->flags.is_off(3))) goto event_1780_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1780_58_end: ;
}
void Frames::event_func_13028()
{
    // event 1781_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1781_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1781_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)%MathHelper()%2) == (0))) goto event_1781_58_end;
        effectsdust01_349_instances.empty_selection();
        // select single: false true false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 16), parent->layer);
                effectsdust01_349_instances.add_back();
            }
        }
        // select single: false true true
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 16), parent->layer);
                effectsdust01_349_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1781_58_end: ;
}
void Frames::event_func_13029()
{
    // event 1782_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1782_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1782_58_end;
        if (!(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->flags.is_on(3))) goto event_1782_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1782_58_end: ;
}
void Frames::event_func_13030()
{
    // event 1783_58
    bool or_result_1783_58 = false;
    bool or_temp_result_1783_58_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1783_58_0_end;
        if (!(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->flags.is_off(3))) goto or_event_1783_58_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1783_58_0_end;
        or_result_1783_58 = true;
        or_temp_result_1783_58_0 = true;
    }
    or_event_1783_58_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1783_58_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1783_58
    bool or_temp_result_1783_58_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto or_event_1783_58_1_end;
        if (!(((Active*)get_instance(guigoalmessage_3320_instances))->alterables->flags.is_on(3))) goto or_event_1783_58_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1783_58_1_end;
        or_result_1783_58 = true;
        or_temp_result_1783_58_1 = true;
        or_event_1783_58_1_end: ;
        if (or_temp_result_1783_58_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1783_58) goto or_final_or_event_1783_58_1_end;
        playerskincarol_462_instances.clear_selection();
        if (or_temp_result_1783_58_0 || or_temp_result_1783_58_1) {
            playerskincarol_462_instances.restore_selection();
        }
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->flags.toggle(3);
    }
    or_final_or_event_1783_58_1_end: ;
}
void Frames::event_func_13031()
{
    // event 1784_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1784_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1784_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)%MathHelper()%7) == (0))) goto event_1784_58_end;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_1784_58_end: ;
}
void Frames::event_func_13032()
{
    // event 1785_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1785_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1785_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)%MathHelper()%9) == (3))) goto event_1785_58_end;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_1785_58_end: ;
}
void Frames::event_func_13033()
{
    // event 1786_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1786_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1786_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (120))) goto event_1786_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()-10, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1786_58_end: ;
}
void Frames::event_func_13034()
{
    // event 1787_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1787_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (4))) goto event_1787_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (120))) goto event_1787_58_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1787_58_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
        }
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1787_58_end: ;
}
void Frames::event_func_13035()
{
    // event 1788_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1788_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (5))) goto event_1788_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) < (6))) goto event_1788_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1788_58_end: ;
}
void Frames::event_func_13036()
{
    // event 1789_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1789_58_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1789_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (2))) goto event_1789_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (5))) goto event_1789_58_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1789_58_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1789_58_end: ;
}
void Frames::event_func_13037()
{
    // event 1790_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1790_58_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1790_58_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (5))) goto event_1790_58_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1790_58_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
    }
    event_1790_58_end: ;
}
void Frames::event_func_13038()
{
    // event 1791_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1791_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (6))) goto event_1791_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) == (25))) goto event_1791_58_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
    }
    event_1791_58_end: ;
}
void Frames::event_func_13039()
{
    // event 1792_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1792_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (6))) goto event_1792_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(1)) > (100))) goto event_1792_58_end;
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1792_58_end: ;
}
void Frames::event_func_13040()
{
    // event 1793_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1793_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (8))) goto event_1793_58_end;
        if (not_always_1793_58 > loop_count) {
            not_always_1793_58 = loop_count + 2;
            goto event_1793_58_end;
        }
        not_always_1793_58 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_209);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1793_58_end: ;
}
void Frames::event_func_13041()
{
    // event 1794_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1794_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (8))) goto event_1794_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1794_58_end: ;
}
void Frames::event_func_13042()
{
    // event 1795_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_asking_spade_for_help_1)) goto event_1795_58_end;
        if (!((((Active*)get_instance(guigoalmessage_3320_instances))->alterables->values.get(0)) == (8))) goto event_1795_58_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1795_58_end;
        next_frame = 8 + 0;    
    
    }
    event_1795_58_end: ;
}
void Frames::event_func_13043()
{
    // event 1796_58
    {
        if (!(group_main_engine_1)) goto event_1796_58_end;
        if (!((global_values->get(4)) < (6))) goto event_1796_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5446))) goto event_1796_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (5646))) goto event_1796_58_end;
        global_values->set(4, 6);
        global_values->set(5, 5546);
        global_values->set(6, 1520);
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
    event_1796_58_end: ;
}
void Frames::event_func_13044()
{
    // event 1797_58
    {
        if (!(group_main_engine_1)) goto event_1797_58_end;
        if (!((global_values->get(4)) < (7))) goto event_1797_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11460))) goto event_1797_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11560))) goto event_1797_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (400))) goto event_1797_58_end;
        global_values->set(4, 7);
        global_values->set(5, 11500);
        global_values->set(6, 160);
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
    event_1797_58_end: ;
}
void Frames::event_func_13045()
{
    // event 1800_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1800_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_off(2))) goto event_1800_58_end;
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_x()+cos_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*-32, ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()-((Active*)*it)->alterables->values.get(0)*10));
        }
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_x()+cos_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*32);
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3))*((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*-32, ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()-50));
        }
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->get_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index));
            if (parent == NULL) goto pos_end_1800_58_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1800_58_0: ;
        }
        ((Active*)get_instance(bossdoor_3316_instances))->set_x(((Active*)get_instance(bossdoor_3316_instances))->alterables->values.get(0)+((Active*)get_instance(bossdoor_3316_instances))->alterables->values.get(1));
    }
    event_1800_58_end: ;
}
void Frames::event_func_13046()
{
    // event 1801_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1801_58_end;
        if (!(((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.is_off(0))) goto event_1801_58_end;
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bossdoor_3316_instances))->alterables->values.get(1)-12, 0));
    }
    event_1801_58_end: ;
}
void Frames::event_func_13047()
{
    // event 1802_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1802_58_end;
        if (!(((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.is_on(0))) goto event_1802_58_end;
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bossdoor_3316_instances))->alterables->values.get(1)+12, 112));
    }
    event_1802_58_end: ;
}
void Frames::event_func_13048()
{
    // event 1803_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1803_58_end;
        if (!(((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.is_off(0))) goto event_1803_58_end;
        if (!((((Active*)get_instance(bossdoor_3316_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1803_58_end;
        if (!((((Active*)get_instance(bossdoor_3316_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-80))) goto event_1803_58_end;
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.enable(0);
    }
    event_1803_58_end: ;
}
void Frames::event_func_13049()
{
    // event 1804_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1804_58_end;
        if (!(((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.is_on(0))) goto event_1804_58_end;
        if (!((((Active*)get_instance(bossdoor_3316_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-80))) goto event_1804_58_end;
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.disable(0);
    }
    event_1804_58_end: ;
}
void Frames::event_func_13050()
{
    // event 1805_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1805_58_end;
        if (!((global_values->get(4)) < (5))) goto event_1805_58_end;
        if (!(((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.is_on(0))) goto event_1805_58_end;
        if (!((((Active*)get_instance(bossdoor_3316_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1805_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1805_58_end;
        ((Active*)get_instance(bossdoor_3316_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_bosses_boss_prepare_1) {
            group_main_engine_level_specific_methods_bosses_boss_prepare_1 = true;
        }
    }
    event_1805_58_end: ;
}
void Frames::event_func_13051()
{
    // event 1806_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prepare_1)) goto event_1806_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_off(2))) goto event_1806_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1806_58_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(get_min(frame_top()+global_values->get(16), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-4), ((Active*)get_instance(bossdoor_3316_instances))->get_y()+16));
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.add(4, 1);
    }
    event_1806_58_end: ;
}
void Frames::event_func_13052()
{
    // event 1807_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_prepare_1)) goto event_1807_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(4)) == (20))) goto event_1807_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.add(4, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1) {
            group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = true;
        }
    }
    event_1807_58_end: ;
}
void Frames::event_func_13053()
{
    // event 1808_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1808_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(1, (((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+355)%MathHelper()%360);
    }
    event_1808_58_end: ;
}
void Frames::event_func_13054()
{
    // event 1809_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1809_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherhead_3310_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2) == (0))) goto event_1809_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)+1, 20));
    }
    event_1809_58_end: ;
}
void Frames::event_func_13055()
{
    // event 1810_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1810_58_end;
        if (!((((Active*)get_instance(bosscrystalbasherhead_3310_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2) == (0))) goto event_1810_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1810_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1810_58_end: ;
}
void Frames::event_func_13056()
{
    // event 1811_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1811_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1811_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1811_58_end: ;
}
void Frames::event_func_13057()
{
    // event 1812_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1812_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(bosscrystalbasherbase_3318_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1812_58_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosscrystalbasherhead_3310_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -36, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 36, parent->y + 50), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1812_58_end: ;
}
void Frames::event_func_13058()
{
    // event 1813_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1813_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1813_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1813_58_end: ;
}
void Frames::event_func_13059()
{
    // event 1814_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1814_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1814_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1814_58_0; single_instance_1814_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_3308_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -48, parent->y + -48), parent->layer);
                if (single_instance_1814_58_0 == NULL)
                    single_instance_1814_58_0 = new_obj;
            }
        }
        if (single_instance_1814_58_0 == NULL) {
            single_instance_1814_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1814_58_0->destroy();
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1814_58_end: ;
}
void Frames::event_func_13060()
{
    // event 1815_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1815_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1815_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1815_58_0; single_instance_1815_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike_3308_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 48, parent->y + 48), parent->layer);
                if (single_instance_1815_58_0 == NULL)
                    single_instance_1815_58_0 = new_obj;
            }
        }
        if (single_instance_1815_58_0 == NULL) {
            single_instance_1815_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1815_58_0->destroy();
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1815_58_end: ;
}
void Frames::event_func_13061()
{
    // event 1816_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1816_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1816_58_end;
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1816_58_end: ;
}
void Frames::event_func_13062()
{
    // event 1817_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1817_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1817_58_end;
        FrameObject * single_instance_1817_58_0; single_instance_1817_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike2_3309_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 48, parent->y + -48), parent->layer);
                if (single_instance_1817_58_0 == NULL)
                    single_instance_1817_58_0 = new_obj;
            }
        }
        if (single_instance_1817_58_0 == NULL) {
            single_instance_1817_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1817_58_0->destroy();
        }
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1817_58_end: ;
}
void Frames::event_func_13063()
{
    // event 1818_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1818_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1818_58_end;
        FrameObject * single_instance_1818_58_0; single_instance_1818_58_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscrystalspike2_3309_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -48, parent->y + 48), parent->layer);
                if (single_instance_1818_58_0 == NULL)
                    single_instance_1818_58_0 = new_obj;
            }
        }
        if (single_instance_1818_58_0 == NULL) {
            single_instance_1818_58_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1818_58_0->destroy();
        }
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1818_58_end: ;
}
void Frames::event_func_13064()
{
    // event 1819_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1819_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1819_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)-3, 0));
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1819_58_end: ;
}
void Frames::event_func_13065()
{
    // event 1820_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1820_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1820_58_end;
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1820_58_end: ;
}
void Frames::event_func_13066()
{
    // event 1821_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1821_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1821_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1821_58_end: ;
}
void Frames::event_func_13067()
{
    // event 1822_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1822_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1822_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1822_58_end: ;
}
void Frames::event_func_13068()
{
    // event 1823_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1823_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1823_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
    }
    event_1823_58_end: ;
}
void Frames::event_func_13069()
{
    // event 1824_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1824_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1824_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
    }
    event_1824_58_end: ;
}
void Frames::event_func_13070()
{
    // event 1825_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1825_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1825_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1825_58_end: ;
}
void Frames::event_func_13071()
{
    // event 1826_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1826_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1826_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)-3, 0));
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1826_58_end: ;
}
void Frames::event_func_13072()
{
    // event 1827_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1827_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1827_58_end;
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1827_58_end: ;
}
void Frames::event_func_13073()
{
    // event 1828_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1828_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (30))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1828_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1828_58_end: ;
}
void Frames::event_func_13074()
{
    // event 1829_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1829_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1829_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1829_58_end: ;
}
void Frames::event_func_13075()
{
    // event 1830_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1830_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1830_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, -100));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 100));
        }
    }
    event_1830_58_end: ;
}
void Frames::event_func_13076()
{
    // event 1831_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1831_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1831_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-10, 0));
        }
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, 0));
        }
    }
    event_1831_58_end: ;
}
void Frames::event_func_13077()
{
    // event 1832_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1832_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1832_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1832_58_end: ;
}
void Frames::event_func_13078()
{
    // event 1833_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1833_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1833_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1833_58_end: ;
}
void Frames::event_func_13079()
{
    // event 1834_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1834_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1834_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)+1, 90));
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3)-0.2, 10));
    }
    event_1834_58_end: ;
}
void Frames::event_func_13080()
{
    // event 1835_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1835_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1835_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)-2, 30));
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3)+0.4, 20));
    }
    event_1835_58_end: ;
}
void Frames::event_func_13081()
{
    // event 1836_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1836_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (210))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1836_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1836_58_end: ;
}
void Frames::event_func_13082()
{
    // event 1837_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1837_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1837_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1837_58_end: ;
}
void Frames::event_func_13083()
{
    // event 1838_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1838_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1838_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1838_58_end: ;
}
void Frames::event_func_13084()
{
    // event 1839_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1839_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalspike_3308_instances, playercharactersensor_400_instances)) goto event_1839_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1839_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1839_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1839_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1839_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1839_58_end: ;
}
void Frames::event_func_13085()
{
    // event 1840_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1840_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalspike2_3309_instances, playercharactersensor_400_instances)) goto event_1840_58_end;
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1840_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1840_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1840_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1840_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1840_58_end: ;
}
void Frames::event_func_13086()
{
    // event 1841_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1841_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosscrystalbasherhead_3310_instances, playercharactersensor_400_instances)) goto event_1841_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1841_58_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1841_58_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1841_58_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1841_58_end: ;
}
void Frames::event_func_13087()
{
    // event 1842_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1842_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3307_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3307_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bosscrystalbashersegment_3307_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1842_58_end: ;
}
void Frames::event_func_13088()
{
    // event 1843_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1843_58_end;
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherface_3317_instances.has_selection()) goto event_1843_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1843_58_end;
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1843_58_end: ;
}
void Frames::event_func_13089()
{
    // event 1844_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1844_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1844_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1844_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 0));
        }
    }
    event_1844_58_end: ;
}
void Frames::event_func_13090()
{
    // event 1845_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1845_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1845_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1845_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-20, 0));
        }
    }
    event_1845_58_end: ;
}
void Frames::event_func_13091()
{
    // event 1846_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1846_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1846_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1846_58_end;
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 0));
        }
    }
    event_1846_58_end: ;
}
void Frames::event_func_13092()
{
    // event 1847_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1847_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1847_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1847_58_end;
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-20, 0));
        }
    }
    event_1847_58_end: ;
}
void Frames::event_func_13093()
{
    // event 1848_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1848_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1848_58_end;
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(1, (((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(1)+355)%MathHelper()%360);
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(2, get_max(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(2)-2, 30));
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->values.get(3)+1, 20));
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)get_single(bosscrystalbasherhead_3310_instances, it.current_index, default_active_instance))->alterables->values.get(4)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherface_3317_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1848_58_end: ;
}
void Frames::event_func_13094()
{
    // event 1849_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1849_58_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1849_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1849_58_end;
        FrameObject * single_instance_1849_58_0; single_instance_1849_58_0 = NULL;
        // select single: true false false
        bosscrystalbasherface_3317_instances.clear_selection();
        for (ObjectIterator p_it(bosscrystalbasherface_3317_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1849_58_0 == NULL)
                    single_instance_1849_58_0 = new_obj;
            }
        }
        if (single_instance_1849_58_0 == NULL) {
            single_instance_1849_58_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1849_58_0->destroy();
        }
        ((Active*)((Active*)single_instance_1849_58_0))->set_x(((Active*)single_instance_1849_58_0)->get_x()-50+randrange_event(101));
        ((Active*)((Active*)single_instance_1849_58_0))->set_y(((Active*)single_instance_1849_58_0)->get_y()-50+randrange_event(101));
        {
            if (loops == NULL) goto dynamic_1849_58_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1849_58_1_end;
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
        dynamic_1849_58_1_end: ;
        // {}
        // {(3310, 2): 'bosscrystalbasherhead_3310_instances', (3317, 2): 'bosscrystalbasherface_3317_instances'}
    }
    event_1849_58_end: ;
}
void Frames::event_func_13095()
{
    // event 1850_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1850_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (120))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1850_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -8);
            ((Active*)*it)->alterables->values.set(23, -8);
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -8);
            ((Active*)*it)->alterables->values.set(23, 8);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -14);
            ((Active*)*it)->alterables->values.set(23, -4);
        }
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->alterables->values.get(0)*-2);
            ((Active*)*it)->alterables->values.set(23, -9+((Active*)*it)->alterables->values.get(0)*3.5);
        }
        ((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1850_58_end: ;
}
void Frames::event_func_13096()
{
    // event 1851_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1)) goto event_1851_58_end;
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (160))) { it.deselect(); continue; }
        }
        if (!bosscrystalbasherhead_3310_instances.has_selection()) goto event_1851_58_end;
        if (once_condition_1851_58) goto event_1851_58_end;
        once_condition_1851_58 = true;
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
            group_main_engine_level_specific_methods_bosses_boss_crystal_basher_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        global_values->set(4, 5);
        global_values->set(5, 560);
        global_values->set(6, 170);
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
    }
    event_1851_58_end: ;
}
void Frames::event_func_13097()
{
    // event 1852_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1852_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_on(2))) goto event_1852_58_end;
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        bosscrystalbasherhead_3310_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
        }
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        for (ObjectIterator it(bosscrystalbasherhead_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1852_58_end: ;
}
void Frames::event_func_13098()
{
    // event 1853_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1853_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_on(2))) goto event_1853_58_end;
        bosscrystalbashersegment_3307_instances.clear_selection();
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalbashersegment_3307_instances.has_selection()) goto event_1853_58_end;
        for (ObjectIterator it(bosscrystalbashersegment_3307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1853_58_end: ;
}
void Frames::event_func_13099()
{
    // event 1854_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1854_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_on(2))) goto event_1854_58_end;
        bosscrystalspike_3308_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike_3308_instances.has_selection()) goto event_1854_58_end;
        for (ObjectIterator it(bosscrystalspike_3308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1854_58_end: ;
}
void Frames::event_func_13100()
{
    // event 1855_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1855_58_end;
        if (!(((Active*)get_instance(bosscrystalbasherbase_3318_instances))->alterables->flags.is_on(2))) goto event_1855_58_end;
        bosscrystalspike2_3309_instances.clear_selection();
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-150))) { it.deselect(); continue; }
        }
        if (!bosscrystalspike2_3309_instances.has_selection()) goto event_1855_58_end;
        for (ObjectIterator it(bosscrystalspike2_3309_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1855_58_end: ;
}
void Frames::event_func_13101()
{
    // event 1857_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1857_58_end;
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_defeated_1 = false;
    
    }
    event_1857_58_end: ;
}
void Frames::event_func_13102()
{
    // event 1858_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1858_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1858_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1 = true;
        }
    }
    event_1858_58_end: ;
}
void Frames::event_func_13103()
{
    // event 1859_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1859_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1859_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 15);
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1859_58_end: ;
}
void Frames::event_func_13104()
{
    // event 1860_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1860_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (11900))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1860_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 128);
        }
    }
    event_1860_58_end: ;
}
void Frames::event_func_13105()
{
    // event 1861_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1861_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)-400))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (12600))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1861_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 128);
        }
    }
    event_1861_58_end: ;
}
void Frames::event_func_13106()
{
    // event 1862_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1862_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (((Active*)get_single(bossspademask_2356_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1862_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(4));
        }
        bossspade_2319_instances.clear_selection();
        for (ObjectIterator it(bossspade_2319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1862_58_end: ;
}
void Frames::event_func_13107()
{
    // event 1863_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_jump_pad_1)) goto event_1863_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (40))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1863_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(10, 9);
            ((Active*)*it)->alterables->values.set(8, -1);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_1863_58_end: ;
}
void Frames::event_func_13108()
{
    // event 1864_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1)) goto event_1864_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1864_58_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1) {
            group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = true;
        }
    }
    event_1864_58_end: ;
}
void Frames::event_func_13109()
{
    // event 1865_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1865_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1865_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
        }
    }
    event_1865_58_end: ;
}
void Frames::event_func_13110()
{
    // event 1866_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1866_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1866_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1866_58_end: ;
}
void Frames::event_func_13111()
{
    // event 1867_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1867_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1867_58_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+200))) goto event_1867_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(5, 3);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1867_58_end: ;
}
void Frames::event_func_13112()
{
    // event 1868_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1868_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (-2))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1868_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -2);
        }
    }
    event_1868_58_end: ;
}
void Frames::event_func_13113()
{
    // event 1869_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1869_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1869_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1869_58_end: ;
}
void Frames::event_func_13114()
{
    // event 1870_58
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_spade_1 && group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1)) goto event_1870_58_end;
        bossspademask_2356_instances.clear_selection();
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossspademask_2356_instances.has_selection()) goto event_1870_58_end;
        for (ObjectIterator it(bossspademask_2356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -5));
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    event_1870_58_end: ;
}
