#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10992()
{
    // event 1423_44
    {
        if (!(group_main_engine_1)) goto event_1423_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1423_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)+8);
        }
    }
    event_1423_44_end: ;
}
void Frames::event_func_10993()
{
    // event 1424_44
    {
        if (!(group_main_engine_1)) goto event_1424_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1424_44_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2772_instances)) goto event_1424_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1424_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 8);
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
    event_1424_44_end: ;
}
void Frames::event_func_10994()
{
    // event 1425_44
    {
        if (!(group_main_engine_1)) goto event_1425_44_end;
        levellift_2772_instances.clear_selection();
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (3))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1425_44_end;
        levelliftbottom_2776_instances.clear_selection();
        if (!check_overlap(levellift_2772_instances, levelliftbottom_2776_instances)) goto event_1425_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(levelliftbottom_2776_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!levellift_2772_instances.has_selection()) goto event_1425_44_end;
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(levelliftbottom_2776_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(16, 0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        for (ObjectIterator it(levellift_2772_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1425_44_end: ;
}
void Frames::event_func_10995()
{
    // event 1427_44
    {
        if (!(group_main_engine_1)) goto event_1427_44_end;
        levelfireplatform1_2771_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2771_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(4)/MathHelper()/180+1)%MathHelper()%2);
        }
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->alterables->values.get(4));
        }
    }
    event_1427_44_end: ;
}
void Frames::event_func_10996()
{
    // event 1428_44
    {
        if (!(group_main_engine_1)) goto event_1428_44_end;
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index));
            if (parent == NULL) goto pos_end_1428_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + -52, parent->get_action_y() + 0);
            pos_end_1428_44_0: ;
        }
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->get_frame()*16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->alterables->values.get(18)));
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index));
            if (parent == NULL) goto pos_end_1428_44_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 52, parent->get_action_y() + 0);
            pos_end_1428_44_1: ;
        }
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->get_frame()*16);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_floor(((Active*)get_instance(levelfireplatform1_2771_instances, it.current_index, default_active_instance))->alterables->values.get(18)));
        }
    }
    event_1428_44_end: ;
}
void Frames::event_func_10997()
{
    // event 1429_44
    {
        if (!(group_main_engine_1)) goto event_1429_44_end;
        levelfireplatform1_2771_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2771_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (12))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!levelfireplatform1_2771_instances.has_selection()) goto event_1429_44_end;
        if (not_always_1429_44 > loop_count) {
            not_always_1429_44 = loop_count + 2;
            goto event_1429_44_end;
        }
        not_always_1429_44 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_284, -1, 1);
    }
    event_1429_44_end: ;
}
void Frames::event_func_10998()
{
    // event 1430_44
    {
        if (!(group_main_engine_1)) goto event_1430_44_end;
        levelfireplatform1_2771_instances.clear_selection();
        for (ObjectIterator it(levelfireplatform1_2771_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (192))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!levelfireplatform1_2771_instances.has_selection()) goto event_1430_44_end;
        if (not_always_1430_44 > loop_count) {
            not_always_1430_44 = loop_count + 2;
            goto event_1430_44_end;
        }
        not_always_1430_44 = loop_count + 2;
        media.play_id(SOUND_FIREPLATFORM_284, -1, 1);
    }
    event_1430_44_end: ;
}
void Frames::event_func_10999()
{
    // event 1431_44
    {
        if (!(group_main_engine_1)) goto event_1431_44_end;
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (190))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2769_instances.has_selection()) goto event_1431_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1431_44_end: ;
}
void Frames::event_func_11000()
{
    // event 1432_44
    {
        if (!(group_main_engine_1)) goto event_1432_44_end;
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (340))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2769_instances.has_selection()) goto event_1432_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1432_44_end: ;
}
void Frames::event_func_11001()
{
    // event 1433_44
    {
        if (!(group_main_engine_1)) goto event_1433_44_end;
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2769_instances.has_selection()) goto event_1433_44_end;
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1433_44_end: ;
}
void Frames::event_func_11002()
{
    // event 1434_44
    {
        if (!(group_main_engine_1)) goto event_1434_44_end;
        levelfireplatformflame1_2769_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2769_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame1_2769_instances.has_selection()) goto event_1434_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelfireplatformflame1_2769_instances, player_406_instances)) goto event_1434_44_end;
        if (!((((Active*)get_single(levelfireplatformflame1_2769_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1434_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1434_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1434_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1434_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
    event_1434_44_end: ;
}
void Frames::event_func_11003()
{
    // event 1435_44
    {
        if (!(group_main_engine_1)) goto event_1435_44_end;
        levelfireplatformflame2_2770_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2770_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelfireplatformflame2_2770_instances.has_selection()) goto event_1435_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelfireplatformflame2_2770_instances, player_406_instances)) goto event_1435_44_end;
        if (!((((Active*)get_single(levelfireplatformflame2_2770_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1435_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1435_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1435_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1435_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
    event_1435_44_end: ;
}
void Frames::event_func_11004()
{
    // event 1437_44
    {
        if (!(group_main_engine_1)) goto event_1437_44_end;
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform1_2787_instances, it.current_index));
            if (parent == NULL) goto pos_end_1437_44_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1437_44_0: ;
        }
        levelscrollingplatformflame2_2780_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform2_2788_instances, it.current_index));
            if (parent == NULL) goto pos_end_1437_44_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1437_44_1: ;
        }
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(levelscrollingplatform1_2787_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(levelscrollingplatform2_2788_instances, it.current_index, default_active_instance))->alterables->values.get(16));
        }
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelscrollingplatformmask1_2732_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformmask1_2732_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform1_2787_instances, it.current_index));
            if (parent == NULL) goto pos_end_1437_44_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1437_44_2: ;
        }
        levelscrollingplatformmask2_2733_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformmask2_2733_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelscrollingplatform2_2788_instances, it.current_index));
            if (parent == NULL) goto pos_end_1437_44_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1437_44_3: ;
        }
    }
    event_1437_44_end: ;
}
void Frames::event_func_11005()
{
    // event 1438_44
    {
        if (!(group_main_engine_1)) goto event_1438_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1438_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 3);
        }
    }
    event_1438_44_end: ;
}
void Frames::event_func_11006()
{
    // event 1439_44
    {
        if (!(group_main_engine_1)) goto event_1439_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1439_44_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelscrollingplatform1_2787_instances)) goto event_1439_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(23, 3);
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
        // {(2787, 2): 'levelscrollingplatform1_2787_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    event_1439_44_end: ;
}
void Frames::event_func_11007()
{
    // event 1440_44
    {
        if (!(group_main_engine_1)) goto event_1440_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform1_2787_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1440_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_285, -1, 1);
    }
    event_1440_44_end: ;
}
void Frames::event_func_11008()
{
    // event 1441_44
    {
        if (!(group_main_engine_1)) goto event_1441_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform1_2787_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1441_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1441_44_end: ;
}
void Frames::event_func_11009()
{
    // event 1442_44
    {
        if (!(group_main_engine_1)) goto event_1442_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1442_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1442_44_end: ;
}
void Frames::event_func_11010()
{
    // event 1443_44
    {
        if (!(group_main_engine_1)) goto event_1443_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_single(levelscrollingplatform1_2787_instances, default_active_instance))->alterables->values.get(19)+192))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1443_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1443_44_end: ;
}
void Frames::event_func_11011()
{
    // event 1444_44
    {
        if (!(group_main_engine_1)) goto event_1444_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1444_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_285, -1, 1);
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1444_44_end: ;
}
void Frames::event_func_11012()
{
    // event 1445_44
    {
        if (!(group_main_engine_1)) goto event_1445_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1445_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -4);
        }
    }
    event_1445_44_end: ;
}
void Frames::event_func_11013()
{
    // event 1446_44
    {
        if (!(group_main_engine_1)) goto event_1446_44_end;
        levelscrollingplatform1_2787_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (((Active*)get_single(levelscrollingplatform1_2787_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform1_2787_instances.has_selection()) goto event_1446_44_end;
        for (ObjectIterator it(levelscrollingplatform1_2787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1446_44_end: ;
}
void Frames::event_func_11014()
{
    // event 1447_44
    {
        if (!(group_main_engine_1)) goto event_1447_44_end;
        player_406_instances.clear_selection();
        levelscrollingplatformplayerpush_2791_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelscrollingplatformplayerpush_2791_instances)) goto event_1447_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, 8);
    }
    event_1447_44_end: ;
}
void Frames::event_func_11015()
{
    // event 1448_44
    {
        if (!(group_main_engine_1)) goto event_1448_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1448_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 3);
        }
    }
    event_1448_44_end: ;
}
void Frames::event_func_11016()
{
    // event 1449_44
    {
        if (!(group_main_engine_1)) goto event_1449_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1449_44_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, levelscrollingplatform2_2788_instances)) goto event_1449_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(23, 3);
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
        // {(2788, 2): 'levelscrollingplatform2_2788_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    event_1449_44_end: ;
}
void Frames::event_func_11017()
{
    // event 1450_44
    {
        if (!(group_main_engine_1)) goto event_1450_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform2_2788_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1450_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_285, -1, 1);
    }
    event_1450_44_end: ;
}
void Frames::event_func_11018()
{
    // event 1451_44
    {
        if (!(group_main_engine_1)) goto event_1451_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(levelscrollingplatform2_2788_instances, default_active_instance))->alterables->values.get(20)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1451_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1451_44_end: ;
}
void Frames::event_func_11019()
{
    // event 1452_44
    {
        if (!(group_main_engine_1)) goto event_1452_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1452_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -4);
        }
    }
    event_1452_44_end: ;
}
void Frames::event_func_11020()
{
    // event 1453_44
    {
        if (!(group_main_engine_1)) goto event_1453_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_single(levelscrollingplatform2_2788_instances, default_active_instance))->alterables->values.get(19)-192))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1453_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1453_44_end: ;
}
void Frames::event_func_11021()
{
    // event 1454_44
    {
        if (!(group_main_engine_1)) goto event_1454_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1454_44_end;
        media.play_id(SOUND_SCROLLINGPLATFORM_285, -1, 1);
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1454_44_end: ;
}
void Frames::event_func_11022()
{
    // event 1455_44
    {
        if (!(group_main_engine_1)) goto event_1455_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1455_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 4);
        }
    }
    event_1455_44_end: ;
}
void Frames::event_func_11023()
{
    // event 1456_44
    {
        if (!(group_main_engine_1)) goto event_1456_44_end;
        levelscrollingplatform2_2788_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(levelscrollingplatform2_2788_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatform2_2788_instances.has_selection()) goto event_1456_44_end;
        for (ObjectIterator it(levelscrollingplatform2_2788_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(19));
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1456_44_end: ;
}
void Frames::event_func_11024()
{
    // event 1457_44
    {
        if (!(group_main_engine_1)) goto event_1457_44_end;
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2779_instances.has_selection()) goto event_1457_44_end;
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1457_44_end: ;
}
void Frames::event_func_11025()
{
    // event 1458_44
    {
        if (!(group_main_engine_1)) goto event_1458_44_end;
        levelscrollingplatformflame2_2780_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2780_instances.has_selection()) goto event_1458_44_end;
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1458_44_end: ;
}
void Frames::event_func_11026()
{
    // event 1459_44
    {
        if (!(group_main_engine_1)) goto event_1459_44_end;
        levelscrollingplatformflame1_2779_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2779_instances.has_selection()) goto event_1459_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelscrollingplatformflame1_2779_instances, player_406_instances)) goto event_1459_44_end;
        for (ObjectIterator it(levelscrollingplatformflame1_2779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame1_2779_instances.has_selection()) goto event_1459_44_end;
        if (!((((Active*)get_single(levelscrollingplatformflame1_2779_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1459_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1459_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1459_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1459_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
    event_1459_44_end: ;
}
void Frames::event_func_11027()
{
    // event 1460_44
    {
        if (!(group_main_engine_1)) goto event_1460_44_end;
        levelscrollingplatformflame2_2780_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2780_instances.has_selection()) goto event_1460_44_end;
        player_406_instances.clear_selection();
        if (!check_overlap(levelscrollingplatformflame2_2780_instances, player_406_instances)) goto event_1460_44_end;
        for (ObjectIterator it(levelscrollingplatformflame2_2780_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!levelscrollingplatformflame2_2780_instances.has_selection()) goto event_1460_44_end;
        if (!((((Active*)get_single(levelscrollingplatformflame2_2780_instances, default_active_instance))->get_direction()%MathHelper()%8) == (0))) goto event_1460_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1460_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1460_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1460_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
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
    event_1460_44_end: ;
}
void Frames::event_func_11028()
{
    // event 1540_44
    bool or_result_1540_44 = false;
    bool or_temp_result_1540_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1540_44_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1540_44_0_end;
        or_result_1540_44 = true;
        or_temp_result_1540_44_0 = true;
    }
    or_event_1540_44_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1540_44_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1540_44
    bool or_temp_result_1540_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1540_44_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1540_44_1_end;
        or_result_1540_44 = true;
        or_temp_result_1540_44_1 = true;
    }
    or_event_1540_44_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1540_44_1) {
        qualifier_7.save_selection();
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1540_44
    bool or_temp_result_1540_44_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1540_44_2_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_8)) goto or_event_1540_44_2_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1540_44_2_end;
        or_result_1540_44 = true;
        or_temp_result_1540_44_2 = true;
        or_event_1540_44_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1540_44_2) {
            enemyelitemask_2636_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1540_44) goto or_final_or_event_1540_44_2_end;
        qualifier_8.empty_selection();
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1540_44_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1540_44_0 || or_temp_result_1540_44_1 || or_temp_result_1540_44_2) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1540_44_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
            ((Active*)*it)->alterables->flags.enable(4);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    or_final_or_event_1540_44_2_end: ;
}
void Frames::event_func_11029()
{
    // event 1541_44
    bool or_result_1541_44 = false;
    bool or_temp_result_1541_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_44_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1541_44_0_end;
        or_result_1541_44 = true;
        or_temp_result_1541_44_0 = true;
    }
    or_event_1541_44_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1541_44_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1541_44
    bool or_temp_result_1541_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_44_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1541_44_1_end;
        or_result_1541_44 = true;
        or_temp_result_1541_44_1 = true;
    }
    or_event_1541_44_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1541_44_1) {
        qualifier_7.save_selection();
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1541_44
    bool or_temp_result_1541_44_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_44_2_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_8)) goto or_event_1541_44_2_end;
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(qualifier_8, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1541_44_2_end;
        or_result_1541_44 = true;
        or_temp_result_1541_44_2 = true;
        or_event_1541_44_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1541_44_2) {
            enemyelitemask_2636_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1541_44) goto or_final_or_event_1541_44_2_end;
        qualifier_8.empty_selection();
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1541_44_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1541_44_0 || or_temp_result_1541_44_1 || or_temp_result_1541_44_2) {
            enemyelitemask_2636_instances.restore_selection();
        }
        if (or_temp_result_1541_44_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    or_final_or_event_1541_44_2_end: ;
}
void Frames::event_func_11030()
{
    // event 1549_44
    bool or_result_1549_44 = false;
    bool or_temp_result_1549_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_44_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1549_44_0_end;
        or_result_1549_44 = true;
        or_temp_result_1549_44_0 = true;
    }
    or_event_1549_44_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1549_44_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1549_44
    bool or_temp_result_1549_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_44_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1549_44_1_end;
        or_result_1549_44 = true;
        or_temp_result_1549_44_1 = true;
        or_event_1549_44_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1549_44_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1549_44) goto or_final_or_event_1549_44_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1549_44_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1549_44_0 || or_temp_result_1549_44_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1549_44_1_end: ;
}
void Frames::event_func_11031()
{
    // event 1551_44
    bool or_result_1551_44 = false;
    bool or_temp_result_1551_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_44_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1551_44_0_end;
        or_result_1551_44 = true;
        or_temp_result_1551_44_0 = true;
    }
    or_event_1551_44_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1551_44_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1551_44
    bool or_temp_result_1551_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_44_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1551_44_1_end;
        or_result_1551_44 = true;
        or_temp_result_1551_44_1 = true;
        or_event_1551_44_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1551_44_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1551_44) goto or_final_or_event_1551_44_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1551_44_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1551_44_0 || or_temp_result_1551_44_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7), 0));
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    or_final_or_event_1551_44_1_end: ;
}
void Frames::event_func_11032()
{
    // event 1553_44
    bool or_result_1553_44 = false;
    bool or_temp_result_1553_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_44_0_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto or_event_1553_44_0_end;
        or_result_1553_44 = true;
        or_temp_result_1553_44_0 = true;
    }
    or_event_1553_44_0_end: ;
    enemyelitemask_2636_instances.clear_saved_selection();
    if (or_temp_result_1553_44_0) {
        enemyelitemask_2636_instances.save_selection();
    }
    // event 1553_44
    bool or_temp_result_1553_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_44_1_end;
        enemyelitemask_2636_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyelitemask_2636_instances, qualifier_7)) goto or_event_1553_44_1_end;
        or_result_1553_44 = true;
        or_temp_result_1553_44_1 = true;
        or_event_1553_44_1_end: ;
        qualifier_7.clear_saved_selection();
        if (or_temp_result_1553_44_1) {
            qualifier_7.save_selection();
            enemyelitemask_2636_instances.save_selection();
        }
        if (!or_result_1553_44) goto or_final_or_event_1553_44_1_end;
        enemyelitemask_2636_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1553_44_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1553_44_0 || or_temp_result_1553_44_1) {
            enemyelitemask_2636_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    or_final_or_event_1553_44_1_end: ;
}
void Frames::event_func_11033()
{
    // event 1557_44
    {
        if (!(group_main_engine_1)) goto event_1557_44_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1557_44_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1557_44_0; single_instance_1557_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1557_44_0 == NULL)
                    single_instance_1557_44_0 = new_obj;
            }
        }
        if (single_instance_1557_44_0 == NULL) {
            single_instance_1557_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1557_44_0->destroy();
        }
        FrameObject * single_instance_1557_44_1; single_instance_1557_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1557_44_1 == NULL)
                    single_instance_1557_44_1 = new_obj;
            }
        }
        if (single_instance_1557_44_1 == NULL) {
            single_instance_1557_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1557_44_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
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
        // {(2774, 2): 'enemyelitemask_2636_instances'}
    }
    event_1557_44_end: ;
}
void Frames::event_func_11034()
{
    // event 1569_44
    {
        if (!(group_main_engine_1)) goto event_1569_44_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1569_44_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1569_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1569_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1569_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1569_44_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1569_44_0; single_instance_1569_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1569_44_0 == NULL)
                    single_instance_1569_44_0 = new_obj;
            }
        }
        if (single_instance_1569_44_0 == NULL) {
            single_instance_1569_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1569_44_0->destroy();
        }
    }
    event_1569_44_end: ;
}
void Frames::event_func_11035()
{
    // event 1570_44
    {
        if (!(group_main_engine_1)) goto event_1570_44_end;
        enemytrooperlaser_2633_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, playercharactersensor_400_instances)) goto event_1570_44_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytrooperlaser_2633_instances.has_selection()) goto event_1570_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1570_44_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) > (0))) goto event_1570_44_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1570_44_0; single_instance_1570_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1570_44_0 == NULL)
                    single_instance_1570_44_0 = new_obj;
            }
        }
        if (single_instance_1570_44_0 == NULL) {
            single_instance_1570_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1570_44_0->destroy();
        }
    }
    event_1570_44_end: ;
}
void Frames::event_func_11036()
{
    // event 1572_44
    {
        if (!(group_main_engine_1)) goto event_1572_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1572_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1572_44_end: ;
}
void Frames::event_func_11037()
{
    // event 1573_44
    {
        if (!(group_main_engine_1)) goto event_1573_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1573_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1573_44_end: ;
}
void Frames::event_func_11038()
{
    // event 1574_44
    {
        if (!(group_main_engine_1)) goto event_1574_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1574_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1574_44_end: ;
}
void Frames::event_func_11039()
{
    // event 1575_44
    {
        if (!(group_main_engine_1)) goto event_1575_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1575_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1575_44_end: ;
}
void Frames::event_func_11040()
{
    // event 1576_44
    {
        if (!(group_main_engine_1)) goto event_1576_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1576_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1576_44_end: ;
}
void Frames::event_func_11041()
{
    // event 1577_44
    {
        if (!(group_main_engine_1)) goto event_1577_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1577_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*40);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2.5)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1577_44_end: ;
}
void Frames::event_func_11042()
{
    // event 1578_44
    {
        if (!(group_main_engine_1)) goto event_1578_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-150))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1578_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1578_44_end: ;
}
void Frames::event_func_11043()
{
    // event 1579_44
    {
        if (!(group_main_engine_1)) goto event_1579_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1579_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*40);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2.5)%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 0));
        }
    }
    event_1579_44_end: ;
}
void Frames::event_func_11044()
{
    // event 1580_44
    {
        if (!(group_main_engine_1)) goto event_1580_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+150))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1580_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1580_44_end: ;
}
void Frames::event_func_11045()
{
    // event 1581_44
    {
        if (!(group_main_engine_1)) goto event_1581_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1581_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1581_44_end: ;
}
void Frames::event_func_11046()
{
    // event 1582_44
    {
        if (!(group_main_engine_1)) goto event_1582_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1582_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 0.5);
        }
    }
    event_1582_44_end: ;
}
void Frames::event_func_11047()
{
    // event 1583_44
    {
        if (!(group_main_engine_1)) goto event_1583_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1583_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1583_44_end: ;
}
void Frames::event_func_11048()
{
    // event 1584_44
    {
        if (!(group_main_engine_1)) goto event_1584_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (20))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1584_44_end;
        FrameObject * single_instance_1584_44_0; single_instance_1584_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2693(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1584_44_0 == NULL)
                    single_instance_1584_44_0 = new_obj;
            }
        }
        if (single_instance_1584_44_0 == NULL) {
            single_instance_1584_44_0 = add_object(create_enemyhomingbullet_2693(0, 0), 0);
            single_instance_1584_44_0->destroy();
        }
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1584_44_0))->set_direction(((Active*)get_single(enemyseeker_2773_instances, default_active_instance))->get_direction());
    }
    event_1584_44_end: ;
}
void Frames::event_func_11049()
{
    // event 1585_44
    {
        if (!(group_main_engine_1)) goto event_1585_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1585_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1585_44_end: ;
}
void Frames::event_func_11050()
{
    // event 1586_44
    {
        if (!(group_main_engine_1)) goto event_1586_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1586_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 0.5);
        }
    }
    event_1586_44_end: ;
}
void Frames::event_func_11051()
{
    // event 1587_44
    {
        if (!(group_main_engine_1)) goto event_1587_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (5))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1587_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1587_44_end: ;
}
void Frames::event_func_11052()
{
    // event 1588_44
    {
        if (!(group_main_engine_1)) goto event_1588_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1588_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1588_44_end: ;
}
void Frames::event_func_11053()
{
    // event 1589_44
    {
        if (!(group_main_engine_1)) goto event_1589_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1589_44_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_19)) goto event_1589_44_end;
        FrameObject * single_instance_1589_44_0; single_instance_1589_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1589_44_0 == NULL)
                    single_instance_1589_44_0 = new_obj;
            }
        }
        if (single_instance_1589_44_0 == NULL) {
            single_instance_1589_44_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1589_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1589_44_0))->set_direction(2);
        FrameObject * single_instance_1589_44_1; single_instance_1589_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1589_44_1 == NULL)
                    single_instance_1589_44_1 = new_obj;
            }
        }
        if (single_instance_1589_44_1 == NULL) {
            single_instance_1589_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1589_44_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1589_44_2; single_instance_1589_44_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1589_44_2 == NULL)
                    single_instance_1589_44_2 = new_obj;
            }
        }
        if (single_instance_1589_44_2 == NULL) {
            single_instance_1589_44_2 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1589_44_2->destroy();
        }
        FrameObject * single_instance_1589_44_3; single_instance_1589_44_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1589_44_3 == NULL)
                    single_instance_1589_44_3 = new_obj;
            }
        }
        if (single_instance_1589_44_3 == NULL) {
            single_instance_1589_44_3 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1589_44_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1589_44_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1589_44_2))->move_back();
        ((Active*)((Active*)single_instance_1589_44_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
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
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (2773, 2): 'enemyseeker_2773_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1589_44_end: ;
}
void Frames::event_func_11054()
{
    // event 1590_44
    bool or_result_1590_44 = false;
    bool or_temp_result_1590_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1590_44_0_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1590_44_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_7)) goto or_event_1590_44_0_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1590_44_0_end;
        or_result_1590_44 = true;
        or_temp_result_1590_44_0 = true;
    }
    or_event_1590_44_0_end: ;
    enemyseeker_2773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1590_44_0) {
        enemyseeker_2773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1590_44
    bool or_temp_result_1590_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1590_44_1_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1590_44_1_end;
        or_result_1590_44 = true;
        or_temp_result_1590_44_1 = true;
        or_event_1590_44_1_end: ;
        if (or_temp_result_1590_44_1) {
            enemyseeker_2773_instances.save_selection();
        }
        if (!or_result_1590_44) goto or_final_or_event_1590_44_1_end;
        enemyseeker_2773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1590_44_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1590_44_0 || or_temp_result_1590_44_1) {
            enemyseeker_2773_instances.restore_selection();
        }
        FrameObject * single_instance_1590_44_0; single_instance_1590_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1590_44_0 == NULL)
                    single_instance_1590_44_0 = new_obj;
            }
        }
        if (single_instance_1590_44_0 == NULL) {
            single_instance_1590_44_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1590_44_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2773_instances(enemyseeker_2773_instances);
        // Problem objs: set([(2773, 2)])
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
        // {(2773, 2): 'extra_enemyseeker_2773_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (2773, 2): 'extra_enemyseeker_2773_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1590_44_1_end: ;
}
void Frames::event_func_11055()
{
    // event 1592_44
    {
        if (!(group_main_engine_1)) goto event_1592_44_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto event_1592_44_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1592_44_0; single_instance_1592_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1592_44_0 == NULL)
                    single_instance_1592_44_0 = new_obj;
            }
        }
        if (single_instance_1592_44_0 == NULL) {
            single_instance_1592_44_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1592_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1592_44_0))->set_direction(2);
    }
    event_1592_44_end: ;
}
void Frames::event_func_11056()
{
    // event 1593_44
    {
        if (!(group_main_engine_1)) goto event_1593_44_end;
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+30, 0);
        }
    }
    event_1593_44_end: ;
}
void Frames::event_func_11057()
{
    // event 1594_44
    {
        if (!(group_main_engine_1)) goto event_1594_44_end;
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!enemyhomingbullet_2693_instances.has_selection()) goto event_1594_44_end;
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_44_end: ;
}
void Frames::event_func_11058()
{
    // event 1600_44
    {
        if (!(group_main_engine_1)) goto event_1600_44_end;
        enemypushup_2781_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemypushup_2781_instances, enemylimiter_367_instances)) goto event_1600_44_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
    }
    event_1600_44_end: ;
}
void Frames::event_func_11059()
{
    // event 1601_44
    {
        if (!(group_main_engine_1)) goto event_1601_44_end;
        {
            enemypushup_2781_instances.clear_selection();
            SavedSelection extra_enemypushup_2781_instances(enemypushup_2781_instances);
            for (SavedIterator it(extra_enemypushup_2781_instances); !it.end(); ++it) {
                foreach_instance_pushup = ((Active*)*it);
                foreach_pushup_44();
            }
        }
    }
    event_1601_44_end: ;
}
void Frames::event_func_11060()
{
    // event 1602_44
    {
        if (!(group_main_engine_1)) goto event_1602_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1602_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1602_44_end: ;
}
void Frames::event_func_11061()
{
    // event 1603_44
    {
        if (!(group_main_engine_1)) goto event_1603_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (80))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1603_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1603_44_end: ;
}
void Frames::event_func_11062()
{
    // event 1604_44
    {
        if (!(group_main_engine_1)) goto event_1604_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1604_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1604_44_end: ;
}
void Frames::event_func_11063()
{
    // event 1605_44
    {
        if (!(group_main_engine_1)) goto event_1605_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 5)) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1605_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_frame(7);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1605_44_end: ;
}
void Frames::event_func_11064()
{
    // event 1606_44
    {
        if (!(group_main_engine_1)) goto event_1606_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1606_44_end;
        FrameObject * single_instance_1606_44_0; single_instance_1606_44_0 = pick_random(enemypushup_2781_instances);
        if (single_instance_1606_44_0 == NULL) goto event_1606_44_end;
        ((Active*)((Active*)single_instance_1606_44_0))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_BLASTER6_439, -1, 1);
        FrameObject * single_instance_1606_44_1; single_instance_1606_44_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2695(((Active*)single_instance_1606_44_0)->get_action_x() - ((Active*)single_instance_1606_44_0)->layer->off_x + 0, ((Active*)single_instance_1606_44_0)->get_action_y() - ((Active*)single_instance_1606_44_0)->layer->off_y + 20), ((Active*)single_instance_1606_44_0)->layer);
            if (single_instance_1606_44_1 == NULL)
                single_instance_1606_44_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1606_44_1))->set_direction(24);
    }
    event_1606_44_end: ;
}
void Frames::event_func_11065()
{
    // event 1607_44
    {
        if (!(group_main_engine_1)) goto event_1607_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1607_44_end;
        FrameObject * single_instance_1607_44_0; single_instance_1607_44_0 = pick_random(enemypushup_2781_instances);
        if (single_instance_1607_44_0 == NULL) goto event_1607_44_end;
        ((Active*)((Active*)single_instance_1607_44_0))->alterables->flags.enable(2);
        FrameObject * single_instance_1607_44_1; single_instance_1607_44_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2695(((Active*)single_instance_1607_44_0)->get_action_x() - ((Active*)single_instance_1607_44_0)->layer->off_x + 0, ((Active*)single_instance_1607_44_0)->get_action_y() - ((Active*)single_instance_1607_44_0)->layer->off_y + -16), ((Active*)single_instance_1607_44_0)->layer);
            if (single_instance_1607_44_1 == NULL)
                single_instance_1607_44_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1607_44_1))->set_direction(8);
        media.play_id(SOUND_COMMON_BLASTER6_439, -1, 1);
    }
    event_1607_44_end: ;
}
void Frames::event_func_11066()
{
    // event 1608_44
    {
        if (!(group_main_engine_1)) goto event_1608_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1608_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1608_44_end: ;
}
void Frames::event_func_11067()
{
    // event 1611_44
    {
        if (!(group_main_engine_1)) goto event_1611_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1611_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1611_44_end: ;
}
void Frames::event_func_11068()
{
    // event 1612_44
    {
        if (!(group_main_engine_1)) goto event_1612_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1612_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1612_44_end: ;
}
void Frames::event_func_11069()
{
    // event 1613_44
    {
        if (!(group_main_engine_1)) goto event_1613_44_end;
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2781_instances.has_selection()) goto event_1613_44_end;
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_visible(false);
        }
        {
            loop_p_debris_running = true;
            int times = int(6);
            loop_p_debris_index = 0;
            while (loop_p_debris_index < times) {
                loop_p_debris_44();
                if (!loop_p_debris_running) break;
                loop_p_debris_index++;
            }
        }
        // {}
        // {(2781, 2): 'enemypushup_2781_instances'}
    }
    event_1613_44_end: ;
}
void Frames::event_func_11070()
{
    // event 1617_44
    {
        if (!(group_main_engine_1)) goto event_1617_44_end;
        enemypushupdebris_2694_instances.clear_selection();
        for (ObjectIterator it(enemypushupdebris_2694_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!enemypushupdebris_2694_instances.has_selection()) goto event_1617_44_end;
        for (ObjectIterator it(enemypushupdebris_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1617_44_end: ;
}
void Frames::event_func_11071()
{
    // event 1618_44
    {
        if (!(group_main_engine_1)) goto event_1618_44_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto event_1618_44_end;
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1618_44_end: ;
}
void Frames::event_func_11072()
{
    // event 1619_44
    {
        if (!(group_main_engine_1)) goto event_1619_44_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto event_1619_44_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemypushuphitbox_2778_instances, qualifier_19)) goto event_1619_44_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1619_44_0; single_instance_1619_44_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_44_0 == NULL)
                    single_instance_1619_44_0 = new_obj;
            }
        }
        if (single_instance_1619_44_0 == NULL) {
            single_instance_1619_44_0 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1619_44_0->destroy();
        }
        FrameObject * single_instance_1619_44_1; single_instance_1619_44_1 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_44_1 == NULL)
                    single_instance_1619_44_1 = new_obj;
            }
        }
        if (single_instance_1619_44_1 == NULL) {
            single_instance_1619_44_1 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1619_44_1->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1619_44_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1619_44_0))->move_back();
        ((Active*)((Active*)single_instance_1619_44_1))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        FrameObject * single_instance_1619_44_2; single_instance_1619_44_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2778_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_44_2 == NULL)
                    single_instance_1619_44_2 = new_obj;
            }
        }
        if (single_instance_1619_44_2 == NULL) {
            single_instance_1619_44_2 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1619_44_2->destroy();
        }
        FrameObject * single_instance_1619_44_3; single_instance_1619_44_3 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2778_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_44_3 == NULL)
                    single_instance_1619_44_3 = new_obj;
            }
        }
        if (single_instance_1619_44_3 == NULL) {
            single_instance_1619_44_3 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1619_44_3->destroy();
        }
    }
    event_1619_44_end: ;
}
void Frames::event_func_11073()
{
    // event 1620_44
    bool or_result_1620_44 = false;
    bool or_temp_result_1620_44_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1620_44_0_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto or_event_1620_44_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypushuphitbox_2778_instances, qualifier_7)) goto or_event_1620_44_0_end;
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto or_event_1620_44_0_end;
        or_result_1620_44 = true;
        or_temp_result_1620_44_0 = true;
    }
    or_event_1620_44_0_end: ;
    enemypushuphitbox_2778_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1620_44_0) {
        enemypushuphitbox_2778_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1620_44
    bool or_temp_result_1620_44_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1620_44_1_end;
        enemypushuphitbox_2778_instances.clear_selection();
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypushuphitbox_2778_instances.has_selection()) goto or_event_1620_44_1_end;
        or_result_1620_44 = true;
        or_temp_result_1620_44_1 = true;
        or_event_1620_44_1_end: ;
        if (or_temp_result_1620_44_1) {
            enemypushuphitbox_2778_instances.save_selection();
        }
        if (!or_result_1620_44) goto or_final_or_event_1620_44_1_end;
        qualifier_7.empty_selection();
        enemypushuphitbox_2778_instances.empty_selection();
        if (or_temp_result_1620_44_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1620_44_0 || or_temp_result_1620_44_1) {
            enemypushuphitbox_2778_instances.restore_selection();
        }
        FrameObject * single_instance_1620_44_0; single_instance_1620_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2778_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1620_44_0 == NULL)
                    single_instance_1620_44_0 = new_obj;
            }
        }
        if (single_instance_1620_44_0 == NULL) {
            single_instance_1620_44_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1620_44_0->destroy();
        }
        FrameObject * single_instance_1620_44_1; single_instance_1620_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuphitbox_2778_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1620_44_1 == NULL)
                    single_instance_1620_44_1 = new_obj;
            }
        }
        if (single_instance_1620_44_1 == NULL) {
            single_instance_1620_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1620_44_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        for (ObjectIterator it(enemypushuphitbox_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1620_44_1_end: ;
}
void Frames::event_func_11074()
{
    // event 1623_44
    {
        if (!(group_main_engine_1)) goto event_1623_44_end;
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1623_44_end: ;
}
void Frames::event_func_11075()
{
    // event 1624_44
    {
        if (!(group_main_engine_1)) goto event_1624_44_end;
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemypushuplaser2_2696_instances.has_selection()) goto event_1624_44_end;
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -3);
        }
        FrameObject * single_instance_1624_44_0; single_instance_1624_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushuplaser2_2696_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushuplaser3_2697(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1624_44_0 == NULL)
                    single_instance_1624_44_0 = new_obj;
            }
        }
        if (single_instance_1624_44_0 == NULL) {
            single_instance_1624_44_0 = add_object(create_enemypushuplaser3_2697(0, 0), 0);
            single_instance_1624_44_0->destroy();
        }
    }
    event_1624_44_end: ;
}
void Frames::event_func_11076()
{
    // event 1625_44
    {
        if (!(group_main_engine_1)) goto event_1625_44_end;
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemypushuplaser2_2696_instances.has_selection()) goto event_1625_44_end;
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_44_end: ;
}
void Frames::event_func_11077()
{
    // event 1639_44
    {
        if (!(group_main_engine_1)) goto event_1639_44_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1639_44_end;
        FrameObject * single_instance_1639_44_0; single_instance_1639_44_0 = pick_random(objectkeycard_2768_instances);
        if (single_instance_1639_44_0 == NULL) goto event_1639_44_end;
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        ((Active*)((Active*)single_instance_1639_44_0))->alterables->values.set(0, 3);
        ((Active*)((Active*)single_instance_1639_44_0))->set_layer(7-1);
        ((Active*)((Active*)single_instance_1639_44_0))->alterables->values.set(8, get_min((((Active*)get_instance(guikeycardicon_2799_instances))->get_x()-((Active*)single_instance_1639_44_0)->get_x())*0.06, -1));
        ((Active*)((Active*)single_instance_1639_44_0))->alterables->values.set(9, get_max((((Active*)get_instance(guikeycardicon_2799_instances))->get_y()-((Active*)single_instance_1639_44_0)->get_y())*0.06, -1));
    }
    event_1639_44_end: ;
}
void Frames::event_func_11078()
{
    // event 1640_44
    {
        if (!(group_main_engine_1)) goto event_1640_44_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1640_44_end;
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(8), ((Active*)get_instance(guikeycardicon_2799_instances))->get_x()));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(9), ((Active*)get_instance(guikeycardicon_2799_instances))->get_y()));
        }
    }
    event_1640_44_end: ;
}
void Frames::event_func_11079()
{
    // event 1641_44
    {
        if (!(group_main_engine_1)) goto event_1641_44_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1641_44_end;
        guikeycardicon_2799_instances.clear_selection();
        if (!check_overlap(objectkeycard_2768_instances, guikeycardicon_2799_instances)) goto event_1641_44_end;
        FrameObject * single_instance_1641_44_0; single_instance_1641_44_0 = pick_random(objectkeycard_2768_instances);
        if (single_instance_1641_44_0 == NULL) goto event_1641_44_end;
        media.play_id(SOUND_COMMON_KEYCARD_287, -1, 1);
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(objectpetal_319_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_instance(objectpetal_319_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
        ((Active*)((Active*)single_instance_1641_44_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1641_44_0))->destroy();
        ((Counter*)get_instance(guikeycards_2798_instances))->add(1);
        ((Active*)get_instance(guikeycardicon_2799_instances))->force_animation(0);
        ((Active*)get_instance(guikeycardicon_2799_instances))->force_animation(7);
    }
    event_1641_44_end: ;
}
void Frames::event_func_11080()
{
    // event 1642_44
    {
        if (!(group_main_engine_1)) goto event_1642_44_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) <= (0))) goto event_1642_44_end;
        if (not_always_1642_44 > loop_count) {
            not_always_1642_44 = loop_count + 2;
            goto event_1642_44_end;
        }
        not_always_1642_44 = loop_count + 2;
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_visible(false);
        ((Counter*)get_instance(guikeycards_2798_instances))->set_visible(false);
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1642_44_end: ;
}
void Frames::event_func_11081()
{
    // event 1643_44
    {
        if (!(group_main_engine_1)) goto event_1643_44_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) > (0))) goto event_1643_44_end;
        if (not_always_1643_44 > loop_count) {
            not_always_1643_44 = loop_count + 2;
            goto event_1643_44_end;
        }
        not_always_1643_44 = loop_count + 2;
        ((Counter*)get_instance(guikeycards_2798_instances))->set_visible(true);
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_visible(true);
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1643_44_end: ;
}
void Frames::event_func_11082()
{
    // event 1647_44
    {
        if (!(group_main_engine_1)) goto event_1647_44_end;
        {
            lockeddoorterminal_2731_instances.clear_selection();
            SavedSelection extra_lockeddoorterminal_2731_instances(lockeddoorterminal_2731_instances);
            for (SavedIterator it(extra_lockeddoorterminal_2731_instances); !it.end(); ++it) {
                foreach_instance_door = ((Active*)*it);
                foreach_door_44();
            }
        }
    }
    event_1647_44_end: ;
}
void Frames::event_func_11083()
{
    // event 1652_44
    {
        if (!(group_main_engine_1)) goto event_1652_44_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1652_44_end;
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2731_instances.has_selection()) goto event_1652_44_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) > (0))) goto event_1652_44_end;
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((Counter*)get_instance(guikeycards_2798_instances))->subtract(1);
        media.play_id(SOUND_COMMON_DOORUNLOCK_288, -1, 1);
    }
    event_1652_44_end: ;
}
void Frames::event_func_11084()
{
    // event 1653_44
    {
        if (!(group_main_engine_1)) goto event_1653_44_end;
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2731_instances.has_selection()) goto event_1653_44_end;
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1653_44_end: ;
}
void Frames::event_func_11085()
{
    // event 1654_44
    {
        if (!(group_main_engine_1)) goto event_1654_44_end;
        lockeddoorterminal_2731_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (30))) { it.deselect(); continue; }
        }
        if (!lockeddoorterminal_2731_instances.has_selection()) goto event_1654_44_end;
        for (ObjectIterator it(lockeddoorterminal_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
    }
    event_1654_44_end: ;
}
void Frames::event_func_11086()
{
    // event 1655_44
    {
        if (!(group_main_engine_1)) goto event_1655_44_end;
        lockeddoorseal_2797_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!lockeddoorseal_2797_instances.has_selection()) goto event_1655_44_end;
        for (ObjectIterator it(lockeddoorseal_2797_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1655_44_0; single_instance_1655_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(lockeddoorseal_2797_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1655_44_0 == NULL)
                    single_instance_1655_44_0 = new_obj;
            }
        }
        if (single_instance_1655_44_0 == NULL) {
            single_instance_1655_44_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1655_44_0->destroy();
        }
    }
    event_1655_44_end: ;
}
void Frames::event_func_11087()
{
    // event 1656_44
    {
        if (!(group_main_engine_1)) goto event_1656_44_end;
        lockeddoorbarrier_2792_instances.clear_selection();
        for (ObjectIterator it(lockeddoorbarrier_2792_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorbarrier_2792_instances.has_selection()) goto event_1656_44_end;
        for (ObjectIterator it(lockeddoorbarrier_2792_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1656_44_end: ;
}
void Frames::event_func_11088()
{
    // event 1657_44
    {
        if (!(group_main_engine_1)) goto event_1657_44_end;
        lockeddoorback_2730_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorback_2730_instances.has_selection()) goto event_1657_44_end;
        for (ObjectIterator it(lockeddoorback_2730_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1657_44_end: ;
}
void Frames::event_func_11089()
{
    // event 1658_44
    {
        if (!(group_main_engine_1)) goto event_1658_44_end;
        lockeddoorfront_2796_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!lockeddoorfront_2796_instances.has_selection()) goto event_1658_44_end;
        for (ObjectIterator it(lockeddoorfront_2796_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
    }
    event_1658_44_end: ;
}
void Frames::event_func_11090()
{
    // event 1659_44
    {
        if (!(group_main_engine_1)) goto event_1659_44_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1659_44_end;
        FrameObject * single_instance_1659_44_0; single_instance_1659_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1659_44_0 == NULL)
                    single_instance_1659_44_0 = new_obj;
            }
        }
        if (single_instance_1659_44_0 == NULL) {
            single_instance_1659_44_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1659_44_0->destroy();
        }
    }
    event_1659_44_end: ;
}
void Frames::event_func_11091()
{
    // event 1660_44
    {
        if (!(group_main_engine_1)) goto event_1660_44_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1660_44_end;
        FrameObject * single_instance_1660_44_0; single_instance_1660_44_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_44_0 == NULL)
                    single_instance_1660_44_0 = new_obj;
            }
        }
        if (single_instance_1660_44_0 == NULL) {
            single_instance_1660_44_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1660_44_0->destroy();
        }
    }
    event_1660_44_end: ;
}
