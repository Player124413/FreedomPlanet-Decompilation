#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8086()
{
    // event 1823_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1823_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (350))) goto event_1823_33_end;
        if (once_condition_1823_33) goto event_1823_33_end;
        once_condition_1823_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1823_33_end: ;
}
void Frames::event_func_8087()
{
    // event 1824_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1824_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (360))) goto event_1824_33_end;
        if (once_condition_1824_33) goto event_1824_33_end;
        once_condition_1824_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1824_33_end: ;
}
void Frames::event_func_8088()
{
    // event 1825_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1825_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) > (360))) goto event_1825_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(1)) == (0))) goto event_1825_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) >= (frame_left()-50))) goto event_1825_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)) < (1))) goto event_1825_33_end;
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.add(0, 0.025);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(11, 0.25);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 8-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*8);
    }
    event_1825_33_end: ;
}
void Frames::event_func_8089()
{
    // event 1826_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1826_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) > (360))) goto event_1826_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(1)) == (0))) goto event_1826_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) >= (frame_left()-50))) goto event_1826_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13)) > (0))) goto event_1826_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(13, 0.25);
    }
    event_1826_33_end: ;
}
void Frames::event_func_8090()
{
    // event 1827_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1827_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (380))) goto event_1827_33_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(10);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(10);
        }
    }
    event_1827_33_end: ;
}
void Frames::event_func_8091()
{
    // event 1828_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1828_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (440))) goto event_1828_33_end;
        if (not_always_1828_33 > loop_count) {
            not_always_1828_33 = loop_count + 2;
            goto event_1828_33_end;
        }
        not_always_1828_33 = loop_count + 2;
        media.play_id(SOUND_SERP_MADLAUGH_193, -1, 1);
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_direction(2);
    }
    event_1828_33_end: ;
}
void Frames::event_func_8092()
{
    // event 1829_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1829_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (400))) goto event_1829_33_end;
        if (not_always_1829_33 > loop_count) {
            not_always_1829_33 = loop_count + 2;
            goto event_1829_33_end;
        }
        not_always_1829_33 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1829_33_end: ;
}
void Frames::event_func_8093()
{
    // event 1830_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1830_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (490))) goto event_1830_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1830_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1830_33_end: ;
}
void Frames::event_func_8094()
{
    // event 1831_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1831_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (484))) goto event_1831_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1831_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 3);
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
            ((Active*)*it)->alterables->flags.enable(8);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 30));
        FrameObject * single_instance_1831_33_0; single_instance_1831_33_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1831_33_0 == NULL)
                    single_instance_1831_33_0 = new_obj;
            }
        }
        if (single_instance_1831_33_0 == NULL) {
            single_instance_1831_33_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1831_33_0->destroy();
        }
        global_values->set(1, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
    }
    event_1831_33_end: ;
}
void Frames::event_func_8095()
{
    // event 1832_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1832_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) >= (484))) goto event_1832_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1832_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1832_33_end;
        if (once_condition_1832_33) goto event_1832_33_end;
        once_condition_1832_33 = true;
        FrameObject * single_instance_1832_33_0; single_instance_1832_33_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1832_33_0 == NULL)
                    single_instance_1832_33_0 = new_obj;
            }
        }
        if (single_instance_1832_33_0 == NULL) {
            single_instance_1832_33_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1832_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1832_33_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_1832_33_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(6, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(5, 2);
    }
    event_1832_33_end: ;
}
void Frames::event_func_8096()
{
    // event 1833_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1833_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) >= (484))) goto event_1833_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1833_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 0.1);
    }
    event_1833_33_end: ;
}
void Frames::event_func_8097()
{
    // event 1834_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1834_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (484))) goto event_1834_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1834_33_end: ;
}
void Frames::event_func_8098()
{
    // event 1835_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1835_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) >= (484))) goto event_1835_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-4, -100));
    }
    event_1835_33_end: ;
}
void Frames::event_func_8099()
{
    // event 1836_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1836_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (520))) goto event_1836_33_end;
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(13, 3);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(12, 90);
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_direction(0);
    }
    event_1836_33_end: ;
}
void Frames::event_func_8100()
{
    // event 1837_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1837_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(1)) == (1))) goto event_1837_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13)) < (15))) goto event_1837_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(13, 0.2);
    }
    event_1837_33_end: ;
}
void Frames::event_func_8101()
{
    // event 1838_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1838_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(1)) == (1))) goto event_1838_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)-0.05, 0));
    }
    event_1838_33_end: ;
}
void Frames::event_func_8102()
{
    // event 1856_33
    {
        if (!(group_main_engine_1)) goto event_1856_33_end;
        if (!((global_values->get(4)) < (2))) goto event_1856_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8430))) goto event_1856_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (9430))) goto event_1856_33_end;
        global_values->set(4, 2);
        global_values->set(5, 8430);
        global_values->set(6, 608);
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
    event_1856_33_end: ;
}
void Frames::event_func_8103()
{
    // event 1857_33
    {
        if (!(group_main_engine_1)) goto event_1857_33_end;
        if (!((global_values->get(4)) < (3))) goto event_1857_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10560))) goto event_1857_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11560))) goto event_1857_33_end;
        global_values->set(4, 3);
        global_values->set(5, 10880);
        global_values->set(6, 560);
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
    event_1857_33_end: ;
}
void Frames::event_func_8104()
{
    // event 1858_33
    {
        if (!(group_main_engine_1)) goto event_1858_33_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1858_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->get_x()-240))) goto event_1858_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) < (((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->get_x()+240))) goto event_1858_33_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_y()) > (((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->get_y()))) goto event_1858_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1858_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1858_33_end;
        if (!((global_values->get(4)) < (3))) goto event_1858_33_end;
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_1 = true;
        }
    }
    event_1858_33_end: ;
}
void Frames::event_func_8105()
{
    // event 1861_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1861_33_end;
        if (once_condition_1861_33) goto event_1861_33_end;
        once_condition_1861_33 = true;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_x());
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->set_visible(true);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->set_visible(true);
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->set_visible(true);
    }
    event_1861_33_end: ;
}
void Frames::event_func_8106()
{
    // event 1862_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1862_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1862_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 336);
    }
    event_1862_33_end: ;
}
void Frames::event_func_8107()
{
    // event 1863_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1863_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)))) goto event_1863_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3));
    }
    event_1863_33_end: ;
}
void Frames::event_func_8108()
{
    // event 1864_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1864_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(8))*8);
        }
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->set_angle(((Active*)get_instance(minibosssamuwheel_1998_instances))->alterables->values.get(0), 0);
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->alterables->values.set(0, (((Active*)get_instance(minibosssamuwheel_1998_instances))->alterables->values.get(0)+12)%MathHelper()%360);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(8)-60)*8);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(8)-60)*8);
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(8))*8);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->set_angle(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2), 0);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->set_angle(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2), 0);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
        }
        ((Active*)get_instance(bossgate_2003_instances))->move_back();
    }
    event_1864_33_end: ;
}
void Frames::event_func_8109()
{
    // event 1868_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1868_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(8))*-10+((Active*)get_instance(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(5)*-2.5);
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(5)*-2.5);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*-56+sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*-56+cos_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(8))*10+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(5)*-2.5);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*56+sin_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*56+cos_deg(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(9))*40);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+8)%MathHelper()%360);
        }
    }
    event_1868_33_end: ;
}
void Frames::event_func_8110()
{
    // event 1876_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1876_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1876_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 8);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1876_33_end: ;
}
void Frames::event_func_8111()
{
    // event 1877_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1877_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1877_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1877_33_end: ;
}
void Frames::event_func_8112()
{
    // event 1878_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1)) goto event_1878_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1878_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = true;
        }
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_x(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_y(((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(4)+120);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1878_33_end: ;
}
void Frames::event_func_8113()
{
    // event 1880_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1880_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)) < (0))) goto event_1880_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1880_33_end: ;
}
void Frames::event_func_8114()
{
    // event 1881_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1881_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)) > (0))) goto event_1881_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1881_33_end: ;
}
void Frames::event_func_8115()
{
    // event 1882_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1882_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)) < (0))) goto event_1882_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+0.2, 0));
    }
    event_1882_33_end: ;
}
void Frames::event_func_8116()
{
    // event 1883_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1883_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)) > (0))) goto event_1883_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)-0.2, 0));
    }
    event_1883_33_end: ;
}
void Frames::event_func_8117()
{
    // event 1884_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1884_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1884_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)-4, -40));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1884_33_end: ;
}
void Frames::event_func_8118()
{
    // event 1885_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1885_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1885_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)-4, -40));
    }
    event_1885_33_end: ;
}
void Frames::event_func_8119()
{
    // event 1890_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1890_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1890_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)) > (-40))) goto event_1890_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)-4, -40));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.enable(1);
    }
    event_1890_33_end: ;
}
void Frames::event_func_8120()
{
    // event 1891_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1891_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1891_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)) > (-40))) goto event_1891_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)-4, -40));
    }
    event_1891_33_end: ;
}
void Frames::event_func_8121()
{
    // event 1892_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1892_33_end;
        minibosssamulefthand_1999_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, breakablefloor2_1885_instances)) goto event_1892_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.is_on(1))) goto event_1892_33_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1892_33_end: ;
}
void Frames::event_func_8122()
{
    // event 1893_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1893_33_end;
        minibosssamulefthand_1999_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, breakablefloor1_1884_instances)) goto event_1893_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.is_on(1))) goto event_1893_33_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1893_33_end: ;
}
void Frames::event_func_8123()
{
    // event 1894_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1894_33_end;
        minibosssamulefthand_1999_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamulefthand_1999_instances, playercharactersensor_400_instances)) goto event_1894_33_end;
        if (!(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.is_on(1))) goto event_1894_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) goto event_1894_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1894_33_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1894_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-8);
    }
    event_1894_33_end: ;
}
void Frames::event_func_8124()
{
    // event 1895_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1895_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1895_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)) > (0))) goto event_1895_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1895_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(0)+5, -30));
    }
    event_1895_33_end: ;
}
void Frames::event_func_8125()
{
    // event 1896_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1896_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1896_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)) > (0))) goto event_1896_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1896_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(0)-5, 30));
    }
    event_1896_33_end: ;
}
void Frames::event_func_8126()
{
    // event 1897_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1897_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (60))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1897_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.disable(1);
    }
    event_1897_33_end: ;
}
void Frames::event_func_8127()
{
    // event 1899_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1899_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1899_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)) > (-40))) goto event_1899_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)-8, -40));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(0)-4, -56));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.enable(1);
    }
    event_1899_33_end: ;
}
void Frames::event_func_8128()
{
    // event 1900_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1900_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1900_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)) > (-40))) goto event_1900_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+4);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)+16, 72));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)-8, -40));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(0)+4, 56));
    }
    event_1900_33_end: ;
}
void Frames::event_func_8129()
{
    // event 1901_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1901_33_end;
        minibosssamurighthand_2000_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, breakablefloor2_1885_instances)) goto event_1901_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.is_on(1))) goto event_1901_33_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1901_33_end: ;
}
void Frames::event_func_8130()
{
    // event 1902_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1902_33_end;
        minibosssamurighthand_2000_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, breakablefloor1_1884_instances)) goto event_1902_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.is_on(1))) goto event_1902_33_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(24, -6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1902_33_end: ;
}
void Frames::event_func_8131()
{
    // event 1903_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1903_33_end;
        minibosssamurighthand_2000_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibosssamurighthand_2000_instances, playercharactersensor_400_instances)) goto event_1903_33_end;
        if (!(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.is_on(1))) goto event_1903_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()))) goto event_1903_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1903_33_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1903_33_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)*-8);
    }
    event_1903_33_end: ;
}
void Frames::event_func_8132()
{
    // event 1904_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1904_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1904_33_end;
        if (!((((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)) > (0))) goto event_1904_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1904_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(0)-5, 30));
    }
    event_1904_33_end: ;
}
void Frames::event_func_8133()
{
    // event 1905_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1905_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (90))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1905_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)) > (0))) goto event_1905_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1905_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(0)+5, -30));
    }
    event_1905_33_end: ;
}
void Frames::event_func_8134()
{
    // event 1906_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1906_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1906_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)-4, 40));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(0)+4, 56));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)+10, 40));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.disable(1);
    }
    event_1906_33_end: ;
}
void Frames::event_func_8135()
{
    // event 1907_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1)) goto event_1907_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1907_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 6);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(1)-4, 40));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(0)-4, -56));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(1)+10, 40));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->flags.disable(1);
    }
    event_1907_33_end: ;
}
void Frames::event_func_8136()
{
    // event 1910_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1910_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1910_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 135));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), -135));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 2);
        }
    }
    event_1910_33_end: ;
}
void Frames::event_func_8137()
{
    // event 1911_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1911_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1911_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)) >= (135))) goto event_1911_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1911_33_end: ;
}
void Frames::event_func_8138()
{
    // event 1913_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1913_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1913_33_end;
        FrameObject * single_instance_1913_33_0; single_instance_1913_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1913_33_0 == NULL)
                    single_instance_1913_33_0 = new_obj;
            }
        }
        if (single_instance_1913_33_0 == NULL) {
            single_instance_1913_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1913_33_0->destroy();
        }
        FrameObject * single_instance_1913_33_1; single_instance_1913_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1913_33_1 == NULL)
                    single_instance_1913_33_1 = new_obj;
            }
        }
        if (single_instance_1913_33_1 == NULL) {
            single_instance_1913_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1913_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1913_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1913_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1913_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_1913_33_0))->set_direction(8);
    }
    event_1913_33_end: ;
}
void Frames::event_func_8139()
{
    // event 1914_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1914_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1914_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1914_33_0; single_instance_1914_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1914_33_0 == NULL)
                    single_instance_1914_33_0 = new_obj;
            }
        }
        if (single_instance_1914_33_0 == NULL) {
            single_instance_1914_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1914_33_0->destroy();
        }
        FrameObject * single_instance_1914_33_1; single_instance_1914_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1914_33_1 == NULL)
                    single_instance_1914_33_1 = new_obj;
            }
        }
        if (single_instance_1914_33_1 == NULL) {
            single_instance_1914_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1914_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1914_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1914_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_1914_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1914_33_0))->set_direction(24);
    }
    event_1914_33_end: ;
}
void Frames::event_func_8140()
{
    // event 1915_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1915_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1915_33_end;
        FrameObject * single_instance_1915_33_0; single_instance_1915_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1915_33_0 == NULL)
                    single_instance_1915_33_0 = new_obj;
            }
        }
        if (single_instance_1915_33_0 == NULL) {
            single_instance_1915_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1915_33_0->destroy();
        }
        FrameObject * single_instance_1915_33_1; single_instance_1915_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1915_33_1 == NULL)
                    single_instance_1915_33_1 = new_obj;
            }
        }
        if (single_instance_1915_33_1 == NULL) {
            single_instance_1915_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1915_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1915_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1915_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1915_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_1915_33_0))->set_direction(8);
    }
    event_1915_33_end: ;
}
void Frames::event_func_8141()
{
    // event 1916_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1916_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1916_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1916_33_0; single_instance_1916_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1916_33_0 == NULL)
                    single_instance_1916_33_0 = new_obj;
            }
        }
        if (single_instance_1916_33_0 == NULL) {
            single_instance_1916_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1916_33_0->destroy();
        }
        FrameObject * single_instance_1916_33_1; single_instance_1916_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1916_33_1 == NULL)
                    single_instance_1916_33_1 = new_obj;
            }
        }
        if (single_instance_1916_33_1 == NULL) {
            single_instance_1916_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1916_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1916_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1916_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_1916_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1916_33_0))->set_direction(24);
    }
    event_1916_33_end: ;
}
void Frames::event_func_8142()
{
    // event 1917_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1917_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1917_33_end;
        FrameObject * single_instance_1917_33_0; single_instance_1917_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1917_33_0 == NULL)
                    single_instance_1917_33_0 = new_obj;
            }
        }
        if (single_instance_1917_33_0 == NULL) {
            single_instance_1917_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1917_33_0->destroy();
        }
        FrameObject * single_instance_1917_33_1; single_instance_1917_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamulefthand_1999_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1917_33_1 == NULL)
                    single_instance_1917_33_1 = new_obj;
            }
        }
        if (single_instance_1917_33_1 == NULL) {
            single_instance_1917_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1917_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1917_33_1))->set_angle(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1917_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1917_33_0))->alterables->values.set(0, 5);
        ((Active*)((Active*)single_instance_1917_33_0))->set_direction(8);
    }
    event_1917_33_end: ;
}
void Frames::event_func_8143()
{
    // event 1918_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1918_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (21))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1918_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1918_33_0; single_instance_1918_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1918_33_0 == NULL)
                    single_instance_1918_33_0 = new_obj;
            }
        }
        if (single_instance_1918_33_0 == NULL) {
            single_instance_1918_33_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1918_33_0->destroy();
        }
        FrameObject * single_instance_1918_33_1; single_instance_1918_33_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosssamurighthand_2000_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectgunspark_1960(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1918_33_1 == NULL)
                    single_instance_1918_33_1 = new_obj;
            }
        }
        if (single_instance_1918_33_1 == NULL) {
            single_instance_1918_33_1 = add_object(create_effectgunspark_1960(0, 0), 0);
            single_instance_1918_33_1->destroy();
        }
        ((Active*)((Active*)single_instance_1918_33_1))->set_angle(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+90, 0);
        ((Active*)((Active*)single_instance_1918_33_0))->alterables->values.set(1, ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+180);
        ((Active*)((Active*)single_instance_1918_33_0))->alterables->values.set(0, 5);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1918_33_0))->set_direction(24);
    }
    event_1918_33_end: ;
}
void Frames::event_func_8144()
{
    // event 1920_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1920_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1920_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 0));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 2);
        }
    }
    event_1920_33_end: ;
}
void Frames::event_func_8145()
{
    // event 1921_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1)) goto event_1921_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1921_33_end;
        if (!((((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)) <= (0))) goto event_1921_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = true;
        }
    }
    event_1921_33_end: ;
}
void Frames::event_func_8146()
{
    // event 1925_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_1925_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1925_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), -90));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10)*0.25);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_1925_33_end: ;
}
void Frames::event_func_8147()
{
    // event 1926_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_1926_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1926_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 90));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10)*0.25);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_1926_33_end: ;
}
void Frames::event_func_8148()
{
    // event 1930_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_1930_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1930_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(minibosssamuwheel_1998_instances))->alterables->values.add(0, 4);
    }
    event_1930_33_end: ;
}
void Frames::event_func_8149()
{
    // event 1938_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_1938_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1938_33_end;
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_min(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)+((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10)*0.25, 0));
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_1938_33_end: ;
}
void Frames::event_func_8150()
{
    // event 1939_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1)) goto event_1939_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1939_33_end;
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10), 0));
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.5, 2));
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+sin_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*-56+cos_deg(((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, get_max(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)-((Active*)get_single(minibosssamu_2001_instances, default_active_instance))->alterables->values.get(10)*0.25, 0));
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, cos_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+sin_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, sin_deg(0-((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*56+cos_deg(((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.get(2)*0.75)*40);
    }
    event_1939_33_end: ;
}
void Frames::event_func_8151()
{
    // event 1941_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1941_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1941_33_end;
        if (not_always_1941_33 > loop_count) {
            not_always_1941_33 = loop_count + 2;
            goto event_1941_33_end;
        }
        not_always_1941_33 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = true;
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->force_animation(8);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->force_animation(8);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(0, -56);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(1, -20);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(0, 56);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(1, -20);
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->alterables->values.set(2, -45);
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->alterables->values.set(2, 45);
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1941_33_end: ;
}
void Frames::event_func_8152()
{
    // event 1945_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1945_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) >= (26))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1945_33_end;
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.2, -12));
        }
    }
    event_1945_33_end: ;
}
void Frames::event_func_8153()
{
    // event 1948_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1948_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1948_33_end;
        ((Active*)get_instance(bossgate_2003_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(bossgate_2003_instances))->set_y(((Active*)get_instance(bossgate_2003_instances))->get_y()-4);
    }
    event_1948_33_end: ;
}
void Frames::event_func_8154()
{
    // event 1949_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1949_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1949_33_end;
        if (!((((Active*)get_instance(bossgate_2003_instances))->alterables->values.get(0)) >= (24))) goto event_1949_33_end;
        if (once_condition_1949_33) goto event_1949_33_end;
        once_condition_1949_33 = true;
        enemysuperturretus_1952_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1952(10813, 509), 3);
            enemysuperturretus_1952_instances.add_back();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1949_33_end: ;
}
void Frames::event_func_8155()
{
    // event 1950_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1950_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) == (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1950_33_end;
        if (!((((Active*)get_instance(bossgate_2003_instances))->alterables->values.get(0)) >= (48))) goto event_1950_33_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        enemysuperturretus_1952_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysuperturretus_1952(10931, 550), 3);
            enemysuperturretus_1952_instances.add_back();
        }
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
    }
    event_1950_33_end: ;
}
void Frames::event_func_8156()
{
    // event 1951_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1951_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1951_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
    }
    event_1951_33_end: ;
}
void Frames::event_func_8157()
{
    // event 1952_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1952_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1952_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (240))) goto event_1952_33_end;
        if (not_always_1952_33 > loop_count) {
            not_always_1952_33 = loop_count + 2;
            goto event_1952_33_end;
        }
        not_always_1952_33 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, frame_bottom());
    }
    event_1952_33_end: ;
}
void Frames::event_func_8158()
{
    // event 1953_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_1953_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (27))) { it.deselect(); continue; }
        }
        if (!minibosssamu_2001_instances.has_selection()) goto event_1953_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (240))) goto event_1953_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, 240));
    }
    event_1953_33_end: ;
}
void Frames::event_func_8159()
{
    // event 1954_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1954_33_end;
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator it(minibosssamu_2001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->get_y()-140);
        }
    }
    event_1954_33_end: ;
}
void Frames::event_func_8160()
{
    // event 1956_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1)) goto event_1956_33_end;
        minibosssamufloorcheck_2002_instances.clear_selection();
        if (!check_not_overlap(minibosssamufloorcheck_2002_instances, qualifier_7)) goto event_1956_33_end;
        if (((Active*)get_instance(minibosssamufloorcheck_2002_instances))->overlaps_background()) goto event_1956_33_end;
        ((Active*)get_instance(minibosssamufloorcheck_2002_instances))->set_y(((Active*)get_instance(minibosssamufloorcheck_2002_instances))->get_y()+2);
    }
    event_1956_33_end: ;
}
void Frames::event_func_8161()
{
    // event 2172_33
    {
        if (!(group_pause_1)) goto event_2172_33_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2172_33_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2172_33_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2172_33_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2172_33_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectparasol_2084_instances.clear_selection();
        for (ObjectIterator it(objectparasol_2084_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->stop_animation();
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->stop_animation();
        objectdiscoball_2080_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_2080_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectdiscoball2_2081_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_2081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2172_33_end: ;
}
void Frames::event_func_8162()
{
    // event 2173_33
    bool or_result_2173_33 = false;
    bool or_temp_result_2173_33_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2173_33_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2173_33_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2173_33_0_end;
        or_result_2173_33 = true;
        or_temp_result_2173_33_0 = true;
    }
    or_event_2173_33_0_end: ;
    // event 2173_33
    bool or_temp_result_2173_33_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2173_33_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2173_33_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2173_33_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2173_33_1_end;
        or_result_2173_33 = true;
        or_temp_result_2173_33_1 = true;
        or_event_2173_33_1_end: ;
        if (!or_result_2173_33) goto or_final_or_event_2173_33_1_end;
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
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickhangingmovingbar_2088_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingbar_2088_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickairballoon_2097_instances.clear_selection();
        for (ObjectIterator it(gimmickairballoon_2097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        effectgunspark_1960_instances.clear_selection();
        for (ObjectIterator it(effectgunspark_1960_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectparasol_2084_instances.clear_selection();
        for (ObjectIterator it(objectparasol_2084_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(minibosssamurighthand_2000_instances))->start_animation();
        ((Active*)get_instance(minibosssamulefthand_1999_instances))->start_animation();
        objectdiscoball_2080_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_2080_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectdiscoball2_2081_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball2_2081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2173_33_1_end: ;
}
void Frames::handle_frame_34_events()
{
    test_collisions_33();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
    event_func_2395();
    event_func_2399();
    event_func_7015();
    event_func_7018();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_7798();
    event_func_7799();
    event_func_7800();
    event_func_7801();
    event_func_7802();
    event_func_7803();
    event_func_7804();
    event_func_7805();
    event_func_7806();
    event_func_7807();
    event_func_5659();
    event_func_7869();
    event_func_5661();
    event_func_7363();
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_1528();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_7808();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_5670();
    event_func_5671();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_6915();
    event_func_6916();
    event_func_6917();
    event_func_2908();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_3858();
    event_func_3859();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_1855();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_3860();
    event_func_3861();
    event_func_1871();
    event_func_3862();
    event_func_3863();
    event_func_3864();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_7809();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_7810();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_1990();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_7811();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_6192();
    event_func_4779();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_4780();
    event_func_2111();
    event_func_6193();
    event_func_2112();
    event_func_2113();
    event_func_4782();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3066();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3866();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_3867();
    event_func_3868();
    event_func_2554();
    event_func_3869();
    event_func_3870();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_6325();
    event_func_5001();
    event_func_8012();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3872();
    event_func_3873();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_7819();
    event_func_7820();
    event_func_7821();
    event_func_7822();
    event_func_7823();
    event_func_7824();
    event_func_7825();
    event_func_7826();
    event_func_7827();
    event_func_7828();
    event_func_7829();
    event_func_7830();
    event_func_7831();
    event_func_7832();
    event_func_7833();
    event_func_7834();
    event_func_8013();
    event_func_6946();
    event_func_8014();
    event_func_8015();
    event_func_6949();
    event_func_6950();
    event_func_6951();
    event_func_6952();
    event_func_6953();
    event_func_6954();
    event_func_8016();
    event_func_8017();
    event_func_6957();
    event_func_6958();
    event_func_7836();
    event_func_7837();
    event_func_7838();
    event_func_7839();
    event_func_7840();
    event_func_7841();
    event_func_4290();
    event_func_5473();
    event_func_7842();
    event_func_7843();
    event_func_7844();
    event_func_7845();
    event_func_7846();
    event_func_7262();
    event_func_7847();
    event_func_6932();
    event_func_8018();
    event_func_8019();
    event_func_7848();
    event_func_7849();
    event_func_7850();
    event_func_7851();
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_7852();
    event_func_8020();
    event_func_7854();
    event_func_7855();
    event_func_7856();
    event_func_7857();
    event_func_7858();
    event_func_7859();
    event_func_7860();
    event_func_7861();
    event_func_7862();
    event_func_7863();
    event_func_7864();
    event_func_7865();
    event_func_7866();
    event_func_7867();
    event_func_7868();
    event_func_7379();
    event_func_7380();
    event_func_7381();
    event_func_7382();
    event_func_7383();
    event_func_7384();
    event_func_7385();
    event_func_7386();
    event_func_7387();
    event_func_7388();
    event_func_7389();
    event_func_7390();
    event_func_7391();
    event_func_7392();
    event_func_7393();
    event_func_7394();
    event_func_7395();
    event_func_7396();
    event_func_7397();
    event_func_7398();
    event_func_7399();
    event_func_7400();
    event_func_7870();
    event_func_7871();
    event_func_7872();
    event_func_7873();
    event_func_7874();
    event_func_7875();
    event_func_7876();
    event_func_7877();
    event_func_7878();
    event_func_7879();
    event_func_8021();
    event_func_8022();
    event_func_7884();
    event_func_7885();
    event_func_7886();
    event_func_7887();
    event_func_7888();
    event_func_7889();
    event_func_7890();
    event_func_7891();
    event_func_7892();
    event_func_7893();
    event_func_7894();
    event_func_7895();
    event_func_7896();
    event_func_7897();
    event_func_7898();
    event_func_7899();
    event_func_7900();
    event_func_8023();
    event_func_8024();
    event_func_8025();
    event_func_8026();
    event_func_8027();
    event_func_8028();
    event_func_8029();
    event_func_8030();
    event_func_8031();
    event_func_8032();
    event_func_8033();
    event_func_8034();
    event_func_8035();
    event_func_8036();
    event_func_8037();
    event_func_8038();
    event_func_8039();
    event_func_8040();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7016();
    event_func_7017();
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    event_func_7032();
    event_func_7033();
    event_func_7921();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_7929();
    event_func_7930();
    event_func_7931();
    event_func_7932();
    event_func_7933();
    event_func_7934();
    event_func_7935();
    event_func_7936();
    event_func_7937();
    event_func_7938();
    event_func_7939();
    event_func_7940();
    event_func_7941();
    event_func_7942();
    event_func_7943();
    event_func_7944();
    event_func_7945();
    event_func_7946();
    event_func_7947();
    event_func_7948();
    event_func_7948();
    event_func_7949();
    event_func_7950();
    event_func_7951();
    event_func_7952();
    event_func_7953();
    event_func_7954();
    event_func_7955();
    event_func_7956();
    event_func_7957();
    event_func_7958();
    event_func_7959();
    event_func_7960();
    event_func_7961();
    event_func_7962();
    event_func_7265();
    event_func_7266();
    event_func_7267();
    event_func_7268();
    event_func_7269();
    event_func_7270();
    event_func_7271();
    event_func_7272();
    event_func_7963();
    event_func_7274();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_7964();
    event_func_7302();
    event_func_7965();
    event_func_7966();
    event_func_7967();
    event_func_7968();
    event_func_7969();
    event_func_7970();
    event_func_7971();
    event_func_7972();
    event_func_7973();
    event_func_7974();
    event_func_7975();
    event_func_7976();
    event_func_7977();
    event_func_7978();
    event_func_7979();
    event_func_7980();
    event_func_5970();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_3135();
    event_func_8041();
    event_func_8042();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1) goto group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1_end;
    event_func_8043();
    event_func_8044();
    event_func_8045();
    event_func_8046();
    event_func_8047();
    event_func_8048();
    event_func_8049();
    event_func_8050();
    event_func_8051();
    event_func_8052();
    event_func_8053();
    group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1_end: ;
    event_func_8054();
    event_func_8055();
    event_func_8056();
    if (!group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) goto group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1_end;
    event_func_8057();
    event_func_8058();
    event_func_8059();
    event_func_8060();
    event_func_8061();
    event_func_8062();
    event_func_8063();
    event_func_8064();
    event_func_8065();
    event_func_8066();
    event_func_8067();
    event_func_8068();
    event_func_8069();
    event_func_8070();
    event_func_8071();
    event_func_8072();
    event_func_8073();
    event_func_8074();
    event_func_8075();
    event_func_8076();
    event_func_8077();
    event_func_8078();
    event_func_8079();
    event_func_8080();
    event_func_8081();
    event_func_8082();
    event_func_8083();
    event_func_8084();
    event_func_8085();
    event_func_8086();
    event_func_8087();
    event_func_8088();
    event_func_8089();
    event_func_8090();
    event_func_8091();
    event_func_8092();
    event_func_8093();
    event_func_8094();
    event_func_8095();
    event_func_8096();
    event_func_8097();
    event_func_8098();
    event_func_8099();
    event_func_8100();
    event_func_8101();
    group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1_end: ;
    event_func_7983();
    event_func_7984();
    event_func_7985();
    event_func_7986();
    event_func_7987();
    event_func_7988();
    event_func_7989();
    event_func_7990();
    event_func_7991();
    event_func_7992();
    event_func_7993();
    event_func_7994();
    event_func_7995();
    event_func_7996();
    event_func_7997();
    event_func_8102();
    event_func_8103();
    event_func_8104();
    event_func_5271();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_1_end;
    event_func_8105();
    event_func_8106();
    event_func_8107();
    event_func_8108();
    event_func_7662();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end;
    event_func_7663();
    event_func_7664();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end;
    event_func_8109();
    event_func_7666();
    event_func_7667();
    event_func_7668();
    event_func_7669();
    event_func_7670();
    event_func_7671();
    event_func_7672();
    event_func_8110();
    event_func_8111();
    event_func_8112();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end;
    event_func_7676();
    event_func_8113();
    event_func_8114();
    event_func_8115();
    event_func_8116();
    event_func_8117();
    event_func_8118();
    event_func_7683();
    event_func_7684();
    event_func_7685();
    event_func_7686();
    event_func_8119();
    event_func_8120();
    event_func_8121();
    event_func_8122();
    event_func_8123();
    event_func_8124();
    event_func_8125();
    event_func_8126();
    event_func_7695();
    event_func_8127();
    event_func_8128();
    event_func_8129();
    event_func_8130();
    event_func_8131();
    event_func_8132();
    event_func_8133();
    event_func_8134();
    event_func_8135();
    event_func_7705();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end;
    event_func_7706();
    event_func_8136();
    event_func_8137();
    event_func_7709();
    event_func_8138();
    event_func_8139();
    event_func_8140();
    event_func_8141();
    event_func_8142();
    event_func_8143();
    event_func_7716();
    event_func_8144();
    event_func_8145();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end;
    event_func_7719();
    event_func_7720();
    event_func_7721();
    event_func_8146();
    event_func_8147();
    event_func_7724();
    event_func_7725();
    event_func_7726();
    event_func_8148();
    event_func_7728();
    event_func_7729();
    event_func_7730();
    event_func_7731();
    event_func_7732();
    event_func_7733();
    event_func_7734();
    event_func_8149();
    event_func_8150();
    event_func_7737();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1_end: ;
    event_func_8151();
    if (!group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end;
    event_func_7739();
    event_func_7740();
    event_func_8152();
    event_func_7742();
    event_func_7743();
    event_func_8153();
    event_func_8154();
    event_func_8155();
    event_func_8156();
    event_func_8157();
    event_func_8158();
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1_end: ;
    event_func_8159();
    event_func_7750();
    event_func_8160();
    event_func_7750();
    event_func_8160();
    group_main_engine_level_specific_methods_bosses_boss_samu_1_end: ;
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_7998();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_2734();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_8161();
    event_func_8162();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    event_func_149();
    event_func_150();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_151();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_152();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    event_func_200();
    event_func_201();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    event_func_220();
    event_func_221();
    group_mac_controls_1_end: ;
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
    event_func_222();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_223();
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_34_pre_events()
{
    event_func_2781();
}
void Frames::event_func_8163()
{
    // event 17_33
    {
        if (!(group_main_engine_1)) goto event_17_33_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 39);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 16);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_17_33_end: ;
}
void Frames::event_func_8164()
{
    // event 1497_33
    {
        if (!(group_main_engine_1)) goto event_1497_33_end;
        carousel_2113_instances.clear_selection();
        for (ObjectIterator it(carousel_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        spread_value(carousel_2113_instances, 1, 0);
        for (ObjectIterator it(carousel_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)%MathHelper()%6)*60);
        }
    }
    event_1497_33_end: ;
}
void Frames::event_func_8165()
{
    // event 1596_33
    {
        if (!(group_main_engine_1)) goto event_1596_33_end;
        gimmickelevator_2145_instances.clear_selection();
        for (ObjectIterator it(gimmickelevator_2145_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickpolepodcaseinner_2138_instances.clear_selection();
        for (ObjectIterator it(gimmickpolepodcaseinner_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(2)+32);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(10, 0.15);
        }
    }
    event_1596_33_end: ;
}
void Frames::event_func_8166()
{
    // event 1779_33
    {
        if (!(group_main_engine_1)) goto event_1779_33_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_visible(false);
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_visible(false);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_visible(false);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(10, ((Active*)get_instance(bosspanthershoulderf_2123_instances))->get_x());
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(11, ((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(13, 16);
        spread_value(bosspantherribs_2115_instances, 0, 0);
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.08));
        }
        spread_value(bosspanthertail_2127_instances, 0, 1);
    }
    event_1779_33_end: ;
}
void Frames::on_frame_34_start_events()
{
    event_func_6144();
    event_func_4271();
    event_func_8163();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_8002();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_8003();
    event_func_7207();
    event_func_8164();
    event_func_8004();
    event_func_8005();
    event_func_8006();
    event_func_8165();
    event_func_8007();
    event_func_8008();
    event_func_7327();
    event_func_7328();
    event_func_8009();
    event_func_2817();
    event_func_2818();
    event_func_8166();
    event_func_8011();
    event_func_7212();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_7329();
    event_func_4283();
    event_func_4284();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_34_init()
{
    index = 33;
    width = 15200;
    height = 1280;
    virtual_width = 15200;
    virtual_height = 1280;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_34_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &escalatorleft_2076_instances, &levelwaterplatform_2079_instances, &levelmovingplatform1_2090_instances, &escalatorright_2091_instances, &carouselplatform_2140_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &hazardspikesup_575_instances, &escalatorleft_2076_instances, &levelwaterplatform_2079_instances, &turningspring_2085_instances, &levelmovingplatform1_2090_instances, &escalatorright_2091_instances, &carouselplatform_2140_instances, NULL};
    qualifier_9.set(42, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&lamppostfront_1902_instances, &enemycoilhead_1906_instances, &enemyflarecannon_1944_instances, &enemysuperturretus_1952_instances, &minibosssamu_2001_instances, &enemyroller_2068_instances, &enemyballoon_2072_instances, &enemyduster_2083_instances, &enemyghettoshell_2096_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0m_2006_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmicklanternbridge1_1851_instances, &gimmicklanternbridge2_1852_instances, &gimmicklanternbridge3_1853_instances, &gimmicklanternbridge4_1854_instances, &gimmicklanternbridge5_1855_instances, &gimmicklanternbridge6_1856_instances, &gimmicklanternbridge7_1857_instances, &gimmicklanternbridge8_1858_instances, &breakablewall_1872_instances, &hazardspikesup_575_instances, &gimmickteetertotter_1951_instances, &keyboard_2065_instances, &turningspring_2085_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &bossgate_2003_instances, &gimmickelevator_2145_instances, NULL};
    qualifier_7.set(42, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidleswitch_1381_instances, &gimmickhangingmovingsensor_2087_instances, &gimmickhangingidleballoon_2098_instances, NULL};
    qualifier_23.set(3, &qualifier_23_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, &restroommen_2066_instances, &restroomwomen_2067_instances, NULL};
    qualifier_22.set(3, &qualifier_22_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmicklanternbridge1_1851_instances, &gimmicklanternbridge2_1852_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &levelmovingplatform1_2090_instances, NULL};
    qualifier_13.set(6, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0m_2006(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2007(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2008(0, 312), 0);
    add_object(create_shipcable2_2104(212, 148), 0);
    add_object(create_ship1_2107(157, 60), 0);
    add_object(create_shipcable_2108(212, 88), 0);
    add_object(create_ship2_2110(211, 56), 0);
    add_background_object(create_mosaicwall1_2011(11776, 64), 2);
    add_background_object(create_mosaicwall1_2011(11648, 64), 2);
    add_background_object(create_ferriswheelbase2_1768(232, 160), 2);
    add_background_object(create_ferriswheelbase2_1768(232, 224), 2);
    add_background_object(create_ferriswheelbase2_1768(232, 288), 2);
    add_background_object(create_rooftop4_1776(12136, 80), 2);
    add_background_object(create_fnredcolumnback_1770(12120, 96), 2);
    add_background_object(create_fnrooftop2_1811(11968, -32), 2);
    add_background_object(create_mallentrance4_1965(11896, 96), 2);
    add_background_object(create_mallentrance4_1965(11896, 0), 2);
    add_background_object(create_mosaicwall1_2011(11520, 64), 2);
    add_background_object(create_mosaicwall1_2011(11392, 64), 2);
    add_background_object(create_carouselbase_2111(8992, 944), 2);
    add_background_object(create_carouselbase_2111(8992, 832), 2);
    add_background_object(create_carouselbase_2111(8992, 720), 2);
    add_background_object(create_carouselbase_2111(8992, 608), 2);
    add_background_object(create_carouselbase_2111(8992, 496), 2);
    add_background_object(create_fnmallglass_2112(10048, 288), 2);
    add_background_object(create_fnmallglass_2112(10048, 416), 2);
    add_background_object(create_fnmallglass_2112(10048, 544), 2);
    add_background_object(create_fnmallglass_2112(10048, 672), 2);
    add_background_object(create_fnmallglass_2112(10048, 800), 2);
    add_background_object(create_fnmallglass_2112(9920, 416), 2);
    add_background_object(create_fnmallglass_2112(9920, 544), 2);
    add_background_object(create_fnmallglass_2112(9920, 672), 2);
    add_background_object(create_fnmallglass_2112(9920, 800), 2);
    add_background_object(create_fnmallglass_2112(10048, 928), 2);
    add_background_object(create_fnmallglass_2112(9920, 928), 2);
    add_background_object(create_fnmallglass_2112(10176, 288), 2);
    add_background_object(create_fnmallglass_2112(10176, 416), 2);
    add_background_object(create_fnmallglass_2112(10176, 544), 2);
    add_background_object(create_fnmallglass_2112(10176, 672), 2);
    add_background_object(create_fnmallglass_2112(10176, 800), 2);
    add_background_object(create_fnmallglass_2112(10176, 928), 2);
    add_background_object(create_fnmallglass_2112(10304, 288), 2);
    add_background_object(create_fnmallglass_2112(10304, 416), 2);
    add_background_object(create_fnmallglass_2112(10304, 544), 2);
    add_background_object(create_fnmallglass_2112(10304, 672), 2);
    add_background_object(create_fnmallglass_2112(10304, 800), 2);
    add_background_object(create_fnmallglass_2112(10304, 928), 2);
    add_background_object(create_fnmallglass_2112(9920, 288), 2);
    add_background_object(create_fnmallglass_2112(9920, 160), 2);
    add_background_object(create_fnmallglass_2112(9920, 32), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 896), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 832), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 512), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 480), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 576), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 544), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 640), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 608), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 704), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 672), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 768), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 736), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 800), 2);
    add_background_object(create_mallscalecolumn1_2013(1904, 864), 2);
    add_object(create_gimmickhangingswitch_1966(6351, 848), 2);
    add_object(create_gachaponwheel_1967(6272, 927), 2);
    add_object(create_arrowlight_2021(232, 280), 2);
    add_object(create_platformstilt1_2017(1736, 920), 2);
    add_object(create_platformstilt2_2018(1847, 920), 2);
    add_object(create_platformstilt3_2019(1847, 936), 2);
    add_object(create_platformstilt4_2020(1736, 952), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1152), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 1040), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 928), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 816), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 704), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 592), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 480), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_carousel_2113(248, 368), 2);
    add_object(create_platformstilt1_2017(1864, 920), 2);
    add_object(create_platformstilt2_2018(1975, 920), 2);
    add_object(create_platformstilt3_2019(1975, 936), 2);
    add_object(create_platformstilt4_2020(1864, 952), 2);
    add_object(create_platformstilt1_2017(1992, 920), 2);
    add_object(create_platformstilt2_2018(2103, 920), 2);
    add_object(create_platformstilt3_2019(2103, 936), 2);
    add_object(create_platformstilt4_2020(1992, 952), 2);
    add_object(create_platformstilt1_2017(2120, 920), 2);
    add_object(create_platformstilt2_2018(2231, 920), 2);
    add_object(create_platformstilt3_2019(2231, 936), 2);
    add_object(create_platformstilt4_2020(2120, 952), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 432), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 544), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 320), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 208), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 768), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(4568, 656), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 800), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_carousel_2113(5432, 704), 2);
    add_object(create_platformstilt1_2017(5576, 1240), 2);
    add_object(create_platformstilt2_2018(5687, 1240), 2);
    add_object(create_platformstilt3_2019(5687, 1256), 2);
    add_object(create_platformstilt4_2020(5576, 1272), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 896), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1008), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5432, 1104), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1024), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_carousel_2113(5128, 1136), 2);
    add_object(create_bosspantherrider_2114(11885, 64), 2);
    add_object(create_bosspantherribs_2115(11698, 96), 2);
    add_object(create_bosspantherribs_2115(11722, 96), 2);
    add_object(create_bosspantherribs_2115(11746, 96), 2);
    add_object(create_bosspantherribs_2115(11770, 96), 2);
    add_object(create_bosspantherribs_2115(11794, 96), 2);
    add_object(create_bosspantherribs_2115(11818, 96), 2);
    add_object(create_bosspantherribs_2115(11842, 96), 2);
    add_object(create_bosspantherfootfl_2116(11704, 216), 2);
    add_object(create_bosspantherhead_2117(11856, 88), 2);
    add_object(create_bosspantherjaw_2118(11927, 109), 2);
    add_object(create_bosspantherfrontcannon_2119(11900, 124), 2);
    add_object(create_bosspantherhipf_2120(11697, 97), 2);
    add_object(create_bosspantherkneef_2121(11702, 145), 2);
    add_object(create_bosspantherlegfl_2122(11673, 185), 2);
    add_object(create_bosspanthershoulderf_2123(11868, 116), 2);
    add_object(create_bosspanthershoulderf2_2124(11875, 128), 2);
    add_object(create_bosspantherfootfr_2125(11864, 216), 2);
    add_object(create_bosspantherlegfr_2126(11832, 172), 2);
    add_object(create_bosspanthertail_2127(12336, -104), 2);
    add_object(create_bosspanthertail_2127(12336, -128), 2);
    add_object(create_bosspanthertail_2127(12336, -152), 2);
    add_object(create_bosspanthertail_2127(12336, -176), 2);
    add_object(create_bosspanthertail_2127(12336, -200), 2);
    add_object(create_bosspanthertail_2127(12336, -224), 2);
    add_object(create_bosspanthervalues_2128(12488, -80), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 768), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 656), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 544), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 432), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 320), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 208), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7512, 96), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 768), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 656), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_carousel_2113(7944, 544), 2);
    add_object(create_paperlantern_544(6352, 784), 2);
    add_object(create_paperlantern_544(6448, 784), 2);
    add_object(create_paperlantern_544(6640, 784), 2);
    add_object(create_paperlantern_544(6160, 784), 2);
    add_object(create_paperlantern_544(6544, 784), 2);
    add_object(create_paperlantern_544(6736, 784), 2);
    add_object(create_paperlantern_544(6304, 784), 2);
    add_object(create_paperlantern_544(6208, 784), 2);
    add_object(create_paperlantern_544(8336, 760), 2);
    add_object(create_paperlantern_544(8288, 760), 2);
    add_object(create_paperlantern_544(8240, 760), 2);
    add_object(create_paperlantern_544(8192, 760), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 960), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 848), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 736), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 624), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_carousel_2113(9088, 512), 2);
    add_object(create_gimmickhangingswitch_1966(9167, 368), 2);
    add_object(create_gachaponwheel_1967(9088, 447), 2);
    add_background_object(create_mosaicwall1_2011(5952, 992), 3);
    add_background_object(create_mosaicwall2_2012(6048, 992), 3);
    add_background_object(create_backdrop_2129(6056, 1024), 3);
    add_background_object(create_backdrop_2129(6056, 896), 3);
    add_background_object(create_backdrop_2129(5768, -24), 3);
    add_background_object(create_fngianttv_2024(9288, 960), 3);
    add_background_object(create_floor30_1831(11048, 480), 3);
    add_background_object(create_mallfloor8_2053(8752, 1008), 3);
    add_background_object(create_carouselbase_2111(7712, 912), 3);
    add_background_object(create_floor31_1832(8608, 750), 3);
    add_background_object(create_floor31_1832(8840, 966), 3);
    add_background_object(create_fnmallglass_2112(8000, 96), 3);
    add_background_object(create_fnmallglass_2112(8128, 96), 3);
    add_background_object(create_fnmallglass_2112(8256, 96), 3);
    add_background_object(create_fnmallglass_2112(8000, 200), 3);
    add_background_object(create_fnmallglass_2112(8128, 160), 3);
    add_background_object(create_fnmallglass_2112(8256, 200), 3);
    add_background_object(create_ferriswheelbase2_1768(6496, 696), 3);
    add_background_object(create_ferriswheelbase2_1768(7136, 696), 3);
    add_background_object(create_mallscalecolumn1_2013(2544, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(2544, 864), 3);
    add_background_object(create_mosaicwall1_2011(2752, 944), 3);
    add_background_object(create_mosaicwall2_2012(2752, 944), 3);
    add_background_object(create_mosaicwall2_2012(2864, 944), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 1072), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 1040), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 1008), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 976), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 944), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 912), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 880), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 848), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 816), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 784), 3);
    add_background_object(create_mallscalecolumn1_2013(2680, 752), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 1072), 3);
    add_background_object(create_floor31_1832(2624, 990), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 1040), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 1008), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 976), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 944), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 912), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 880), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 848), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 816), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 784), 3);
    add_background_object(create_mallscalecolumn1_2013(2872, 752), 3);
    add_background_object(create_floor30_1831(2920, 982), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 336), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 288), 3);
    add_background_object(create_mallscalecolumn1_2013(8096, 864), 3);
    add_background_object(create_floor31_1832(7192, 784), 3);
    add_background_object(create_quickbackdrop_2130(11904, 224), 3);
    add_background_object(create_riverbridge2_1923(4872, 112), 3);
    add_background_object(create_riverbridge2_1923(4976, 112), 3);
    add_background_object(create_riverbridge7_1925(5120, 120), 3);
    add_background_object(create_riverbridge6_1926(4744, 120), 3);
    add_background_object(create_riverbridgebase3_1932(5096, 152), 3);
    add_background_object(create_riverbridgebase1_1930(4768, 152), 3);
    add_background_object(create_floor33_1798(3256, 240), 3);
    add_background_object(create_floor30_1831(9448, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 928), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(5920, 736), 3);
    add_background_object(create_mosaicwall1_2011(7552, 896), 3);
    add_background_object(create_mosaicwall2_2012(7648, 896), 3);
    add_background_object(create_mosaicwall1_2011(7424, 896), 3);
    add_background_object(create_mosaicwall1_2011(7296, 896), 3);
    add_background_object(create_mosaicwall2_2012(7312, 896), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 680), 3);
    add_background_object(create_mosaicwall1_2011(6336, 992), 3);
    add_background_object(create_mosaicwall2_2012(6432, 992), 3);
    add_background_object(create_mosaicwall2_2012(5952, 992), 3);
    add_background_object(create_mosaicwall1_2011(6080, 992), 3);
    add_background_object(create_mosaicwall1_2011(6208, 992), 3);
    add_background_object(create_mosaicwall1_2011(4656, 1088), 3);
    add_background_object(create_mosaicwall2_2012(4704, 1088), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 672), 3);
    add_background_object(create_mallfloor3_2015(4288, 640), 3);
    add_background_object(create_gimmickelevatorpoleflat_2131(4112, 704), 3);
    add_background_object(create_floor33_1798(3768, 192), 3);
    add_background_object(create_mallfloor1_2016(3904, 192), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 160), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 128), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 96), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 64), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 32), 3);
    add_background_object(create_mallscalecolumn1_2013(4160, 0), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 416), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 416), 3);
    add_background_object(create_mallfloor1_2016(4288, 336), 3);
    add_background_object(create_mallfloor1_2016(4288, 240), 3);
    add_background_object(create_mallfloor3_2015(4288, 192), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 848), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 576), 3);
    add_background_object(create_ferriswheelbase2_1768(4720, 368), 3);
    add_background_object(create_ferriswheelbase2_1768(4752, 368), 3);
    add_background_object(create_mosaicwall1_2011(5104, 528), 3);
    add_background_object(create_mosaicwall1_2011(5232, 528), 3);
    add_background_object(create_mosaicwall1_2011(5360, 528), 3);
    add_background_object(create_mosaicwall2_2012(5456, 528), 3);
    add_background_object(create_mosaicwall2_2012(5200, 528), 3);
    add_background_object(create_mallfloor3_2015(5200, 448), 3);
    add_background_object(create_mallfloor3_2015(5200, 208), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 848), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 160), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 128), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 96), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 64), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 32), 3);
    add_background_object(create_mallscalecolumn1_2013(4304, 0), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 832), 3);
    add_background_object(create_mosaicwall1_2011(1664, 272), 3);
    add_background_object(create_mosaicwall1_2011(1536, 272), 3);
    add_background_object(create_mosaicwall2_2012(1776, 272), 3);
    add_background_object(create_mosaicwall2_2012(1536, 272), 3);
    add_background_object(create_fnlullaby_2025(1504, 296), 3);
    add_background_object(create_mallscalecolumn1_2013(1464, 304), 3);
    add_background_object(create_mallscalecolumn1_2013(1464, 368), 3);
    add_background_object(create_mallscalecolumn1_2013(1464, 336), 3);
    add_background_object(create_mallscalecolumn1_2013(1464, 400), 3);
    add_background_object(create_mallscalecolumn1_2013(1464, 272), 3);
    add_background_object(create_mallscalecolumn2_2014(1464, 256), 3);
    add_background_object(create_mallscalecolumn1_2013(1784, 304), 3);
    add_background_object(create_mallscalecolumn1_2013(1784, 368), 3);
    add_background_object(create_mallscalecolumn1_2013(1784, 336), 3);
    add_background_object(create_mallscalecolumn1_2013(1784, 400), 3);
    add_background_object(create_mallscalecolumn1_2013(1784, 272), 3);
    add_background_object(create_mallscalecolumn2_2014(1784, 256), 3);
    add_background_object(create_mallfloor10_2132(3072, 736), 3);
    add_background_object(create_mallfloor10_2132(3072, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 672), 3);
    add_background_object(create_mosaicwall1_2011(2352, 704), 3);
    add_background_object(create_mosaicwall2_2012(2384, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 832), 3);
    add_background_object(create_mosaicwall1_2011(2480, 704), 3);
    add_background_object(create_floor31_1832(1048, 776), 3);
    add_background_object(create_floor30_1831(968, 464), 3);
    add_background_object(create_ferriswheelbase2_1768(872, 288), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 384), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 384), 3);
    add_background_object(create_mallfloor3_2015(704, 1152), 3);
    add_background_object(create_mallfloor3_2015(704, 576), 3);
    add_background_object(create_mallfloor3_2015(704, 432), 3);
    add_background_object(create_mallfloor3_2015(576, 336), 3);
    add_background_object(create_mallfloor3_2015(448, 336), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 424), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 360), 3);
    add_background_object(create_ferriswheelbase_1788(216, 152), 3);
    add_background_object(create_ferriswheelbase2_1768(872, 160), 3);
    add_background_object(create_ferriswheelbase2_1768(872, 224), 3);
    add_background_object(create_ferriswheelbase_1788(856, 152), 3);
    add_background_object(create_mallfloor1_2016(64, 1248), 3);
    add_background_object(create_lamppostback_1833(560, 1168), 3);
    add_background_object(create_mallfloor1_2016(192, 1248), 3);
    add_background_object(create_mallfloor1_2016(320, 1248), 3);
    add_background_object(create_mallfloor1_2016(448, 1248), 3);
    add_background_object(create_gimmickelevatorpolebend_2133(4080, 688), 3);
    add_background_object(create_gimmickelevatorpolebend_2133(1144, -80), 3);
    add_background_object(create_mallfloor3_2015(6336, 960), 3);
    add_background_object(create_mallfloor5_2038(6464, 960), 3);
    add_background_object(create_escalatorback4_2040(6688, 1120), 3);
    add_background_object(create_escalatorback5_2041(6656, 1088), 3);
    add_background_object(create_escalatorback6_2042(6504, 936), 3);
    add_background_object(create_escalatorback5_2041(6624, 1056), 3);
    add_background_object(create_escalatorback5_2041(6592, 1024), 3);
    add_background_object(create_escalatorback5_2041(6560, 992), 3);
    add_background_object(create_escalatorback5_2041(6528, 960), 3);
    add_background_object(create_mallfloor1_2016(6592, 1152), 3);
    add_background_object(create_mallfloor1_2016(6720, 1152), 3);
    add_background_object(create_redcarpet_2044(64, 1248), 3);
    add_background_object(create_switchwallbase_2046(6832, 1104), 3);
    add_background_object(create_mallfloor1_2016(-64, 1248), 3);
    add_background_object(create_mallfloor1_2016(-160, 1152), 3);
    add_background_object(create_mallfloor1_2016(-160, 1056), 3);
    add_background_object(create_mallfloor1_2016(-160, 960), 3);
    add_background_object(create_redcarpet_2044(192, 1248), 3);
    add_background_object(create_redcarpet_2044(320, 1248), 3);
    add_background_object(create_redcarpet_2044(6592, 1152), 3);
    add_background_object(create_redcarpet_2044(6720, 1152), 3);
    add_background_object(create_parasolbase_2031(1640, 800), 3);
    add_background_object(create_parasolbase2_2032(1616, 832), 3);
    add_background_object(create_gachaponbase_1974(6208, 800), 3);
    add_background_object(create_stopperback_2052(240, 176), 3);
    add_background_object(create_mallfloor1_2016(6848, 1056), 3);
    add_background_object(create_mallfloor3_2015(6848, 1152), 3);
    add_background_object(create_mallfloor6_2045(6848, 1104), 3);
    add_background_object(create_discoballbase_2033(3160, 208), 3);
    add_background_object(create_ferriswheelbase_1788(6816, 328), 3);
    add_background_object(create_keyboardback_2061(1232, 856), 3);
    add_background_object(create_keyboardback_2061(1328, 856), 3);
    add_background_object(create_keyboardback_2061(1424, 856), 3);
    add_background_object(create_keyboardback_2061(1520, 856), 3);
    add_background_object(create_keyboardsharpnote_2062(1264, 856), 3);
    add_background_object(create_keyboardsharpnote_2062(1360, 856), 3);
    add_background_object(create_keyboardsharpnote_2062(1408, 856), 3);
    add_background_object(create_keyboardsharpnote_2062(1504, 856), 3);
    add_background_object(create_keyboardsharpnote_2062(1552, 856), 3);
    add_background_object(create_carouselbase_2111(152, 912), 3);
    add_background_object(create_carouselbase_2111(152, 688), 3);
    add_background_object(create_redcarpet_2044(448, 336), 3);
    add_background_object(create_redcarpet_2044(576, 336), 3);
    add_background_object(create_mallfloor1_2016(704, 1200), 3);
    add_background_object(create_mallfloor1_2016(704, 1056), 3);
    add_background_object(create_mallfloor1_2016(704, 480), 3);
    add_background_object(create_mallfloor1_2016(704, 336), 3);
    add_background_object(create_redcarpet_2044(704, 336), 3);
    add_background_object(create_mallfloor1_2016(576, 1248), 3);
    add_background_object(create_redcarpet_2044(448, 1248), 3);
    add_background_object(create_redcarpet_2044(576, 1248), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 448), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 416), 3);
    add_background_object(create_mallscalecolumn2_2014(472, 384), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1056), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1120), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1088), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1184), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1152), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1216), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 448), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 416), 3);
    add_background_object(create_mallscalecolumn2_2014(600, 384), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1056), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1120), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1088), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1184), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1152), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1216), 3);
    add_background_object(create_mosaicwall1_2011(512, 176), 3);
    add_background_object(create_mallscalecolumn1_2013(448, 208), 3);
    add_background_object(create_mallscalecolumn1_2013(448, 176), 3);
    add_background_object(create_mallscalecolumn2_2014(448, 160), 3);
    add_background_object(create_mallscalecolumn1_2013(448, 272), 3);
    add_background_object(create_mallscalecolumn1_2013(448, 240), 3);
    add_background_object(create_mallscalecolumn1_2013(448, 304), 3);
    add_background_object(create_mosaicwall2_2012(528, 176), 3);
    add_background_object(create_mosaicwall1_2011(640, 176), 3);
    add_background_object(create_mallscalecolumn1_2013(752, 208), 3);
    add_background_object(create_mallscalecolumn1_2013(752, 272), 3);
    add_background_object(create_mallscalecolumn1_2013(752, 240), 3);
    add_background_object(create_mallscalecolumn1_2013(752, 304), 3);
    add_background_object(create_mosaicwall2_2012(736, 176), 3);
    add_background_object(create_mallscalecolumn1_2013(752, 176), 3);
    add_background_object(create_mallfloor6_2045(704, 432), 3);
    add_background_object(create_mallfloor6_2045(704, 384), 3);
    add_background_object(create_mallfloor6_2045(704, 528), 3);
    add_background_object(create_mallfloor6_2045(704, 480), 3);
    add_background_object(create_mallfloor6_2045(704, 1056), 3);
    add_background_object(create_mallfloor6_2045(704, 576), 3);
    add_background_object(create_mallfloor6_2045(704, 1152), 3);
    add_background_object(create_mallfloor6_2045(704, 1104), 3);
    add_background_object(create_mallfloor6_2045(704, 1200), 3);
    add_background_object(create_mallfloor3_2015(832, 336), 3);
    add_background_object(create_mallfloor1_2016(832, 1248), 3);
    add_background_object(create_mallfloor1_2016(832, 1104), 3);
    add_background_object(create_mallfloor1_2016(832, 528), 3);
    add_background_object(create_mallfloor1_2016(832, 384), 3);
    add_background_object(create_mallfloor3_2015(832, 480), 3);
    add_background_object(create_mallfloor3_2015(832, 1056), 3);
    add_background_object(create_mallfloor3_2015(832, 1200), 3);
    add_background_object(create_redcarpet_2044(832, 336), 3);
    add_background_object(create_mallscalecolumn2_2014(752, 160), 3);
    add_background_object(create_mallfloor1_2016(704, 624), 3);
    add_background_object(create_mallfloor6_2045(704, 672), 3);
    add_background_object(create_mallfloor6_2045(704, 624), 3);
    add_background_object(create_mallfloor1_2016(832, 672), 3);
    add_background_object(create_mallfloor3_2015(832, 624), 3);
    add_background_object(create_mallfloor3_2015(704, 864), 3);
    add_background_object(create_mallfloor1_2016(704, 768), 3);
    add_background_object(create_mallfloor6_2045(704, 816), 3);
    add_background_object(create_mallfloor6_2045(704, 768), 3);
    add_background_object(create_mallfloor6_2045(704, 864), 3);
    add_background_object(create_mallfloor1_2016(832, 816), 3);
    add_background_object(create_mallfloor3_2015(832, 768), 3);
    add_background_object(create_mallfloor3_2015(704, 1008), 3);
    add_background_object(create_mallfloor1_2016(704, 912), 3);
    add_background_object(create_mallfloor6_2045(704, 960), 3);
    add_background_object(create_mallfloor6_2045(704, 912), 3);
    add_background_object(create_mallfloor6_2045(704, 1008), 3);
    add_background_object(create_mallfloor1_2016(832, 960), 3);
    add_background_object(create_mallfloor3_2015(832, 912), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 672), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 672), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 928), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 928), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(472, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(600, 1024), 3);
    add_background_object(create_mallfloor3_2015(704, 720), 3);
    add_background_object(create_mallfloor6_2045(704, 720), 3);
    add_background_object(create_carouselbase_2111(152, 464), 3);
    add_background_object(create_mallfloor8_2053(672, 664), 3);
    add_background_object(create_mallfloor8_2053(672, 688), 3);
    add_background_object(create_fnladder_1786(56, 352), 3);
    add_background_object(create_fnladder_1786(56, 384), 3);
    add_background_object(create_fnladder_1786(56, 416), 3);
    add_background_object(create_fnladder_1786(56, 448), 3);
    add_background_object(create_fnladder_1786(56, 480), 3);
    add_background_object(create_lamppostback_1833(432, 1168), 3);
    add_background_object(create_fncable_2047(752, 176), 3);
    add_background_object(create_fncable_2047(816, 176), 3);
    add_background_object(create_fncable_2047(696, 176), 3);
    add_background_object(create_fncable_2047(632, 176), 3);
    add_background_object(create_fncable_2047(568, 176), 3);
    add_background_object(create_fncable_2047(504, 176), 3);
    add_background_object(create_fncable_2047(440, 176), 3);
    add_background_object(create_fncable_2047(376, 176), 3);
    add_background_object(create_fncable_2047(312, 176), 3);
    add_background_object(create_fncable_2047(248, 176), 3);
    add_background_object(create_floor25_1778(960, 336), 3);
    add_background_object(create_mallfloor1_2016(960, 480), 3);
    add_background_object(create_mallfloor3_2015(960, 576), 3);
    add_background_object(create_mallfloor1_2016(960, 624), 3);
    add_background_object(create_mallfloor6_2045(1072, 480), 3);
    add_background_object(create_mallfloor6_2045(1072, 528), 3);
    add_background_object(create_mallfloor6_2045(1072, 576), 3);
    add_background_object(create_mallfloor6_2045(1072, 624), 3);
    add_background_object(create_mallfloor6_2045(1072, 672), 3);
    add_background_object(create_mallfloor3_2015(960, 720), 3);
    add_background_object(create_mallfloor6_2045(1072, 720), 3);
    add_background_object(create_mallfloor1_2016(960, 768), 3);
    add_background_object(create_mallfloor6_2045(1072, 768), 3);
    add_background_object(create_mallfloor6_2045(1072, 816), 3);
    add_background_object(create_mallfloor3_2015(960, 864), 3);
    add_background_object(create_mallfloor3_2015(1088, 864), 3);
    add_background_object(create_mallfloor3_2015(1216, 864), 3);
    add_background_object(create_mallfloor3_2015(1344, 864), 3);
    add_background_object(create_edgeoverlay_1929(224, 776), 3);
    add_background_object(create_mallfloor3_2015(1472, 864), 3);
    add_background_object(create_mallfloor3_2015(1600, 864), 3);
    add_background_object(create_mallfloor3_2015(2240, 864), 3);
    add_background_object(create_mallfloor3_2015(2368, 864), 3);
    add_background_object(create_mallfloor3_2015(2240, 720), 3);
    add_background_object(create_mallfloor3_2015(2368, 720), 3);
    add_background_object(create_mallfloor3_2015(2496, 720), 3);
    add_background_object(create_mallfloor6_2045(944, 384), 3);
    add_background_object(create_mallfloor6_2045(944, 432), 3);
    add_background_object(create_parasolbase_2031(1192, 800), 3);
    add_background_object(create_parasolbase2_2032(1168, 832), 3);
    add_background_object(create_mallfloor1_2016(2752, 816), 3);
    add_background_object(create_mallfloor1_2016(2752, 720), 3);
    add_background_object(create_mallfloor3_2015(2624, 720), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 672), 3);
    add_background_object(create_mallfountain1_2035(2496, 624), 3);
    add_background_object(create_fnstonetreebase_2023(2400, 704), 3);
    add_background_object(create_birchtree_1970(2384, 576), 3);
    add_background_object(create_fnstonetreebase_2023(2656, 704), 3);
    add_background_object(create_birchtree_1970(2640, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(2744, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(2304, 480), 3);
    add_background_object(create_mallfloor3_2015(2240, 432), 3);
    add_background_object(create_mallfloor3_2015(2368, 432), 3);
    add_background_object(create_mallfloor3_2015(2496, 432), 3);
    add_background_object(create_mallfloor3_2015(2624, 432), 3);
    add_background_object(create_mallfloor3_2015(2752, 432), 3);
    add_background_object(create_mallfloor6_2045(2240, 864), 3);
    add_background_object(create_mallfloor6_2045(2240, 432), 3);
    add_background_object(create_mallfloor6_2045(2240, 720), 3);
    add_background_object(create_mallfloor6_2045(2752, 768), 3);
    add_background_object(create_mallfloor6_2045(2752, 816), 3);
    add_background_object(create_mallfloor3_2015(2880, 720), 3);
    add_background_object(create_mallfloor10_2132(3184, 736), 3);
    add_background_object(create_mallfloor13_2134(3184, 672), 3);
    add_background_object(create_mallfloor3_2015(3136, 864), 3);
    add_background_object(create_mallfloor3_2015(3264, 864), 3);
    add_background_object(create_mallfloor10_2132(3184, 800), 3);
    add_background_object(create_mallfloor3_2015(1344, 432), 3);
    add_background_object(create_mallfloor3_2015(1472, 432), 3);
    add_background_object(create_mallfloor3_2015(1600, 432), 3);
    add_background_object(create_mallfloor3_2015(1728, 432), 3);
    add_background_object(create_mallfloor3_2015(1856, 432), 3);
    add_background_object(create_mallfloor6_2045(1344, 432), 3);
    add_background_object(create_mallfloor6_2045(1968, 432), 3);
    add_background_object(create_mallfloor3_2015(3008, 864), 3);
    add_background_object(create_mallfloor3_2015(3008, 720), 3);
    add_background_object(create_mallfloor6_2045(3120, 720), 3);
    add_background_object(create_mallfloor3_2015(3392, 864), 3);
    add_background_object(create_mallfloor3_2015(3520, 864), 3);
    add_background_object(create_mallfloor3_2015(3648, 864), 3);
    add_background_object(create_mallfloor3_2015(3776, 864), 3);
    add_background_object(create_mallfloor1_2016(960, 912), 3);
    add_background_object(create_mallfloor1_2016(1088, 912), 3);
    add_background_object(create_mallfloor1_2016(1216, 912), 3);
    add_background_object(create_mallfloor1_2016(960, 1008), 3);
    add_background_object(create_mallfloor1_2016(1088, 1008), 3);
    add_background_object(create_mallfloor1_2016(1216, 1008), 3);
    add_background_object(create_mallfloor1_2016(960, 1104), 3);
    add_background_object(create_mallfloor1_2016(1088, 1104), 3);
    add_background_object(create_mallfloor1_2016(1216, 1104), 3);
    add_background_object(create_mallfloor1_2016(960, 1200), 3);
    add_background_object(create_mallfloor1_2016(1088, 1200), 3);
    add_background_object(create_mallfloor1_2016(1216, 1200), 3);
    add_background_object(create_mallfloor1_2016(1344, 912), 3);
    add_background_object(create_mallfloor1_2016(1472, 912), 3);
    add_background_object(create_mallfloor1_2016(1600, 912), 3);
    add_background_object(create_mallfloor1_2016(1344, 1008), 3);
    add_background_object(create_mallfloor1_2016(1472, 1008), 3);
    add_background_object(create_mallfloor1_2016(1600, 1008), 3);
    add_background_object(create_mallfloor1_2016(1344, 1104), 3);
    add_background_object(create_mallfloor1_2016(1472, 1104), 3);
    add_background_object(create_mallfloor1_2016(1600, 1104), 3);
    add_background_object(create_mallfloor1_2016(1344, 1200), 3);
    add_background_object(create_mallfloor1_2016(1472, 1200), 3);
    add_background_object(create_mallfloor1_2016(1600, 1200), 3);
    add_background_object(create_mallfloor1_2016(1728, 912), 3);
    add_background_object(create_mallfloor1_2016(1856, 912), 3);
    add_background_object(create_mallfloor1_2016(1984, 912), 3);
    add_background_object(create_mallfloor1_2016(1728, 1008), 3);
    add_background_object(create_mallfloor1_2016(1856, 1008), 3);
    add_background_object(create_mallfloor1_2016(1984, 1008), 3);
    add_background_object(create_mallfloor1_2016(1728, 1104), 3);
    add_background_object(create_mallfloor1_2016(1856, 1104), 3);
    add_background_object(create_mallfloor1_2016(1984, 1104), 3);
    add_background_object(create_mallfloor1_2016(1728, 1200), 3);
    add_background_object(create_mallfloor1_2016(1856, 1200), 3);
    add_background_object(create_mallfloor1_2016(1984, 1200), 3);
    add_background_object(create_mallfloor1_2016(2112, 912), 3);
    add_background_object(create_mallfloor1_2016(2240, 912), 3);
    add_background_object(create_mallfloor1_2016(2368, 912), 3);
    add_background_object(create_mallfloor1_2016(2112, 1008), 3);
    add_background_object(create_mallfloor1_2016(2240, 1008), 3);
    add_background_object(create_mallfloor1_2016(2368, 1008), 3);
    add_background_object(create_mallfloor1_2016(2112, 1104), 3);
    add_background_object(create_mallfloor1_2016(2240, 1104), 3);
    add_background_object(create_mallfloor1_2016(2368, 1104), 3);
    add_background_object(create_mallfloor1_2016(2112, 1200), 3);
    add_background_object(create_mallfloor1_2016(2240, 1200), 3);
    add_background_object(create_mallfloor1_2016(2368, 1200), 3);
    add_background_object(create_mallfloor1_2016(2752, 912), 3);
    add_background_object(create_mallfloor1_2016(2496, 1008), 3);
    add_background_object(create_mallfloor1_2016(2496, 1104), 3);
    add_background_object(create_mallfloor1_2016(2624, 1104), 3);
    add_background_object(create_mallfloor1_2016(2496, 1200), 3);
    add_background_object(create_mallfloor1_2016(2624, 1200), 3);
    add_background_object(create_mallfloor1_2016(2752, 1200), 3);
    add_background_object(create_mallfloor1_2016(3008, 912), 3);
    add_background_object(create_mallfloor1_2016(3136, 912), 3);
    add_background_object(create_mallfloor1_2016(3008, 1008), 3);
    add_background_object(create_mallfloor1_2016(3136, 1008), 3);
    add_background_object(create_mallfloor1_2016(3008, 1104), 3);
    add_background_object(create_mallfloor1_2016(3136, 1104), 3);
    add_background_object(create_mallfloor1_2016(2880, 1200), 3);
    add_background_object(create_mallfloor1_2016(3008, 1200), 3);
    add_background_object(create_mallfloor1_2016(3136, 1200), 3);
    add_background_object(create_mallfloor1_2016(3264, 912), 3);
    add_background_object(create_mallfloor1_2016(3392, 912), 3);
    add_background_object(create_mallfloor1_2016(3520, 912), 3);
    add_background_object(create_mallfloor1_2016(3264, 1008), 3);
    add_background_object(create_mallfloor1_2016(3392, 1008), 3);
    add_background_object(create_mallfloor1_2016(3520, 1008), 3);
    add_background_object(create_mallfloor1_2016(3264, 1104), 3);
    add_background_object(create_mallfloor1_2016(3392, 1104), 3);
    add_background_object(create_mallfloor1_2016(3520, 1104), 3);
    add_background_object(create_mallfloor1_2016(3264, 1200), 3);
    add_background_object(create_mallfloor1_2016(3392, 1200), 3);
    add_background_object(create_mallfloor1_2016(3520, 1200), 3);
    add_background_object(create_mallfloor1_2016(3648, 912), 3);
    add_background_object(create_mallfloor1_2016(3776, 912), 3);
    add_background_object(create_mallfloor1_2016(3648, 1008), 3);
    add_background_object(create_mallfloor1_2016(3776, 1008), 3);
    add_background_object(create_mallfloor1_2016(3648, 1104), 3);
    add_background_object(create_mallfloor1_2016(3776, 1104), 3);
    add_background_object(create_mallfloor1_2016(3648, 1200), 3);
    add_background_object(create_mallfloor1_2016(3776, 1200), 3);
    add_background_object(create_redcarpet_2044(2368, 720), 3);
    add_background_object(create_redcarpet_2044(2496, 720), 3);
    add_background_object(create_redcarpet_2044(2624, 720), 3);
    add_background_object(create_mallfloor6_2045(2864, 432), 3);
    add_background_object(create_mallfloor1_2016(2752, 336), 3);
    add_background_object(create_mallfloor3_2015(2752, 288), 3);
    add_background_object(create_mallfloor6_2045(2752, 288), 3);
    add_background_object(create_mallfloor3_2015(2880, 288), 3);
    add_background_object(create_mallfloor3_2015(3008, 288), 3);
    add_background_object(create_mallfloor6_2045(2752, 336), 3);
    add_background_object(create_mallfloor6_2045(2752, 384), 3);
    add_background_object(create_mallfloor3_2015(3136, 288), 3);
    add_background_object(create_mallfloor3_2015(3264, 288), 3);
    add_background_object(create_mallfloor1_2016(3392, 240), 3);
    add_background_object(create_mallfloor6_2045(3392, 240), 3);
    add_background_object(create_mallfloor3_2015(3520, 240), 3);
    add_background_object(create_mallfloor3_2015(3648, 240), 3);
    add_background_object(create_mallfloor6_2045(2864, 336), 3);
    add_background_object(create_mallfloor6_2045(2864, 384), 3);
    add_background_object(create_mallfloor8_2053(1984, 456), 3);
    add_background_object(create_discoballbase_2033(2776, 208), 3);
    add_background_object(create_keyboardback_2061(2832, 280), 3);
    add_background_object(create_keyboardback_2061(2928, 280), 3);
    add_background_object(create_keyboardback_2061(3024, 280), 3);
    add_background_object(create_keyboardback_2061(3120, 280), 3);
    add_background_object(create_keyboardsharpnote_2062(2864, 280), 3);
    add_background_object(create_keyboardsharpnote_2062(2960, 280), 3);
    add_background_object(create_keyboardsharpnote_2062(3008, 280), 3);
    add_background_object(create_keyboardsharpnote_2062(3104, 280), 3);
    add_background_object(create_keyboardsharpnote_2062(3152, 280), 3);
    add_background_object(create_mallfountain1_2035(1472, 336), 3);
    add_background_object(create_mallfountain1_2035(1728, 336), 3);
    add_background_object(create_redcarpet_2044(1424, 432), 3);
    add_background_object(create_redcarpet_2044(1680, 432), 3);
    add_background_object(create_redcarpet_2044(1552, 432), 3);
    add_background_object(create_redcarpet_2044(1808, 432), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 704), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 672), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(1344, 800), 3);
    add_background_object(create_restroomback_2055(560, 272), 3);
    add_background_object(create_restroomback_2055(672, 272), 3);
    add_background_object(create_mallfloor3_2015(3776, 240), 3);
    add_background_object(create_mallfloor6_2045(4016, 240), 3);
    add_background_object(create_mallfloor1_2016(4160, 288), 3);
    add_background_object(create_mallfloor1_2016(4160, 192), 3);
    add_background_object(create_mallfloor1_2016(4192, 96), 3);
    add_background_object(create_mallfloor1_2016(4192, 0), 3);
    add_background_object(create_mallfloor3_2015(4160, 384), 3);
    add_background_object(create_mallfloor6_2045(4192, 0), 3);
    add_background_object(create_mallfloor6_2045(4192, 48), 3);
    add_background_object(create_mallfloor6_2045(4192, 96), 3);
    add_background_object(create_mallfloor6_2045(4192, 144), 3);
    add_background_object(create_mallfloor6_2045(4160, 192), 3);
    add_background_object(create_mallfloor6_2045(4160, 240), 3);
    add_background_object(create_mallfloor6_2045(4160, 288), 3);
    add_background_object(create_mallfloor6_2045(4160, 336), 3);
    add_background_object(create_mallfloor6_2045(4160, 384), 3);
    add_background_object(create_carouselbase_2111(4472, 528), 3);
    add_background_object(create_carouselbase_2111(4472, 304), 3);
    add_background_object(create_mallfloor3_2015(4032, 640), 3);
    add_background_object(create_escalatorback2_2037(3872, 672), 3);
    add_background_object(create_escalatorback2_2037(3840, 704), 3);
    add_background_object(create_escalatorback2_2037(3808, 736), 3);
    add_background_object(create_escalatorback2_2037(3744, 800), 3);
    add_background_object(create_escalatorback2_2037(3904, 640), 3);
    add_background_object(create_escalatorback3_2039(3936, 616), 3);
    add_background_object(create_escalatorback1_2036(3712, 832), 3);
    add_background_object(create_mallfloor9_2054(3960, 640), 3);
    add_background_object(create_escalatorback2_2037(3776, 768), 3);
    add_background_object(create_mallfloor3_2015(3904, 864), 3);
    add_background_object(create_mallfloor1_2016(3904, 912), 3);
    add_background_object(create_mallfloor1_2016(3904, 1008), 3);
    add_background_object(create_mallfloor1_2016(3904, 1104), 3);
    add_background_object(create_mallfloor1_2016(3904, 1200), 3);
    add_background_object(create_mallfloor3_2015(4032, 864), 3);
    add_background_object(create_mallfloor1_2016(4032, 912), 3);
    add_background_object(create_mallfloor1_2016(4032, 1008), 3);
    add_background_object(create_mallfloor1_2016(4032, 1104), 3);
    add_background_object(create_mallfloor1_2016(4032, 1200), 3);
    add_background_object(create_mallfloor3_2015(4160, 864), 3);
    add_background_object(create_mallfloor1_2016(4160, 912), 3);
    add_background_object(create_mallfloor1_2016(4160, 1008), 3);
    add_background_object(create_mallfloor1_2016(4160, 1104), 3);
    add_background_object(create_mallfloor1_2016(4160, 1200), 3);
    add_background_object(create_carouselbase_2111(4472, 752), 3);
    add_background_object(create_mallfloor3_2015(4288, 864), 3);
    add_background_object(create_mallfloor1_2016(4288, 912), 3);
    add_background_object(create_mallfloor1_2016(4288, 1008), 3);
    add_background_object(create_mallfloor1_2016(4288, 1104), 3);
    add_background_object(create_mallfloor1_2016(4288, 1200), 3);
    add_background_object(create_mallfloor3_2015(4416, 864), 3);
    add_background_object(create_mallfloor1_2016(4416, 912), 3);
    add_background_object(create_mallfloor1_2016(4416, 1008), 3);
    add_background_object(create_mallfloor1_2016(4416, 1104), 3);
    add_background_object(create_mallfloor1_2016(4416, 1200), 3);
    add_background_object(create_mallfloor3_2015(4544, 864), 3);
    add_background_object(create_mallfloor1_2016(4544, 1200), 3);
    add_background_object(create_mallfloor3_2015(4720, 640), 3);
    add_background_object(create_mallfloor3_2015(4720, 416), 3);
    add_background_object(create_mallfloor6_2045(4720, 416), 3);
    add_background_object(create_mallfloor6_2045(4720, 640), 3);
    add_background_object(create_mallfloor6_2045(4400, 640), 3);
    add_background_object(create_mallfloor6_2045(4400, 384), 3);
    add_background_object(create_mallfloor6_2045(4400, 336), 3);
    add_background_object(create_mallfloor6_2045(4400, 288), 3);
    add_background_object(create_mallfloor6_2045(4400, 240), 3);
    add_background_object(create_mallfloor6_2045(4400, 192), 3);
    add_background_object(create_mallfloor6_2045(4304, 144), 3);
    add_background_object(create_mallfloor6_2045(4304, 96), 3);
    add_background_object(create_mallfloor6_2045(4304, 48), 3);
    add_background_object(create_mallfloor6_2045(4304, 0), 3);
    add_background_object(create_mallfloor1_2016(4848, 368), 3);
    add_background_object(create_mallfloor6_2045(4848, 368), 3);
    add_background_object(create_mallfloor3_2015(4848, 640), 3);
    add_background_object(create_mallfloor1_2016(5072, 544), 3);
    add_background_object(create_mallfloor3_2015(4976, 640), 3);
    add_background_object(create_mallfloor3_2015(5072, 496), 3);
    add_background_object(create_mallfloor1_2016(5200, 352), 3);
    add_background_object(create_mallfloor1_2016(5200, 256), 3);
    add_background_object(create_mallfloor8_2053(4752, 192), 3);
    add_background_object(create_hamstertunnel8_2030(2696, 304), 3);
    add_background_object(create_hamstertunnel9_2027(2624, 376), 3);
    add_background_object(create_hamstertunnel1_2048(2704, 384), 3);
    add_background_object(create_edgeoverlay2_2050(2624, 376), 3);
    add_background_object(create_edgeoverlay3_2051(2704, 304), 3);
    add_background_object(create_hamstertunnel9_2027(2560, 376), 3);
    add_background_object(create_edgeoverlay2_2050(2560, 376), 3);
    add_background_object(create_hamstertunnel1_2048(2504, 384), 3);
    add_background_object(create_hamstertunnel3_2049(2496, 368), 3);
    add_background_object(create_mallfloor6_2045(4960, 416), 3);
    add_background_object(create_mallfloor6_2045(4960, 368), 3);
    add_background_object(create_mallfloor6_2045(5072, 544), 3);
    add_background_object(create_mallfloor6_2045(5072, 592), 3);
    add_background_object(create_mallfloor6_2045(5200, 448), 3);
    add_background_object(create_mallfloor6_2045(5200, 400), 3);
    add_background_object(create_mallfloor6_2045(5200, 352), 3);
    add_background_object(create_mallfloor6_2045(5200, 208), 3);
    add_background_object(create_mallfloor6_2045(5200, 304), 3);
    add_background_object(create_mallfloor6_2045(5200, 256), 3);
    add_background_object(create_mallfloor8_2053(4720, 192), 3);
    add_background_object(create_mallfloor1_2016(5584, 256), 3);
    add_background_object(create_mallfloor1_2016(5584, 400), 3);
    add_background_object(create_mallfloor3_2015(5584, 352), 3);
    add_background_object(create_mallfloor3_2015(5584, 208), 3);
    add_background_object(create_mosaicwall1_2011(4784, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(4896, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(4896, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(4896, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(4896, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(4896, 480), 3);
    add_background_object(create_mallscalecolumn2_2014(4720, 464), 3);
    add_background_object(create_mallscalecolumn2_2014(4896, 464), 3);
    add_background_object(create_mosaicwall2_2012(4800, 480), 3);
    add_background_object(create_mosaicwall2_2012(4880, 480), 3);
    add_background_object(create_birchtree_1970(5072, 352), 3);
    add_background_object(create_fnstonetreebase_2023(5088, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 576), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 608), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 688), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 720), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 752), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 784), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 816), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 448), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 448), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 512), 3);
    add_background_object(create_mallfloor3_2015(5584, 496), 3);
    add_background_object(create_mallfloor1_2016(5840, 256), 3);
    add_background_object(create_mallfloor1_2016(5840, 112), 3);
    add_background_object(create_mallfloor3_2015(5840, 64), 3);
    add_background_object(create_mallfloor3_2015(5840, 208), 3);
    add_background_object(create_mallfloor1_2016(5840, 400), 3);
    add_background_object(create_mallfloor3_2015(5840, 352), 3);
    add_background_object(create_mallfloor3_2015(5840, 496), 3);
    add_background_object(create_mallfloor1_2016(5840, -32), 3);
    add_background_object(create_mallfloor6_2045(5696, 208), 3);
    add_background_object(create_mallfloor6_2045(5696, 256), 3);
    add_background_object(create_mallfloor6_2045(5696, 304), 3);
    add_background_object(create_mallfloor6_2045(5696, 352), 3);
    add_background_object(create_mallfloor6_2045(5696, 400), 3);
    add_background_object(create_mallfloor6_2045(5696, 448), 3);
    add_background_object(create_mallfloor6_2045(5696, 496), 3);
    add_background_object(create_mallfloor6_2045(5840, 496), 3);
    add_background_object(create_mallfloor6_2045(5840, 448), 3);
    add_background_object(create_mallfloor6_2045(5840, 400), 3);
    add_background_object(create_mallfloor6_2045(5840, 352), 3);
    add_background_object(create_mallfloor6_2045(5840, 304), 3);
    add_background_object(create_mallfloor6_2045(5840, 256), 3);
    add_background_object(create_mallfloor6_2045(5840, 208), 3);
    add_background_object(create_mallfloor6_2045(5840, 160), 3);
    add_background_object(create_mallfloor6_2045(5840, 112), 3);
    add_background_object(create_mallfloor6_2045(5840, 64), 3);
    add_background_object(create_mallscalecolumn1_2013(5472, 592), 3);
    add_background_object(create_mallscalecolumn1_2013(5472, 624), 3);
    add_background_object(create_mallscalecolumn1_2013(5472, 656), 3);
    add_background_object(create_ferriswheelbase2_1768(4720, 240), 3);
    add_background_object(create_ferriswheelbase2_1768(4752, 240), 3);
    add_background_object(create_ferriswheelbase2_1768(4720, 304), 3);
    add_background_object(create_ferriswheelbase2_1768(4752, 304), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 352), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 512), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 320), 3);
    add_background_object(create_mallscalecolumn2_2014(3928, 288), 3);
    add_background_object(create_mallscalecolumn1_2013(4336, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 544), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 784), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 752), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 688), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 720), 3);
    add_background_object(create_mallscalecolumn1_2013(4224, 816), 3);
    add_background_object(create_mallfloor6_2045(4016, 192), 3);
    add_background_object(create_mallfloor6_2045(3904, 192), 3);
    add_background_object(create_mallfloor3_2015(4160, 640), 3);
    add_background_object(create_mallfloor3_2015(5744, 688), 3);
    add_background_object(create_mallfloor3_2015(5872, 688), 3);
    add_background_object(create_mallfloor1_2016(5104, 640), 3);
    add_background_object(create_mallscalecolumn1_2013(5472, 560), 3);
    add_background_object(create_mallscalecolumn2_2014(5472, 544), 3);
    add_background_object(create_mallfloor6_2045(5184, 544), 3);
    add_background_object(create_mallfloor6_2045(5184, 592), 3);
    add_background_object(create_mallfloor6_2045(5216, 640), 3);
    add_background_object(create_mallfloor3_2015(5200, 496), 3);
    add_background_object(create_mallfloor1_2016(5696, 1200), 3);
    add_background_object(create_mallfloor6_2045(5104, 688), 3);
    add_background_object(create_redcarpet_2044(4160, 640), 3);
    add_background_object(create_redcarpet_2044(4288, 640), 3);
    add_background_object(create_redcarpet_2044(5072, 496), 3);
    add_background_object(create_mallfloor6_2045(5072, 496), 3);
    add_background_object(create_fnstonetreebase_2023(4880, 352), 3);
    add_background_object(create_birchtree_1970(4864, 224), 3);
    add_background_object(create_mallfloor1_2016(5824, 1104), 3);
    add_background_object(create_mallfloor3_2015(5952, 1152), 3);
    add_background_object(create_mallfloor1_2016(5952, 1200), 3);
    add_background_object(create_mallfloor6_2045(5984, 688), 3);
    add_background_object(create_mallfloor3_2015(6080, 1152), 3);
    add_background_object(create_mallfloor1_2016(6080, 1200), 3);
    add_background_object(create_mallfloor3_2015(6208, 1152), 3);
    add_background_object(create_mallfloor1_2016(6208, 1200), 3);
    add_background_object(create_mallfloor6_2045(5952, 496), 3);
    add_background_object(create_mallfloor6_2045(5952, 448), 3);
    add_background_object(create_mallfloor6_2045(5952, 400), 3);
    add_background_object(create_mallfloor6_2045(5952, 352), 3);
    add_background_object(create_mallfloor6_2045(5952, 304), 3);
    add_background_object(create_mallfloor6_2045(5952, 256), 3);
    add_background_object(create_mallfloor6_2045(5952, 208), 3);
    add_background_object(create_mallfloor6_2045(5952, 160), 3);
    add_background_object(create_mallfloor6_2045(5952, 112), 3);
    add_background_object(create_mallfloor6_2045(5952, 64), 3);
    add_background_object(create_mallfloor6_2045(5952, 16), 3);
    add_background_object(create_mallfloor6_2045(5840, 16), 3);
    add_background_object(create_mallfloor1_2016(6144, 648), 3);
    add_background_object(create_redcarpet_2044(6208, 1152), 3);
    add_background_object(create_carouselbase_2111(4472, 80), 3);
    add_background_object(create_mallfloor3_2015(4800, 1248), 3);
    add_background_object(create_mallfloor3_2015(4928, 1248), 3);
    add_background_object(create_mallfloor3_2015(5056, 1248), 3);
    add_background_object(create_mallfloor3_2015(5184, 1248), 3);
    add_background_object(create_mallfloor3_2015(5616, 688), 3);
    add_background_object(create_fnstonetreebase_2023(2336, 416), 3);
    add_background_object(create_birchtree_1970(2320, 288), 3);
    add_background_object(create_mallfloor1_2016(5696, 768), 3);
    add_background_object(create_mallfloor1_2016(5696, 864), 3);
    add_background_object(create_mallfloor1_2016(5696, 960), 3);
    add_background_object(create_mallfloor1_2016(5696, 1056), 3);
    add_background_object(create_mallfloor3_2015(5696, 720), 3);
    add_background_object(create_mallfloor3_2015(5696, 1152), 3);
    add_background_object(create_mallfloor1_2016(5328, 256), 3);
    add_background_object(create_mallfloor1_2016(5328, 400), 3);
    add_background_object(create_mallfloor3_2015(5328, 352), 3);
    add_background_object(create_mallfloor3_2015(5328, 208), 3);
    add_background_object(create_mallfloor3_2015(5328, 496), 3);
    add_background_object(create_mallfloor3_2015(5456, 304), 3);
    add_background_object(create_mallfloor1_2016(5456, 352), 3);
    add_background_object(create_mallfloor1_2016(5456, 208), 3);
    add_background_object(create_mallfloor3_2015(5456, 448), 3);
    add_background_object(create_mallfloor3_2015(5456, 496), 3);
    add_background_object(create_mallfloor3_2015(4672, 1248), 3);
    add_background_object(create_mallfloor1_2016(4672, 816), 3);
    add_background_object(create_mallfloor3_2015(4672, 768), 3);
    add_background_object(create_gimmickelevatorpoleflat_2131(4888, 1216), 3);
    add_background_object(create_gimmickelevatorpolebend_2133(4856, 1200), 3);
    add_background_object(create_mallfloor1_2016(5440, 1200), 3);
    add_background_object(create_mallfloor3_2015(5312, 1200), 3);
    add_background_object(create_mallfloor6_2045(5552, 1200), 3);
    add_background_object(create_mallfloor6_2045(5696, 1200), 3);
    add_background_object(create_mallfloor1_2016(4544, 912), 3);
    add_background_object(create_mallfloor1_2016(4544, 1008), 3);
    add_background_object(create_mallfloor1_2016(4544, 1104), 3);
    add_background_object(create_mallfloor1_2016(4672, 912), 3);
    add_background_object(create_mallfloor6_2045(4672, 768), 3);
    add_background_object(create_mallfloor6_2045(4672, 816), 3);
    add_background_object(create_mallfloor6_2045(4784, 816), 3);
    add_background_object(create_mallfloor6_2045(4784, 768), 3);
    add_background_object(create_mallfloor6_2045(4784, 864), 3);
    add_background_object(create_mallfloor6_2045(4784, 912), 3);
    add_background_object(create_mallfloor6_2045(4784, 960), 3);
    add_background_object(create_mallfloor1_2016(4672, 1008), 3);
    add_background_object(create_mallfloor6_2045(4784, 1008), 3);
    add_background_object(create_mallfloor6_2045(4784, 1056), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 1216), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 1184), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 1152), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 1120), 3);
    add_background_object(create_mallscalecolumn2_2014(4720, 1104), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 736), 3);
    add_background_object(create_mallscalecolumn1_2013(4720, 704), 3);
    add_background_object(create_mallscalecolumn2_2014(4720, 688), 3);
    add_background_object(create_mallfloor6_2045(5312, 1200), 3);
    add_background_object(create_mallfloor1_2016(5312, 1248), 3);
    add_background_object(create_mallfloor1_2016(5568, 1248), 3);
    add_background_object(create_mallfloor6_2045(5696, 1056), 3);
    add_background_object(create_mallfloor6_2045(5696, 1104), 3);
    add_background_object(create_mallfloor6_2045(5696, 1008), 3);
    add_background_object(create_mallfloor6_2045(5696, 960), 3);
    add_background_object(create_mallfloor6_2045(5696, 912), 3);
    add_background_object(create_mallfloor6_2045(5696, 864), 3);
    add_background_object(create_mallfloor6_2045(5696, 816), 3);
    add_background_object(create_mallfloor6_2045(5696, 768), 3);
    add_background_object(create_mallfloor1_2016(5824, 720), 3);
    add_background_object(create_mallfloor1_2016(5824, 816), 3);
    add_background_object(create_mallfloor1_2016(5824, 912), 3);
    add_background_object(create_mallfloor1_2016(5824, 1008), 3);
    add_background_object(create_mallfloor1_2016(5824, 1200), 3);
    add_background_object(create_mallfloor6_2045(5936, 1056), 3);
    add_background_object(create_mallfloor6_2045(5936, 1104), 3);
    add_background_object(create_mallfloor6_2045(5936, 1008), 3);
    add_background_object(create_mallfloor6_2045(5936, 912), 3);
    add_background_object(create_mallfloor6_2045(5936, 864), 3);
    add_background_object(create_mallfloor6_2045(5936, 816), 3);
    add_background_object(create_mallfloor6_2045(5936, 768), 3);
    add_background_object(create_mallfloor6_2045(5936, 1152), 3);
    add_background_object(create_gimmickelevatorpoleflat_2131(5016, 1216), 3);
    add_background_object(create_gimmickelevatorpoleflat_2131(5144, 1216), 3);
    add_background_object(create_gimmickelevatorpoleflat_2131(5184, 1216), 3);
    add_background_object(create_mallfloor8_2053(5584, 688), 3);
    add_background_object(create_mallfloor8_2053(5584, 712), 3);
    add_background_object(create_fnladder_1786(5232, 688), 3);
    add_background_object(create_fnladder_1786(5232, 720), 3);
    add_background_object(create_fnladder_1786(5232, 752), 3);
    add_background_object(create_fnladder_1786(5232, 784), 3);
    add_background_object(create_fnladder_1786(5232, 816), 3);
    add_background_object(create_fnladder_1786(5232, 848), 3);
    add_background_object(create_fnladder_1786(5232, 880), 3);
    add_background_object(create_mallfloor6_2045(5216, 688), 3);
    add_background_object(create_mallfloor6_2045(5616, 688), 3);
    add_background_object(create_carouselbase_2111(5032, 1008), 3);
    add_background_object(create_carouselbase_2111(5032, 1120), 3);
    add_background_object(create_carouselbase_2111(5032, 1232), 3);
    add_background_object(create_edgeoverlay_1929(5416, 1176), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 928), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(5128, 736), 3);
    add_background_object(create_mallfloor6_2045(5696, 1152), 3);
    add_background_object(create_mallfloor3_2015(6336, 1152), 3);
    add_background_object(create_mallfloor1_2016(6336, 1200), 3);
    add_background_object(create_redcarpet_2044(6336, 1152), 3);
    add_background_object(create_mallfloor3_2015(6464, 1152), 3);
    add_background_object(create_mallfloor1_2016(6464, 1200), 3);
    add_background_object(create_redcarpet_2044(6464, 1152), 3);
    add_background_object(create_mallfloor3_2015(6592, 1248), 3);
    add_background_object(create_mallfloor3_2015(6720, 1248), 3);
    add_background_object(create_mallfloor1_2016(6848, 1200), 3);
    add_background_object(create_mallfloor6_2045(6848, 1056), 3);
    add_background_object(create_mallfloor1_2016(6976, 1104), 3);
    add_background_object(create_mallfloor3_2015(6976, 1200), 3);
    add_background_object(create_mallfloor1_2016(6976, 1248), 3);
    add_background_object(create_mallfloor3_2015(6208, 960), 3);
    add_background_object(create_mallfloor3_2015(6080, 960), 3);
    add_background_object(create_mallfloor3_2015(5952, 960), 3);
    add_background_object(create_fntreeshadow_2034(6112, 1008), 3);
    add_background_object(create_fnstonetreebase_2023(6144, 1136), 3);
    add_background_object(create_birchtree_1970(6128, 1008), 3);
    add_background_object(create_mallscalecolumn1_2013(6448, 1120), 3);
    add_background_object(create_mallscalecolumn1_2013(6448, 1088), 3);
    add_background_object(create_mallscalecolumn1_2013(6448, 1056), 3);
    add_background_object(create_mallscalecolumn1_2013(6448, 1024), 3);
    add_background_object(create_mallscalecolumn2_2014(6448, 1008), 3);
    add_background_object(create_fntreeshadow_2034(6288, 1008), 3);
    add_background_object(create_fnstonetreebase_2023(6320, 1136), 3);
    add_background_object(create_birchtree_1970(6304, 1008), 3);
    add_background_object(create_mallfloor6_2045(6144, 648), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 552), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 616), 3);
    add_background_object(create_mallfloor1_2016(7104, 1056), 3);
    add_background_object(create_mallfloor3_2015(7104, 1152), 3);
    add_background_object(create_mallfloor1_2016(7104, 1200), 3);
    add_background_object(create_mallfloor1_2016(7232, 1104), 3);
    add_background_object(create_mallfloor3_2015(7232, 1200), 3);
    add_background_object(create_mallfloor1_2016(7232, 1248), 3);
    add_background_object(create_mallfloor3_2015(7232, 1056), 3);
    add_background_object(create_mallfloor1_2016(7360, 1056), 3);
    add_background_object(create_mallfloor3_2015(7360, 1152), 3);
    add_background_object(create_mallfloor1_2016(7360, 1200), 3);
    add_background_object(create_mallfloor3_2015(7488, 864), 3);
    add_background_object(create_mallfloor3_2015(7360, 864), 3);
    add_background_object(create_mallfloor5_2038(6272, 648), 3);
    add_background_object(create_escalatorback4_2040(6408, 712), 3);
    add_background_object(create_escalatorback5_2041(6376, 680), 3);
    add_background_object(create_escalatorback5_2041(6344, 648), 3);
    add_background_object(create_escalatorback6_2042(6320, 624), 3);
    add_background_object(create_mallfloor3_2015(6144, 744), 3);
    add_background_object(create_mallfloor3_2015(6400, 744), 3);
    add_background_object(create_mallfloor6_2045(6256, 696), 3);
    add_background_object(create_mallfloor6_2045(6144, 696), 3);
    add_background_object(create_mallfloor6_2045(6144, 744), 3);
    add_background_object(create_mallfloor3_2015(6272, 744), 3);
    add_background_object(create_mallfloor3_2015(7616, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(7664, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(7664, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(7664, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(7664, 928), 3);
    add_background_object(create_mallscalecolumn2_2014(7664, 912), 3);
    add_background_object(create_mallfloor1_2016(7488, 1104), 3);
    add_background_object(create_mallfloor3_2015(7488, 1200), 3);
    add_background_object(create_mallfloor1_2016(7488, 1248), 3);
    add_background_object(create_mallfloor3_2015(7488, 1056), 3);
    add_background_object(create_mallfloor1_2016(7616, 1056), 3);
    add_background_object(create_mallfloor3_2015(7616, 1152), 3);
    add_background_object(create_mallfloor1_2016(7616, 1200), 3);
    add_background_object(create_fnladder_1786(6104, 648), 3);
    add_background_object(create_fnladder_1786(6104, 680), 3);
    add_background_object(create_fnladder_1786(6104, 712), 3);
    add_background_object(create_fnladder_1786(6104, 744), 3);
    add_background_object(create_fnladder_1786(6104, 776), 3);
    add_background_object(create_fnladder_1786(6104, 808), 3);
    add_background_object(create_fnladder_1786(6104, 840), 3);
    add_background_object(create_fnladder_1786(6104, 872), 3);
    add_background_object(create_mallfloor10_2132(5360, 16), 3);
    add_background_object(create_mallfloor10_2132(5360, 80), 3);
    add_background_object(create_mallfloor10_2132(5360, 144), 3);
    add_background_object(create_mallfloor10_2132(5584, 16), 3);
    add_background_object(create_mallfloor10_2132(5584, 80), 3);
    add_background_object(create_mallfloor10_2132(5584, 144), 3);
    add_background_object(create_mallfloor10_2132(5360, -48), 3);
    add_background_object(create_mallfloor10_2132(5584, -48), 3);
    add_background_object(create_mallfloor6_2045(4656, 1104), 3);
    add_background_object(create_mallfloor6_2045(4656, 1152), 3);
    add_background_object(create_mallfloor6_2045(4656, 1200), 3);
    add_background_object(create_mallfloor1_2016(7744, 1104), 3);
    add_background_object(create_mallfloor3_2015(7744, 1200), 3);
    add_background_object(create_mallfloor1_2016(7744, 1248), 3);
    add_background_object(create_mosaicwall1_2011(8192, 896), 3);
    add_background_object(create_mosaicwall2_2012(8304, 896), 3);
    add_background_object(create_mosaicwall1_2011(8064, 896), 3);
    add_background_object(create_mosaicwall1_2011(7936, 896), 3);
    add_background_object(create_mosaicwall2_2012(7952, 896), 3);
    add_background_object(create_mallfloor1_2016(7872, 1056), 3);
    add_background_object(create_mallfloor3_2015(7872, 1152), 3);
    add_background_object(create_mallfloor1_2016(7872, 1200), 3);
    add_background_object(create_mallfloor3_2015(8000, 864), 3);
    add_background_object(create_mallfloor3_2015(7872, 864), 3);
    add_background_object(create_mallscalecolumn1_2013(7872, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(7872, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(7872, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(7872, 928), 3);
    add_background_object(create_mallscalecolumn2_2014(7872, 912), 3);
    add_background_object(create_mallscalecolumn1_2013(8312, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(8312, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(8312, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(8312, 896), 3);
    add_background_object(create_mallscalecolumn1_2013(8312, 928), 3);
    add_background_object(create_mallscalecolumn2_2014(8312, 880), 3);
    add_background_object(create_mallfloor1_2016(8000, 1104), 3);
    add_background_object(create_mallfloor3_2015(8000, 1200), 3);
    add_background_object(create_mallfloor1_2016(8000, 1248), 3);
    add_background_object(create_mallfloor3_2015(8000, 1056), 3);
    add_background_object(create_mallfloor1_2016(8128, 1056), 3);
    add_background_object(create_mallfloor3_2015(8128, 1152), 3);
    add_background_object(create_mallfloor1_2016(8128, 1200), 3);
    add_background_object(create_mallfloor1_2016(8256, 1104), 3);
    add_background_object(create_mallfloor3_2015(8256, 1200), 3);
    add_background_object(create_mallfloor1_2016(8256, 1248), 3);
    add_background_object(create_mallfloor3_2015(8256, 1056), 3);
    add_background_object(create_mallstorebase_2057(8016, 976), 3);
    add_background_object(create_fntreeshadow_2034(7440, 912), 3);
    add_background_object(create_fnstonetreebase_2023(7472, 1040), 3);
    add_background_object(create_birchtree_1970(7456, 912), 3);
    add_background_object(create_restroomback_2055(7392, 992), 3);
    add_background_object(create_restroomback_2055(7568, 992), 3);
    add_background_object(create_mallfloor3_2015(9024, 1056), 3);
    add_background_object(create_mallfloor3_2015(8384, 864), 3);
    add_background_object(create_mallfloor3_2015(8768, 1056), 3);
    add_background_object(create_mallfloor3_2015(8512, 1056), 3);
    add_background_object(create_mallfloor1_2016(8384, 1056), 3);
    add_background_object(create_mallfloor3_2015(8384, 1152), 3);
    add_background_object(create_mallfloor1_2016(8384, 1200), 3);
    add_background_object(create_mallfloor1_2016(8512, 1104), 3);
    add_background_object(create_mallfloor3_2015(8512, 1200), 3);
    add_background_object(create_mallfloor1_2016(8512, 1248), 3);
    add_background_object(create_mallfloor1_2016(8640, 1056), 3);
    add_background_object(create_mallfloor3_2015(8640, 1152), 3);
    add_background_object(create_mallfloor1_2016(8640, 1200), 3);
    add_background_object(create_mallfloor1_2016(8768, 1104), 3);
    add_background_object(create_mallfloor3_2015(8768, 1200), 3);
    add_background_object(create_mallfloor1_2016(8768, 1248), 3);
    add_background_object(create_mallfloor1_2016(8896, 1056), 3);
    add_background_object(create_mallfloor3_2015(8896, 1152), 3);
    add_background_object(create_mallfloor1_2016(8896, 1200), 3);
    add_background_object(create_mallfloor1_2016(9024, 1104), 3);
    add_background_object(create_mallfloor3_2015(9024, 1200), 3);
    add_background_object(create_mallfloor1_2016(9024, 1248), 3);
    add_background_object(create_mallfloor1_2016(9152, 1056), 3);
    add_background_object(create_mallfloor3_2015(9152, 1152), 3);
    add_background_object(create_mallfloor1_2016(9152, 1200), 3);
    add_background_object(create_mallfloor3_2015(9280, 1056), 3);
    add_background_object(create_mallfloor1_2016(9280, 1104), 3);
    add_background_object(create_mallfloor3_2015(9280, 1200), 3);
    add_background_object(create_mallfloor1_2016(9280, 1248), 3);
    add_background_object(create_mallfloor1_2016(9408, 1056), 3);
    add_background_object(create_mallfloor3_2015(9408, 1152), 3);
    add_background_object(create_mallfloor1_2016(9408, 1200), 3);
    add_background_object(create_mallfloor1_2016(9536, 960), 3);
    add_background_object(create_mallfloor3_2015(9536, 1056), 3);
    add_background_object(create_mallfloor1_2016(9536, 1104), 3);
    add_background_object(create_mallfloor3_2015(9536, 1200), 3);
    add_background_object(create_mallfloor1_2016(9536, 1248), 3);
    add_background_object(create_mallfloor6_2045(9536, 960), 3);
    add_background_object(create_mallfloor6_2045(9536, 1008), 3);
    add_background_object(create_mallfloor1_2016(9664, 1056), 3);
    add_background_object(create_mallfloor3_2015(9664, 1152), 3);
    add_background_object(create_mallfloor1_2016(9664, 1200), 3);
    add_background_object(create_mallfloor3_2015(9792, 1056), 3);
    add_background_object(create_mallfloor1_2016(9792, 1104), 3);
    add_background_object(create_mallfloor3_2015(9792, 1200), 3);
    add_background_object(create_mallfloor1_2016(9792, 1248), 3);
    add_background_object(create_mallfloor6_2045(3504, 288), 3);
    add_background_object(create_mallfloor1_2016(9920, 1056), 3);
    add_background_object(create_mallfloor3_2015(9920, 1152), 3);
    add_background_object(create_mallfloor1_2016(9920, 1200), 3);
    add_background_object(create_mallfloor1_2016(9664, 912), 3);
    add_background_object(create_mallfloor3_2015(9664, 1008), 3);
    add_background_object(create_mallfloor1_2016(9664, 768), 3);
    add_background_object(create_mallfloor3_2015(9664, 864), 3);
    add_background_object(create_mallfloor1_2016(7872, 0), 3);
    add_background_object(create_mallfloor1_2016(8000, 0), 3);
    add_background_object(create_mallfloor1_2016(8128, 0), 3);
    add_background_object(create_mallfloor1_2016(8256, 0), 3);
    add_background_object(create_mallfloor8_2053(6976, 1080), 3);
    add_background_object(create_mallfloor8_2053(7008, 1080), 3);
    add_background_object(create_mallfloor8_2053(7040, 1080), 3);
    add_background_object(create_mallfloor8_2053(7072, 1080), 3);
    add_background_object(create_mallfloor11_2135(6976, 1056), 3);
    add_background_object(create_mallfloor6_2045(6960, 1056), 3);
    add_background_object(create_mallfloor6_2045(7104, 1056), 3);
    add_background_object(create_carouselbase_2111(7416, 752), 3);
    add_background_object(create_mallfloor1_2016(7664, 720), 3);
    add_background_object(create_mallfloor1_2016(7664, 624), 3);
    add_background_object(create_mallfloor1_2016(7664, 528), 3);
    add_background_object(create_mallfloor3_2015(7664, 480), 3);
    add_background_object(create_mallfloor3_2015(7744, 864), 3);
    add_background_object(create_carouselbase_2111(7848, 752), 3);
    add_background_object(create_fnfloor12_1783(11904, 224), 3);
    add_background_object(create_fnfloor12_1783(12032, 224), 3);
    add_background_object(create_fnfloor12_1783(12160, 224), 3);
    add_background_object(create_fnfloor12_1783(12288, 224), 3);
    add_background_object(create_fnfloor12_1783(12672, 224), 3);
    add_background_object(create_fnfloor12_1783(12544, 224), 3);
    add_background_object(create_fnfloor12_1783(12416, 224), 3);
    add_background_object(create_mallfloor1_2016(11776, 224), 3);
    add_background_object(create_mallfloor1_2016(11776, 320), 3);
    add_background_object(create_mallfloor1_2016(11776, 416), 3);
    add_background_object(create_mallfloor1_2016(11648, 224), 3);
    add_background_object(create_mallfloor1_2016(11648, 320), 3);
    add_background_object(create_mallfloor1_2016(11648, 416), 3);
    add_background_object(create_mallfloor1_2016(11520, 224), 3);
    add_background_object(create_mallfloor1_2016(11520, 320), 3);
    add_background_object(create_mallfloor1_2016(11520, 416), 3);
    add_background_object(create_mallfloor1_2016(11520, -32), 3);
    add_background_object(create_mallfloor1_2016(11648, -32), 3);
    add_background_object(create_mallfloor1_2016(11776, -32), 3);
    add_background_object(create_mallfloor1_2016(11392, -32), 3);
    add_background_object(create_mallfloor1_2016(11392, 224), 3);
    add_background_object(create_mallfloor1_2016(11392, 320), 3);
    add_background_object(create_mallfloor1_2016(11392, 416), 3);
    add_background_object(create_fnfloor12_1783(13056, 224), 3);
    add_background_object(create_fnfloor12_1783(12928, 224), 3);
    add_background_object(create_fnfloor12_1783(12800, 224), 3);
    add_background_object(create_fnfloor12_1783(13440, 224), 3);
    add_background_object(create_fnfloor12_1783(13312, 224), 3);
    add_background_object(create_fnfloor12_1783(13184, 224), 3);
    add_background_object(create_fnfloor12_1783(13568, 224), 3);
    add_background_object(create_mallfloor1_2016(11264, 224), 3);
    add_background_object(create_mallfloor1_2016(11264, 320), 3);
    add_background_object(create_mallfloor1_2016(11264, 416), 3);
    add_background_object(create_mallfloor1_2016(11136, 224), 3);
    add_background_object(create_mallfloor1_2016(11136, 320), 3);
    add_background_object(create_mallfloor1_2016(11136, 416), 3);
    add_background_object(create_riverbridge8_1924(5104, 112), 3);
    add_background_object(create_riverbridgebase2_1931(4896, 152), 3);
    add_background_object(create_riverbridgebase2_1931(4960, 152), 3);
    add_background_object(create_riverbridgebase2_1931(5024, 152), 3);
    add_background_object(create_riverbridgebase2_1931(5056, 152), 3);
    add_background_object(create_mallfloor8_2053(4752, 216), 3);
    add_background_object(create_mallfloor8_2053(4720, 216), 3);
    add_background_object(create_fnfloor12_1783(13952, 224), 3);
    add_background_object(create_fnfloor12_1783(13824, 224), 3);
    add_background_object(create_fnfloor12_1783(13696, 224), 3);
    add_background_object(create_fnfloor12_1783(14080, 224), 3);
    add_background_object(create_fnfloor12_1783(14208, 224), 3);
    add_background_object(create_fnfloor12_1783(14336, 224), 3);
    add_background_object(create_fnfloor12_1783(14464, 224), 3);
    add_background_object(create_fnfloor12_1783(14592, 224), 3);
    add_background_object(create_fnfloor12_1783(14720, 224), 3);
    add_background_object(create_fnfloor12_1783(14848, 224), 3);
    add_background_object(create_fnfloor12_1783(14976, 224), 3);
    add_background_object(create_fnfloor12_1783(15104, 224), 3);
    add_background_object(create_mallscalecolumn1_2013(7232, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(7232, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(7232, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(7232, 928), 3);
    add_background_object(create_mallscalecolumn2_2014(7232, 912), 3);
    add_background_object(create_mallfloor3_2015(7232, 864), 3);
    add_background_object(create_mallfloor6_2045(7232, 864), 3);
    add_background_object(create_mallfloor3_2015(6528, 744), 3);
    add_background_object(create_carouselbase_2111(7416, 416), 3);
    add_background_object(create_mallfloor1_2016(7104, 792), 3);
    add_background_object(create_mallfloor1_2016(6976, 792), 3);
    add_background_object(create_mallfloor8_2053(7200, 888), 3);
    add_background_object(create_mallfloor8_2053(7168, 888), 3);
    add_background_object(create_mallfloor8_2053(7136, 888), 3);
    add_background_object(create_mallfloor8_2053(7104, 888), 3);
    add_background_object(create_mallfloor8_2053(7072, 888), 3);
    add_background_object(create_mallfloor8_2053(7040, 888), 3);
    add_background_object(create_mallfloor8_2053(7008, 888), 3);
    add_background_object(create_mallfloor8_2053(6976, 888), 3);
    add_background_object(create_mallfloor8_2053(6944, 792), 3);
    add_background_object(create_mallfloor6_2045(6976, 792), 3);
    add_background_object(create_mallfloor6_2045(6976, 840), 3);
    add_background_object(create_mallfloor8_2053(6944, 816), 3);
    add_background_object(create_mallfloor8_2053(6944, 840), 3);
    add_background_object(create_mallfloor8_2053(6944, 864), 3);
    add_background_object(create_mallfloor8_2053(6944, 888), 3);
    add_background_object(create_mallscalecolumn1_2013(6944, 1024), 3);
    add_background_object(create_mallscalecolumn1_2013(6944, 992), 3);
    add_background_object(create_mallscalecolumn1_2013(6944, 960), 3);
    add_background_object(create_mallscalecolumn1_2013(6944, 928), 3);
    add_background_object(create_mallscalecolumn2_2014(6944, 912), 3);
    add_background_object(create_birchtree_1970(6984, 928), 3);
    add_background_object(create_carouselbase_2111(7848, 640), 3);
    add_background_object(create_mallfloor3_2015(8096, 480), 3);
    add_background_object(create_mallfloor1_2016(8096, 624), 3);
    add_background_object(create_mallfloor1_2016(8096, 528), 3);
    add_background_object(create_mallfloor3_2015(8128, 720), 3);
    add_background_object(create_mallfloor3_2015(7744, 1056), 3);
    add_background_object(create_mallfloor3_2015(8256, 720), 3);
    add_background_object(create_mallfloor3_2015(8384, 816), 3);
    add_background_object(create_mallfloor1_2016(8384, 912), 3);
    add_background_object(create_mallfloor3_2015(8384, 1008), 3);
    add_background_object(create_mallfloor8_2053(8096, 720), 3);
    add_background_object(create_mallfloor8_2053(8096, 744), 3);
    add_background_object(create_mallfloor3_2015(7040, 744), 3);
    add_background_object(create_mallfloor6_2045(7216, 792), 3);
    add_background_object(create_mallfloor6_2045(7216, 840), 3);
    add_background_object(create_mallfloor6_2045(7152, 744), 3);
    add_background_object(create_ferriswheelbase2_1768(6496, 568), 3);
    add_background_object(create_ferriswheelbase2_1768(6496, 632), 3);
    add_background_object(create_ferriswheelbase_1788(6480, 528), 3);
    add_background_object(create_ferriswheelbase2_1768(7136, 568), 3);
    add_background_object(create_ferriswheelbase2_1768(7136, 632), 3);
    add_background_object(create_ferriswheelbase_1788(7120, 528), 3);
    add_background_object(create_stopperback_2052(6504, 552), 3);
    add_background_object(create_fncable_2047(7016, 552), 3);
    add_background_object(create_fncable_2047(7080, 552), 3);
    add_background_object(create_fncable_2047(6960, 552), 3);
    add_background_object(create_fncable_2047(6896, 552), 3);
    add_background_object(create_fncable_2047(6704, 552), 3);
    add_background_object(create_fncable_2047(6640, 552), 3);
    add_background_object(create_fncable_2047(6576, 552), 3);
    add_background_object(create_fncable_2047(6512, 552), 3);
    add_background_object(create_ferriswheelbase2_1768(6832, 488), 3);
    add_background_object(create_mallfloor6_2045(7664, 624), 3);
    add_background_object(create_mallfloor6_2045(7664, 576), 3);
    add_background_object(create_mallfloor6_2045(7664, 528), 3);
    add_background_object(create_mallfloor6_2045(7664, 480), 3);
    add_background_object(create_mallfloor1_2016(7616, 0), 3);
    add_background_object(create_mallfloor1_2016(7744, 0), 3);
    add_background_object(create_mallfloor1_2016(7360, 0), 3);
    add_background_object(create_mallfloor1_2016(7488, 0), 3);
    add_background_object(create_mallfloor1_2016(7104, 0), 3);
    add_background_object(create_mallfloor1_2016(7232, 0), 3);
    add_background_object(create_mallfloor1_2016(6848, 0), 3);
    add_background_object(create_mallfloor1_2016(6976, 0), 3);
    add_background_object(create_mallfloor1_2016(6720, 0), 3);
    add_background_object(create_mallfloor1_2016(6464, 0), 3);
    add_background_object(create_mallfloor1_2016(6592, 0), 3);
    add_background_object(create_mallfloor1_2016(6336, 0), 3);
    add_background_object(create_mallfloor1_2016(6208, 0), 3);
    add_background_object(create_mallfloor6_2045(6208, 48), 3);
    add_background_object(create_mallfloor6_2045(6208, 0), 3);
    add_background_object(create_carouselbase_2111(7416, 304), 3);
    add_background_object(create_carouselbase_2111(7416, 192), 3);
    add_background_object(create_mallfloor8_2053(7168, 768), 3);
    add_background_object(create_mallfloor8_2053(7200, 768), 3);
    add_background_object(create_mallfloor8_2053(7200, 744), 3);
    add_background_object(create_mallfloor8_2053(7168, 744), 3);
    add_background_object(create_mallfloor6_2045(7776, 528), 3);
    add_background_object(create_mallfloor6_2045(7776, 480), 3);
    add_background_object(create_mallfloor6_2045(7776, 576), 3);
    add_background_object(create_mallfloor6_2045(7776, 624), 3);
    add_background_object(create_mallfloor6_2045(7776, 672), 3);
    add_background_object(create_mallfloor6_2045(7776, 720), 3);
    add_background_object(create_mallfloor6_2045(7776, 768), 3);
    add_background_object(create_mallfloor6_2045(8112, 864), 3);
    add_background_object(create_mallfloor6_2045(8384, 960), 3);
    add_background_object(create_mallfloor6_2045(8384, 1008), 3);
    add_background_object(create_mallfloor6_2045(8384, 912), 3);
    add_background_object(create_mallfloor6_2045(8384, 864), 3);
    add_background_object(create_mallfloor6_2045(8384, 816), 3);
    add_background_object(create_mallfloor6_2045(8128, 720), 3);
    add_background_object(create_mallfloor6_2045(8096, 672), 3);
    add_background_object(create_mallfloor6_2045(8096, 624), 3);
    add_background_object(create_mallfloor6_2045(8096, 576), 3);
    add_background_object(create_mallfloor6_2045(8096, 528), 3);
    add_background_object(create_mallfloor6_2045(8096, 480), 3);
    add_background_object(create_edgeoverlay_1929(7736, 456), 3);
    add_background_object(create_edgeoverlay_1929(8112, 456), 3);
    add_background_object(create_mallscalecolumn1_2013(7688, 832), 3);
    add_background_object(create_mallscalecolumn2_2014(7688, 816), 3);
    add_background_object(create_mallscalecolumn1_2013(8096, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(8096, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(8096, 768), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 416), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 384), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 480), 3);
    add_background_object(create_mallscalecolumn1_2013(3928, 448), 3);
    add_background_object(create_mallfloor3_2015(8000, 288), 3);
    add_background_object(create_mallfloor3_2015(8128, 288), 3);
    add_background_object(create_mallfloor3_2015(8256, 288), 3);
    add_background_object(create_mallfloor6_2045(8000, 288), 3);
    add_background_object(create_fncable_2047(6768, 552), 3);
    add_background_object(create_fncable_2047(6832, 552), 3);
    add_background_object(create_mallfloor1_2016(8384, 0), 3);
    add_background_object(create_mallfloor1_2016(8512, 0), 3);
    add_background_object(create_mallscalecolumn1_2013(8120, 448), 3);
    add_background_object(create_mallscalecolumn1_2013(8120, 416), 3);
    add_background_object(create_mallscalecolumn1_2013(8120, 384), 3);
    add_background_object(create_mallscalecolumn1_2013(8120, 352), 3);
    add_background_object(create_mallscalecolumn2_2014(8120, 336), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 368), 3);
    add_background_object(create_mallscalecolumn2_2014(8304, 336), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 400), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 432), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 464), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 496), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 528), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 560), 3);
    add_background_object(create_mallscalecolumn1_2013(8304, 592), 3);
    add_background_object(create_mallfloor1_2016(8224, 624), 3);
    add_background_object(create_mallfloor1_2016(8352, 624), 3);
    add_background_object(create_mallfloor6_2045(8464, 624), 3);
    add_background_object(create_mallfloor6_2045(8464, 672), 3);
    add_background_object(create_mallfloor8_2053(8480, 696), 3);
    add_background_object(create_mallfloor8_2053(8480, 672), 3);
    add_background_object(create_mallfloor8_2053(8480, 648), 3);
    add_background_object(create_mallfloor8_2053(8480, 624), 3);
    add_background_object(create_mallscalecolumn1_2013(2544, 832), 3);
    add_background_object(create_mallscalecolumn1_2013(2544, 800), 3);
    add_background_object(create_mallscalecolumn1_2013(2544, 768), 3);
    add_background_object(create_mallfloor6_2045(3008, 864), 3);
    add_background_object(create_mallfloor6_2045(3008, 912), 3);
    add_background_object(create_mallfloor6_2045(3008, 960), 3);
    add_background_object(create_mallfloor6_2045(3008, 1008), 3);
    add_background_object(create_mallfloor6_2045(3008, 1056), 3);
    add_background_object(create_mallfloor6_2045(2752, 816), 3);
    add_background_object(create_mallfloor6_2045(2752, 864), 3);
    add_background_object(create_mallfloor6_2045(2752, 912), 3);
    add_background_object(create_mallfloor6_2045(2752, 960), 3);
    add_background_object(create_mallfloor6_2045(2864, 816), 3);
    add_background_object(create_mallfloor6_2045(2864, 864), 3);
    add_background_object(create_mallfloor6_2045(2864, 912), 3);
    add_background_object(create_mallfloor6_2045(2864, 960), 3);
    add_background_object(create_mallfloor6_2045(2864, 768), 3);
    add_background_object(create_mallfloor6_2045(2752, 720), 3);
    add_background_object(create_floor34_1781(2792, 1080), 3);
    add_background_object(create_floor34_1781(2760, 1080), 3);
    add_background_object(create_floor34_1781(2824, 1080), 3);
    add_background_object(create_floor34_1781(2856, 1080), 3);
    add_background_object(create_floor34_1781(2888, 1080), 3);
    add_background_object(create_mallfloor1_2016(2880, 1104), 3);
    add_background_object(create_mallfloor1_2016(2752, 1104), 3);
    add_background_object(create_mallfloor6_2045(2480, 864), 3);
    add_background_object(create_floor25_1778(2528, 864), 3);
    add_background_object(create_floor34_1781(2496, 864), 3);
    add_background_object(create_mallfloor8_2053(4752, 240), 3);
    add_background_object(create_mallfloor8_2053(4720, 240), 3);
    add_background_object(create_parasolbase_2031(3304, 800), 3);
    add_background_object(create_parasolbase2_2032(3280, 832), 3);
    add_background_object(create_parasolbase_2031(3624, 800), 3);
    add_background_object(create_parasolbase2_2032(3600, 832), 3);
    add_background_object(create_parasolbase_2031(4520, 800), 3);
    add_background_object(create_parasolbase2_2032(4496, 832), 3);
    add_background_object(create_mallfloor8_2053(6656, 768), 3);
    add_background_object(create_mallfloor8_2053(6688, 768), 3);
    add_background_object(create_mallfloor8_2053(6720, 768), 3);
    add_background_object(create_mallfloor8_2053(6752, 768), 3);
    add_background_object(create_mallfloor8_2053(6912, 768), 3);
    add_background_object(create_mallfloor8_2053(6944, 768), 3);
    add_background_object(create_mallfloor8_2053(6976, 768), 3);
    add_background_object(create_mallfloor8_2053(7008, 768), 3);
    add_background_object(create_mallfloor6_2045(7040, 744), 3);
    add_background_object(create_mallfloor6_2045(6640, 744), 3);
    add_background_object(create_mallfloor11_2135(6656, 744), 3);
    add_background_object(create_mallfloor11_2135(6912, 744), 3);
    add_background_object(create_mallfloor8_2053(6784, 768), 3);
    add_background_object(create_mallfloor8_2053(6816, 768), 3);
    add_background_object(create_mallfloor8_2053(6848, 768), 3);
    add_background_object(create_mallfloor8_2053(6880, 768), 3);
    add_background_object(create_mallfloor11_2135(6784, 744), 3);
    add_background_object(create_birchtree_1970(6704, 616), 3);
    add_background_object(create_birchtree_1970(6896, 616), 3);
    add_background_object(create_lamppostback_1833(6624, 664), 3);
    add_background_object(create_lamppostback_1833(7040, 664), 3);
    add_background_object(create_lamppostback_1833(6544, 664), 3);
    add_background_object(create_lamppostback_1833(6160, 568), 3);
    add_background_object(create_lamppostback_1833(6224, 568), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 480), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 480), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 544), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 544), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 608), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 608), 3);
    add_background_object(create_malllogo_2043(3384, 456), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 672), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 672), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 736), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 736), 3);
    add_background_object(create_ferriswheelbase2_1768(3416, 800), 3);
    add_background_object(create_ferriswheelbase2_1768(3512, 800), 3);
    add_background_object(create_mallfloor3_2015(9792, 912), 3);
    add_background_object(create_mallfloor1_2016(9792, 960), 3);
    add_background_object(create_mallfloor3_2015(9920, 1008), 3);
    add_background_object(create_mallfloor3_2015(9792, 768), 3);
    add_background_object(create_mallfloor1_2016(9792, 816), 3);
    add_background_object(create_mallfloor3_2015(10048, 1056), 3);
    add_background_object(create_mallfloor1_2016(10048, 1104), 3);
    add_background_object(create_mallfloor3_2015(10048, 1200), 3);
    add_background_object(create_mallfloor1_2016(10048, 1248), 3);
    add_background_object(create_mallfloor1_2016(10176, 1056), 3);
    add_background_object(create_mallfloor3_2015(10176, 1152), 3);
    add_background_object(create_mallfloor1_2016(10176, 1200), 3);
    add_background_object(create_mallfloor3_2015(9920, 960), 3);
    add_background_object(create_mallfloor1_2016(10048, 960), 3);
    add_background_object(create_mallfloor3_2015(10176, 1008), 3);
    add_background_object(create_mallfloor3_2015(9792, 624), 3);
    add_background_object(create_mallfloor1_2016(9792, 672), 3);
    add_background_object(create_mallfloor3_2015(9792, 480), 3);
    add_background_object(create_mallfloor1_2016(9792, 528), 3);
    add_background_object(create_mallfloor3_2015(10304, 1056), 3);
    add_background_object(create_mallfloor1_2016(10304, 1104), 3);
    add_background_object(create_mallfloor3_2015(10304, 1200), 3);
    add_background_object(create_mallfloor1_2016(10304, 1248), 3);
    add_background_object(create_mallfloor1_2016(10432, 1056), 3);
    add_background_object(create_mallfloor3_2015(10432, 1152), 3);
    add_background_object(create_mallfloor1_2016(10432, 1200), 3);
    add_background_object(create_mallfloor3_2015(10176, 960), 3);
    add_background_object(create_mallfloor1_2016(10304, 960), 3);
    add_background_object(create_mallfloor1_2016(10432, 912), 3);
    add_background_object(create_mallfloor3_2015(10432, 1008), 3);
    add_background_object(create_mallfloor3_2015(9792, 336), 3);
    add_background_object(create_mallfloor1_2016(9792, 384), 3);
    add_background_object(create_mallfloor1_2016(10560, 960), 3);
    add_background_object(create_mallfloor3_2015(10560, 1056), 3);
    add_background_object(create_mallfloor1_2016(10560, 1104), 3);
    add_background_object(create_mallfloor1_2016(10560, 816), 3);
    add_background_object(create_mallfloor3_2015(10560, 912), 3);
    add_background_object(create_mallfloor1_2016(10560, 672), 3);
    add_background_object(create_mallfloor3_2015(10560, 768), 3);
    add_background_object(create_mallfloor3_2015(10560, 1200), 3);
    add_background_object(create_mallfloor1_2016(10560, 1248), 3);
    add_background_object(create_mallfloor3_2015(10560, 624), 3);
    add_background_object(create_mallfloor3_2015(10560, 576), 3);
    add_background_object(create_mallfloor1_2016(10560, 240), 3);
    add_background_object(create_mallfloor3_2015(10560, 336), 3);
    add_background_object(create_mallfloor1_2016(10560, 96), 3);
    add_background_object(create_mallfloor3_2015(10560, 192), 3);
    add_background_object(create_mallfloor3_2015(10560, 48), 3);
    add_background_object(create_mallfloor1_2016(10560, -48), 3);
    add_background_object(create_mallfloor6_2045(9664, 912), 3);
    add_background_object(create_mallfloor6_2045(9664, 864), 3);
    add_background_object(create_mallfloor6_2045(9664, 816), 3);
    add_background_object(create_mallfloor6_2045(9792, 720), 3);
    add_background_object(create_mallfloor6_2045(9792, 672), 3);
    add_background_object(create_mallfloor6_2045(9792, 624), 3);
    add_background_object(create_mallfloor6_2045(9792, 576), 3);
    add_background_object(create_mallfloor6_2045(9792, 528), 3);
    add_background_object(create_mallfloor6_2045(9792, 480), 3);
    add_background_object(create_mallfloor6_2045(9792, 432), 3);
    add_background_object(create_mallfloor6_2045(9792, 384), 3);
    add_background_object(create_mallfloor1_2016(10432, 768), 3);
    add_background_object(create_mallfloor3_2015(10432, 864), 3);
    add_background_object(create_mallfloor1_2016(10432, 624), 3);
    add_background_object(create_mallfloor3_2015(10432, 720), 3);
    add_background_object(create_mallfloor3_2015(10432, 576), 3);
    add_background_object(create_mallfloor1_2016(10432, 336), 3);
    add_background_object(create_mallfloor3_2015(10432, 432), 3);
    add_background_object(create_mallfloor1_2016(10432, 192), 3);
    add_background_object(create_mallfloor3_2015(10432, 288), 3);
    add_background_object(create_mallfloor1_2016(10432, 48), 3);
    add_background_object(create_mallfloor3_2015(10432, 144), 3);
    add_background_object(create_mallfloor3_2015(10432, 0), 3);
    add_background_object(create_mallfloor6_2045(9904, 384), 3);
    add_background_object(create_mallfloor6_2045(9904, 432), 3);
    add_background_object(create_mallfloor6_2045(9904, 480), 3);
    add_background_object(create_mallfloor6_2045(9904, 528), 3);
    add_background_object(create_mallfloor6_2045(10432, 336), 3);
    add_background_object(create_mallfloor6_2045(10432, 384), 3);
    add_background_object(create_mallfloor6_2045(10432, 432), 3);
    add_background_object(create_mallfloor6_2045(10432, 288), 3);
    add_background_object(create_mallfloor6_2045(9904, 912), 3);
    add_background_object(create_mallfloor6_2045(10432, 912), 3);
    add_background_object(create_mallfloor3_2015(10304, 240), 3);
    add_background_object(create_mallfloor1_2016(10304, 144), 3);
    add_background_object(create_mallfloor3_2015(10304, 96), 3);
    add_background_object(create_mallfloor1_2016(10304, 0), 3);
    add_background_object(create_mallfloor3_2015(10176, 0), 3);
    add_background_object(create_mallfloor1_2016(10176, 192), 3);
    add_background_object(create_mallfloor3_2015(10176, 144), 3);
    add_background_object(create_mallfloor1_2016(10176, 48), 3);
    add_background_object(create_mallfloor3_2015(10048, 240), 3);
    add_background_object(create_mallfloor1_2016(10048, 144), 3);
    add_background_object(create_mallfloor3_2015(10048, 96), 3);
    add_background_object(create_mallfloor1_2016(10048, 0), 3);
    add_background_object(create_mallfloor1_2016(10688, 624), 3);
    add_background_object(create_mallfloor3_2015(10688, 576), 3);
    add_background_object(create_mallfloor1_2016(10816, 672), 3);
    add_background_object(create_mallfloor3_2015(10816, 624), 3);
    add_background_object(create_mallfloor3_2015(10816, 576), 3);
    add_background_object(create_mallfloor3_2015(10688, 720), 3);
    add_background_object(create_mallfloor1_2016(10944, 624), 3);
    add_background_object(create_mallfloor3_2015(10944, 576), 3);
    add_background_object(create_mallfloor1_2016(11072, 672), 3);
    add_background_object(create_mallfloor3_2015(11072, 624), 3);
    add_background_object(create_mallfloor3_2015(11072, 576), 3);
    add_background_object(create_mallfloor3_2015(10944, 720), 3);
    add_background_object(create_mallfloor1_2016(10688, 768), 3);
    add_background_object(create_mallfloor1_2016(10816, 816), 3);
    add_background_object(create_mallfloor3_2015(10816, 768), 3);
    add_background_object(create_mallfloor3_2015(10688, 864), 3);
    add_background_object(create_mallfloor1_2016(10944, 768), 3);
    add_background_object(create_mallfloor1_2016(11072, 816), 3);
    add_background_object(create_mallfloor3_2015(11072, 768), 3);
    add_background_object(create_mallfloor3_2015(10944, 864), 3);
    add_background_object(create_mallfloor3_2015(11136, 528), 3);
    add_background_object(create_mallfloor3_2015(9920, 0), 3);
    add_background_object(create_mallfloor6_2045(9920, 0), 3);
    add_background_object(create_mallfloor1_2016(8512, 912), 3);
    add_background_object(create_mallfloor3_2015(8512, 1008), 3);
    add_background_object(create_mallfloor1_2016(8512, 816), 3);
    add_background_object(create_mallfloor1_2016(8640, 912), 3);
    add_background_object(create_mallfloor3_2015(8640, 1008), 3);
    add_background_object(create_floor25_1778(8512, 624), 3);
    add_background_object(create_mallfloor3_2015(8512, 768), 3);
    add_background_object(create_floor25_1778(8744, 840), 3);
    add_background_object(create_mallfloor6_2045(8624, 768), 3);
    add_background_object(create_fnmallglass_2112(7744, 928), 3);
    add_background_object(create_fnstonetreebase_2023(9536, 944), 3);
    add_background_object(create_birchtree_1970(9520, 816), 3);
    add_background_object(create_mallfloor8_2053(8768, 1032), 3);
    add_background_object(create_mallfloor8_2053(8800, 1032), 3);
    add_background_object(create_mallfloor8_2053(8832, 1032), 3);
    add_background_object(create_mallfloor8_2053(8864, 1032), 3);
    add_background_object(create_mallfloor8_2053(8784, 1008), 3);
    add_background_object(create_mallfloor8_2053(8816, 1008), 3);
    add_background_object(create_mallfloor8_2053(8848, 1008), 3);
    add_background_object(create_mallfloor8_2053(8768, 984), 3);
    add_background_object(create_mallfloor8_2053(8800, 984), 3);
    add_background_object(create_mallfloor8_2053(8832, 984), 3);
    add_background_object(create_mallfloor8_2053(8752, 960), 3);
    add_background_object(create_mallfloor8_2053(8784, 960), 3);
    add_background_object(create_mallfloor8_2053(8816, 960), 3);
    add_background_object(create_mallfloor8_2053(8768, 936), 3);
    add_background_object(create_mallfloor8_2053(8800, 936), 3);
    add_background_object(create_mallfloor8_2053(8832, 936), 3);
    add_background_object(create_mallfloor8_2053(8752, 912), 3);
    add_background_object(create_mallfloor8_2053(8784, 912), 3);
    add_background_object(create_mallfloor8_2053(8816, 912), 3);
    add_background_object(create_mallfloor8_2053(8768, 888), 3);
    add_background_object(create_mallfloor8_2053(8800, 888), 3);
    add_background_object(create_mallfloor8_2053(8752, 864), 3);
    add_background_object(create_mallfloor3_2015(8640, 864), 3);
    add_background_object(create_mallfloor8_2053(8640, 840), 3);
    add_background_object(create_mallfloor8_2053(8672, 840), 3);
    add_background_object(create_mallfloor8_2053(8624, 816), 3);
    add_background_object(create_mallfloor8_2053(2976, 1080), 3);
    add_background_object(create_mallfloor8_2053(2624, 1080), 3);
    add_background_object(create_mallfloor8_2053(2656, 1080), 3);
    add_background_object(create_mallfloor8_2053(2608, 1056), 3);
    add_background_object(create_mallfloor8_2053(2640, 1056), 3);
    add_background_object(create_mallfloor8_2053(2624, 1032), 3);
    add_background_object(create_mallfloor8_2053(2608, 1008), 3);
    add_background_object(create_mallfloor1_2016(2496, 912), 3);
    add_background_object(create_mallfloor6_2045(2608, 960), 3);
    add_background_object(create_mallfloor6_2045(2608, 912), 3);
    add_background_object(create_mallfloor8_2053(2528, 888), 3);
    add_background_object(create_mallfloor8_2053(2496, 888), 3);
    add_background_object(create_fnmallglass_2112(11264, 96), 3);
    add_background_object(create_mallfloor1_2016(11264, 0), 3);
    add_background_object(create_mallfloor6_2045(11376, 48), 3);
    add_background_object(create_mallfloor6_2045(11376, 0), 3);
    add_background_object(create_mallfloor6_2045(11392, 16), 3);
    add_background_object(create_mallfloor6_2045(11136, 224), 3);
    add_background_object(create_mallfloor6_2045(11136, 272), 3);
    add_background_object(create_mallfloor6_2045(11136, 320), 3);
    add_background_object(create_mallfloor6_2045(11136, 368), 3);
    add_background_object(create_mallfloor6_2045(11136, 416), 3);
    add_background_object(create_mallfloor6_2045(11136, 464), 3);
    add_background_object(create_mallfloor1_2016(11136, 0), 3);
    add_background_object(create_fnmallglass_2112(11136, 96), 3);
    add_background_object(create_ferriswheelbase2_1768(10816, 384), 3);
    add_background_object(create_ferriswheelbase2_1768(10912, 384), 3);
    add_background_object(create_ferriswheelbase2_1768(10816, 448), 3);
    add_background_object(create_ferriswheelbase2_1768(10912, 448), 3);
    add_background_object(create_ferriswheelbase2_1768(10816, 512), 3);
    add_background_object(create_ferriswheelbase2_1768(10912, 512), 3);
    add_background_object(create_malllogo_2043(10784, 360), 3);
    add_background_object(create_mallfloor1_2016(11200, 624), 3);
    add_background_object(create_mallfloor3_2015(11200, 576), 3);
    add_background_object(create_mallfloor1_2016(11328, 672), 3);
    add_background_object(create_mallfloor3_2015(11328, 624), 3);
    add_background_object(create_mallfloor3_2015(11328, 576), 3);
    add_background_object(create_mallfloor3_2015(11200, 720), 3);
    add_background_object(create_mallfloor1_2016(11200, 768), 3);
    add_background_object(create_mallfloor1_2016(11328, 816), 3);
    add_background_object(create_mallfloor3_2015(11328, 768), 3);
    add_background_object(create_mallfloor3_2015(11200, 864), 3);
    add_background_object(create_mallfloor3_2015(11264, 528), 3);
    add_background_object(create_mallfloor1_2016(11456, 624), 3);
    add_background_object(create_mallfloor3_2015(11456, 576), 3);
    add_background_object(create_mallfloor1_2016(11584, 672), 3);
    add_background_object(create_mallfloor3_2015(11584, 624), 3);
    add_background_object(create_mallfloor3_2015(11584, 576), 3);
    add_background_object(create_mallfloor3_2015(11456, 720), 3);
    add_background_object(create_mallfloor1_2016(11456, 768), 3);
    add_background_object(create_mallfloor1_2016(11584, 816), 3);
    add_background_object(create_mallfloor3_2015(11584, 768), 3);
    add_background_object(create_mallfloor3_2015(11456, 864), 3);
    add_background_object(create_mallfloor3_2015(11520, 528), 3);
    add_background_object(create_mallfloor3_2015(11392, 528), 3);
    add_background_object(create_mallfountain1_2035(10688, 480), 3);
    add_background_object(create_redcarpet_2044(10816, 576), 3);
    add_background_object(create_redcarpet_2044(10944, 576), 3);
    add_background_object(create_redcarpet_2044(10688, 576), 3);
    add_background_object(create_redcarpet_2044(10560, 576), 3);
    add_background_object(create_redcarpet_2044(11072, 576), 3);
    add_background_object(create_redcarpet_2044(9792, 336), 3);
    add_background_object(create_mallfloor6_2045(9904, 336), 3);
    add_background_object(create_mallfloor6_2045(9792, 336), 3);
    add_background_object(create_redcarpet_2044(9664, 768), 3);
    add_background_object(create_mallfloor6_2045(9664, 768), 3);
    add_background_object(create_velvetrope_2056(7480, 832), 3);
    add_background_object(create_velvetrope_2056(7424, 832), 3);
    add_background_object(create_velvetrope_2056(7536, 832), 3);
    add_background_object(create_velvetrope_2056(7592, 832), 3);
    add_background_object(create_velvetrope_2056(7368, 832), 3);
    add_background_object(create_velvetrope_2056(9320, 1024), 3);
    add_background_object(create_velvetrope_2056(9264, 1024), 3);
    add_background_object(create_velvetrope_2056(9376, 1024), 3);
    add_background_object(create_velvetrope_2056(9728, 736), 3);
    add_background_object(create_velvetrope_2056(9672, 736), 3);
    add_background_object(create_mallfountain1_2035(11200, 128), 3);
    add_background_object(create_fntreeshadow_2034(11392, 80), 3);
    add_background_object(create_fnstonetreebase_2023(11424, 208), 3);
    add_background_object(create_birchtree_1970(11408, 80), 3);
    add_background_object(create_fntreeshadow_2034(11520, 80), 3);
    add_background_object(create_fnstonetreebase_2023(11552, 208), 3);
    add_background_object(create_birchtree_1970(11536, 80), 3);
    add_background_object(create_fntreeshadow_2034(11648, 80), 3);
    add_background_object(create_fnstonetreebase_2023(11680, 208), 3);
    add_background_object(create_birchtree_1970(11664, 80), 3);
    add_background_object(create_fntreeshadow_2034(11776, 80), 3);
    add_background_object(create_fnstonetreebase_2023(11808, 208), 3);
    add_background_object(create_birchtree_1970(11792, 80), 3);
    add_background_object(create_gachaponbase_1974(9024, 320), 3);
    add_background_object(create_mallfloor12_2136(3136, 656), 3);
    add_background_object(create_lamppostback_1833(12304, 144), 3);
    add_background_object(create_lamppostback_1833(12496, 144), 3);
    add_background_object(create_lamppostback_1833(12688, 144), 3);
    add_background_object(create_lamppostback_1833(12880, 144), 3);
    add_background_object(create_lamppostback_1833(13072, 144), 3);
    add_background_object(create_lamppostback_1833(13264, 144), 3);
    add_background_object(create_lamppostback_1833(13456, 144), 3);
    add_background_object(create_lamppostback_1833(13648, 144), 3);
    add_background_object(create_lamppostback_1833(13840, 144), 3);
    add_background_object(create_lamppostback_1833(14032, 144), 3);
    add_background_object(create_lamppostback_1833(14224, 144), 3);
    add_background_object(create_lamppostback_1833(14416, 144), 3);
    add_background_object(create_lamppostback_1833(14608, 144), 3);
    add_background_object(create_lamppostback_1833(14800, 144), 3);
    add_background_object(create_lamppostback_1833(14992, 144), 3);
    add_background_object(create_backdrop_2129(4080, 0), 3);
    add_background_object(create_backdrop_2129(4080, 128), 3);
    add_background_object(create_backdrop_2129(4080, 256), 3);
    add_background_object(create_backdrop_2129(4080, 384), 3);
    add_background_object(create_backdrop_2129(4080, 512), 3);
    add_background_object(create_backdrop_2129(4856, 688), 3);
    add_background_object(create_backdrop_2129(4856, 816), 3);
    add_background_object(create_backdrop_2129(4856, 944), 3);
    add_background_object(create_backdrop_2129(4856, 1072), 3);
    add_background_object(create_backdrop_2129(5768, 560), 3);
    add_background_object(create_backdrop_2129(5768, 432), 3);
    add_background_object(create_backdrop_2129(5768, 304), 3);
    add_background_object(create_backdrop_2129(5768, 176), 3);
    add_background_object(create_backdrop_2129(5768, 48), 3);
    add_background_object(create_backdrop_2129(6056, 0), 3);
    add_background_object(create_backdrop_2129(6056, 128), 3);
    add_background_object(create_backdrop_2129(6056, 256), 3);
    add_background_object(create_backdrop_2129(6056, 384), 3);
    add_background_object(create_backdrop_2129(6056, 512), 3);
    add_background_object(create_backdrop_2129(6056, 640), 3);
    add_background_object(create_backdrop_2129(6056, 768), 3);
    add_background_object(create_mallfloor6_2045(10672, 336), 3);
    add_background_object(create_mallfloor6_2045(10672, 288), 3);
    add_background_object(create_mallfloor6_2045(10672, 240), 3);
    add_background_object(create_mallfloor6_2045(10672, 192), 3);
    add_background_object(create_mallfloor6_2045(10672, 144), 3);
    add_background_object(create_mallfloor6_2045(10672, 96), 3);
    add_background_object(create_mallfloor6_2045(10672, 48), 3);
    add_background_object(create_mallfloor6_2045(10672, 0), 3);
    add_background_object(create_mallfloor1_2016(10560, 384), 3);
    add_background_object(create_mallfloor6_2045(10672, 384), 3);
    add_background_object(create_mallfloor6_2045(10672, 432), 3);
    add_background_object(create_edgeoverlay_1929(4008, 640), 3);
    add_background_object(create_edgeoverlay_1929(6256, 648), 3);
    add_background_object(create_edgeoverlay_1929(6448, 960), 3);
    add_object(create_enemydusterarm2_2063(3459, 842), 3);
    add_object(create_enemydusterarm2_2063(5267, 970), 3);
    add_object(create_enemydusterarm2_2063(4563, 170), 3);
    add_object(create_enemydusterarm1_2064(3472, 807), 3);
    add_object(create_enemydusterarm1_2064(5280, 935), 3);
    add_object(create_enemydusterarm1_2064(4576, 135), 3);
    add_object(create_objectjumppad_1634(8352, 1056), 3);
    add_object(create_objectjumppad_1634(7952, 1056), 3);
    add_object(create_objectjumppad_1634(7536, 1056), 3);
    add_object(create_objectjumppad_1634(7184, 1056), 3);
    add_object(create_restroommen_2066(7416, 1024), 3);
    add_object(create_restroomwomen_2067(7592, 1024), 3);
    add_object(create_levelmovingplatform1_2090(5568, 1200), 3);
    add_object(create_paperlantern_544(5296, 1000), 3);
    add_object(create_paperlantern_544(5536, 1000), 3);
    add_object(create_paperlantern_544(5344, 1000), 3);
    add_object(create_paperlantern_544(5488, 1000), 3);
    add_object(create_paperlantern_544(5416, 1000), 3);
    add_object(create_paperlantern_544(112, 1144), 3);
    add_object(create_paperlantern_544(352, 1144), 3);
    add_object(create_paperlantern_544(160, 1144), 3);
    add_object(create_paperlantern_544(304, 1144), 3);
    add_object(create_paperlantern_544(232, 1144), 3);
    add_object(create_paperlantern_544(112, 360), 3);
    add_object(create_paperlantern_544(352, 360), 3);
    add_object(create_paperlantern_544(160, 360), 3);
    add_object(create_paperlantern_544(304, 360), 3);
    add_object(create_paperlantern_544(232, 360), 3);
    add_object(create_paperlantern_544(112, 584), 3);
    add_object(create_paperlantern_544(352, 584), 3);
    add_object(create_paperlantern_544(160, 584), 3);
    add_object(create_paperlantern_544(304, 584), 3);
    add_object(create_paperlantern_544(232, 584), 3);
    add_object(create_paperlantern_544(112, 808), 3);
    add_object(create_paperlantern_544(352, 808), 3);
    add_object(create_paperlantern_544(160, 808), 3);
    add_object(create_paperlantern_544(304, 808), 3);
    add_object(create_paperlantern_544(232, 808), 3);
    add_object(create_discolight_2069(0, 0), 3);
    add_object(create_enemyballoon_2072(3608, 344), 3);
    add_object(create_sign_368(15288, -59), 3);
    add_object(create_playerstartingpoint_375(45, 1229), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1872(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_579(-216, 168), 3);
    add_object(create_objectjumppad_1634(-296, 168), 3);
    add_object(create_lamppostfront_1902(576, 1186), 3);
    add_object(create_gimmickpolepodcaseinner_2138(4056, 168), 3);
    add_object(create_gimmickpolepodstopper_2139(1088, -192), 3);
    add_object(create_escalatorfront2_2075(6672, 1120), 3);
    add_object(create_escalatorleft_2076(6668, 1120), 3);
    add_object(create_escalatorfront2_2075(6640, 1088), 3);
    add_object(create_escalatorfront2_2075(6608, 1056), 3);
    add_object(create_escalatorfront2_2075(6576, 1024), 3);
    add_object(create_escalatorfront2_2075(6544, 992), 3);
    add_object(create_escalatorfront2_2075(6512, 960), 3);
    add_object(create_switchwallplate_1291(6832, 1104), 3);
    add_object(create_gimmickteetertotter_1951(11408, -200), 3);
    add_object(create_enemyroller_2068(4087, 840), 3);
    add_object(create_objectparasol_2084(1648, 784), 3);
    add_object(create_effectflareburst_1912(-328, 1104), 3);
    add_object(create_gimmickhangingidleswitch_1381(6353, 848), 3);
    add_object(create_gachapondoor_1982(6272, 928), 3);
    add_object(create_gachaponfront_1983(6311, 888), 3);
    add_object(create_gimmickhangingmovingstopper_2086(888, 184), 3);
    add_object(create_gimmickhangingmovingsensor_2087(249, 245), 3);
    add_object(create_gimmickhangingmovingbar_2088(248, 184), 3);
    add_object(create_gimmickhangingmovingwheel_2089(248, 184), 3);
    add_object(create_enemydustermouth_2082(3489, 846), 3);
    add_object(create_enemyduster_2083(3444, 848), 3);
    add_object(create_levelmovingplatform1_2090(1728, 864), 3);
    add_object(create_enemycoilpiece1_1875(248, 1136), 3);
    add_object(create_enemycoilpiece3_1876(247, 1136), 3);
    add_object(create_enemycoilpiece2_1877(248, 1136), 3);
    add_object(create_enemycoilpiece4_1878(247, 1136), 3);
    add_object(create_enemycoil_1879(248, 1136), 3);
    add_object(create_enemylimiter_367(125, 1122), 3);
    add_object(create_enemycoilflip_1880(-280, 1008), 3);
    add_object(create_gimmicklanternbridge1_1851(5152, 1248), 3);
    add_object(create_gimmicklanternbridge2_1852(4928, 1248), 3);
    add_object(create_gimmicklanternbridge3_1853(4960, 1248), 3);
    add_object(create_gimmicklanternbridge4_1854(4992, 1248), 3);
    add_object(create_gimmicklanternbridge5_1855(5024, 1248), 3);
    add_object(create_gimmicklanternbridge6_1856(5056, 1248), 3);
    add_object(create_gimmicklanternbridge7_1857(5088, 1248), 3);
    add_object(create_gimmicklanternbridge8_1858(5120, 1248), 3);
    add_object(create_objectdiscoball_2080(3185, 192), 3);
    add_object(create_objectdiscoball2_2081(3200, 264), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheelpiece_1844(6848, 360), 3);
    add_object(create_levelferriswheel1_1889(6848, 360), 3);
    add_object(create_levelferriswheel2_1890(6848, 360), 3);
    add_object(create_levelferriswheel3_1891(6848, 360), 3);
    add_object(create_levelferriswheel4_1892(6848, 360), 3);
    add_object(create_keyboard_2065(1568, 856), 3);
    add_object(create_keyboard_2065(1520, 856), 3);
    add_object(create_keyboard_2065(1472, 856), 3);
    add_object(create_keyboard_2065(1424, 856), 3);
    add_object(create_keyboard_2065(1376, 856), 3);
    add_object(create_keyboard_2065(1328, 856), 3);
    add_object(create_keyboard_2065(1280, 856), 3);
    add_object(create_keyboard_2065(1232, 856), 3);
    add_object(create_gimmickclothesline_2095(352, 180), 3);
    add_object(create_gimmickhanginglongsensor2_1865(792, 188), 3);
    add_object(create_gimmickhanginglongsensor2_1865(272, 188), 3);
    add_object(create_gimmickclothesline_2095(424, 180), 3);
    add_object(create_gimmickclothesline_2095(496, 180), 3);
    add_object(create_gimmickclothesline_2095(568, 180), 3);
    add_object(create_gimmickclothesline_2095(640, 180), 3);
    add_object(create_gimmickclothesline_2095(712, 180), 3);
    add_object(create_gimmickclothesline_2095(784, 180), 3);
    add_object(create_carouselplatform_2140(96, 1024), 3);
    add_object(create_carouselplatform_2140(96, 1136), 3);
    add_object(create_carouselplatform_2140(96, 800), 3);
    add_object(create_enemyghettoshell_2096(247, 560), 3);
    add_object(create_turningspring_2085(48, 1032), 3);
    add_object(create_turningspring_2085(448, 808), 3);
    add_object(create_carouselplatform_2140(96, 576), 3);
    add_object(create_yellowspringupleft_449(672, 632), 3);
    add_object(create_carouselplatform_2140(96, 352), 3);
    add_object(create_laddertop_374(76, 375), 3);
    add_object(create_yellowspringupleft_449(672, 1216), 3);
    add_object(create_lamppostfront_1902(448, 1186), 3);
    add_object(create_enemyflarecannon_1944(244, 776), 3);
    add_object(create_enemylimiter_367(157, 1122), 3);
    add_object(create_enemylimiter_367(365, 1122), 3);
    add_object(create_enemylimiter_367(397, 1122), 3);
    add_object(create_enemycoilpiece1_1875(344, 1024), 3);
    add_object(create_enemycoilpiece3_1876(343, 1024), 3);
    add_object(create_enemycoilpiece2_1877(344, 1024), 3);
    add_object(create_enemycoilpiece4_1878(343, 1024), 3);
    add_object(create_enemycoil_1879(344, 1024), 3);
    add_object(create_enemylimiter_367(125, 1010), 3);
    add_object(create_enemylimiter_367(157, 1010), 3);
    add_object(create_enemylimiter_367(365, 1010), 3);
    add_object(create_enemylimiter_367(397, 1010), 3);
    add_object(create_levelmovingplatform1_2090(1856, 864), 3);
    add_object(create_levelmovingplatform1_2090(1984, 864), 3);
    add_object(create_levelmovingplatform1_2090(2112, 864), 3);
    add_object(create_objectparasol_2084(1200, 784), 3);
    add_object(create_enemylimiter_367(3333, 850), 3);
    add_object(create_enemylimiter_367(3365, 850), 3);
    add_object(create_enemylimiter_367(3605, 850), 3);
    add_object(create_enemylimiter_367(3637, 850), 3);
    add_object(create_monitorinvincibility_425(3056, 832), 3);
    add_object(create_fountainfront_2077(2544, 640), 3);
    add_object(create_fountainfront2_2078(2520, 640), 3);
    add_object(create_fountainfront2_2078(2592, 640), 3);
    add_object(create_levelwaterplatform_2079(2520, 640), 3);
    add_object(create_objectcrystal_296(2541, 626), 3);
    add_object(create_objectcrystal_296(2581, 626), 3);
    add_object(create_objectcrystal_296(2213, 698), 3);
    add_object(create_objectcrystal_296(2181, 706), 3);
    add_object(create_objectcrystal_296(2149, 714), 3);
    add_object(create_objectcrystal_296(2117, 722), 3);
    add_object(create_objectcrystal_296(2085, 730), 3);
    add_object(create_objectcrystal_296(2053, 738), 3);
    add_object(create_objectcrystal_296(2021, 746), 3);
    add_object(create_objectcrystal_296(1989, 754), 3);
    add_object(create_objectcrystal_296(1957, 762), 3);
    add_object(create_objectcrystal_296(1925, 770), 3);
    add_object(create_objectcrystal_296(1893, 778), 3);
    add_object(create_objectcrystal_296(1861, 786), 3);
    add_object(create_objectcrystal_296(1829, 794), 3);
    add_object(create_objectcrystal_296(1797, 802), 3);
    add_object(create_objectcrystal_296(1765, 810), 3);
    add_object(create_enemysuperturretus_1952(2307, 680), 3);
    add_object(create_objectcrystal_296(3109, 698), 3);
    add_object(create_objectcrystal_296(3141, 698), 3);
    add_object(create_objectcrystal_296(3173, 690), 3);
    add_object(create_objectcrystal_296(3205, 674), 3);
    add_object(create_objectcrystal_296(3229, 650), 3);
    add_object(create_objectcrystal_296(3253, 626), 3);
    add_object(create_redspringupright_455(1984, 424), 3);
    add_object(create_objectdiscoball_2080(2801, 192), 3);
    add_object(create_objectdiscoball2_2081(2816, 264), 3);
    add_object(create_keyboard_2065(3168, 280), 3);
    add_object(create_keyboard_2065(3120, 280), 3);
    add_object(create_keyboard_2065(3072, 280), 3);
    add_object(create_keyboard_2065(3024, 280), 3);
    add_object(create_keyboard_2065(2976, 280), 3);
    add_object(create_keyboard_2065(2928, 280), 3);
    add_object(create_keyboard_2065(2880, 280), 3);
    add_object(create_keyboard_2065(2832, 280), 3);
    add_object(create_fountainfront_2077(1520, 352), 3);
    add_object(create_fountainfront2_2078(1496, 352), 3);
    add_object(create_fountainfront2_2078(1568, 352), 3);
    add_object(create_levelwaterplatform_2079(1496, 352), 3);
    add_object(create_fountainfront_2077(1776, 352), 3);
    add_object(create_fountainfront2_2078(1752, 352), 3);
    add_object(create_fountainfront2_2078(1824, 352), 3);
    add_object(create_levelwaterplatform_2079(1752, 352), 3);
    add_object(create_restroommen_2066(584, 304), 3);
    add_object(create_restroomwomen_2067(696, 304), 3);
    add_object(create_objectchair_1903(2461, 697), 3);
    add_object(create_objectchair_1903(2717, 697), 3);
    add_object(create_paperlantern_544(4432, 424), 3);
    add_object(create_paperlantern_544(4672, 424), 3);
    add_object(create_paperlantern_544(4480, 424), 3);
    add_object(create_paperlantern_544(4624, 424), 3);
    add_object(create_paperlantern_544(4552, 424), 3);
    add_object(create_carouselplatform_2140(4416, 416), 3);
    add_object(create_escalatorfront1_2074(3888, 672), 3);
    add_object(create_escalatorfront1_2074(3856, 704), 3);
    add_object(create_escalatorfront1_2074(3824, 736), 3);
    add_object(create_escalatorfront1_2074(3760, 800), 3);
    add_object(create_escalatorfront1_2074(3728, 832), 3);
    add_object(create_escalatorfront1_2074(3920, 640), 3);
    add_object(create_escalatorright_2091(3772, 832), 3);
    add_object(create_escalatorfront1_2074(3792, 768), 3);
    add_object(create_paperlantern_544(4432, 648), 3);
    add_object(create_paperlantern_544(4672, 648), 3);
    add_object(create_paperlantern_544(4480, 648), 3);
    add_object(create_paperlantern_544(4624, 648), 3);
    add_object(create_paperlantern_544(4552, 648), 3);
    add_object(create_paperlantern_544(4432, 200), 3);
    add_object(create_paperlantern_544(4672, 200), 3);
    add_object(create_paperlantern_544(4480, 200), 3);
    add_object(create_paperlantern_544(4624, 200), 3);
    add_object(create_paperlantern_544(4552, 200), 3);
    add_object(create_carouselplatform_2140(4416, 192), 3);
    add_object(create_carouselplatform_2140(4416, 640), 3);
    add_object(create_enemyroller_2068(4271, 840), 3);
    add_object(create_enemyroller_2068(4455, 840), 3);
    add_object(create_enemysuperturretus_1952(4027, 600), 3);
    add_object(create_enemysuperturretus_1952(3891, 488), 3);
    add_object(create_yellowspringup_451(4416, 400), 3);
    add_object(create_objectcrystal_296(1501, 218), 3);
    add_object(create_objectcrystal_296(1821, 218), 3);
    add_object(create_objectcrystal_296(1541, 218), 3);
    add_object(create_objectcrystal_296(1781, 218), 3);
    add_object(create_objectcrystal_296(1581, 218), 3);
    add_object(create_objectcrystal_296(1741, 218), 3);
    add_object(create_objectcrystal_296(1621, 218), 3);
    add_object(create_objectcrystal_296(1701, 218), 3);
    add_object(create_objectcrystal_296(1661, 218), 3);
    add_object(create_objectcrystal_296(1501, 178), 3);
    add_object(create_objectcrystal_296(1821, 178), 3);
    add_object(create_objectcrystal_296(1541, 178), 3);
    add_object(create_objectcrystal_296(1781, 178), 3);
    add_object(create_objectcrystal_296(1581, 178), 3);
    add_object(create_objectcrystal_296(1741, 178), 3);
    add_object(create_objectcrystal_296(1621, 178), 3);
    add_object(create_objectcrystal_296(1701, 178), 3);
    add_object(create_objectcrystal_296(1661, 178), 3);
    add_object(create_objectpetal_319(2529, 409), 3);
    add_object(create_objectpetal_319(2593, 409), 3);
    add_object(create_objectpetal_319(2657, 409), 3);
    add_object(create_objectpetal_319(2729, 409), 3);
    add_object(create_redspringup_457(5168, 480), 3);
    add_object(create_objectpetal_319(3857, 841), 3);
    add_object(create_objectpetal_319(3913, 841), 3);
    add_object(create_objectcrystal_296(5181, 258), 3);
    add_object(create_objectcrystal_296(5181, 290), 3);
    add_object(create_objectcrystal_296(5181, 322), 3);
    add_object(create_objectcrystal_296(5181, 354), 3);
    add_object(create_monitorrings_424(4352, 160), 3);
    add_object(create_objectcrystal_296(5325, 666), 3);
    add_object(create_objectcrystal_296(5301, 666), 3);
    add_object(create_objectcrystal_296(5277, 666), 3);
    add_object(create_objectcrystal_296(5253, 666), 3);
    add_object(create_yellowspringup_451(5040, 624), 3);
    add_object(create_gimmickpolepodstopper_2139(3864, -88), 3);
    add_object(create_yellowspringup_451(4448, 400), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, 96), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_carousel_2113(4568, -16), 3);
    add_object(create_paperlantern_544(5296, 696), 3);
    add_object(create_paperlantern_544(5536, 696), 3);
    add_object(create_paperlantern_544(5344, 696), 3);
    add_object(create_paperlantern_544(5488, 696), 3);
    add_object(create_paperlantern_544(5416, 696), 3);
    add_object(create_carouselplatform_2140(5280, 688), 3);
    add_object(create_carouselplatform_2140(5280, 992), 3);
    add_object(create_laddertop_374(5252, 711), 3);
    add_object(create_redspringleft_459(5296, 1216), 3);
    add_object(create_carouselplatform_2140(4976, 992), 3);
    add_object(create_enemyflarecannon_1944(5436, 1176), 3);
    add_object(create_enemydustermouth_2082(5297, 974), 3);
    add_object(create_enemyduster_2083(5252, 976), 3);
    add_object(create_enemylimiter_367(5085, 978), 3);
    add_object(create_enemylimiter_367(5117, 978), 3);
    add_object(create_enemylimiter_367(5517, 978), 3);
    add_object(create_enemylimiter_367(5485, 978), 3);
    add_object(create_enemycoilpiece1_1875(5536, 688), 3);
    add_object(create_enemycoilpiece3_1876(5535, 688), 3);
    add_object(create_enemycoilpiece2_1877(5536, 688), 3);
    add_object(create_enemycoilpiece4_1878(5535, 688), 3);
    add_object(create_enemycoil_1879(5536, 688), 3);
    add_object(create_enemylimiter_367(5413, 674), 3);
    add_object(create_enemylimiter_367(5445, 674), 3);
    add_object(create_enemylimiter_367(5653, 674), 3);
    add_object(create_enemylimiter_367(5685, 674), 3);
    add_object(create_monitormetalshield_346(5200, 608), 3);
    add_object(create_objectcrystal_296(5029, 778), 3);
    add_object(create_objectcrystal_296(5013, 802), 3);
    add_object(create_objectcrystal_296(5045, 802), 3);
    add_object(create_objectcrystal_296(4997, 826), 3);
    add_object(create_objectcrystal_296(5061, 826), 3);
    add_object(create_objectcrystal_296(5013, 850), 3);
    add_object(create_objectcrystal_296(5045, 850), 3);
    add_object(create_objectcrystal_296(5029, 874), 3);
    add_object(create_objectchair_1903(6269, 1129), 3);
    add_object(create_objectchair_1903(5989, 1129), 3);
    add_object(create_objectfuel_545(292, 340), 3);
    add_object(create_escalatorfront2_2075(6392, 712), 3);
    add_object(create_escalatorfront2_2075(6360, 680), 3);
    add_object(create_escalatorfront2_2075(6328, 648), 3);
    add_object(create_escalatorleft_2076(6380, 712), 3);
    add_object(create_laddertop_374(6124, 671), 3);
    add_object(create_objectcodec_371(4730, 1181), 3);
    add_object(create_enemydustermouth_2082(4593, 174), 3);
    add_object(create_enemyduster_2083(4548, 176), 3);
    add_object(create_enemylimiter_367(4453, 178), 3);
    add_object(create_enemylimiter_367(4485, 178), 3);
    add_object(create_enemylimiter_367(4709, 178), 3);
    add_object(create_enemylimiter_367(4677, 178), 3);
    add_object(create_objectjumppad_1634(4624, 864), 3);
    add_object(create_objectjumppad_1634(4144, 864), 3);
    add_object(create_enemysuperturretus_1952(7195, 984), 3);
    add_object(create_enemysuperturretus_1952(7315, 936), 3);
    add_object(create_enemysuperturretus_1952(7451, 1024), 3);
    add_object(create_enemysuperturretus_1952(7579, 984), 3);
    add_object(create_carouselplatform_2140(7360, 528), 3);
    add_object(create_carouselplatform_2140(7360, 640), 3);
    add_object(create_carouselplatform_2140(7792, 528), 3);
    add_object(create_cameratriggerboss_441(11760, 48), 3);
    add_object(create_minibosssamuwheel_1998(10176, 168), 3);
    add_object(create_minibosssamulefthand_1999(10120, 216), 3);
    add_object(create_minibosssamurighthand_2000(10231, 216), 3);
    add_object(create_minibosssamu_2001(10176, 176), 3);
    add_object(create_minibosssamufloorcheck_2002(9876, -136), 3);
    add_object(create_breakablefloor1_2141(9920, 576), 3);
    add_object(create_breakablefloor2_2142(9984, 576), 3);
    add_object(create_breakablefloor1_2141(9920, 624), 3);
    add_object(create_breakablefloor2_2142(9984, 624), 3);
    add_object(create_breakablefloor1_2141(9920, 672), 3);
    add_object(create_breakablefloor2_2142(9984, 672), 3);
    add_object(create_breakablefloor1_2141(9920, 720), 3);
    add_object(create_breakablefloor2_2142(9984, 720), 3);
    add_object(create_carouselplatform_2140(8128, 864), 3);
    add_object(create_yellowspringup_451(7912, 848), 3);
    add_object(create_yellowspringup_451(7944, 848), 3);
    add_object(create_objectfuel_545(6308, 732), 3);
    add_object(create_gimmickhangingmovingstopper_2086(7152, 560), 3);
    add_object(create_gimmickhangingmovingsensor_2087(6513, 621), 3);
    add_object(create_gimmickhangingmovingbar_2088(6512, 560), 3);
    add_object(create_gimmickhangingmovingwheel_2089(6516, 556), 3);
    add_object(create_gimmickclothesline_2095(6616, 556), 3);
    add_object(create_gimmickhanginglongsensor2_1865(7056, 560), 3);
    add_object(create_gimmickhanginglongsensor2_1865(6536, 560), 3);
    add_object(create_gimmickclothesline_2095(6688, 556), 3);
    add_object(create_gimmickclothesline_2095(6760, 556), 3);
    add_object(create_gimmickclothesline_2095(6832, 556), 3);
    add_object(create_gimmickclothesline_2095(6904, 556), 3);
    add_object(create_gimmickclothesline_2095(6976, 556), 3);
    add_object(create_gimmickclothesline_2095(7048, 556), 3);
    add_object(create_objectcrystal_296(6837, 194), 3);
    add_object(create_redspringleft_459(7648, 656), 3);
    add_object(create_redspringleft_459(7648, 688), 3);
    add_object(create_redspringleft_459(7648, 720), 3);
    add_object(create_redspringleft_459(7648, 752), 3);
    add_object(create_redspringleft_459(7648, 784), 3);
    add_object(create_objectcrystal_296(6813, 194), 3);
    add_object(create_objectcrystal_296(6861, 194), 3);
    add_object(create_objectcrystal_296(6885, 194), 3);
    add_object(create_objectcrystal_296(6789, 202), 3);
    add_object(create_objectcrystal_296(6909, 202), 3);
    add_object(create_objectcrystal_296(6765, 218), 3);
    add_object(create_objectcrystal_296(6933, 218), 3);
    add_object(create_objectcrystal_296(6741, 242), 3);
    add_object(create_objectcrystal_296(6957, 242), 3);
    add_object(create_enemyghettoshell_2096(7943, 512), 3);
    add_object(create_enemyflarecannon_1944(7756, 456), 3);
    add_object(create_enemyflarecannon_1944(8132, 456), 3);
    add_object(create_objectcrystal_296(7925, 674), 3);
    add_object(create_objectcrystal_296(7965, 674), 3);
    add_object(create_objectcrystal_296(7925, 714), 3);
    add_object(create_objectcrystal_296(7965, 714), 3);
    add_object(create_objectcrystal_296(7925, 754), 3);
    add_object(create_objectcrystal_296(7965, 754), 3);
    add_object(create_objectcrystal_296(7925, 634), 3);
    add_object(create_objectcrystal_296(7965, 634), 3);
    add_object(create_objectcrystal_296(8333, 842), 3);
    add_object(create_objectcrystal_296(8301, 842), 3);
    add_object(create_objectcrystal_296(8269, 842), 3);
    add_object(create_objectcrystal_296(8237, 842), 3);
    add_object(create_objectcrystal_296(8205, 842), 3);
    add_object(create_objectcrystal_296(8173, 842), 3);
    add_object(create_arrowlight_2021(8336, 976), 3);
    add_object(create_arrowlight_2021(8336, 912), 3);
    add_object(create_yellowspringupleft_449(4816, 384), 3);
    add_object(create_objectcodec_371(2818, 1053), 3);
    add_object(create_objectparasol_2084(3312, 784), 3);
    add_object(create_objectparasol_2084(3632, 784), 3);
    add_object(create_objectparasol_2084(4528, 784), 3);
    add_object(create_objectchair_1903(6797, 721), 3);
    add_object(create_lamppostfront_1902(6640, 682), 3);
    add_object(create_lamppostfront_1902(7056, 682), 3);
    add_object(create_lamppostfront_1902(6560, 682), 3);
    add_object(create_lamppostfront_1902(6176, 586), 3);
    add_object(create_lamppostfront_1902(6240, 586), 3);
    add_object(create_yellowspringup_451(9632, 944), 3);
    add_object(create_gimmickairballoon_2097(9728, 640), 3);
    add_object(create_gimmickhangingidleballoon_2098(9729, 688), 3);
    add_object(create_breakablefloor1_2141(10048, 576), 3);
    add_object(create_breakablefloor2_2142(10112, 576), 3);
    add_object(create_breakablefloor1_2141(10176, 576), 3);
    add_object(create_breakablefloor2_2142(10240, 576), 3);
    add_object(create_breakablefloor1_2141(10048, 624), 3);
    add_object(create_breakablefloor2_2142(10112, 624), 3);
    add_object(create_breakablefloor1_2141(10176, 624), 3);
    add_object(create_breakablefloor2_2142(10240, 624), 3);
    add_object(create_breakablefloor1_2141(10048, 672), 3);
    add_object(create_breakablefloor2_2142(10112, 672), 3);
    add_object(create_breakablefloor1_2141(10176, 672), 3);
    add_object(create_breakablefloor2_2142(10240, 672), 3);
    add_object(create_breakablefloor1_2141(10048, 720), 3);
    add_object(create_breakablefloor2_2142(10112, 720), 3);
    add_object(create_breakablefloor1_2141(10176, 720), 3);
    add_object(create_breakablefloor2_2142(10240, 720), 3);
    add_object(create_breakablefloor1_2141(10304, 576), 3);
    add_object(create_breakablefloor2_2142(10368, 576), 3);
    add_object(create_breakablefloor1_2141(10304, 624), 3);
    add_object(create_breakablefloor2_2142(10368, 624), 3);
    add_object(create_breakablefloor1_2141(10304, 672), 3);
    add_object(create_breakablefloor2_2142(10368, 672), 3);
    add_object(create_breakablefloor1_2141(10304, 720), 3);
    add_object(create_breakablefloor2_2142(10368, 720), 3);
    add_object(create_breakablefloor1_2141(9920, 768), 3);
    add_object(create_breakablefloor2_2142(9984, 768), 3);
    add_object(create_breakablefloor1_2141(9920, 816), 3);
    add_object(create_breakablefloor2_2142(9984, 816), 3);
    add_object(create_breakablefloor1_2141(10048, 768), 3);
    add_object(create_breakablefloor2_2142(10112, 768), 3);
    add_object(create_breakablefloor1_2141(10176, 768), 3);
    add_object(create_breakablefloor2_2142(10240, 768), 3);
    add_object(create_breakablefloor1_2141(10048, 816), 3);
    add_object(create_breakablefloor2_2142(10112, 816), 3);
    add_object(create_breakablefloor1_2141(10176, 816), 3);
    add_object(create_breakablefloor2_2142(10240, 816), 3);
    add_object(create_breakablefloor1_2141(10304, 768), 3);
    add_object(create_breakablefloor2_2142(10368, 768), 3);
    add_object(create_breakablefloor1_2141(10304, 816), 3);
    add_object(create_breakablefloor2_2142(10368, 816), 3);
    add_object(create_breakablefloor1_2141(9920, 864), 3);
    add_object(create_breakablefloor2_2142(9984, 864), 3);
    add_object(create_breakablefloor1_2141(10048, 864), 3);
    add_object(create_breakablefloor2_2142(10112, 864), 3);
    add_object(create_breakablefloor1_2141(10176, 864), 3);
    add_object(create_breakablefloor2_2142(10240, 864), 3);
    add_object(create_breakablefloor1_2141(10304, 864), 3);
    add_object(create_breakablefloor2_2142(10368, 864), 3);
    add_object(create_hazardspikesup_1893(9920, 928), 3);
    add_object(create_hazardspikesup_1893(9952, 928), 3);
    add_object(create_hazardspikesup_1893(9984, 928), 3);
    add_object(create_hazardspikesup_1893(10016, 928), 3);
    add_object(create_hazardspikesup_1893(10048, 928), 3);
    add_object(create_hazardspikesup_1893(10080, 928), 3);
    add_object(create_hazardspikesup_1893(10112, 928), 3);
    add_object(create_hazardspikesup_1893(10144, 928), 3);
    add_object(create_hazardspikesup_1893(10176, 928), 3);
    add_object(create_hazardspikesup_1893(10208, 928), 3);
    add_object(create_hazardspikesup_1893(10240, 928), 3);
    add_object(create_hazardspikesup_1893(10272, 928), 3);
    add_object(create_hazardspikesup_1893(10304, 928), 3);
    add_object(create_hazardspikesup_1893(10336, 928), 3);
    add_object(create_hazardspikesup_1893(10368, 928), 3);
    add_object(create_hazardspikesup_1893(10400, 928), 3);
    add_object(create_carouselplatform_2140(8936, 480), 3);
    add_object(create_bossgate_2143(10432, 480), 3);
    add_object(create_gimmickairballoon_2097(11040, 448), 3);
    add_object(create_gimmickhangingidleballoon_2098(11041, 496), 3);
    add_object(create_monitorwatershield_344(8544, 736), 3);
    add_object(create_objectpetal_319(8041, 265), 3);
    add_object(create_objectpetal_319(8089, 265), 3);
    add_object(create_objectpetal_319(8169, 265), 3);
    add_object(create_objectpetal_319(8217, 265), 3);
    add_object(create_objectpetal_319(8297, 265), 3);
    add_object(create_objectpetal_319(8345, 265), 3);
    add_object(create_objectpetal_319(9833, 313), 3);
    add_object(create_objectpetal_319(9881, 313), 3);
    add_object(create_fountainfront_2077(10736, 496), 3);
    add_object(create_fountainfront2_2078(10712, 496), 3);
    add_object(create_fountainfront2_2078(10784, 496), 3);
    add_object(create_levelwaterplatform_2079(10712, 496), 3);
    add_object(create_objectpetal_319(11457, 137), 3);
    add_object(create_objectpetal_319(11585, 137), 3);
    add_object(create_fountainfront_2077(11248, 144), 3);
    add_object(create_fountainfront2_2078(11224, 144), 3);
    add_object(create_fountainfront2_2078(11296, 144), 3);
    add_object(create_levelwaterplatform_2079(11224, 144), 3);
    add_object(create_objectpetal_319(11713, 137), 3);
    add_object(create_objectpetal_319(11841, 137), 3);
    add_object(create_gimmickhangingidleswitch_1381(9169, 368), 3);
    add_object(create_gachapondoor_1982(9088, 448), 3);
    add_object(create_gachaponfront_1983(9127, 408), 3);
    add_object(create_monitorcrate_426(7792, 1024), 3);
    add_object(create_lamppostfront_1902(12320, 162), 3);
    add_object(create_lamppostfront_1902(12512, 162), 3);
    add_object(create_lamppostfront_1902(12704, 162), 3);
    add_object(create_lamppostfront_1902(12896, 162), 3);
    add_object(create_lamppostfront_1902(13088, 162), 3);
    add_object(create_lamppostfront_1902(13280, 162), 3);
    add_object(create_lamppostfront_1902(13472, 162), 3);
    add_object(create_lamppostfront_1902(13664, 162), 3);
    add_object(create_lamppostfront_1902(13856, 162), 3);
    add_object(create_lamppostfront_1902(14048, 162), 3);
    add_object(create_lamppostfront_1902(14240, 162), 3);
    add_object(create_lamppostfront_1902(14432, 162), 3);
    add_object(create_lamppostfront_1902(14624, 162), 3);
    add_object(create_lamppostfront_1902(14816, 162), 3);
    add_object(create_lamppostfront_1902(15008, 162), 3);
    add_object(create_gimmickpolepodcaseinner_2138(5744, 184), 3);
    add_object(create_gimmickpolepodcaseinner_2138(6032, 664), 3);
    add_object(create_gimmickpolepodcaseinner_2138(4832, 744), 3);
    add_object(create_gimmickelevatordoor_2144(4056, 168), 3);
    add_object(create_gimmickelevatordoor_2144(4832, 744), 3);
    add_object(create_gimmickelevatordoor_2144(5744, 184), 3);
    add_object(create_gimmickelevator_2145(4056, 168), 3);
    add_object(create_gimmickelevator_2145(4832, 744), 3);
    add_object(create_gimmickelevator_2145(5744, 184), 3);
    add_object(create_gimmickelevator_2145(6032, 664), 3);
    add_object(create_gimmickelevatordoor_2144(6032, 664), 3);
    add_object(create_escalatorright_2091(3804, 800), 3);
    add_object(create_escalatorright_2091(3836, 768), 3);
    add_object(create_escalatorright_2091(3868, 736), 3);
    add_object(create_escalatorright_2091(3900, 704), 3);
    add_object(create_escalatorright_2091(3932, 672), 3);
    add_object(create_escalatorright_2091(3964, 640), 3);
    add_object(create_escalatorleft_2076(6636, 1088), 3);
    add_object(create_escalatorleft_2076(6348, 680), 3);
    add_object(create_escalatorleft_2076(6604, 1056), 3);
    add_object(create_escalatorleft_2076(6316, 648), 3);
    add_object(create_escalatorleft_2076(6572, 1024), 3);
    add_object(create_escalatorleft_2076(6540, 992), 3);
    add_object(create_escalatorleft_2076(6508, 960), 3);
    add_object(create_enemycoilhead_1906(5536, 648), 3);
    add_object(create_enemycoilhead_1906(344, 984), 3);
    add_object(create_enemycoilhead_1906(248, 1096), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_escalatorback4_2040(6648, 1120), 4);
    add_background_object(create_escalatorback5_2041(6616, 1088), 4);
    add_background_object(create_escalatorback6_2042(6464, 936), 4);
    add_background_object(create_escalatorback5_2041(6584, 1056), 4);
    add_background_object(create_escalatorback5_2041(6552, 1024), 4);
    add_background_object(create_escalatorback5_2041(6520, 992), 4);
    add_background_object(create_escalatorback5_2041(6488, 960), 4);
    add_background_object(create_teetertotteraxle_841(11392, -216), 4);
    add_background_object(create_escalatorback1_2036(3752, 832), 4);
    add_background_object(create_escalatorback2_2037(3944, 640), 4);
    add_background_object(create_escalatorback2_2037(3912, 672), 4);
    add_background_object(create_escalatorback2_2037(3880, 704), 4);
    add_background_object(create_escalatorback2_2037(3848, 736), 4);
    add_background_object(create_escalatorback2_2037(3784, 800), 4);
    add_background_object(create_escalatorback3_2039(3976, 616), 4);
    add_background_object(create_escalatorback2_2037(3816, 768), 4);
    add_background_object(create_hamstertunnel6_2100(2688, 368), 4);
    add_background_object(create_hamstertunnel5_2101(2624, 376), 4);
    add_background_object(create_hamstertunnel7_2102(2696, 304), 4);
    add_background_object(create_hamstertunnel5_2101(2560, 376), 4);
    add_background_object(create_hamstertunnel2_2099(2496, 368), 4);
    add_background_object(create_mallfloor3_2015(4032, 640), 4);
    add_background_object(create_redcarpet_2044(4032, 640), 4);
    add_background_object(create_mallfloor3_2015(5952, 1152), 4);
    add_background_object(create_mallfloor3_2015(6080, 1152), 4);
    add_background_object(create_redcarpet_2044(5952, 1152), 4);
    add_background_object(create_redcarpet_2044(6080, 1152), 4);
    add_background_object(create_mallfloor3_2015(6080, 960), 4);
    add_background_object(create_mallfloor3_2015(5952, 960), 4);
    add_background_object(create_escalatorback6_2042(6272, 624), 4);
    add_background_object(create_escalatorback5_2041(6296, 648), 4);
    add_background_object(create_escalatorback5_2041(6328, 680), 4);
    add_background_object(create_escalatorback4_2040(6360, 712), 4);
    add_background_object(create_riverbridge3_1954(4768, 120), 4);
    add_background_object(create_riverbridge4_1955(5096, 120), 4);
    add_background_object(create_riverbridge1_1956(4960, 112), 4);
    add_background_object(create_riverbridge1_1956(4896, 112), 4);
    add_background_object(create_riverbridge5_1957(5080, 112), 4);
    add_background_object(create_mallfloor8_2053(4752, 192), 4);
    add_background_object(create_mallfloor8_2053(4720, 192), 4);
    add_background_object(create_mallfloor3_2015(5200, 208), 4);
    add_background_object(create_mallfloor6_2045(5200, 208), 4);
    add_background_object(create_mallfloor8_2053(4752, 216), 4);
    add_background_object(create_mallfloor8_2053(4720, 216), 4);
    add_background_object(create_mallfloor3_2015(8384, 864), 4);
    add_background_object(create_mallfloor6_2045(8384, 864), 4);
    add_background_object(create_mallfloor3_2015(10176, 0), 4);
    add_background_object(create_mallfloor1_2016(10176, 192), 4);
    add_background_object(create_mallfloor3_2015(10176, 144), 4);
    add_background_object(create_mallfloor1_2016(10176, 48), 4);
    add_background_object(create_mallfloor3_2015(10048, 240), 4);
    add_background_object(create_mallfloor1_2016(10048, 144), 4);
    add_background_object(create_mallfloor3_2015(10048, 96), 4);
    add_background_object(create_mallfloor1_2016(10048, 0), 4);
    add_background_object(create_mallfloor6_2045(10048, 240), 4);
    add_background_object(create_mallfloor6_2045(10048, 192), 4);
    add_background_object(create_mallfloor6_2045(10048, 144), 4);
    add_background_object(create_mallfloor6_2045(10048, 96), 4);
    add_background_object(create_mallfloor6_2045(10048, 48), 4);
    add_background_object(create_fnmallglass_2112(5712, 32), 4);
    add_background_object(create_fnmallglass_2112(5712, 160), 4);
    add_background_object(create_fnmallglass_2112(5712, 288), 4);
    add_background_object(create_fnmallglass_2112(5712, 416), 4);
    add_background_object(create_mallfloor3_2015(5712, -16), 4);
    add_background_object(create_mallfloor8_2053(5680, 8), 4);
    add_background_object(create_mallfloor8_2053(5680, -16), 4);
    add_background_object(create_mallfloor1_2016(8384, 720), 4);
    add_background_object(create_mallfloor6_2045(8384, 768), 4);
    add_background_object(create_mallfloor6_2045(8496, 720), 4);
    add_background_object(create_mallfloor3_2015(8384, 816), 4);
    add_background_object(create_mallfloor6_2045(8384, 816), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1893(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(12472, 239), 5);
    add_object(create_cameralimitbossleft_438(11904, 152), 5);
    add_object(create_cameralimitbossright_439(12943, 128), 5);
    add_object(create_cameralimitbosstop_440(12464, 8), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_layerchangeswitch2_1363(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(304, -96), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guiweaponslot_472(288, -96), 6);
    add_object(create_guiweaponslot_472(272, -96), 6);
    add_object(create_guiweaponslot_472(256, -96), 6);
    add_object(create_guiweaponslot_472(240, -96), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_p3_running = false;
    loop_p3_index = 0;
    loop_rise_running = false;
    loop_rise_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_p6_running = false;
    loop_p6_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_p7_running = false;
    loop_p7_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_p4_running = false;
    loop_p4_index = 0;
    loop_p5_running = false;
    loop_p5_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sink_running = false;
    loop_sink_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_p2_running = false;
    loop_p2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_p0_running = false;
    loop_p0_index = 0;
    loop_p1_running = false;
    loop_p1_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_samu_running = false;
    loop_samu_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_33, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_33, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_33, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_33, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_33, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_33, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_33, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_33, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_33, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_33, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("cp", 2)].set(&loop_wrapper_cp_33, &loop_cp_running, &loop_cp_index);
        frame_loops[std::string("Player01_Interruption_Action", 28)].set(&loop_wrapper_player01_interruption_action_33, &loop_player01_interruption_action_running, &loop_player01_interruption_action_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_33, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_33, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("iterate.pushables", 17)].set(&loop_wrapper_iterate_pushables_33, &loop_iterate_pushables_running, &loop_iterate_pushables_index);
        frame_loops[std::string("Player01DetectAngle", 19)].set(&loop_wrapper_player01detectangle_33, &loop_player01detectangle_running, &loop_player01detectangle_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_33, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_33, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_33, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_33, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_33, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_33, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_33, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_33, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("Player01SlopesDown", 18)].set(&loop_wrapper_player01slopesdown_33, &loop_player01slopesdown_running, &loop_player01slopesdown_index);
        frame_loops[std::string("Player01AllSensors", 18)].set(&loop_wrapper_player01allsensors_33, &loop_player01allsensors_running, &loop_player01allsensors_index);
        frame_loops[std::string("import.deadzones", 16)].set(&loop_wrapper_import_deadzones_33, &loop_import_deadzones_running, &loop_import_deadzones_index);
        frame_loops[std::string("sound_stoppush", 14)].set(&loop_wrapper_sound_stoppush_33, &loop_sound_stoppush_running, &loop_sound_stoppush_index);
        frame_loops[std::string("stop_voices", 11)].set(&loop_wrapper_stop_voices_33, &loop_stop_voices_running, &loop_stop_voices_index);
        frame_loops[std::string("Rings_RingLoss_Step", 19)].set(&loop_wrapper_rings_ringloss_step_33, &loop_rings_ringloss_step_running, &loop_rings_ringloss_step_index);
        frame_loops[std::string("p3", 2)].set(&loop_wrapper_p3_33, &loop_p3_running, &loop_p3_index);
        frame_loops[std::string("sound_pounce", 12)].set(&loop_wrapper_sound_pounce_33, &loop_sound_pounce_running, &loop_sound_pounce_index);
        frame_loops[std::string("p0", 2)].set(&loop_wrapper_p0_33, &loop_p0_running, &loop_p0_index);
        frame_loops[std::string("Player01DetectSensorMain", 24)].set(&loop_wrapper_player01detectsensormain_33, &loop_player01detectsensormain_running, &loop_player01detectsensormain_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_33, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_33, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_33, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_33, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_jump", 10)].set(&loop_wrapper_sound_jump_33, &loop_sound_jump_running, &loop_sound_jump_index);
        frame_loops[std::string("p6", 2)].set(&loop_wrapper_p6_33, &loop_p6_running, &loop_p6_index);
        frame_loops[std::string("p7", 2)].set(&loop_wrapper_p7_33, &loop_p7_running, &loop_p7_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_33, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_33, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_33, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("p1", 2)].set(&loop_wrapper_p1_33, &loop_p1_running, &loop_p1_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_33, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_33, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_33, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("p5", 2)].set(&loop_wrapper_p5_33, &loop_p5_running, &loop_p5_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_33, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_33, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("Player01DetectSensorAngles", 26)].set(&loop_wrapper_player01detectsensorangles_33, &loop_player01detectsensorangles_running, &loop_player01detectsensorangles_index);
        frame_loops[std::string("GUI_shiftup", 11)].set(&loop_wrapper_gui_shiftup_33, &loop_gui_shiftup_running, &loop_gui_shiftup_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_33, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_33, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("Player01_Interruption_Control", 29)].set(&loop_wrapper_player01_interruption_control_33, &loop_player01_interruption_control_running, &loop_player01_interruption_control_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_33, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("Player01Up", 10)].set(&loop_wrapper_player01up_33, &loop_player01up_running, &loop_player01up_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_33, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_33, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_33, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_33, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("spawn.crystals", 14)].set(&loop_wrapper_spawn_crystals_33, &loop_spawn_crystals_running, &loop_spawn_crystals_index);
        frame_loops[std::string("SpawnDebris", 11)].set(&loop_wrapper_spawndebris_33, &loop_spawndebris_running, &loop_spawndebris_index);
        frame_loops[std::string("Player01DetectSensorSlope", 25)].set(&loop_wrapper_player01detectsensorslope_33, &loop_player01detectsensorslope_running, &loop_player01detectsensorslope_index);
        frame_loops[std::string("start_player", 12)].set(&loop_wrapper_start_player_33, &loop_start_player_running, &loop_start_player_index);
        frame_loops[std::string("sound_help", 10)].set(&loop_wrapper_sound_help_33, &loop_sound_help_running, &loop_sound_help_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_33, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("petal_loss", 10)].set(&loop_wrapper_petal_loss_33, &loop_petal_loss_running, &loop_petal_loss_index);
        frame_loops[std::string("Player01Down", 12)].set(&loop_wrapper_player01down_33, &loop_player01down_running, &loop_player01down_index);
        frame_loops[std::string("spawn.rings", 11)].set(&loop_wrapper_spawn_rings_33, &loop_spawn_rings_running, &loop_spawn_rings_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_33, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("Player01SlopesUp", 16)].set(&loop_wrapper_player01slopesup_33, &loop_player01slopesup_running, &loop_player01slopesup_index);
        frame_loops[std::string("lamp", 4)].set(&loop_wrapper_lamp_33, &loop_lamp_running, &loop_lamp_index);
        frame_loops[std::string("Player01DetectSensorEdges", 25)].set(&loop_wrapper_player01detectsensoredges_33, &loop_player01detectsensoredges_running, &loop_player01detectsensoredges_index);
        frame_loops[std::string("Player01DetectSensorBottom", 26)].set(&loop_wrapper_player01detectsensorbottom_33, &loop_player01detectsensorbottom_running, &loop_player01detectsensorbottom_index);
        frame_loops[std::string("Player01DetectSensorLeft", 24)].set(&loop_wrapper_player01detectsensorleft_33, &loop_player01detectsensorleft_running, &loop_player01detectsensorleft_index);
        frame_loops[std::string("iterate.query.ME.stop", 21)].set(&loop_wrapper_iterate_query_me_stop_33, &loop_iterate_query_me_stop_running, &loop_iterate_query_me_stop_index);
        frame_loops[std::string("Plaftorms_UpdatePosition", 24)].set(&loop_wrapper_plaftorms_updateposition_33, &loop_plaftorms_updateposition_running, &loop_plaftorms_updateposition_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_33, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("record.inputs", 13)].set(&loop_wrapper_record_inputs_33, &loop_record_inputs_running, &loop_record_inputs_index);
        frame_loops[std::string("stop_player", 11)].set(&loop_wrapper_stop_player_33, &loop_stop_player_running, &loop_stop_player_index);
        frame_loops[std::string("reposition.skin", 15)].set(&loop_wrapper_reposition_skin_33, &loop_reposition_skin_running, &loop_reposition_skin_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_33, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_33, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_33, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_33, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_33, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_33, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_33, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_33, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("weapon", 6)].set(&loop_wrapper_weapon_33, &loop_weapon_running, &loop_weapon_index);
        frame_loops[std::string("Player01WallCollision", 21)].set(&loop_wrapper_player01wallcollision_33, &loop_player01wallcollision_running, &loop_player01wallcollision_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_33, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("Player01DetectCharacterSensor", 29)].set(&loop_wrapper_player01detectcharactersensor_33, &loop_player01detectcharactersensor_running, &loop_player01detectcharactersensor_index);
        frame_loops[std::string("p2", 2)].set(&loop_wrapper_p2_33, &loop_p2_running, &loop_p2_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_33, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("Player01DetectSensorRight", 25)].set(&loop_wrapper_player01detectsensorright_33, &loop_player01detectsensorright_running, &loop_player01detectsensorright_index);
        frame_loops[std::string("p4", 2)].set(&loop_wrapper_p4_33, &loop_p4_running, &loop_p4_index);
        frame_loops[std::string("Player01DetectSensorTop", 23)].set(&loop_wrapper_player01detectsensortop_33, &loop_player01detectsensortop_running, &loop_player01detectsensortop_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_33, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_33, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1781_33 = loop_count;
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    once_condition_57_14 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_1 = true;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_wall_ram_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    not_always_1828_33 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    once_condition_1823_33 = false;
    not_always_828_13 = loop_count;
    once_condition_1800_33 = false;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_float_down_1 = true;
    not_always_1456_32 = loop_count;
    once_condition_1820_33 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_1423_33 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    not_always_1422_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1941_33 = loop_count;
    once_condition_1794_33 = false;
    once_condition_1587_32 = false;
    not_always_1451_32 = loop_count;
    every_822_13 = 0.0f;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_follow_player_1 = false;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1829_33 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    once_condition_1824_33 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    once_condition_1819_33 = false;
    not_always_816_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_elbow_gun_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_1586_32 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_1822_33 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_1476_32 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    once_condition_1832_33 = false;
    group_mac_controls_1 = false;
    not_always_1791_33 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1736_32 = loop_count;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    once_condition_1949_33 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_main_boss_samu_fist_smash_1 = false;
    once_condition_559_13 = false;
    once_condition_1861_33 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1 = false;
    once_condition_63_13 = false;
    once_condition_1821_33 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_1780_33 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1792_33 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    once_condition_47_13 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1400_28 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_samu_1 = false;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1952_33 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_8167()
{
    // event 1772_34
    {
        if (!(group_main_engine_1)) goto event_1772_34_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1-1 + 0;    
    
    }
    event_1772_34_end: ;
}
void Frames::loop_death_34()
{
    event_func_8167();
}
void Frames::event_func_8168()
{
    // event 2005_34
    {
        if (!(group_pause_1)) goto event_2005_34_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1-1 + 0;    
    
    }
    event_2005_34_end: ;
}
void Frames::loop_restart_34()
{
    event_func_8168();
    event_func_86();
    event_func_1234();
}
void Frames::loop_wrapper_sound_hurt1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_34(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
