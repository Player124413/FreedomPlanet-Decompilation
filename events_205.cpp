#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16109()
{
    // event 2024_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2024_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2024_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (9))) goto event_2024_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2024_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_2024_72_end: ;
}
void Frames::event_func_16110()
{
    // event 2025_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2025_72_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_2025_72_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (10))) goto event_2025_72_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_2025_72_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
    }
    event_2025_72_end: ;
}
void Frames::event_func_16111()
{
    // event 2026_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2026_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (170))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2026_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2026_72_end: ;
}
void Frames::event_func_16112()
{
    // event 2027_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2027_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2027_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(25)-(((Active*)*it)->alterables->values.get(23)*0.05)+randrange_event(((Active*)*it)->alterables->values.get(23))*0.1);
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-3, 0));
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_2027_72_end: ;
}
void Frames::event_func_16113()
{
    // event 2028_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2028_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (180))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2028_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2028_72_0; single_instance_2028_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3887(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2028_72_0 == NULL)
                    single_instance_2028_72_0 = new_obj;
            }
        }
        if (single_instance_2028_72_0 == NULL) {
            single_instance_2028_72_0 = add_object(create_brevonslash1_3887(0, 0), 0);
            single_instance_2028_72_0->destroy();
        }
        FrameObject * single_instance_2028_72_1; single_instance_2028_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                if (single_instance_2028_72_1 == NULL)
                    single_instance_2028_72_1 = new_obj;
            }
        }
        if (single_instance_2028_72_1 == NULL) {
            single_instance_2028_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2028_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2028_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_349, -1, 1);
        media.play_id(SOUND_UNSHEATHE_367, -1, 1);
    }
    event_2028_72_end: ;
}
void Frames::event_func_16114()
{
    // event 2029_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2029_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (200))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2029_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2029_72_0; single_instance_2029_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3887(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2029_72_0 == NULL)
                    single_instance_2029_72_0 = new_obj;
            }
        }
        if (single_instance_2029_72_0 == NULL) {
            single_instance_2029_72_0 = add_object(create_brevonslash1_3887(0, 0), 0);
            single_instance_2029_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2029_72_0))->set_direction(16);
        FrameObject * single_instance_2029_72_1; single_instance_2029_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                if (single_instance_2029_72_1 == NULL)
                    single_instance_2029_72_1 = new_obj;
            }
        }
        if (single_instance_2029_72_1 == NULL) {
            single_instance_2029_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2029_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2029_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_349, -1, 1);
        media.play_id(SOUND_UNSHEATHE_367, -1, 1);
    }
    event_2029_72_end: ;
}
void Frames::event_func_16115()
{
    // event 2030_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2030_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (220))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2030_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 50);
        }
        FrameObject * single_instance_2030_72_0; single_instance_2030_72_0 = NULL;
        // select single: true false false
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonslash1_3887(parent->x + -10, parent->y + 0), parent->layer);
                if (single_instance_2030_72_0 == NULL)
                    single_instance_2030_72_0 = new_obj;
            }
        }
        if (single_instance_2030_72_0 == NULL) {
            single_instance_2030_72_0 = add_object(create_brevonslash1_3887(0, 0), 0);
            single_instance_2030_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2030_72_0))->set_angle(270, 0);
        FrameObject * single_instance_2030_72_1; single_instance_2030_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                if (single_instance_2030_72_1 == NULL)
                    single_instance_2030_72_1 = new_obj;
            }
        }
        if (single_instance_2030_72_1 == NULL) {
            single_instance_2030_72_1 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_2030_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2030_72_1))->get_movement()->set_speed(80+randrange_event(30));
        media.play_id(SOUND_BREVON_BLADE_349, -1, 1);
        media.play_id(SOUND_UNSHEATHE_367, -1, 1);
    }
    event_2030_72_end: ;
}
void Frames::event_func_16116()
{
    // event 2031_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2031_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (280))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2031_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(48);
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_single(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(5));
        ((Active*)get_instance(brevon_3823_instances))->set_x(((Active*)get_instance(brevonsuitpelvis_3911_instances, default_active_instance))->get_x()+20);
        ((Active*)get_instance(brevon_3823_instances))->set_visible(true);
        ((Active*)get_instance(brevon_3823_instances))->move_back();
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -12);
            ((Active*)*it)->alterables->values.set(24, 2);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -4);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -8);
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -6);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -10);
            ((Active*)*it)->alterables->flags.disable(16);
            ((Active*)*it)->alterables->flags.enable(6);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(brevonsuittorso_3915_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 1, parent->y + 21), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + -29, parent->y + 9), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 4, parent->y + -15), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(80+randrange_event(30));
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -5);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 12);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 7);
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 8);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1) {
            group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -14);
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_2031_72_end: ;
}
void Frames::event_func_16117()
{
    // event 2032_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2032_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2032_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2032_72_end: ;
}
void Frames::event_func_16118()
{
    // event 2033_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2033_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2033_72_end;
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2033_72_end: ;
}
void Frames::event_func_16119()
{
    // event 2034_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2034_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2034_72_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2034_72_end: ;
}
void Frames::event_func_16120()
{
    // event 2035_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2035_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (120))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2035_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_2035_72_end: ;
}
void Frames::event_func_16121()
{
    // event 2036_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2036_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2036_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 10);
            ((Active*)*it)->alterables->values.set(2, 60);
            ((Active*)*it)->alterables->values.sub(15, 1);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_2036_72_end: ;
}
void Frames::event_func_16122()
{
    // event 2037_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2037_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_2037_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2), 4));
        }
    }
    event_2037_72_end: ;
}
void Frames::event_func_16123()
{
    // event 2038_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2038_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2038_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)*it)->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontleg_3912_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3912_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontknee_3913_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontfoot_3914_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3914_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuittorso_3915_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3915_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitfrontgun_3917_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3917_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackfoot_3909_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3909_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackknee_3908_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3908_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackarm_3906_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackgun_3905_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        brevonsuitbackleg_3907_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+(((Active*)get_single(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(2)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_2038_72_end: ;
}
void Frames::event_func_16124()
{
    // event 2039_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2039_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2039_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2039_72_end: ;
}
void Frames::event_func_16125()
{
    // event 2040_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2040_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (10))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2040_72_end;
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 10);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 999999);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        global_values->set(4, 3);
        global_values->set(5, 2496);
        global_values->set(6, 304);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_no_ogg_257, 27-1);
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
        // {(243, 32): 'functionmusic_243_instances', (3910, 2): 'brevonsuithead_3910_instances'}
    }
    event_2040_72_end: ;
}
void Frames::event_func_16126()
{
    // event 2041_72
    bool or_result_2041_72 = false;
    bool or_temp_result_2041_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2041_72_0_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto or_event_2041_72_0_end;
        or_result_2041_72 = true;
        or_temp_result_2041_72_0 = true;
    }
    or_event_2041_72_0_end: ;
    brevonsuitlaser_3881_instances.clear_saved_selection();
    if (or_temp_result_2041_72_0) {
        brevonsuitlaser_3881_instances.save_selection();
    }
    // event 2041_72
    bool or_temp_result_2041_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto or_event_2041_72_1_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto or_event_2041_72_1_end;
        or_result_2041_72 = true;
        or_temp_result_2041_72_1 = true;
        or_event_2041_72_1_end: ;
        if (or_temp_result_2041_72_1) {
            brevonsuitlaser_3881_instances.save_selection();
        }
        if (!or_result_2041_72) goto or_final_or_event_2041_72_1_end;
        brevonsuitlaser_3881_instances.clear_selection();
        if (or_temp_result_2041_72_0 || or_temp_result_2041_72_1) {
            brevonsuitlaser_3881_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    or_final_or_event_2041_72_1_end: ;
}
void Frames::event_func_16127()
{
    // event 2042_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2042_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2042_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2042_72_end: ;
}
void Frames::event_func_16128()
{
    // event 2043_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2043_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2043_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2043_72_end: ;
}
void Frames::event_func_16129()
{
    // event 2046_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2046_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2046_72_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playercharactersensor_400_instances)) goto event_2046_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2046_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2046_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2046_72_end;
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_2046_72_end: ;
}
void Frames::event_func_16130()
{
    // event 2047_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2047_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playercharactersensor_400_instances)) goto event_2047_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2047_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2047_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2047_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_2047_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_2047_72_end: ;
}
void Frames::event_func_16131()
{
    // event 2048_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2048_72_end;
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontarm_3916_instances.has_selection()) goto event_2048_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_2048_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_2048_72_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 5));
    }
    event_2048_72_end: ;
}
void Frames::event_func_16132()
{
    // event 2049_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2049_72_end;
        brevonsuitfrontarm_3916_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonsuitfrontarm_3916_instances.has_selection()) goto event_2049_72_end;
        for (ObjectIterator it(brevonsuitfrontarm_3916_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_2049_72_end: ;
}
void Frames::event_func_16133()
{
    // event 2050_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2050_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playercharactersensor_400_instances)) goto event_2050_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2050_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_BLAST1_55, -1, 1);
        FrameObject * single_instance_2050_72_0; single_instance_2050_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitlaser_3881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2050_72_0 == NULL)
                    single_instance_2050_72_0 = new_obj;
            }
        }
        if (single_instance_2050_72_0 == NULL) {
            single_instance_2050_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2050_72_0->destroy();
        }
    }
    event_2050_72_end: ;
}
void Frames::event_func_16134()
{
    // event 2051_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2051_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, playerreflect_464_instances)) goto event_2051_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2051_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2051_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.add(2, 180);
        }
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2051_72_end: ;
}
void Frames::event_func_16135()
{
    // event 2052_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2052_72_end;
        brevonsuitlaser_3881_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonsuitlaser_3881_instances, qualifier_20)) goto event_2052_72_end;
        for (ObjectIterator it(brevonsuitlaser_3881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3881_instances.has_selection()) goto event_2052_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2052_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2052_72_end: ;
}
void Frames::event_func_16136()
{
    // event 2053_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2053_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->set_scale(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)*0.01);
        brevonsuitspeedline2_3884_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline2_3884_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuitpelvis_3911_instances, it.current_index, default_active_instance))->alterables->values.get(2)+80-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(1, 20);
        }
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y_scale(get_min(1, 2-((Active*)*it)->alterables->values.get(0)*0.05));
            ((Active*)*it)->set_y(((Active*)get_instance(brevonsuithead_3910_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_2053_72_end: ;
}
void Frames::event_func_16137()
{
    // event 2054_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2054_72_end;
        brevonsuitflametrail_3882_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuitflametrail_3882_instances.has_selection()) goto event_2054_72_end;
        for (ObjectIterator it(brevonsuitflametrail_3882_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2054_72_end: ;
}
void Frames::event_func_16138()
{
    // event 2055_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2055_72_end;
        brevonsuitflametrail_3882_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitflametrail_3882_instances, playercharactersensor_400_instances)) goto event_2055_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_2055_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2055_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2055_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
    event_2055_72_end: ;
}
void Frames::event_func_16139()
{
    // event 2056_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2056_72_end;
        brevonsuitspin_3903_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitspin_3903_instances, playercharactersensor_400_instances)) goto event_2056_72_end;
        brevonsuitpelvis_3911_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3911_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonsuitpelvis_3911_instances.has_selection()) goto event_2056_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2056_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2056_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(brevonsuithead_3910_instances, default_active_instance))->alterables->values.get(8));
    }
    event_2056_72_end: ;
}
void Frames::event_func_16140()
{
    // event 2057_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2057_72_end;
        brevonsuitspeedline2_3884_instances.clear_selection();
        for (ObjectIterator it(brevonsuitspeedline2_3884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (96))) { it.deselect(); continue; }
        }
        if (!brevonsuitspeedline2_3884_instances.has_selection()) goto event_2057_72_end;
        for (ObjectIterator it(brevonsuitspeedline2_3884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2057_72_end: ;
}
void Frames::event_func_16141()
{
    // event 2059_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2059_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2059_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.set(0, get_max(((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)-20, 10));
    }
    event_2059_72_end: ;
}
void Frames::event_func_16142()
{
    // event 2060_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2060_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (9))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2060_72_end;
        if (!((((Active*)get_instance(brevonsuitaura_3925_instances))->alterables->values.get(0)) <= (10))) goto event_2060_72_end;
        ((Active*)get_instance(brevonsuitaura_3925_instances))->set_visible(false);
        {
            ((Active*)get_instance(brevonsuitaura_3925_instances))->set_global_position(-247, -141);
            pos_end_2060_72_0: ;
        }
    }
    event_2060_72_end: ;
}
void Frames::event_func_16143()
{
    // event 2061_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2061_72_end;
        brevonsuithead_3910_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3910_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) != (6))) { it.deselect(); continue; }
        }
        if (!brevonsuithead_3910_instances.has_selection()) goto event_2061_72_end;
        ((Active*)get_instance(bossenergypunch_3727_instances))->set_visible(false);
        {
            ((Active*)get_instance(bossenergypunch_3727_instances))->set_global_position(-102, -140);
            pos_end_2061_72_0: ;
        }
    }
    event_2061_72_end: ;
}
void Frames::event_func_16144()
{
    // event 2062_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2062_72_end;
        if (once_condition_2062_72) goto event_2062_72_end;
        once_condition_2062_72 = true;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, ((Active*)get_instance(brevon_3823_instances))->get_x());
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3823_instances))->get_y());
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(7, ((Active*)get_instance(brevon_3823_instances))->get_y());
        ((Active*)get_instance(brevoncrosshair7_3931_instances))->alterables->values.set(0, 0);
    }
    event_2062_72_end: ;
}
void Frames::event_func_16145()
{
    // event 2063_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2063_72_end;
        ((Active*)get_instance(brevon_3823_instances))->set_x(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5));
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, get_max(((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+32, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5), ((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-32)));
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+12, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-12)));
    }
    event_2063_72_end: ;
}
void Frames::event_func_16146()
{
    // event 2064_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2064_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2064_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2064_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)+1+randrange_event(3));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, get_max(frame_left()-60, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5), frame_right()+60)));
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.set(2, (((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(2)+1)%MathHelper()%4);
    }
    event_2064_72_end: ;
}
void Frames::event_func_16147()
{
    // event 2065_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2065_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2065_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2065_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) == (8))) goto event_2065_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(12, 10);
    }
    event_2065_72_end: ;
}
void Frames::event_func_16148()
{
    // event 2066_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2066_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2066_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2066_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)+1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(5, get_max(frame_left()-60, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5), frame_right()+60)));
    }
    event_2066_72_end: ;
}
void Frames::event_func_16149()
{
    // event 2067_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2067_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) != (10))) goto event_2067_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) < (60))) goto event_2067_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (0))) goto event_2067_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2067_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_2067_72_end: ;
}
void Frames::event_func_16150()
{
    // event 2068_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2068_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) != (10))) goto event_2068_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) < (60))) goto event_2068_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (0))) goto event_2068_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_2068_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_2068_72_end: ;
}
void Frames::event_func_16151()
{
    // event 2069_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2069_72_end;
        if (!(((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->flags.is_off(6))) goto event_2069_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_2069_72_end;
        if (!((((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.get(11)) > (0))) goto event_2069_72_end;
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->flags.enable(6);
    }
    event_2069_72_end: ;
}
void Frames::event_func_16152()
{
    // event 2070_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2070_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2070_72_end;
        if (!(((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->flags.is_on(6))) goto event_2070_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 14);
        media.play_id(SOUND_BREVON_CHUCKLE_369, -1, 1);
    }
    event_2070_72_end: ;
}
void Frames::event_func_16153()
{
    // event 2071_72
    bool or_result_2071_72 = false;
    bool or_temp_result_2071_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2071_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2071_72_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (0))) goto or_event_2071_72_0_end;
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2071_72_0_end;
        or_result_2071_72 = true;
        or_temp_result_2071_72_0 = true;
    }
    or_event_2071_72_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2071_72_0) {
        brevon_3823_instances.save_selection();
    }
    // event 2071_72
    bool or_temp_result_2071_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2071_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2071_72_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2071_72_1_end;
        brevonweaponarm_3920_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3920_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3920_instances.has_selection()) goto or_event_2071_72_1_end;
        or_result_2071_72 = true;
        or_temp_result_2071_72_1 = true;
        or_event_2071_72_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        brevonweaponarm_3920_instances.clear_saved_selection();
        if (or_temp_result_2071_72_1) {
            playermovementvalues_257_instances.save_selection();
            brevonweaponarm_3920_instances.save_selection();
            brevon_3823_instances.save_selection();
        }
        if (!or_result_2071_72) goto or_final_or_event_2071_72_1_end;
        brevon_3823_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        brevonweaponarm_3920_instances.empty_selection();
        if (or_temp_result_2071_72_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_2071_72_1) {
            brevonweaponarm_3920_instances.restore_selection();
        }
        if (or_temp_result_2071_72_0 || or_temp_result_2071_72_1) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_strike1_ogg_253, 27-1);
    }
    or_final_or_event_2071_72_1_end: ;
}
void Frames::event_func_16154()
{
    // event 2072_72
    bool or_result_2072_72 = false;
    bool or_temp_result_2072_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2072_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2072_72_0_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (1))) goto or_event_2072_72_0_end;
        or_result_2072_72 = true;
        or_temp_result_2072_72_0 = true;
    }
    or_event_2072_72_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2072_72_0) {
        brevon_3823_instances.save_selection();
    }
    // event 2072_72
    bool or_temp_result_2072_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2072_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2072_72_1_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (0))) goto or_event_2072_72_1_end;
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2072_72_1_end;
        or_result_2072_72 = true;
        or_temp_result_2072_72_1 = true;
    }
    or_event_2072_72_1_end: ;
    if (or_temp_result_2072_72_1) {
        brevon_3823_instances.save_selection();
    }
    // event 2072_72
    bool or_temp_result_2072_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2072_72_2_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (16))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2072_72_2_end;
        if (!((((Active*)get_single(brevon_3823_instances, default_active_instance))->alterables->values.get(12)%MathHelper()%4) == (2))) goto or_event_2072_72_2_end;
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(7))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2072_72_2_end;
        or_result_2072_72 = true;
        or_temp_result_2072_72_2 = true;
        or_event_2072_72_2_end: ;
        if (or_temp_result_2072_72_2) {
            brevon_3823_instances.save_selection();
        }
        if (!or_result_2072_72) goto or_final_or_event_2072_72_2_end;
        brevon_3823_instances.empty_selection();
        if (or_temp_result_2072_72_0 || or_temp_result_2072_72_1 || or_temp_result_2072_72_2) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(11, 5);
        }
    }
    or_final_or_event_2072_72_2_end: ;
}
void Frames::event_func_16155()
{
    // event 2073_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2073_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2073_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) < (16))) goto event_2073_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)%MathHelper()%4) == (2))) goto event_2073_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_off(7))) goto event_2073_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 7);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_strike2_ogg_252, 27-1);
    }
    event_2073_72_end: ;
}
void Frames::event_func_16156()
{
    // event 2074_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2074_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2074_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) < (16))) goto event_2074_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)%MathHelper()%4) == (3))) goto event_2074_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(11, 15);
    }
    event_2074_72_end: ;
}
void Frames::event_func_16157()
{
    // event 2075_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2075_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (0))) goto event_2075_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(12)) >= (16))) goto event_2075_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 11);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
    }
    event_2075_72_end: ;
}
void Frames::event_func_16158()
{
    // event 2076_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2076_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) > (0))) goto event_2076_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) < (60))) goto event_2076_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(4, 1);
    }
    event_2076_72_end: ;
}
void Frames::event_func_16159()
{
    // event 2077_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2077_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (6))) goto event_2077_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(48);
    }
    event_2077_72_end: ;
}
void Frames::event_func_16160()
{
    // event 2078_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2078_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (6))) goto event_2078_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (20))) goto event_2078_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
    }
    event_2078_72_end: ;
}
void Frames::event_func_16161()
{
    // event 2079_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2079_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (1))) goto event_2079_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8+1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*15);
    }
    event_2079_72_end: ;
}
void Frames::event_func_16162()
{
    // event 2080_72
    bool or_result_2080_72 = false;
    bool or_temp_result_2080_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2080_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2080_72_0_end;
        or_result_2080_72 = true;
        or_temp_result_2080_72_0 = true;
    }
    or_event_2080_72_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2080_72_0) {
        brevon_3823_instances.save_selection();
    }
    // event 2080_72
    bool or_temp_result_2080_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2080_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2080_72_1_end;
        or_result_2080_72 = true;
        or_temp_result_2080_72_1 = true;
    }
    or_event_2080_72_1_end: ;
    if (or_temp_result_2080_72_1) {
        brevon_3823_instances.save_selection();
    }
    // event 2080_72
    bool or_temp_result_2080_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2080_72_2_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2080_72_2_end;
        or_result_2080_72 = true;
        or_temp_result_2080_72_2 = true;
        or_event_2080_72_2_end: ;
        if (or_temp_result_2080_72_2) {
            brevon_3823_instances.save_selection();
        }
        if (!or_result_2080_72) goto or_final_or_event_2080_72_2_end;
        brevon_3823_instances.empty_selection();
        if (or_temp_result_2080_72_0 || or_temp_result_2080_72_1 || or_temp_result_2080_72_2) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(8)*10);
        }
        media.play_id(SOUND_BREVON_BLADE_349, -1, 1);
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    or_final_or_event_2080_72_2_end: ;
}
void Frames::event_func_16163()
{
    // event 2081_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2081_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(3);
    }
    event_2081_72_end: ;
}
void Frames::event_func_16164()
{
    // event 2082_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2082_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2082_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (1))) goto event_2082_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_2082_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)))) goto event_2082_72_end;
        shieldinstashield_376_instances.clear_selection();
        brevon_3823_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, brevon_3823_instances)) goto event_2082_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
    }
    event_2082_72_end: ;
}
void Frames::event_func_16165()
{
    // event 2083_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2083_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2083_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (-1))) goto event_2083_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_2083_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)))) goto event_2083_72_end;
        shieldinstashield_376_instances.clear_selection();
        brevon_3823_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, brevon_3823_instances)) goto event_2083_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
    }
    event_2083_72_end: ;
}
void Frames::event_func_16166()
{
    // event 2084_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2084_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2084_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (1))) goto event_2084_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_2084_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)))) goto event_2084_72_end;
        playerreflect_464_instances.clear_selection();
        brevon_3823_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevon_3823_instances)) goto event_2084_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2084_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
    }
    event_2084_72_end: ;
}
void Frames::event_func_16167()
{
    // event 2085_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2085_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2085_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (-1))) goto event_2085_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_2085_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5)))) goto event_2085_72_end;
        playerreflect_464_instances.clear_selection();
        brevon_3823_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevon_3823_instances)) goto event_2085_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2085_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 4));
    }
    event_2085_72_end: ;
}
void Frames::event_func_16168()
{
    // event 2086_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2086_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2086_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_on(3))) goto event_2086_72_end;
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 3);
    }
    event_2086_72_end: ;
}
void Frames::event_func_16169()
{
    // event 2087_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2087_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2087_72_end;
        brevon_3823_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevon_3823_instances, playercharactersensor_400_instances)) goto event_2087_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (1))) goto event_2087_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_off(3))) goto event_2087_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) goto event_2087_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2087_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2087_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 8);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2087_72_end: ;
}
void Frames::event_func_16170()
{
    // event 2088_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2088_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2088_72_end;
        brevon_3823_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevon_3823_instances, playercharactersensor_400_instances)) goto event_2088_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)) == (-1))) goto event_2088_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_off(3))) goto event_2088_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) goto event_2088_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_2088_72_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_2088_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 30);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2088_72_end: ;
}
void Frames::event_func_16171()
{
    // event 2089_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2089_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2089_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_2089_72_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2089_72_end: ;
}
void Frames::event_func_16172()
{
    // event 2090_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2090_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2090_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9)*0.8);
    }
    event_2090_72_end: ;
}
void Frames::event_func_16173()
{
    // event 2091_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2091_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (2))) goto event_2091_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (15))) goto event_2091_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        brevonhitbox_3921_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3921_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_2091_72_end: ;
}
void Frames::event_func_16174()
{
    // event 2092_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2092_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2092_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2092_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(10);
    }
    event_2092_72_end: ;
}
void Frames::event_func_16175()
{
    // event 2093_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2093_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2093_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (12))) goto event_2093_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*10);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -12);
        FrameObject * single_instance_2093_72_0; single_instance_2093_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2093_72_0 == NULL)
                    single_instance_2093_72_0 = new_obj;
            }
        }
        if (single_instance_2093_72_0 == NULL) {
            single_instance_2093_72_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2093_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2093_72_0))->set_y_scale(0.5);
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
    }
    event_2093_72_end: ;
}
void Frames::event_func_16176()
{
    // event 2094_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2094_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2094_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (12))) goto event_2094_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(10, 0.6);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
    }
    event_2094_72_end: ;
}
void Frames::event_func_16177()
{
    // event 2095_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2095_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2095_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2095_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-90))) goto event_2095_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_2095_72_end: ;
}
void Frames::event_func_16178()
{
    // event 2096_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2096_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2096_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2096_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+90))) goto event_2096_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_2096_72_end: ;
}
void Frames::event_func_16179()
{
    // event 2097_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2097_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2097_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (12))) goto event_2097_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10)) >= (0))) goto event_2097_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(11)) > (0))) goto event_2097_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(11));
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(11, 0);
    }
    event_2097_72_end: ;
}
void Frames::event_func_16180()
{
    // event 2098_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2098_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (3))) goto event_2098_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (15))) goto event_2098_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2098_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(10);
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_2098_72_end: ;
}
void Frames::event_func_16181()
{
    // event 2099_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2099_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (4))) goto event_2099_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (20))) goto event_2099_72_end;
        if (!((global_values->get(12)) < (1))) goto event_2099_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
    }
    event_2099_72_end: ;
}
void Frames::event_func_16182()
{
    // event 2100_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2100_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (4))) goto event_2100_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (25))) goto event_2100_72_end;
        if (!((global_values->get(12)) >= (1))) goto event_2100_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 0);
    }
    event_2100_72_end: ;
}
void Frames::event_func_16183()
{
    // event 2101_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2101_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.disable(7);
    }
    event_2101_72_end: ;
}
void Frames::event_func_16184()
{
    // event 2102_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2102_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (90))) goto event_2102_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (270))) goto event_2102_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->flags.enable(7);
    }
    event_2102_72_end: ;
}
void Frames::event_func_16185()
{
    // event 2103_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2103_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (5))) goto event_2103_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(14);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8);
    }
    event_2103_72_end: ;
}
void Frames::event_func_16186()
{
    // event 2104_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2104_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (5))) goto event_2104_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) >= (7))) goto event_2104_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) <= (9))) goto event_2104_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_off(7))) goto event_2104_72_end;
        FrameObject * single_instance_2104_72_0; single_instance_2104_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonproxymine_3889(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2104_72_0 == NULL)
                    single_instance_2104_72_0 = new_obj;
            }
        }
        if (single_instance_2104_72_0 == NULL) {
            single_instance_2104_72_0 = add_object(create_brevonproxymine_3889(0, 0), 0);
            single_instance_2104_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2104_72_0))->alterables->values.set(4, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)-6)*4-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*3);
        ((Active*)((Active*)single_instance_2104_72_0))->alterables->values.set(5, 3-(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)-7));
    }
    event_2104_72_end: ;
}
void Frames::event_func_16187()
{
    // event 2105_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2105_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (5))) goto event_2105_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) >= (7))) goto event_2105_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) <= (9))) goto event_2105_72_end;
        if (!(((Active*)get_instance(brevon_3823_instances))->alterables->flags.is_on(7))) goto event_2105_72_end;
        FrameObject * single_instance_2105_72_0; single_instance_2105_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevonproxymine_3889(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2105_72_0 == NULL)
                    single_instance_2105_72_0 = new_obj;
            }
        }
        if (single_instance_2105_72_0 == NULL) {
            single_instance_2105_72_0 = add_object(create_brevonproxymine_3889(0, 0), 0);
            single_instance_2105_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2105_72_0))->alterables->values.set(4, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)-6)*4-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*3-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_2105_72_0))->alterables->values.set(5, -3+(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)-7));
        ((Active*)((Active*)single_instance_2105_72_0))->alterables->values.set(7, -1);
        ((Active*)((Active*)single_instance_2105_72_0))->set_angle(180, 0);
    }
    event_2105_72_end: ;
}
void Frames::event_func_16188()
{
    // event 2106_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2106_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (5))) goto event_2106_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (25))) goto event_2106_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
    }
    event_2106_72_end: ;
}
void Frames::event_func_16189()
{
    // event 2107_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2107_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (7))) goto event_2107_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(10);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*10);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(48);
    }
    event_2107_72_end: ;
}
void Frames::event_func_16190()
{
    // event 2108_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2108_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (7))) goto event_2108_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (10))) goto event_2108_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 8);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, cos_deg(get_angle_int(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)))*12);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, sin_deg(get_angle_int(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(5), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32-((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)))*-12);
    }
    event_2108_72_end: ;
}
void Frames::event_func_16191()
{
    // event 2109_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2109_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (8))) goto event_2109_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3823_instances))->set_direction((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)-1)*8);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(6, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(10));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(6, get_min(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6), ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)));
    }
    event_2109_72_end: ;
}
void Frames::event_func_16192()
{
    // event 2110_72
    bool or_result_2110_72 = false;
    bool or_temp_result_2110_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2110_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2110_72_0_end;
        or_result_2110_72 = true;
        or_temp_result_2110_72_0 = true;
    }
    or_event_2110_72_0_end: ;
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2110_72_0) {
        brevon_3823_instances.save_selection();
    }
    // event 2110_72
    bool or_temp_result_2110_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2110_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-60+((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2110_72_1_end;
        or_result_2110_72 = true;
        or_temp_result_2110_72_1 = true;
    }
    or_event_2110_72_1_end: ;
    if (or_temp_result_2110_72_1) {
        brevon_3823_instances.save_selection();
    }
    // event 2110_72
    bool or_temp_result_2110_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2110_72_2_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+60+((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2110_72_2_end;
        or_result_2110_72 = true;
        or_temp_result_2110_72_2 = true;
    }
    or_event_2110_72_2_end: ;
    if (or_temp_result_2110_72_2) {
        brevon_3823_instances.save_selection();
    }
    // event 2110_72
    bool or_temp_result_2110_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2110_72_3_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (60))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2110_72_3_end;
        or_result_2110_72 = true;
        or_temp_result_2110_72_3 = true;
        or_event_2110_72_3_end: ;
        if (or_temp_result_2110_72_3) {
            brevon_3823_instances.save_selection();
        }
        if (!or_result_2110_72) goto or_final_or_event_2110_72_3_end;
        brevon_3823_instances.empty_selection();
        if (or_temp_result_2110_72_0 || or_temp_result_2110_72_1 || or_temp_result_2110_72_2 || or_temp_result_2110_72_3) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 9);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(10, 5);
        }
    }
    or_final_or_event_2110_72_3_end: ;
}
void Frames::event_func_16193()
{
    // event 2111_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2111_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (9))) goto event_2111_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.add(5, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9));
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(9)*0.8);
    }
    event_2111_72_end: ;
}
void Frames::event_func_16194()
{
    // event 2112_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2112_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (9))) goto event_2112_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (15))) goto event_2112_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2112_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
    }
    event_2112_72_end: ;
}
void Frames::event_func_16195()
{
    // event 2113_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2113_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (9))) goto event_2113_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (4))) goto event_2113_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2113_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(4, 16);
    }
    event_2113_72_end: ;
}
void Frames::event_func_16196()
{
    // event 2114_72
    bool or_result_2114_72 = false;
    bool or_temp_result_2114_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2114_72_0_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2114_72_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_y()-88))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_2114_72_0_end;
        or_result_2114_72 = true;
        or_temp_result_2114_72_0 = true;
    }
    or_event_2114_72_0_end: ;
    player_406_instances.clear_saved_selection();
    brevon_3823_instances.clear_saved_selection();
    if (or_temp_result_2114_72_0) {
        player_406_instances.save_selection();
        brevon_3823_instances.save_selection();
    }
    // event 2114_72
    bool or_temp_result_2114_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2114_72_1_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2114_72_1_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(brevon_3823_instances, default_active_instance))->get_y()-88))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_2114_72_1_end;
        or_result_2114_72 = true;
        or_temp_result_2114_72_1 = true;
    }
    or_event_2114_72_1_end: ;
    if (or_temp_result_2114_72_1) {
        player_406_instances.save_selection();
        brevon_3823_instances.save_selection();
    }
    // event 2114_72
    bool or_temp_result_2114_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2114_72_2_end;
        brevon_3823_instances.clear_selection();
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (9))) { it.deselect(); continue; }
        }
        if (!brevon_3823_instances.has_selection()) goto or_event_2114_72_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2114_72_2_end;
        player_406_instances.clear_selection();
        if (!check_overlap(brevon_3823_instances, player_406_instances)) goto or_event_2114_72_2_end;
        or_result_2114_72 = true;
        or_temp_result_2114_72_2 = true;
        or_event_2114_72_2_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_2114_72_2) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            brevon_3823_instances.save_selection();
        }
        if (!or_result_2114_72) goto or_final_or_event_2114_72_2_end;
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        brevon_3823_instances.empty_selection();
        if (or_temp_result_2114_72_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_2114_72_0 || or_temp_result_2114_72_1 || or_temp_result_2114_72_2) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_2114_72_0 || or_temp_result_2114_72_1 || or_temp_result_2114_72_2) {
            brevon_3823_instances.restore_selection();
        }
        for (ObjectIterator it(brevon_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 10);
            ((Active*)*it)->force_animation(16);
            ((Active*)*it)->alterables->values.set(8, 0-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 96);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_2114_72_2_end: ;
}
void Frames::event_func_16197()
{
    // event 2115_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2115_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2115_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3919_instances))->get_x()-90))) goto event_2115_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, -1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(16);
    }
    event_2115_72_end: ;
}
void Frames::event_func_16198()
{
    // event 2116_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2116_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2116_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3918_instances))->get_x()+90))) goto event_2116_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(8, 1);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(0);
    }
    event_2116_72_end: ;
}
void Frames::event_func_16199()
{
    // event 2117_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2117_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2117_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_2117_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 9);
    }
    event_2117_72_end: ;
}
void Frames::event_func_16200()
{
    // event 2118_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2118_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) != (10))) goto event_2118_72_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (96))) goto event_2118_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_2118_72_end: ;
}
void Frames::event_func_16201()
{
    // event 2119_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2119_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2119_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (12))) goto event_2119_72_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(brevon_3823_instances))->get_x()+cos_deg(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)*15)*-80*((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8));
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->get_y()-sin_deg(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)*15)*60-30);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(brevon_3823_instances))->get_x()+cos_deg(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)*15)*-80*((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(brevon_3823_instances))->get_y()-sin_deg(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)*15)*60-30);
    }
    event_2119_72_end: ;
}
void Frames::event_func_16202()
{
    // event 2120_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2120_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2120_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (12))) goto event_2120_72_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*15);
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.set(1, 8);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(global_values->get(12)*30+30, 60));
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        {
            if (loops == NULL) goto dynamic_2120_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_77+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_2120_72_0_end;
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
        dynamic_2120_72_0_end: ;
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_2120_72_end: ;
}
void Frames::event_func_16203()
{
    // event 2121_72
    bool or_result_2121_72 = false;
    bool or_temp_result_2121_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2121_72_0_end;
        brevonweaponarm_3920_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3920_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3920_instances.has_selection()) goto or_event_2121_72_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(brevonsuitwallleft_3918_instances, default_active_instance))->get_x()+16))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2121_72_0_end;
        or_result_2121_72 = true;
        or_temp_result_2121_72_0 = true;
    }
    or_event_2121_72_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    brevonweaponarm_3920_instances.clear_saved_selection();
    if (or_temp_result_2121_72_0) {
        playermovementvalues_257_instances.save_selection();
        brevonweaponarm_3920_instances.save_selection();
    }
    // event 2121_72
    bool or_temp_result_2121_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2121_72_1_end;
        brevonweaponarm_3920_instances.clear_selection();
        for (ObjectIterator it(brevonweaponarm_3920_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonweaponarm_3920_instances.has_selection()) goto or_event_2121_72_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(brevonsuitwallright_3919_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2121_72_1_end;
        or_result_2121_72 = true;
        or_temp_result_2121_72_1 = true;
        or_event_2121_72_1_end: ;
        if (or_temp_result_2121_72_1) {
            playermovementvalues_257_instances.save_selection();
            brevonweaponarm_3920_instances.save_selection();
        }
        if (!or_result_2121_72) goto or_final_or_event_2121_72_1_end;
        playermovementvalues_257_instances.empty_selection();
        brevonweaponarm_3920_instances.empty_selection();
        if (or_temp_result_2121_72_0 || or_temp_result_2121_72_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_2121_72_0 || or_temp_result_2121_72_1) {
            brevonweaponarm_3920_instances.restore_selection();
        }
        for (ObjectIterator it(brevonweaponarm_3920_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_2121_72_1_end: ;
}
void Frames::event_func_16204()
{
    // event 2122_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2122_72_end;
        if (!((((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.get(1)) > (0))) goto event_2122_72_end;
        ((Active*)get_instance(brevonweaponarm_3920_instances))->alterables->values.sub(1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(brevon_3823_instances))->alterables->values.get(8)*15);
        media.stop_sample(SOUND_COMMON_PLAYERHIT_2_25);
    }
    event_2122_72_end: ;
}
void Frames::event_func_16205()
{
    // event 2123_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2123_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2123_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (25))) goto event_2123_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) >= (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2123_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)-16);
    }
    event_2123_72_end: ;
}
void Frames::event_func_16206()
{
    // event 2124_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2124_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (10))) goto event_2124_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) > (25))) goto event_2124_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(6)) < (((Active*)get_instance(brevon_3823_instances))->alterables->values.get(7)))) goto event_2124_72_end;
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
    }
    event_2124_72_end: ;
}
void Frames::event_func_16207()
{
    // event 2125_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2125_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (11))) goto event_2125_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) < (15))) goto event_2125_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(13);
        ((Active*)get_instance(brevon_3823_instances))->force_frame(0);
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(9, 0);
    }
    event_2125_72_end: ;
}
void Frames::event_func_16208()
{
    // event 2126_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2126_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(3)) == (11))) goto event_2126_72_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->alterables->values.get(4)) == (15))) goto event_2126_72_end;
        ((Active*)get_instance(brevon_3823_instances))->force_frame(2);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->alterables->values.set(10, -6);
        media.play_id(SOUND_BREVON_JUMP_392, -1, 1);
    }
    event_2126_72_end: ;
}
