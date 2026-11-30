#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15341()
{
    // event 2072_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2072_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2072_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_2072_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2072_70_end: ;
}
void Frames::event_func_15342()
{
    // event 2073_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2073_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2073_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2073_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (90))) goto event_2073_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2073_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
    }
    event_2073_70_end: ;
}
void Frames::event_func_15343()
{
    // event 2074_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2074_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2074_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2074_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (90))) goto event_2074_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2074_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
    }
    event_2074_70_end: ;
}
void Frames::event_func_15344()
{
    // event 2075_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2075_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2075_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (90))) goto event_2075_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2075_70_end: ;
}
void Frames::event_func_15345()
{
    // event 2076_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2076_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2076_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (90))) goto event_2076_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (120))) goto event_2076_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2076_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_2076_70_end: ;
}
void Frames::event_func_15346()
{
    // event 2077_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2077_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2077_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (90))) goto event_2077_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (120))) goto event_2077_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2077_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_2077_70_end: ;
}
void Frames::event_func_15347()
{
    // event 2078_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2078_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2078_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (120))) goto event_2078_70_end;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
    }
    event_2078_70_end: ;
}
void Frames::event_func_15348()
{
    // event 2079_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2079_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2079_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (120))) goto event_2079_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (150))) goto event_2079_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2079_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(true);
    }
    event_2079_70_end: ;
}
void Frames::event_func_15349()
{
    // event 2080_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2080_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2080_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (120))) goto event_2080_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (150))) goto event_2080_70_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_2080_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(false);
    }
    event_2080_70_end: ;
}
void Frames::event_func_15350()
{
    // event 2081_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2081_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2081_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (150))) goto event_2081_70_end;
        ((Active*)get_instance(computerterminal_3806_instances))->set_visible(true);
        ((Active*)get_instance(computerterminal2_3808_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->set_visible(true);
    }
    event_2081_70_end: ;
}
void Frames::event_func_15351()
{
    // event 2082_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2082_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2082_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (150))) goto event_2082_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (180))) goto event_2082_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_y()+8);
    }
    event_2082_70_end: ;
}
void Frames::event_func_15352()
{
    // event 2083_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2083_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2083_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (180))) goto event_2083_70_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(26);
        ((Active*)get_instance(brevon_3823_instances))->restore_frame();
        ((Active*)get_instance(brevon_3823_instances))->restore_speed();
    }
    event_2083_70_end: ;
}
void Frames::event_func_15353()
{
    // event 2084_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2084_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2084_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (180))) goto event_2084_70_end;
        if (!((((Active*)get_instance(brevon_3823_instances))->get_frame()) == (2))) goto event_2084_70_end;
        if (!(((Active*)get_instance(device_3507_instances))->flags & VISIBLE)) goto event_2084_70_end;
        ((Active*)get_instance(device_3507_instances))->set_visible(false);
        FrameObject * single_instance_2084_70_0; single_instance_2084_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(device_3507_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2084_70_0 == NULL)
                    single_instance_2084_70_0 = new_obj;
            }
        }
        if (single_instance_2084_70_0 == NULL) {
            single_instance_2084_70_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2084_70_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5C_320, -1, 1);
    }
    event_2084_70_end: ;
}
void Frames::event_func_15354()
{
    // event 2085_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2085_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2085_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (210))) goto event_2085_70_end;
        if (once_condition_2085_70) goto event_2085_70_end;
        once_condition_2085_70 = true;
        ((Active*)get_instance(brevon_3823_instances))->set_direction(25);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_chuckle_ogg_240, 19-1);
    }
    event_2085_70_end: ;
}
void Frames::event_func_15355()
{
    // event 2086_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2086_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2086_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (310))) goto event_2086_70_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(10);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevon_3823_instances));
            if (parent == NULL) goto pos_end_2086_70_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -12, parent->get_y() + -14);
            pos_end_2086_70_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(31);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(100);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2086_70_end: ;
}
void Frames::event_func_15356()
{
    // event 2087_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2087_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2087_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (340))) goto event_2087_70_end;
        media.play_id(SOUND_BREVON_JUMP_392, -1, 1);
    }
    event_2087_70_end: ;
}
void Frames::event_func_15357()
{
    // event 2088_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2088_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2088_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (340))) goto event_2088_70_end;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(7);
        ((Active*)get_instance(brevon_3823_instances))->set_y(((Active*)get_instance(brevon_3823_instances))->get_y()-12);
    }
    event_2088_70_end: ;
}
void Frames::event_func_15358()
{
    // event 2089_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2089_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2089_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (370))) goto event_2089_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(35);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-5);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_2089_70_end: ;
}
void Frames::event_func_15359()
{
    // event 2090_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2090_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (6))) goto event_2090_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (370))) goto event_2090_70_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()+50))) goto event_2090_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(85);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2090_70_end: ;
}
void Frames::event_func_15360()
{
    // event 2091_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2091_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2091_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2091_70_end: ;
}
void Frames::event_func_15361()
{
    // event 2092_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2092_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2092_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_2092_70_end;
        media.play_id(SOUND_MUTANT_EYES_375, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_2092_70_end: ;
}
void Frames::event_func_15362()
{
    // event 2093_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2093_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2093_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (70))) goto event_2093_70_end;
        if (!((global_values->get(1)) == (0))) goto event_2093_70_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_li_44_03_ogg_241, 19-1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2093_70_end: ;
}
void Frames::event_func_15363()
{
    // event 2094_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2094_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2094_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (70))) goto event_2094_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (80))) goto event_2094_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+10);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_2094_70_end: ;
}
void Frames::event_func_15364()
{
    // event 2095_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2095_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2095_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (70))) goto event_2095_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (100))) goto event_2095_70_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2095_70_end: ;
}
void Frames::event_func_15365()
{
    // event 2096_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2096_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2096_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (120))) goto event_2096_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(45);
        }
    }
    event_2096_70_end: ;
}
void Frames::event_func_15366()
{
    // event 2097_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2097_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2097_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (140))) goto event_2097_70_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 3);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2097_70_end: ;
}
void Frames::event_func_15367()
{
    // event 2098_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2098_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2098_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (140))) goto event_2098_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-3, 0));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2098_70_end: ;
}
void Frames::event_func_15368()
{
    // event 2099_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2099_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2099_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (170))) goto event_2099_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)%MathHelper()%20) == (10))) goto event_2099_70_end;
        if (not_always_2099_70 > loop_count) {
            not_always_2099_70 = loop_count + 2;
            goto event_2099_70_end;
        }
        not_always_2099_70 = loop_count + 2;
        media.play_id(SOUND_MUTANT_FORM_376, -1, 1);
    }
    event_2099_70_end: ;
}
void Frames::event_func_15369()
{
    // event 2100_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2100_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2100_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (170))) goto event_2100_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)%MathHelper()%10) == (0))) goto event_2100_70_end;
        FrameObject * single_instance_2100_70_0; single_instance_2100_70_0 = NULL;
        // select single: true false false
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator p_it(playerskinmilla_463_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_npctransformbubble_3695(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2100_70_0 == NULL)
                    single_instance_2100_70_0 = new_obj;
            }
        }
        if (single_instance_2100_70_0 == NULL) {
            single_instance_2100_70_0 = add_object(create_npctransformbubble_3695(0, 0), 0);
            single_instance_2100_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2100_70_0))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)*11);
    }
    event_2100_70_end: ;
}
void Frames::event_func_15370()
{
    // event 2101_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2101_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) < (9))) goto event_2101_70_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(2)*0.1);
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_2101_70_end: ;
}
void Frames::event_func_15371()
{
    // event 2102_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2102_70_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (2))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_3695_instances.has_selection()) goto event_2102_70_end;
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 10);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-20, 0));
        }
    }
    event_2102_70_end: ;
}
void Frames::event_func_15372()
{
    // event 2103_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2103_70_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!npctransformbubble_3695_instances.has_selection()) goto event_2103_70_end;
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(brevonknifearm_3824_instances))->alterables->flags.enable(1);
    }
    event_2103_70_end: ;
}
void Frames::event_func_15373()
{
    // event 2104_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2104_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3824_instances))->alterables->flags.is_on(1))) goto event_2104_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3824_instances))->alterables->flags.is_off(2))) goto event_2104_70_end;
        ((Active*)get_instance(brevonknifearm_3824_instances))->alterables->flags.enable(2);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(3);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2104_70_end: ;
}
void Frames::event_func_15374()
{
    // event 2105_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2105_70_end;
        if (!(((Active*)get_instance(brevonknifearm_3824_instances))->alterables->flags.is_on(2))) goto event_2105_70_end;
        ((Active*)get_instance(brevonknifearm_3824_instances))->alterables->values.add(4, (((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)-230)*0.1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1.2-cos_deg(((Active*)get_instance(brevonknifearm_3824_instances))->alterables->values.get(4))*0.2);
        }
    }
    event_2105_70_end: ;
}
void Frames::event_func_15375()
{
    // event 2106_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2106_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_2106_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (500))) goto event_2106_70_end;
        npctransformbubble_3695_instances.clear_selection();
        for (ObjectIterator it(npctransformbubble_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 6);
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
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_2106_70_end: ;
}
void Frames::event_func_15376()
{
    // event 2107_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2107_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2107_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2107_70_end: ;
}
void Frames::event_func_15377()
{
    // event 2108_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2108_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2108_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (60))) goto event_2108_70_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-10, 0));
        }
    }
    event_2108_70_end: ;
}
void Frames::event_func_15378()
{
    // event 2109_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2109_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2109_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_2109_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()-80);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_visible(true);
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_visible(true);
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_visible(true);
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_visible(true);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(435, 2)])
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {(435, 2): 'extra_playerskinsash_435_instances'}
        // {(3820, 2): 'bossmmillahead_3820_instances', (435, 2): 'extra_playerskinsash_435_instances', (24, 2): 'levelcardfade2_24_instances', (3815, 2): 'bossmmillatail_3815_instances', (3816, 2): 'bossmmillabody_3816_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1) {
            group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 = true;
        }
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        bosshatchdoor_3442_instances.clear_selection();
        for (ObjectIterator it(bosshatchdoor_3442_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1184);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_2109_70_end: ;
}
void Frames::event_func_15379()
{
    // event 2110_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2110_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2110_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2110_70_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_2110_70_end: ;
}
void Frames::event_func_15380()
{
    // event 2111_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2111_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2111_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_2111_70_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2111_70_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2111_70_end: ;
}
void Frames::event_func_15381()
{
    // event 2112_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2112_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2112_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (130))) goto event_2112_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_2112_70_end: ;
}
void Frames::event_func_15382()
{
    // event 2113_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2113_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (8))) goto event_2113_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (170))) goto event_2113_70_end;
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
    }
    event_2113_70_end: ;
}
void Frames::event_func_15383()
{
    // event 2115_70
    {
        if (!(group_main_engine_1)) goto event_2115_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1024))) goto event_2115_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()+360))) goto event_2115_70_end;
        if (!((global_values->get(1)) == (4))) goto event_2115_70_end;
        if (once_condition_2115_70) goto event_2115_70_end;
        once_condition_2115_70 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_milla_finish_1) {
            group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2115_70_end: ;
}
void Frames::event_func_15384()
{
    // event 2116_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2116_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_2116_70_end: ;
}
void Frames::event_func_15385()
{
    // event 2117_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2117_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (90))) goto event_2117_70_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_2117_70_end: ;
}
void Frames::event_func_15386()
{
    // event 2118_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_finish_1)) goto event_2118_70_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (90))) goto event_2118_70_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = false;
    
    }
    event_2118_70_end: ;
}
void Frames::event_func_15387()
{
    // event 2119_70
    {
        if (!(group_main_engine_1)) goto event_2119_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10300))) goto event_2119_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_2119_70_end: ;
}
void Frames::event_func_15388()
{
    // event 2120_70
    {
        if (!(group_main_engine_1)) goto event_2120_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10300))) goto event_2120_70_end;
        if (not_always_2120_70 > loop_count) {
            not_always_2120_70 = loop_count + 2;
            goto event_2120_70_end;
        }
        not_always_2120_70 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2120_70_end: ;
}
void Frames::event_func_15389()
{
    // event 2121_70
    {
        if (!(group_main_engine_1)) goto event_2121_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10300))) goto event_2121_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11400))) goto event_2121_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (320))) goto event_2121_70_end;
        if (not_always_2121_70 > loop_count) {
            not_always_2121_70 = loop_count + 2;
            goto event_2121_70_end;
        }
        not_always_2121_70 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 320);
    }
    event_2121_70_end: ;
}
void Frames::event_func_15390()
{
    // event 2122_70
    {
        if (!(group_main_engine_1)) goto event_2122_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (320))) goto event_2122_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11400))) goto event_2122_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (400))) goto event_2122_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2122_70_end: ;
}
void Frames::event_func_15391()
{
    // event 2123_70
    {
        if (!(group_main_engine_1)) goto event_2123_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1024))) goto event_2123_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2123_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2123_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_2123_70_end: ;
}
void Frames::event_func_15392()
{
    // event 2124_70
    {
        if (!(group_main_engine_1)) goto event_2124_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1024))) goto event_2124_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2124_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2124_70_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_2124_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+global_values->get(16)*0.5));
    }
    event_2124_70_end: ;
}
void Frames::event_func_15393()
{
    // event 2125_70
    {
        if (!(group_main_engine_1)) goto event_2125_70_end;
        if (!((global_values->get(4)) < (2))) goto event_2125_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11000))) goto event_2125_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11200))) goto event_2125_70_end;
        global_values->set(4, 2);
        global_values->set(5, 11000);
        global_values->set(6, 720);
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
    event_2125_70_end: ;
}
void Frames::event_func_15394()
{
    // event 2126_70
    {
        if (!(group_main_engine_1)) goto event_2126_70_end;
        if (!((global_values->get(4)) < (3))) goto event_2126_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (12800))) goto event_2126_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (12900))) goto event_2126_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1152))) goto event_2126_70_end;
        global_values->set(4, 3);
        global_values->set(5, 12800);
        global_values->set(6, 1296);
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
    event_2126_70_end: ;
}
void Frames::event_func_15395()
{
    // event 2127_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2127_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (800))) goto event_2127_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_2127_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_2127_70_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2127_70_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2127_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(2))) goto event_2127_70_end;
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
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2127_70_end: ;
}
void Frames::event_func_15396()
{
    // event 2128_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2128_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2128_70_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_2128_70_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 3));
    }
    event_2128_70_end: ;
}
void Frames::event_func_15397()
{
    // event 2129_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2129_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2129_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_2129_70_end: ;
}
void Frames::event_func_15398()
{
    // event 2130_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2130_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2130_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_2130_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_2130_70_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_2130_70_end: ;
}
void Frames::event_func_15399()
{
    // event 2131_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2131_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2131_70_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2131_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2131_70_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-48);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 1296);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+global_values->get(16)*0.5);
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_2131_70_end: ;
}
void Frames::event_func_15400()
{
    // event 2134_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_2134_70_end;
        player_406_instances.clear_selection();
        minibossbulldozerclaw_1899_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibossbulldozerclaw_1899_instances)) goto event_2134_70_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(2)) < (0))) goto event_2134_70_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(2));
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
        // {(1899, 2): 'minibossbulldozerclaw_1899_instances', (406, 2): 'player_406_instances'}
    }
    event_2134_70_end: ;
}
void Frames::event_func_15401()
{
    // event 2135_70
    bool or_result_2135_70 = false;
    bool or_temp_result_2135_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_2135_70_0_end;
        playersensorleftbig_408_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, minibossbulldozerhitbox_1900_instances)) goto or_event_2135_70_0_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1900_instances.has_selection()) goto or_event_2135_70_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2135_70_0_end;
        or_result_2135_70 = true;
        or_temp_result_2135_70_0 = true;
    }
    or_event_2135_70_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    minibossbulldozerhitbox_1900_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_2135_70_0) {
        playermovementvalues_257_instances.save_selection();
        minibossbulldozerhitbox_1900_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 2135_70
    bool or_temp_result_2135_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_2135_70_1_end;
        playersensorrightbig_410_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbulldozerhitbox_1900_instances)) goto or_event_2135_70_1_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1900_instances.has_selection()) goto or_event_2135_70_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_2135_70_1_end;
        or_result_2135_70 = true;
        or_temp_result_2135_70_1 = true;
        or_event_2135_70_1_end: ;
        playersensorrightbig_410_instances.clear_saved_selection();
        if (or_temp_result_2135_70_1) {
            playermovementvalues_257_instances.save_selection();
            minibossbulldozerhitbox_1900_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_2135_70) goto or_final_or_event_2135_70_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        minibossbulldozerhitbox_1900_instances.empty_selection();
        if (or_temp_result_2135_70_0 || or_temp_result_2135_70_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_2135_70_0 || or_temp_result_2135_70_1) {
            minibossbulldozerhitbox_1900_instances.restore_selection();
        }
        if (or_temp_result_2135_70_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_2135_70_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)+((Active*)get_single(minibossbulldozerhitbox_1900_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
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
        // {(257, 2): 'playermovementvalues_257_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (408, 2): 'playersensorleftbig_408_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_2135_70_1_end: ;
}
void Frames::event_func_15402()
{
    // event 2199_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2199_70_end;
        if (!((((Active*)get_instance(bossmmillapawfront_3821_instances))->alterables->values.get(0)) < (50))) goto event_2199_70_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_2199_70_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->alterables->values.add(0, 1);
    }
    event_2199_70_end: ;
}
void Frames::event_func_15403()
{
    // event 2200_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2200_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->move_back();
    }
    event_2200_70_end: ;
}
void Frames::event_func_15404()
{
    // event 2201_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2201_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (bossmmillatail_3815_instances.size()-3))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3815_instances.has_selection()) goto event_2201_70_end;
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2201_70_end: ;
}
void Frames::event_func_15405()
{
    // event 2202_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2202_70_end;
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->move_back();
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(bossmmillaearback_3814_instances))->move_back();
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->move_back();
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->move_back();
        ((Active*)get_instance(bossmmillafoot_3819_instances))->move_back();
        ((Active*)get_instance(bossmmillaleg_3817_instances))->move_back();
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2202_70_end: ;
}
void Frames::event_func_15406()
{
    // event 2203_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2203_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (bossmmillatail_3815_instances.size()-3))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3815_instances.has_selection()) goto event_2203_70_end;
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2203_70_end: ;
}
void Frames::event_func_15407()
{
    // event 2204_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2204_70_end;
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->move_back();
        ((Active*)get_instance(bossmmillapawback_3813_instances))->move_back();
        ((Active*)get_instance(bossmmillafootback_3811_instances))->move_back();
    }
    event_2204_70_end: ;
}
void Frames::event_func_15408()
{
    // event 2205_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2205_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2205_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_2205_70_end: ;
}
void Frames::event_func_15409()
{
    // event 2206_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2206_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2206_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_direction(0);
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_direction(0);
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_direction(0);
    }
    event_2206_70_end: ;
}
void Frames::event_func_15410()
{
    // event 2207_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2207_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2207_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_direction(16);
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_direction(16);
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_direction(16);
    }
    event_2207_70_end: ;
}
void Frames::event_func_15411()
{
    // event 2208_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2208_70_end;
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_y(get_min(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(6))*6*get_max(((Active*)*it)->alterables->values.get(7), ((Active*)*it)->alterables->values.get(10))+16*((Active*)*it)->alterables->values.get(8)-(-5+get_abs(sin_deg(((Active*)*it)->alterables->values.get(6)))*8)*((Active*)*it)->alterables->values.get(9));
        }
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_y()-8);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_y(((Active*)get_instance(bossmmillapawback_3813_instances))->get_y()-8);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillafoot_3819_instances))->get_y()-12);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-92*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-36*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)+20*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(4)-84*((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12)+cos_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))*((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_y(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(5)-sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
        }
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+4)%MathHelper()%360);
        }
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(4)-(-4+((Active*)*it)->alterables->values.get(0)*32)*((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-84*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-52*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-4*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_y(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_y(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossmmillatailend_3825_instances))->force_frame(0);
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_x(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(4)-36*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_angle(0, 0);
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_angle(0, 0);
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_2208_70_end: ;
}
void Frames::event_func_15412()
{
    // event 2209_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2209_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*-10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3814_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_instance(bossmmillapawback_3813_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3812_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*-4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30)*6*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillaleg_3817_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_instance(bossmmillafoot_3819_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*-4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_x(((Active*)get_instance(bossmmillafootback_3811_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*-4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_angle(0, 0);
    }
    event_2209_70_end: ;
}
void Frames::event_func_15413()
{
    // event 2210_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2210_70_end;
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_instance(bossmmillafoot_3819_instances))->get_x()-16*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillaleg_3817_instances))->get_y()+4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_x(((Active*)get_instance(bossmmillaleg_3817_instances))->get_x()-8*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_y()+4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_x()-16*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_instance(bossmmillapawback_3813_instances))->get_x()+16*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_x(((Active*)get_instance(bossmmillaarmback_3812_instances))->get_x()+8*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)*it)->alterables->values.get(0)*6)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)*it)->alterables->values.get(6))*8)*((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(12));
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_x(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_x(((Active*)get_instance(bossmmillaearback_3814_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_angle()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3814_instances))->get_angle()-sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_x(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_x(((Active*)get_instance(bossmmillafootback_3811_instances))->get_x()-16*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
    }
    event_2210_70_end: ;
}
void Frames::event_func_15414()
{
    // event 2211_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2211_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2211_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+6)%MathHelper()%360);
        }
        ((Active*)get_instance(bossmmillatailend_3825_instances))->force_frame(1);
    }
    event_2211_70_end: ;
}
void Frames::event_func_15415()
{
    // event 2212_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2212_70_end;
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_x()+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_y(get_min(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+get_abs(((Active*)*it)->alterables->values.get(13))*4*((Active*)*it)->alterables->values.get(9))%MathHelper()%360);
        }
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_instance(bossmmillafoot_3819_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_y(get_min(((Active*)get_instance(bossmmillafoot_3819_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_instance(bossmmillapawback_3813_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_y(get_min(((Active*)get_instance(bossmmillapawback_3813_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-(-5+get_abs(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30))*8)*((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_single(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_x(((Active*)get_instance(bossmmillaleg_3817_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillaleg_3817_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_x(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_x(((Active*)get_instance(bossmmillaarmback_3812_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3812_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_angle()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3814_instances))->get_angle()-sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_x(((Active*)get_instance(bossmmillafootback_3811_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_y(get_min(((Active*)get_instance(bossmmillafootback_3811_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(3)+32));
    }
    event_2212_70_end: ;
}
void Frames::event_func_15416()
{
    // event 2213_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2213_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2213_70_end;
        if (not_always_2213_70 > loop_count) {
            not_always_2213_70 = loop_count + 2;
            goto event_2213_70_end;
        }
        not_always_2213_70 = loop_count + 2;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_2213_70_end: ;
}
void Frames::event_func_15417()
{
    // event 2214_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2214_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2214_70_end;
        if (not_always_2214_70 > loop_count) {
            not_always_2214_70 = loop_count + 2;
            goto event_2214_70_end;
        }
        not_always_2214_70 = loop_count + 2;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_2214_70_end: ;
}
void Frames::event_func_15418()
{
    // event 2215_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2215_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*1.5)+20)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10)+(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*5)*((Active*)*it)->alterables->values.get(0)*2)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*30-20)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_angle(((Active*)get_instance(bossmmillafoot_3819_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_instance(bossmmillafoot_3819_instances))->get_x()+((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_y(((Active*)get_instance(bossmmillafoot_3819_instances))->get_y()+15*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_x(((Active*)get_instance(bossmmillaleg_3817_instances))->get_x()+((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillaleg_3817_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_angle(((Active*)get_instance(bossmmillafootback_3811_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_angle(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_angle(((Active*)get_instance(bossmmillapawback_3813_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_y(((Active*)get_instance(bossmmillapawback_3813_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_instance(bossmmillapawback_3813_instances))->get_x()-10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*5)*((Active*)*it)->alterables->values.get(0)*8+((Active*)*it)->alterables->values.get(0)*3-get_min(((Active*)*it)->alterables->values.get(0), 1)*4)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_angle(((Active*)get_instance(bossmmillatailend_3825_instances))->get_angle()-(30+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-180)*30)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30)*6*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*10)*-20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3814_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)*10)*20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3818_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3812_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_y(((Active*)get_instance(bossmmillafootback_3811_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(10));
    }
    event_2215_70_end: ;
}
void Frames::event_func_15419()
{
    // event 2216_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2216_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2216_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)*19+((Active*)*it)->alterables->values.get(3)-120+sin_deg(((Active*)*it)->alterables->values.get(6))*4)*0.05);
        }
    }
    event_2216_70_end: ;
}
void Frames::event_func_15420()
{
    // event 2217_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2217_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*1.5)+20)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*30-20)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(11), 0);
        }
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_angle(((Active*)get_instance(bossmmillafoot_3819_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_x(((Active*)get_instance(bossmmillafoot_3819_instances))->get_x()+((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_y(((Active*)get_instance(bossmmillafoot_3819_instances))->get_y()+15*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_x(((Active*)get_instance(bossmmillaleg_3817_instances))->get_x()+((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_y(((Active*)get_instance(bossmmillaleg_3817_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_angle(((Active*)get_instance(bossmmillafootback_3811_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_angle(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_angle(((Active*)get_instance(bossmmillapawback_3813_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3821_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_y(((Active*)get_instance(bossmmillapawback_3813_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_x(((Active*)get_instance(bossmmillapawback_3813_instances))->get_x()-10*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11));
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(((Active*)*it)->alterables->values.get(0)*3-get_min(((Active*)*it)->alterables->values.get(0), 1)*4)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3820_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3822_instances))->get_angle()-20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3814_instances))->get_angle()-20*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(11)*((Active*)get_instance(bossmmillahead_3820_instances, default_active_instance))->alterables->values.get(12), 0);
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-20*((Active*)*it)->alterables->values.get(11)*((Active*)*it)->alterables->values.get(12), 0);
        }
    }
    event_2217_70_end: ;
}
void Frames::event_func_15421()
{
    // event 2218_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2218_70_end;
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bossmmillatail_3815_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3815_instances.has_selection()) goto event_2218_70_end;
        {
            FrameObject * parent = ((Active*)get_single(bossmmillatail_3815_instances));
            if (parent == NULL) goto pos_end_2218_70_0;
            ((Active*)get_instance(bossmmillatailend_3825_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2218_70_0: ;
        }
    }
    event_2218_70_end: ;
}
void Frames::event_func_15422()
{
    // event 2219_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2219_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (0))) goto event_2219_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(7)) == (0))) goto event_2219_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(6)) < (4))) goto event_2219_70_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_2219_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(5, 0);
    }
    event_2219_70_end: ;
}
void Frames::event_func_15423()
{
    // event 2220_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2220_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (0))) goto event_2220_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(7)) == (0))) goto event_2220_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(6)) >= (4))) goto event_2220_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.add(6, 1);
    }
    event_2220_70_end: ;
}
void Frames::event_func_15424()
{
    // event 2221_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2221_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (0))) goto event_2221_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(7)) > (0))) goto event_2221_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(7));
    }
    event_2221_70_end: ;
}
void Frames::event_func_15425()
{
    // event 2222_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2222_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (1))) goto event_2222_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.1, 1));
        }
    }
    event_2222_70_end: ;
}
void Frames::event_func_15426()
{
    // event 2223_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2223_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (1))) goto event_2223_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(4)) > (4))) goto event_2223_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(5, 0);
    }
    event_2223_70_end: ;
}
void Frames::event_func_15427()
{
    // event 2224_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2224_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (2))) goto event_2224_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2224_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
        }
    }
    event_2224_70_end: ;
}
void Frames::event_func_15428()
{
    // event 2225_70
    bool or_result_2225_70 = false;
    bool or_temp_result_2225_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2225_70_0_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2225_70_0_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2225_70_0_end;
        or_result_2225_70 = true;
        or_temp_result_2225_70_0 = true;
    }
    or_event_2225_70_0_end: ;
    bossmmillatailend_3825_instances.clear_saved_selection();
    bossmmillahead_3820_instances.clear_saved_selection();
    if (or_temp_result_2225_70_0) {
        bossmmillatailend_3825_instances.save_selection();
        bossmmillahead_3820_instances.save_selection();
    }
    // event 2225_70
    bool or_temp_result_2225_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2225_70_1_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2225_70_1_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2225_70_1_end;
        or_result_2225_70 = true;
        or_temp_result_2225_70_1 = true;
        or_event_2225_70_1_end: ;
        if (or_temp_result_2225_70_1) {
            bossmmillatailend_3825_instances.save_selection();
            bossmmillahead_3820_instances.save_selection();
        }
        if (!or_result_2225_70) goto or_final_or_event_2225_70_1_end;
        bossmmillatailend_3825_instances.empty_selection();
        bossmmillahead_3820_instances.empty_selection();
        if (or_temp_result_2225_70_0 || or_temp_result_2225_70_1) {
            bossmmillatailend_3825_instances.restore_selection();
        }
        if (or_temp_result_2225_70_0 || or_temp_result_2225_70_1) {
            bossmmillahead_3820_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
        }
    }
    or_final_or_event_2225_70_1_end: ;
}
void Frames::event_func_15429()
{
    // event 2226_70
    bool or_result_2226_70 = false;
    bool or_temp_result_2226_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2226_70_0_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2226_70_0_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2226_70_0_end;
        or_result_2226_70 = true;
        or_temp_result_2226_70_0 = true;
    }
    or_event_2226_70_0_end: ;
    bossmmillatailend_3825_instances.clear_saved_selection();
    bossmmillahead_3820_instances.clear_saved_selection();
    if (or_temp_result_2226_70_0) {
        bossmmillatailend_3825_instances.save_selection();
        bossmmillahead_3820_instances.save_selection();
    }
    // event 2226_70
    bool or_temp_result_2226_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2226_70_1_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2226_70_1_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2226_70_1_end;
        or_result_2226_70 = true;
        or_temp_result_2226_70_1 = true;
        or_event_2226_70_1_end: ;
        if (or_temp_result_2226_70_1) {
            bossmmillatailend_3825_instances.save_selection();
            bossmmillahead_3820_instances.save_selection();
        }
        if (!or_result_2226_70) goto or_final_or_event_2226_70_1_end;
        bossmmillatailend_3825_instances.empty_selection();
        bossmmillahead_3820_instances.empty_selection();
        if (or_temp_result_2226_70_0 || or_temp_result_2226_70_1) {
            bossmmillatailend_3825_instances.restore_selection();
        }
        if (or_temp_result_2226_70_0 || or_temp_result_2226_70_1) {
            bossmmillahead_3820_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
        }
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_2226_70_1_end: ;
}
void Frames::event_func_15430()
{
    // event 2227_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2227_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (2))) goto event_2227_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(5)) > (0))) goto event_2227_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2227_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 0);
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(12)*50);
        }
    }
    event_2227_70_end: ;
}
void Frames::event_func_15431()
{
    // event 2228_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2228_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (3))) goto event_2228_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(5)) < (60))) goto event_2228_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.1, 1));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
        }
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.add(5, 1);
    }
    event_2228_70_end: ;
}
void Frames::event_func_15432()
{
    // event 2229_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2229_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (3))) goto event_2229_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(5)) >= (60))) goto event_2229_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
        }
    }
    event_2229_70_end: ;
}
void Frames::event_func_15433()
{
    // event 2230_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2230_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (3))) goto event_2230_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(5)) >= (60))) goto event_2230_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2230_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(3, 0);
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(12)*50);
        }
    }
    event_2230_70_end: ;
}
void Frames::event_func_15434()
{
    // event 2231_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2231_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(6)) > (6))) goto event_2231_70_end;
        ((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.set(6, 0);
    }
    event_2231_70_end: ;
}
void Frames::event_func_15435()
{
    // event 2232_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2232_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (4))) goto event_2232_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+0.1, 1));
        }
    }
    event_2232_70_end: ;
}
void Frames::event_func_15436()
{
    // event 2233_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2233_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (4))) goto event_2233_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2233_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, -1);
        }
    }
    event_2233_70_end: ;
}
void Frames::event_func_15437()
{
    // event 2234_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2234_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (4))) goto event_2234_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1711_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2234_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_2234_70_end: ;
}
void Frames::event_func_15438()
{
    // event 2235_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2235_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (4))) goto event_2235_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2235_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(15)*3);
        }
    }
    event_2235_70_end: ;
}
void Frames::event_func_15439()
{
    // event 2236_70
    bool or_result_2236_70 = false;
    bool or_temp_result_2236_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2236_70_0_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2236_70_0_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2236_70_0_end;
        or_result_2236_70 = true;
        or_temp_result_2236_70_0 = true;
    }
    or_event_2236_70_0_end: ;
    bossmmillatailend_3825_instances.clear_saved_selection();
    bossmmillahead_3820_instances.clear_saved_selection();
    if (or_temp_result_2236_70_0) {
        bossmmillatailend_3825_instances.save_selection();
        bossmmillahead_3820_instances.save_selection();
    }
    // event 2236_70
    bool or_temp_result_2236_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2236_70_1_end;
        bossmmillatailend_3825_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3825_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3825_instances.has_selection()) goto or_event_2236_70_1_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1711_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto or_event_2236_70_1_end;
        or_result_2236_70 = true;
        or_temp_result_2236_70_1 = true;
        or_event_2236_70_1_end: ;
        if (or_temp_result_2236_70_1) {
            bossmmillatailend_3825_instances.save_selection();
            bossmmillahead_3820_instances.save_selection();
        }
        if (!or_result_2236_70) goto or_final_or_event_2236_70_1_end;
        bossmmillatailend_3825_instances.empty_selection();
        bossmmillahead_3820_instances.empty_selection();
        if (or_temp_result_2236_70_0 || or_temp_result_2236_70_1) {
            bossmmillatailend_3825_instances.restore_selection();
        }
        if (or_temp_result_2236_70_0 || or_temp_result_2236_70_1) {
            bossmmillahead_3820_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0-((Active*)*it)->alterables->values.get(15));
        }
    }
    or_final_or_event_2236_70_1_end: ;
}
void Frames::event_func_15440()
{
    // event 2237_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2237_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3825_instances))->alterables->values.get(3)) == (4))) goto event_2237_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (0.5))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3820_instances.has_selection()) goto event_2237_70_end;
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 270);
        }
    }
    event_2237_70_end: ;
}
