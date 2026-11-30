#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_521()
{
    // event 111_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_111_3_end;
        filesaveslot_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslot_115_instances.has_selection()) goto event_111_3_end;
        ((TextBlitter*)get_instance(filemessage_124_instances))->set_text(((Text*)get_instance(filemessagelist_134_instances))->get_paragraph(1));
    }
    event_111_3_end: ;
}
void Frames::event_func_522()
{
    // event 112_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_112_3_end;
        filesaveslot_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(fileback_103_instances))->get_x()-480+(((Active*)*it)->alterables->values.get_int(7)*120+((Active*)get_instance(fileback_103_instances))->alterables->values.get(8))%MathHelper()%960);
        }
        filesaveslotcharacter_117_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(filesaveslot_115_instances, it.current_index));
            if (parent == NULL) goto pos_end_112_3_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_112_3_0: ;
        }
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(fileback_103_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(fileback_103_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_single(filesaveslot_115_instances, it.current_index, default_active_instance))->alterables->values.get_int(8));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(filesaveslot_115_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(filesaveslot_115_instances, it.current_index, default_active_instance))->alterables->values.get_int(6));
        }
        ((Counter*)get_instance(fileid_116_instances))->set(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(12)+1);
        {
            FrameObject * parent = ((Active*)get_instance(filetext_121_instances));
            if (parent == NULL) goto pos_end_112_3_1;
            ((Counter*)get_instance(fileid_116_instances))->set_global_position(parent->get_x() + 30, parent->get_y() + 9);
            pos_end_112_3_1: ;
        }
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(filesaveslot_115_instances, it.current_index, default_active_instance))->alterables->values.get_int(9));
        }
        ((Active*)get_instance(fileback_103_instances))->alterables->values.set(2, 0);
    }
    event_112_3_end: ;
}
void Frames::event_func_523()
{
    // event 113_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_113_3_end;
        filesaveslotcharacter_117_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_117_instances.has_selection()) goto event_113_3_end;
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get_int(1)+1);
        }
    }
    event_113_3_end: ;
}
void Frames::event_func_524()
{
    // event 114_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_114_3_end;
        filesaveslotcharacter_117_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_117_instances.has_selection()) goto event_114_3_end;
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_114_3_end: ;
}
void Frames::event_func_525()
{
    // event 115_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_115_3_end;
        filesaveslotcharacter_117_instances.clear_selection();
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslotcharacter_117_instances.has_selection()) goto event_115_3_end;
        for (ObjectIterator it(filesaveslotcharacter_117_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_115_3_end: ;
}
void Frames::event_func_526()
{
    // event 116_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_116_3_end;
        {
            loop_avatar_running = true;
            int times = int(8);
            loop_avatar_index = 0;
            while (loop_avatar_index < times) {
                loop_avatar_3();
                if (!loop_avatar_running) break;
                loop_avatar_index++;
            }
        }
        // {}
        // {}
    }
    event_116_3_end: ;
}
void Frames::event_func_527()
{
    // event 120_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_120_3_end;
        if (!((((Active*)get_instance(fileback_103_instances))->alterables->values.get(9)) > (0))) goto event_120_3_end;
        ((Active*)get_instance(fileback_103_instances))->alterables->values.set(8, (((Active*)get_instance(fileback_103_instances))->alterables->values.get(8)+10)%MathHelper()%960);
        ((Active*)get_instance(fileback_103_instances))->alterables->values.sub(9, 10);
    }
    event_120_3_end: ;
}
void Frames::event_func_528()
{
    // event 121_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_121_3_end;
        if (!((((Active*)get_instance(fileback_103_instances))->alterables->values.get(9)) < (0))) goto event_121_3_end;
        ((Active*)get_instance(fileback_103_instances))->alterables->values.set(8, (((Active*)get_instance(fileback_103_instances))->alterables->values.get(8)+960-10)%MathHelper()%960);
        ((Active*)get_instance(fileback_103_instances))->alterables->values.add(9, 10);
    }
    event_121_3_end: ;
}
void Frames::event_func_529()
{
    // event 122_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_122_3_end;
        filesaveslot_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!filesaveslot_115_instances.has_selection()) goto event_122_3_end;
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_122_3_end: ;
}
void Frames::event_func_530()
{
    // event 123_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_123_3_end;
        filesaveslot_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(12)))) { it.deselect(); continue; }
        }
        if (!filesaveslot_115_instances.has_selection()) goto event_123_3_end;
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((Active*)get_instance(fileicon_106_instances))->set_direction(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(6));
        ((Active*)get_instance(filestageicon_105_instances))->force_frame(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(1));
        ((Counter*)get_instance(filelives_107_instances))->set(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(4));
        ((Counter*)get_instance(filedeaths_109_instances))->set(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(3));
        ((Counter*)get_instance(filecrystals_110_instances))->set(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(5));
        ((Counter*)get_instance(filetimemilli_108_instances))->set((((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/10)%MathHelper()%100);
        ((Counter*)get_instance(filetimes_113_instances))->set((((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/1000)%MathHelper()%60);
        ((Counter*)get_instance(filetimem_114_instances))->set(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(2)/MathHelper()/60000);
        ((Active*)get_instance(filestageicon_105_instances))->alterables->values.set(4, -1+((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(0)+((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(1));
        ((Active*)get_instance(filestageicon_105_instances))->alterables->values.set(0, ((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(6));
        ((Active*)get_instance(filelabel_111_instances))->force_frame(((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(10));
        global_values->set(0, 0-get_max(0, get_min(2-((Active*)get_single(filesaveslot_115_instances, default_active_instance))->alterables->values.get_int(10), 2)));
    }
    event_123_3_end: ;
}
void Frames::event_func_531()
{
    // event 124_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_124_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_124_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(filetext_121_instances));
            if (parent == NULL) goto pos_end_124_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_124_3_0: ;
        }
    }
    event_124_3_end: ;
}
void Frames::event_func_532()
{
    // event 125_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_125_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_125_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(difficulty_82_instances));
            if (parent == NULL) goto pos_end_125_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_125_3_0: ;
        }
    }
    event_125_3_end: ;
}
void Frames::event_func_533()
{
    // event 126_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_126_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_126_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_126_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_126_3_0: ;
        }
    }
    event_126_3_end: ;
}
void Frames::event_func_534()
{
    // event 127_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_127_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_127_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(start_120_instances));
            if (parent == NULL) goto pos_end_127_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_127_3_0: ;
        }
    }
    event_127_3_end: ;
}
void Frames::event_func_535()
{
    // event 128_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_128_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_128_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(copy_119_instances));
            if (parent == NULL) goto pos_end_128_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_128_3_0: ;
        }
    }
    event_128_3_end: ;
}
void Frames::event_func_536()
{
    // event 129_3
    {
        if (!(group_adventure_1 && group_adventure_adventure_menu_display_1)) goto event_129_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (5))) goto event_129_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_118_instances));
            if (parent == NULL) goto pos_end_129_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_129_3_0: ;
        }
    }
    event_129_3_end: ;
}
void Frames::event_func_537()
{
    // event 130_3
    {
        if (!(group_clear_files_that_are_flagged_for_deletion_1)) goto event_130_3_end;
        if (not_always_130_3 > loop_count) {
            not_always_130_3 = loop_count + 2;
            goto event_130_3_end;
        }
        not_always_130_3 = loop_count + 2;
        {
            loop_delete_running = true;
            int times = int(8);
            loop_delete_index = 0;
            while (loop_delete_index < times) {
                loop_delete_3();
                if (!loop_delete_running) break;
                loop_delete_index++;
            }
        }
        // {}
        // {}
    }
    event_130_3_end: ;
}
void Frames::event_func_538()
{
    // event 132_3
    {
        if (!(group_clear_files_that_are_flagged_for_deletion_1)) goto event_132_3_end;
        if (not_always_132_3 > loop_count) {
            not_always_132_3 = loop_count + 2;
            goto event_132_3_end;
        }
        not_always_132_3 = loop_count + 2;
        filesaveslot_115_instances.clear_selection();
        for (ObjectIterator it(filesaveslot_115_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_clear_files_that_are_flagged_for_deletion_1 = false;
    
    }
    event_132_3_end: ;
}
void Frames::event_func_539()
{
    // event 133_3
    {
        if (!(group_options_1 && group_options_options_zoom_in_1)) goto event_133_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) < (736))) goto event_133_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_min(((Active*)get_instance(scrolldot_6_instances))->get_x()+30, 736));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_133_3_end: ;
}
void Frames::event_func_540()
{
    // event 134_3
    {
        if (!(group_options_1 && group_options_options_zoom_in_1)) goto event_134_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) >= (736))) goto event_134_3_end;
        if (!group_options_options_select_options_1) {
            group_options_options_select_options_1 = true;
        }
            group_options_options_zoom_in_1 = false;
    
    }
    event_134_3_end: ;
}
void Frames::event_func_541()
{
    // event 135_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_135_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_135_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_off(3))) goto event_135_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_135_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_135_3_end: ;
}
void Frames::event_func_542()
{
    // event 136_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_136_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_136_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_off(3))) goto event_136_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) > (0))) goto event_136_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_136_3_end: ;
}
void Frames::event_func_543()
{
    // event 137_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_137_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_137_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_off(3))) goto event_137_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (5))) goto event_137_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_137_3_end: ;
}
void Frames::event_func_544()
{
    // event 138_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_138_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_138_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_off(3))) goto event_138_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (5))) goto event_138_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_138_3_end: ;
}
void Frames::event_func_545()
{
    // event 139_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_139_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_139_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_139_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(difficulty3_83_instances))->alterables->values.set(25, 4);
    }
    event_139_3_end: ;
}
void Frames::event_func_546()
{
    // event 140_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_140_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_140_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_140_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(screensize_84_instances))->alterables->values.set(25, 4);
    }
    event_140_3_end: ;
}
void Frames::event_func_547()
{
    // event 141_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_141_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_141_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_141_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(musicvolume_85_instances))->alterables->values.set(25, 4);
    }
    event_141_3_end: ;
}
void Frames::event_func_548()
{
    // event 142_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_142_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_142_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_142_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(controls_81_instances))->alterables->values.set(25, 4);
    }
    event_142_3_end: ;
}
void Frames::event_func_549()
{
    // event 143_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_143_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_143_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_143_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(sensitivity_78_instances))->alterables->values.set(25, 4);
    }
    event_143_3_end: ;
}
void Frames::event_func_550()
{
    // event 144_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_144_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (5))) goto event_144_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_144_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(okay_77_instances))->alterables->values.set(25, 4);
    }
    event_144_3_end: ;
}
void Frames::event_func_551()
{
    // event 145_3
    bool or_result_145_3 = false;
    bool or_temp_result_145_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_145_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_145_3_0_end;
        or_result_145_3 = true;
        or_temp_result_145_3_0 = true;
    }
    or_event_145_3_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_145_3_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 145_3
    bool or_temp_result_145_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_145_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_145_3_1_end;
        or_result_145_3 = true;
        or_temp_result_145_3_1 = true;
    }
    or_event_145_3_1_end: ;
    if (or_temp_result_145_3_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 145_3
    bool or_temp_result_145_3_2 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_145_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_145_3_2_end;
        or_result_145_3 = true;
        or_temp_result_145_3_2 = true;
        or_event_145_3_2_end: ;
        if (or_temp_result_145_3_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_145_3) goto or_final_or_event_145_3_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_145_3_0 || or_temp_result_145_3_1 || or_temp_result_145_3_2) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_145_3_2_end: ;
}
void Frames::event_func_552()
{
    // event 146_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_146_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_146_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_146_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_95_instances))->set(((((Counter*)get_instance(screenres_95_instances))->value+2)%MathHelper()%4)+1);
    }
    event_146_3_end: ;
}
void Frames::event_func_553()
{
    // event 147_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_147_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_147_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_147_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_95_instances))->set(((((Counter*)get_instance(screenres_95_instances))->value+4)%MathHelper()%4)+1);
    }
    event_147_3_end: ;
}
void Frames::event_func_554()
{
    // event 148_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_148_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_148_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_148_3_end;
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Counter*)get_instance(screenres_95_instances))->set(((((Counter*)get_instance(screenres_95_instances))->value+4)%MathHelper()%4)+1);
    }
    event_148_3_end: ;
}
void Frames::event_func_555()
{
    // event 149_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_149_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_149_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_149_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->add(12, 1);
    }
    event_149_3_end: ;
}
void Frames::event_func_556()
{
    // event 150_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_150_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_150_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_150_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_150_3_end: ;
}
void Frames::event_func_557()
{
    // event 151_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_151_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_151_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_151_3_end;
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->sub(12, 1);
    }
    event_151_3_end: ;
}
void Frames::event_func_558()
{
    // event 152_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_152_3_end;
        if (!((global_values->get(12)) < (0))) goto event_152_3_end;
        global_values->set(12, 3);
    }
    event_152_3_end: ;
}
void Frames::event_func_559()
{
    // event 153_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_153_3_end;
        if (!((global_values->get(12)) == (0))) goto event_153_3_end;
        global_values->set(8, 3);
        ((Active*)get_instance(difficulty4_87_instances))->set_direction(global_values->get(12));
        global_values->set(18, 300);
    }
    event_153_3_end: ;
}
void Frames::event_func_560()
{
    // event 154_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_154_3_end;
        if (!((global_values->get(12)) == (1))) goto event_154_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty4_87_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_154_3_end: ;
}
void Frames::event_func_561()
{
    // event 155_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_155_3_end;
        if (!((global_values->get(12)) == (2))) goto event_155_3_end;
        global_values->set(8, 5);
        ((Active*)get_instance(difficulty4_87_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_155_3_end: ;
}
void Frames::event_func_562()
{
    // event 156_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_156_3_end;
        if (!((global_values->get(12)) == (3))) goto event_156_3_end;
        global_values->set(8, 7);
        ((Active*)get_instance(difficulty4_87_instances))->set_direction(global_values->get(12));
        global_values->set(18, 200);
    }
    event_156_3_end: ;
}
void Frames::event_func_563()
{
    // event 157_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_157_3_end;
        if (!((global_values->get(12)) > (3))) goto event_157_3_end;
        global_values->set(12, 0);
    }
    event_157_3_end: ;
}
void Frames::event_func_564()
{
    // event 158_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_158_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_158_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_158_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(25, (global_values->get(25)+100)%MathHelper()%110);
        ((Counter*)get_instance(musicvolume_96_instances))->set(global_values->get(25));
        media.set_channel_volume(32-1, global_values->get(25));
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(100-global_values->get(25), 1, 31);
    }
    event_158_3_end: ;
}
void Frames::event_func_565()
{
    // event 159_3
    bool or_result_159_3 = false;
    bool or_temp_result_159_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_159_3_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_159_3_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_159_3_0_end;
        or_result_159_3 = true;
        or_temp_result_159_3_0 = true;
    }
    or_event_159_3_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_159_3_0) {
        crystalcursor_76_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 159_3
    bool or_temp_result_159_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_159_3_1_end;
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_71_instances.has_selection()) goto or_event_159_3_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_159_3_1_end;
        or_result_159_3 = true;
        or_temp_result_159_3_1 = true;
        or_event_159_3_1_end: ;
        mainoption1_71_instances.clear_saved_selection();
        if (or_temp_result_159_3_1) {
            crystalcursor_76_instances.save_selection();
            mainoption1_71_instances.save_selection();
        }
        if (!or_result_159_3) goto or_final_or_event_159_3_1_end;
        crystalcursor_76_instances.empty_selection();
        mainoption1_71_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_159_3_0 || or_temp_result_159_3_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_159_3_1) {
            mainoption1_71_instances.restore_selection();
        }
        if (or_temp_result_159_3_0) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(25, (global_values->get(25)+10)%MathHelper()%110);
        musicvolume_96_instances.clear_selection();
        for (ObjectIterator it(musicvolume_96_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(global_values->get(25));
        }
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        recorddata_34_instances.clear_selection();
        for (ObjectIterator it(recorddata_34_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(100-global_values->get(25), 1, 31);
        }
    }
    or_final_or_event_159_3_1_end: ;
}
void Frames::event_func_566()
{
    // event 160_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_160_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_160_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_160_3_end;
    }
    event_160_3_end: ;
}
void Frames::event_func_567()
{
    // event 161_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_161_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_161_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_161_3_end;
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_options_1 = false;
    
        if (!group_controls_1) {
            group_controls_1 = true;
        }
        if (!group_controls_controls_zoom_in_1) {
            group_controls_controls_zoom_in_1 = true;
        }
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {}
        // {}
        ((ArrayObject*)get_instance(mapdata2_32_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0), 0, 2, 0);
        {
            loop_import_deadzones_running = true;
            int times = int(1);
            loop_import_deadzones_index = 0;
            while (loop_import_deadzones_index < times) {
                loop_import_deadzones_0();
                if (!loop_import_deadzones_running) break;
                loop_import_deadzones_index++;
            }
        }
        // {}
        // {}
    }
    event_161_3_end: ;
}
void Frames::event_func_568()
{
    // event 162_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_162_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_162_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_162_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->set_value(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0)+5, 0, 2, 0);
    }
    event_162_3_end: ;
}
void Frames::event_func_569()
{
    // event 163_3
    bool or_result_163_3 = false;
    bool or_temp_result_163_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_163_3_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_163_3_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_163_3_0_end;
        or_result_163_3 = true;
        or_temp_result_163_3_0 = true;
    }
    or_event_163_3_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_163_3_0) {
        crystalcursor_76_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 163_3
    bool or_temp_result_163_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_163_3_1_end;
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_71_instances.has_selection()) goto or_event_163_3_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_163_3_1_end;
        or_result_163_3 = true;
        or_temp_result_163_3_1 = true;
        or_event_163_3_1_end: ;
        mainoption1_71_instances.clear_saved_selection();
        if (or_temp_result_163_3_1) {
            crystalcursor_76_instances.save_selection();
            mainoption1_71_instances.save_selection();
        }
        if (!or_result_163_3) goto or_final_or_event_163_3_1_end;
        crystalcursor_76_instances.empty_selection();
        mainoption1_71_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_163_3_0 || or_temp_result_163_3_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_163_3_1) {
            mainoption1_71_instances.restore_selection();
        }
        if (or_temp_result_163_3_0) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        mapdatatemporary2_138_instances.clear_selection();
        for (ObjectIterator it(mapdatatemporary2_138_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(0, 2, 0)-5, 0, 2, 0);
        }
    }
    or_final_or_event_163_3_1_end: ;
}
void Frames::event_func_570()
{
    // event 164_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_164_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0)) < (5))) goto event_164_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->set_value(100, 0, 2, 0);
    }
    event_164_3_end: ;
}
void Frames::event_func_571()
{
    // event 165_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_165_3_end;
        if (!((((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 2, 0)) > (100))) goto event_165_3_end;
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->set_value(5, 0, 2, 0);
    }
    event_165_3_end: ;
}
void Frames::event_func_572()
{
    // event 166_3
    bool or_result_166_3 = false;
    bool or_temp_result_166_3_0 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_166_3_0_end;
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_71_instances.has_selection()) goto or_event_166_3_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_166_3_0_end;
        or_result_166_3 = true;
        or_temp_result_166_3_0 = true;
    }
    or_event_166_3_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    mainoption1_71_instances.clear_saved_selection();
    if (or_temp_result_166_3_0) {
        crystalcursor_76_instances.save_selection();
        mainoption1_71_instances.save_selection();
    }
    // event 166_3
    bool or_temp_result_166_3_1 = false;
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto or_event_166_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_166_3_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_166_3_1_end;
        or_result_166_3 = true;
        or_temp_result_166_3_1 = true;
        or_event_166_3_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_166_3_1) {
            inputsp1_21_instances.save_selection();
            crystalcursor_76_instances.save_selection();
        }
        if (!or_result_166_3) goto or_final_or_event_166_3_1_end;
        inputsp1_21_instances.empty_selection();
        crystalcursor_76_instances.empty_selection();
        mainoption1_71_instances.empty_selection();
        if (or_temp_result_166_3_0 || or_temp_result_166_3_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_166_3_0) {
            mainoption1_71_instances.restore_selection();
        }
        if (or_temp_result_166_3_1) {
            inputsp1_21_instances.restore_selection();
        }
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_options_options_select_options_1 = false;
    
        if (!group_options_options_zoom_out_1) {
            group_options_options_zoom_out_1 = true;
        }
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(mainoption3_73_instances, it.current_index));
            if (parent == NULL) goto pos_end_166_3_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_166_3_0: ;
        }
        recorddata_34_instances.clear_selection();
        for (ObjectIterator it(recorddata_34_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(global_values->get(7), 1, 33);
            ((ArrayObject*)*it)->set_value(global_values->get(24), 1, 34);
            ((ArrayObject*)*it)->set_value(global_values->get(12)-1, 1, 35);
            ((ArrayObject*)*it)->save(str_records_dat_9);
        }
        mapdata2_32_instances.clear_selection();
        for (ObjectIterator it(mapdata2_32_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)get_instance(mapdatatemporary2_138_instances, it.current_index))->get_value(0, 2, 0), 0, 2, 0);
        }
        mapdatatemporary2_138_instances.clear_selection();
        for (ObjectIterator it(mapdatatemporary2_138_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->save(str_control_gamepad_cfg_13);
        }
        sarassteampluginfreedomplanet_26_instances.clear_selection();
        for (ObjectIterator it(sarassteampluginfreedomplanet_26_instances); !it.end(); ++it) {
            ((SteamObject*)*it)->upload("./records.dat");
            ((SteamObject*)*it)->upload("./control_gamepad.cfg");
        }
        {
            loop_import_deadzones_running = true;
            int times = int(1);
            loop_import_deadzones_index = 0;
            while (loop_import_deadzones_index < times) {
                loop_import_deadzones_0();
                if (!loop_import_deadzones_running) break;
                loop_import_deadzones_index++;
            }
        }
        // {}
        // {(76, 2): 'crystalcursor_76_instances', (32, 32): 'mapdata2_32_instances', (92, 2): 'inputsp1_21_instances', (34, 32): 'recorddata_34_instances', (138, 32): 'mapdatatemporary2_138_instances', (26, 45): 'sarassteampluginfreedomplanet_26_instances', (71, 2): 'mainoption1_71_instances'}
    }
    or_final_or_event_166_3_1_end: ;
}
void Frames::event_func_573()
{
    // event 167_3
    {
        if (!(group_options_1 && group_options_options_select_options_1)) goto event_167_3_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(13)) == (1))) goto event_167_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) < (5))) goto event_167_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 5);
    }
    event_167_3_end: ;
}
void Frames::event_func_574()
{
    // event 168_3
    {
        if (!(group_options_1 && group_options_options_zoom_out_1)) goto event_168_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) > (256))) goto event_168_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_max(((Active*)get_instance(scrolldot_6_instances))->get_x()-30, 256));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_168_3_end: ;
}
void Frames::event_func_575()
{
    // event 169_3
    {
        if (!(group_options_1 && group_options_options_zoom_out_1)) goto event_169_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) <= (256))) goto event_169_3_end;
        if (!group_select_an_option_1) {
            group_select_an_option_1 = true;
        }
            group_options_options_zoom_out_1 = false;
    
            group_options_1 = false;
    
    }
    event_169_3_end: ;
}
void Frames::event_func_576()
{
    // event 170_3
    {
        if (!(group_options_1)) goto event_170_3_end;
        if (not_always_170_3 > loop_count) {
            not_always_170_3 = loop_count + 2;
            goto event_170_3_end;
        }
        not_always_170_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 0);
    }
    event_170_3_end: ;
}
void Frames::event_func_577()
{
    // event 171_3
    {
        if (!(group_options_1)) goto event_171_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_171_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(difficulty3_83_instances));
            if (parent == NULL) goto pos_end_171_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_171_3_0: ;
        }
    }
    event_171_3_end: ;
}
void Frames::event_func_578()
{
    // event 172_3
    {
        if (!(group_options_1)) goto event_172_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_172_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(screensize_84_instances));
            if (parent == NULL) goto pos_end_172_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_172_3_0: ;
        }
    }
    event_172_3_end: ;
}
void Frames::event_func_579()
{
    // event 173_3
    {
        if (!(group_options_1)) goto event_173_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_173_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(musicvolume_85_instances));
            if (parent == NULL) goto pos_end_173_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_173_3_0: ;
        }
    }
    event_173_3_end: ;
}
void Frames::event_func_580()
{
    // event 174_3
    {
        if (!(group_options_1)) goto event_174_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (3))) goto event_174_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(controls_81_instances));
            if (parent == NULL) goto pos_end_174_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_174_3_0: ;
        }
    }
    event_174_3_end: ;
}
void Frames::event_func_581()
{
    // event 175_3
    {
        if (!(group_options_1)) goto event_175_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (4))) goto event_175_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(sensitivity_78_instances));
            if (parent == NULL) goto pos_end_175_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_175_3_0: ;
        }
    }
    event_175_3_end: ;
}
void Frames::event_func_582()
{
    // event 176_3
    {
        if (!(group_options_1)) goto event_176_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (5))) goto event_176_3_end;
        {
            FrameObject * parent = ((Active*)get_instance(okay_77_instances));
            if (parent == NULL) goto pos_end_176_3_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_176_3_0: ;
        }
    }
    event_176_3_end: ;
}
void Frames::event_func_583()
{
    // event 177_3
    {
        if (!(group_controls_1)) goto event_177_3_end;
        buttonname_99_instances.clear_selection();
        controlbox_70_instances.clear_selection();
        if (!check_overlap(buttonname_99_instances, controlbox_70_instances)) goto event_177_3_end;
        for (ObjectIterator it(buttonname_99_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_text(((Active*)get_single(controlbox_70_instances, it.current_index, default_active_instance))->alterables->strings.get(0));
        }
    }
    event_177_3_end: ;
}
void Frames::event_func_584()
{
    // event 178_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_in_1)) goto event_178_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) < (1216))) goto event_178_3_end;
        ((Active*)get_instance(scrolldot_6_instances))->set_x(get_min(((Active*)get_instance(scrolldot_6_instances))->get_x()+30, 1216));
        set_display_center(((Active*)get_instance(scrolldot_6_instances))->get_x(), -1);
    }
    event_178_3_end: ;
}
void Frames::event_func_585()
{
    // event 179_3
    {
        if (!(group_controls_1 && group_controls_controls_zoom_in_1)) goto event_179_3_end;
        if (!((((Active*)get_instance(scrolldot_6_instances))->get_x()) >= (1216))) goto event_179_3_end;
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
            group_controls_controls_zoom_in_1 = false;
    
    }
    event_179_3_end: ;
}
void Frames::event_func_586()
{
    // event 180_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_180_3_end;
        if (not_always_180_3 > loop_count) {
            not_always_180_3 = loop_count + 2;
            goto event_180_3_end;
        }
        not_always_180_3 = loop_count + 2;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(32);
        }
        controlboxname_69_instances.clear_selection();
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(32);
        }
    }
    event_180_3_end: ;
}
void Frames::event_func_587()
{
    // event 181_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_181_3_end;
        if (!(frame_time >= 0.15)) goto event_181_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_181_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)+9)%MathHelper()%10);
    }
    event_181_3_end: ;
}
void Frames::event_func_588()
{
    // event 182_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_182_3_end;
        if (!(frame_time >= 0.15)) goto event_182_3_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_182_3_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)+1)%MathHelper()%10);
    }
    event_182_3_end: ;
}
void Frames::event_func_589()
{
    // event 183_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_183_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_183_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_183_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(type_80_instances))->alterables->values.set(25, 4);
    }
    event_183_3_end: ;
}
void Frames::event_func_590()
{
    // event 184_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_184_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_184_3_end;
        if (!(((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.is_on(3))) goto event_184_3_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(okay2_79_instances))->alterables->values.set(25, 4);
    }
    event_184_3_end: ;
}
void Frames::event_func_591()
{
    // event 185_3
    bool or_result_185_3 = false;
    bool or_temp_result_185_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_185_3_0_end;
        if (!(frame_time >= 0.15)) goto or_event_185_3_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_185_3_0_end;
        or_result_185_3 = true;
        or_temp_result_185_3_0 = true;
    }
    or_event_185_3_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_185_3_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 185_3
    bool or_temp_result_185_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_185_3_1_end;
        if (!(frame_time >= 0.15)) goto or_event_185_3_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_185_3_1_end;
        or_result_185_3 = true;
        or_temp_result_185_3_1 = true;
    }
    or_event_185_3_1_end: ;
    if (or_temp_result_185_3_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 185_3
    bool or_temp_result_185_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_185_3_2_end;
        if (!(frame_time >= 0.15)) goto or_event_185_3_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_185_3_2_end;
        or_result_185_3 = true;
        or_temp_result_185_3_2 = true;
    }
    or_event_185_3_2_end: ;
    if (or_temp_result_185_3_2) {
        inputsp1_21_instances.save_selection();
    }
    // event 185_3
    bool or_temp_result_185_3_3 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_185_3_3_end;
        if (!(frame_time >= 0.15)) goto or_event_185_3_3_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_185_3_3_end;
        or_result_185_3 = true;
        or_temp_result_185_3_3 = true;
        or_event_185_3_3_end: ;
        if (or_temp_result_185_3_3) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_185_3) goto or_final_or_event_185_3_3_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_185_3_0 || or_temp_result_185_3_1 || or_temp_result_185_3_2 || or_temp_result_185_3_3) {
            inputsp1_21_instances.restore_selection();
        }
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_185_3_3_end: ;
}
void Frames::event_func_592()
{
    // event 186_3
    bool or_result_186_3 = false;
    bool or_temp_result_186_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_186_3_0_end;
        mainoption1_71_instances.clear_selection();
        for (ObjectIterator it(mainoption1_71_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mainoption1_71_instances.has_selection()) goto or_event_186_3_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_186_3_0_end;
        or_result_186_3 = true;
        or_temp_result_186_3_0 = true;
    }
    or_event_186_3_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    mainoption1_71_instances.clear_saved_selection();
    if (or_temp_result_186_3_0) {
        crystalcursor_76_instances.save_selection();
        mainoption1_71_instances.save_selection();
    }
    // event 186_3
    bool or_temp_result_186_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_186_3_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_186_3_1_end;
        if (!((global_values->get(7)) == (0))) goto or_event_186_3_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_186_3_1_end;
        or_result_186_3 = true;
        or_temp_result_186_3_1 = true;
    }
    or_event_186_3_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_186_3_1) {
        crystalcursor_76_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 186_3
    bool or_temp_result_186_3_2 = false;
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto or_event_186_3_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_186_3_2_end;
        if (!((global_values->get(7)) == (1))) goto or_event_186_3_2_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_186_3_2_end;
        or_result_186_3 = true;
        or_temp_result_186_3_2 = true;
        or_event_186_3_2_end: ;
        if (or_temp_result_186_3_2) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_186_3) goto or_final_or_event_186_3_2_end;
        crystalcursor_76_instances.empty_selection();
        mainoption1_71_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_186_3_0 || or_temp_result_186_3_1 || or_temp_result_186_3_2) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_186_3_0) {
            mainoption1_71_instances.restore_selection();
        }
        if (or_temp_result_186_3_1 || or_temp_result_186_3_2) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        global_values->set(7, (global_values->get(7)+1)%MathHelper()%2);
        SavedSelection extra_mainoption1_71_instances(mainoption1_71_instances);
        // Problem objs: set([(71, 2)])
        {
            loop_load_keys_running = true;
            int times = int(8);
            loop_load_keys_index = 0;
            while (loop_load_keys_index < times) {
                loop_load_keys_3();
                if (!loop_load_keys_running) break;
                loop_load_keys_index++;
            }
        }
        // {(71, 2): 'extra_mainoption1_71_instances'}
        // {(76, 2): 'crystalcursor_76_instances', (71, 2): 'extra_mainoption1_71_instances', (90, 2): 'playerinput_19_instances'}
        for (SavedIterator it(extra_mainoption1_71_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    or_final_or_event_186_3_2_end: ;
}
void Frames::event_func_593()
{
    // event 187_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_187_3_end;
        if (!((global_values->get(7)) == (1))) goto event_187_3_end;
        if (!((joystick2_29_instances.size()) == (0))) goto event_187_3_end;
        ((Active*)get_instance(warningbox_102_instances))->set_visible(true);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->set_text(str_looking_for_controllers_32);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->set_visible(true);
    }
    event_187_3_end: ;
}
void Frames::event_func_594()
{
    // event 188_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_188_3_end;
        if (!((global_values->get(7)) == (1))) goto event_188_3_end;
        if (!((joystick2_29_instances.size()) == (0))) goto event_188_3_end;
        if (!(((Active*)get_instance(warningbox_102_instances))->flags & VISIBLE)) goto event_188_3_end;
        ((Active*)get_instance(warningbox_102_instances))->alterables->values.add(0, 1);
    }
    event_188_3_end: ;
}
void Frames::event_func_595()
{
    // event 189_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_189_3_end;
        if (!((((Active*)get_instance(warningbox_102_instances))->alterables->values.get(0)) > (1))) goto event_189_3_end;
        joystick2_29_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_joystick2_29(1115, -48), 0);
            joystick2_29_instances.add_back();
        }
        ((Active*)get_instance(warningbox_102_instances))->set_visible(false);
        ((Active*)get_instance(warningbox_102_instances))->alterables->values.set(0, 0);
        ((TextBlitter*)get_instance(warningmessage_125_instances))->set_visible(false);
    }
    event_189_3_end: ;
}
void Frames::event_func_596()
{
    // event 190_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_190_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_190_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) >= (1))) goto event_190_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) <= (8))) goto event_190_3_end;
        if (!((global_values->get(7)) == (0))) goto event_190_3_end;
        if (!(frame_time >= 0.15)) goto event_190_3_end;
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_assign_key_1) {
            group_controls_controls_assign_key_1 = true;
        }
        set_timer((0) / 1000.0);
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(okay2_79_instances))->alterables->values.set(0, 0);
    }
    event_190_3_end: ;
}
void Frames::event_func_597()
{
    // event 191_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_191_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_191_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) >= (1))) goto event_191_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) <= (8))) goto event_191_3_end;
        if (!((global_values->get(7)) == (1))) goto event_191_3_end;
        if (!(frame_time >= 0.15)) goto event_191_3_end;
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_assign_controller_1) {
            group_controls_controls_assign_controller_1 = true;
        }
        set_timer((0) / 1000.0);
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(okay2_79_instances))->alterables->values.set(0, 0);
    }
    event_191_3_end: ;
}
void Frames::event_func_598()
{
    // event 192_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_192_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_192_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_192_3_end;
        {
            loop_save_array_running = true;
            int times = int(8);
            loop_save_array_index = 0;
            while (loop_save_array_index < times) {
                loop_save_array_3();
                if (!loop_save_array_running) break;
                loop_save_array_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(globalinputdata_22_instances))->alterables->values.set(0, 1);
        ((ArrayObject*)get_instance(mapdatatemporary_137_instances))->save(str_control_keyboard_cfg_12);
        ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->save(str_control_gamepad_cfg_13);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./control_gamepad.cfg");
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./control_keyboard.cfg");
    }
    event_192_3_end: ;
}
void Frames::event_func_599()
{
    // event 193_3
    {
        if (!(group_controls_1 && group_controls_controls_select_options_1)) goto event_193_3_end;
        if (!(((Active*)get_instance(mainoption1_71_instances))->alterables->flags.is_on(0))) goto event_193_3_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (9))) goto event_193_3_end;
        ((Active*)get_instance(mainoption1_71_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_controls_controls_select_options_1 = false;
    
        if (!group_controls_controls_zoom_out_1) {
            group_controls_controls_zoom_out_1 = true;
        }
    }
    event_193_3_end: ;
}
void Frames::event_func_600()
{
    // event 194_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_194_3_end;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        controlboxname_69_instances.clear_selection();
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_194_3_end: ;
}
void Frames::event_func_601()
{
    // event 195_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_195_3_end;
        controlboxname_69_instances.clear_selection();
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlboxname_69_instances.has_selection()) goto event_195_3_end;
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_195_3_end: ;
}
void Frames::event_func_602()
{
    // event 196_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_196_3_end;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_70_instances.has_selection()) goto event_196_3_end;
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_196_3_end: ;
}
void Frames::event_func_603()
{
    // event 197_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_197_3_end;
        if (not_always_197_3 > loop_count) {
            not_always_197_3 = loop_count + 2;
            goto event_197_3_end;
        }
        not_always_197_3 = loop_count + 2;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, ((ArrayObject*)get_instance(mapdatatemporary_137_instances))->get_value(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0), 1));
    }
    event_197_3_end: ;
}
void Frames::event_func_604()
{
    // event 198_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_198_3_end;
        if (!(is_any_key_pressed_once())) goto event_198_3_end;
        if (is_key_pressed(SDLK_ESCAPE)) goto event_198_3_end;
        if (!(frame_time >= 0.15)) goto event_198_3_end;
        ((Active*)get_instance(okay2_79_instances))->alterables->values.set(0, get_last_key_pressed());
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_check_keys_running = true;
            int times = int(9);
            loop_check_keys_index = 0;
            while (loop_check_keys_index < times) {
                loop_check_keys_3();
                if (!loop_check_keys_running) break;
                loop_check_keys_index++;
            }
        }
        // {}
        // {}
    }
    event_198_3_end: ;
}
void Frames::event_func_605()
{
    // event 201_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_key_1)) goto event_201_3_end;
        if (!(is_key_pressed_once(SDLK_ESCAPE))) goto event_201_3_end;
        if (!(frame_time >= 0.15)) goto event_201_3_end;
            group_controls_controls_assign_key_1 = false;
    
        if (!group_controls_controls_select_options_1) {
            group_controls_controls_select_options_1 = true;
        }
        set_timer((0) / 1000.0);
    }
    event_201_3_end: ;
}
void Frames::event_func_606()
{
    // event 202_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_202_3_end;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        controlboxname_69_instances.clear_selection();
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_202_3_end: ;
}
void Frames::event_func_607()
{
    // event 203_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_203_3_end;
        controlboxname_69_instances.clear_selection();
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlboxname_69_instances.has_selection()) goto event_203_3_end;
        for (ObjectIterator it(controlboxname_69_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_203_3_end: ;
}
void Frames::event_func_608()
{
    // event 204_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_204_3_end;
        controlbox_70_instances.clear_selection();
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)-1))) { it.deselect(); continue; }
        }
        if (!controlbox_70_instances.has_selection()) goto event_204_3_end;
        for (ObjectIterator it(controlbox_70_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
    }
    event_204_3_end: ;
}
void Frames::event_func_609()
{
    // event 205_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_205_3_end;
        if (not_always_205_3 > loop_count) {
            not_always_205_3 = loop_count + 2;
            goto event_205_3_end;
        }
        not_always_205_3 = loop_count + 2;
            group_controls_controls_assign_controller_p1_waiting_for_input_1 = false;
    
    }
    event_205_3_end: ;
}
void Frames::event_func_610()
{
    // event 206_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1)) goto event_206_3_end;
        if (!(frame_time >= 0.15)) goto event_206_3_end;
        if (!group_controls_controls_assign_controller_p1_waiting_for_input_1) {
            group_controls_controls_assign_controller_p1_waiting_for_input_1 = true;
        }
    }
    event_206_3_end: ;
}
void Frames::event_func_611()
{
    // event 207_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_207_3_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 0);
            ((FrameObject*)*it)->alterables->values.set(2, 0);
            ((FrameObject*)*it)->alterables->values.set(3, 0);
            ((FrameObject*)*it)->alterables->values.set(4, 0);
            ((FrameObject*)*it)->alterables->values.set(5, 0);
            ((FrameObject*)*it)->alterables->values.set(6, 0);
            ((FrameObject*)*it)->alterables->values.set(7, 0);
            ((FrameObject*)*it)->alterables->values.set(8, 0);
        }
    }
    event_207_3_end: ;
}
void Frames::event_func_612()
{
    // event 208_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_208_3_end;
        if (!((get_joystick_dpad_degrees(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) > (-1))) goto event_208_3_end;
        if (not_always_208_3 > loop_count) {
            not_always_208_3 = loop_count + 2;
            goto event_208_3_end;
        }
        not_always_208_3 = loop_count + 2;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 1);
        }
    }
    event_208_3_end: ;
}
void Frames::event_func_613()
{
    // event 209_3
    bool or_result_209_3 = false;
    bool or_temp_result_209_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_209_3_0_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_209_3_0_end;
        if (not_always_209_3 > loop_count) {
            not_always_209_3 = loop_count + 2;
            goto or_event_209_3_0_end;
        }
        not_always_209_3 = loop_count + 2;
        or_result_209_3 = true;
        or_temp_result_209_3_0 = true;
    }
    or_event_209_3_0_end: ;
    // event 209_3
    bool or_temp_result_209_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_209_3_1_end;
        if (!((get_joystick_x(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_209_3_1_end;
        if (not_always_209_3 > loop_count) {
            not_always_209_3 = loop_count + 2;
            goto or_event_209_3_1_end;
        }
        not_always_209_3 = loop_count + 2;
        or_result_209_3 = true;
        or_temp_result_209_3_1 = true;
        or_event_209_3_1_end: ;
        if (!or_result_209_3) goto or_final_or_event_209_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(2, 1);
        }
    }
    or_final_or_event_209_3_1_end: ;
}
void Frames::event_func_614()
{
    // event 210_3
    bool or_result_210_3 = false;
    bool or_temp_result_210_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_210_3_0_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_210_3_0_end;
        if (not_always_210_3 > loop_count) {
            not_always_210_3 = loop_count + 2;
            goto or_event_210_3_0_end;
        }
        not_always_210_3 = loop_count + 2;
        or_result_210_3 = true;
        or_temp_result_210_3_0 = true;
    }
    or_event_210_3_0_end: ;
    // event 210_3
    bool or_temp_result_210_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_210_3_1_end;
        if (!((get_joystick_y(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(-1000.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_210_3_1_end;
        if (not_always_210_3 > loop_count) {
            not_always_210_3 = loop_count + 2;
            goto or_event_210_3_1_end;
        }
        not_always_210_3 = loop_count + 2;
        or_result_210_3 = true;
        or_temp_result_210_3_1 = true;
        or_event_210_3_1_end: ;
        if (!or_result_210_3) goto or_final_or_event_210_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_210_3_1_end: ;
}
void Frames::event_func_615()
{
    // event 211_3
    bool or_result_211_3 = false;
    bool or_temp_result_211_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_211_3_0_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_211_3_0_end;
        if (not_always_211_3 > loop_count) {
            not_always_211_3 = loop_count + 2;
            goto or_event_211_3_0_end;
        }
        not_always_211_3 = loop_count + 2;
        or_result_211_3 = true;
        or_temp_result_211_3_0 = true;
    }
    or_event_211_3_0_end: ;
    // event 211_3
    bool or_temp_result_211_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_211_3_1_end;
        if (!((get_joystick_z(((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_211_3_1_end;
        if (not_always_211_3 > loop_count) {
            not_always_211_3 = loop_count + 2;
            goto or_event_211_3_1_end;
        }
        not_always_211_3 = loop_count + 2;
        or_result_211_3 = true;
        or_temp_result_211_3_1 = true;
        or_event_211_3_1_end: ;
        if (!or_result_211_3) goto or_final_or_event_211_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(4, 1);
        }
    }
    or_final_or_event_211_3_1_end: ;
}
void Frames::event_func_616()
{
    // event 212_3
    bool or_result_212_3 = false;
    bool or_temp_result_212_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_212_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_212_3_0_end;
        if (not_always_212_3 > loop_count) {
            not_always_212_3 = loop_count + 2;
            goto or_event_212_3_0_end;
        }
        not_always_212_3 = loop_count + 2;
        or_result_212_3 = true;
        or_temp_result_212_3_0 = true;
    }
    or_event_212_3_0_end: ;
    // event 212_3
    bool or_temp_result_212_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_212_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_212_3_1_end;
        if (not_always_212_3 > loop_count) {
            not_always_212_3 = loop_count + 2;
            goto or_event_212_3_1_end;
        }
        not_always_212_3 = loop_count + 2;
        or_result_212_3 = true;
        or_temp_result_212_3_1 = true;
        or_event_212_3_1_end: ;
        if (!or_result_212_3) goto or_final_or_event_212_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(5, 1);
        }
    }
    or_final_or_event_212_3_1_end: ;
}
void Frames::event_func_617()
{
    // event 213_3
    bool or_result_213_3 = false;
    bool or_temp_result_213_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_213_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_213_3_0_end;
        if (not_always_213_3 > loop_count) {
            not_always_213_3 = loop_count + 2;
            goto or_event_213_3_0_end;
        }
        not_always_213_3 = loop_count + 2;
        or_result_213_3 = true;
        or_temp_result_213_3_0 = true;
    }
    or_event_213_3_0_end: ;
    // event 213_3
    bool or_temp_result_213_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_213_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_213_3_1_end;
        if (not_always_213_3 > loop_count) {
            not_always_213_3 = loop_count + 2;
            goto or_event_213_3_1_end;
        }
        not_always_213_3 = loop_count + 2;
        or_result_213_3 = true;
        or_temp_result_213_3_1 = true;
        or_event_213_3_1_end: ;
        if (!or_result_213_3) goto or_final_or_event_213_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(6, 1);
        }
    }
    or_final_or_event_213_3_1_end: ;
}
void Frames::event_func_618()
{
    // event 214_3
    bool or_result_214_3 = false;
    bool or_temp_result_214_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_214_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_214_3_0_end;
        if (not_always_214_3 > loop_count) {
            not_always_214_3 = loop_count + 2;
            goto or_event_214_3_0_end;
        }
        not_always_214_3 = loop_count + 2;
        or_result_214_3 = true;
        or_temp_result_214_3_0 = true;
    }
    or_event_214_3_0_end: ;
    // event 214_3
    bool or_temp_result_214_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_214_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_214_3_1_end;
        if (not_always_214_3 > loop_count) {
            not_always_214_3 = loop_count + 2;
            goto or_event_214_3_1_end;
        }
        not_always_214_3 = loop_count + 2;
        or_result_214_3 = true;
        or_temp_result_214_3_1 = true;
        or_event_214_3_1_end: ;
        if (!or_result_214_3) goto or_final_or_event_214_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(7, 1);
        }
    }
    or_final_or_event_214_3_1_end: ;
}
void Frames::event_func_619()
{
    // event 215_3
    bool or_result_215_3 = false;
    bool or_temp_result_215_3_0 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_215_3_0_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_215_3_0_end;
        if (not_always_215_3 > loop_count) {
            not_always_215_3 = loop_count + 2;
            goto or_event_215_3_0_end;
        }
        not_always_215_3 = loop_count + 2;
        or_result_215_3 = true;
        or_temp_result_215_3_0 = true;
    }
    or_event_215_3_0_end: ;
    // event 215_3
    bool or_temp_result_215_3_1 = false;
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto or_event_215_3_1_end;
        if (!((get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))) == (get_event_dummy(0.0f, ((ArrayObject*)get_instance(mapdatatemporary2_138_instances))->get_value(0, 0, 0))))) goto or_event_215_3_1_end;
        if (not_always_215_3 > loop_count) {
            not_always_215_3 = loop_count + 2;
            goto or_event_215_3_1_end;
        }
        not_always_215_3 = loop_count + 2;
        or_result_215_3 = true;
        or_temp_result_215_3_1 = true;
        or_event_215_3_1_end: ;
        if (!or_result_215_3) goto or_final_or_event_215_3_1_end;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(8, 1);
        }
    }
    or_final_or_event_215_3_1_end: ;
}
void Frames::event_func_620()
{
    // event 216_3
    {
        if (!(group_controls_1 && group_controls_controls_assign_controller_1 && group_controls_controls_assign_controller_p1_waiting_for_input_1)) goto event_216_3_end;
        if (not_always_216_3 > loop_count) {
            not_always_216_3 = loop_count + 2;
            goto event_216_3_end;
        }
        not_always_216_3 = loop_count + 2;
        joystick2_29_instances.clear_selection();
        for (ObjectIterator it(joystick2_29_instances); !it.end(); ++it) {
            ((FrameObject*)*it)->alterables->values.set(1, 0);
            ((FrameObject*)*it)->alterables->values.set(2, 0);
            ((FrameObject*)*it)->alterables->values.set(3, 0);
            ((FrameObject*)*it)->alterables->values.set(4, 0);
            ((FrameObject*)*it)->alterables->values.set(5, 0);
            ((FrameObject*)*it)->alterables->values.set(6, 0);
            ((FrameObject*)*it)->alterables->values.set(7, 0);
            ((FrameObject*)*it)->alterables->values.set(8, 0);
        }
            group_controls_controls_assign_controller_p1_waiting_for_input_p1_waiting_for_input_controller_1 = false;
    
    }
    event_216_3_end: ;
}
