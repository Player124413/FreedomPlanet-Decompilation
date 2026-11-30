#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4159()
{
    // event 1441_17
    bool or_result_1441_17 = false;
    bool or_temp_result_1441_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1441_17_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_831_instances)) goto or_event_1441_17_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1441_17_0_end;
        or_result_1441_17 = true;
        or_temp_result_1441_17_0 = true;
    }
    or_event_1441_17_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    switchwallplate_831_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1441_17_0) {
        playermovementvalues_257_instances.save_selection();
        switchwallplate_831_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1441_17
    bool or_temp_result_1441_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1441_17_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_831_instances)) goto or_event_1441_17_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1441_17_1_end;
        or_result_1441_17 = true;
        or_temp_result_1441_17_1 = true;
        or_event_1441_17_1_end: ;
        if (or_temp_result_1441_17_1) {
            playermovementvalues_257_instances.save_selection();
            switchwallplate_831_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1441_17) goto or_final_or_event_1441_17_1_end;
        playersensorrightbig_410_instances.empty_selection();
        switchwallplate_831_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1441_17_0 || or_temp_result_1441_17_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1441_17_0 || or_temp_result_1441_17_1) {
            switchwallplate_831_instances.restore_selection();
        }
        if (or_temp_result_1441_17_0 || or_temp_result_1441_17_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1441_17_1_end: ;
}
void Frames::event_func_4160()
{
    // event 1442_17
    {
        if (!(group_main_engine_1)) goto event_1442_17_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto event_1442_17_end;
        if (not_always_1442_17 > loop_count) {
            not_always_1442_17 = loop_count + 2;
            goto event_1442_17_end;
        }
        not_always_1442_17 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1442_17_end: ;
}
void Frames::event_func_4161()
{
    // event 1443_17
    {
        if (!(group_main_engine_1)) goto event_1443_17_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto event_1443_17_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto event_1443_17_end;
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1443_17_end: ;
}
void Frames::event_func_4162()
{
    // event 1444_17
    {
        if (!(group_main_engine_1)) goto event_1444_17_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto event_1444_17_end;
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.03, 5));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickrotatingpipebase2_832_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_818_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1444_17_end: ;
}
void Frames::event_func_4163()
{
    // event 1445_17
    {
        if (!(group_main_engine_1)) goto event_1445_17_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto event_1445_17_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        gimmickrotatingpipebase2_832_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_818_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1445_17_end: ;
}
void Frames::event_func_4164()
{
    // event 1446_17
    {
        if (!(group_main_engine_1)) goto event_1446_17_end;
        gimmickrotatingpipe_818_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrotatingpipe_818_instances.has_selection()) goto event_1446_17_end;
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        for (ObjectIterator it(gimmickrotatingpipe_818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        gimmickrotatingpipebase2_832_instances.clear_selection();
        for (ObjectIterator it(gimmickrotatingpipebase2_832_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(gimmickrotatingpipe_818_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1446_17_end: ;
}
void Frames::event_func_4165()
{
    // event 1447_17
    {
        if (!(group_main_engine_1)) goto event_1447_17_end;
        objectspinningbeam_824_instances.clear_selection();
        for (ObjectIterator it(objectspinningbeam_824_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1447_17_end: ;
}
void Frames::event_func_4166()
{
    // event 1448_17
    {
        if (!(group_main_engine_1)) goto event_1448_17_end;
        playersensorbottombig_414_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectspinningbeam_824_instances)) goto event_1448_17_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1448_17_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
    }
    event_1448_17_end: ;
}
void Frames::event_func_4167()
{
    // event 1449_17
    {
        if (!(group_main_engine_1)) goto event_1449_17_end;
        levelcrusher1_789_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_789_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_789_instances.has_selection()) goto event_1449_17_end;
        for (ObjectIterator it(levelcrusher1_789_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->layer->index+1);
        }
    }
    event_1449_17_end: ;
}
void Frames::event_func_4168()
{
    // event 1450_17
    {
        if (!(group_main_engine_1)) goto event_1450_17_end;
        levelcrusher1_789_instances.clear_selection();
        for (ObjectIterator it(levelcrusher1_789_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (4))) { it.deselect(); continue; }
        }
        if (!levelcrusher1_789_instances.has_selection()) goto event_1450_17_end;
        for (ObjectIterator it(levelcrusher1_789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1450_17_end: ;
}
void Frames::event_func_4169()
{
    // event 1492_17
    {
        if (!(group_main_engine_1)) goto event_1492_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1492_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)-1)) goto event_1492_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+(0.5-(((Active*)*it)->alterables->flags.get(1)*0.45)), 12));
        }
    }
    event_1492_17_end: ;
}
void Frames::event_func_4170()
{
    // event 1493_17
    {
        if (!(group_main_engine_1)) goto event_1493_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1493_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)-1))) goto event_1493_17_end;
        SavedSelection extra_enemygansekijr_833_instances(enemygansekijr_833_instances);
        // Problem objs: set([(833, 2)])
        {
            loop_gansekijr_floor_running = true;
            int times = int(12);
            loop_gansekijr_floor_index = 0;
            while (loop_gansekijr_floor_index < times) {
                loop_gansekijr_floor_17();
                if (!loop_gansekijr_floor_running) break;
                loop_gansekijr_floor_index++;
            }
        }
        // {(833, 2): 'extra_enemygansekijr_833_instances'}
        // {(833, 2): 'extra_enemygansekijr_833_instances'}
        for (SavedIterator it(extra_enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1493_17_end: ;
}
void Frames::event_func_4171()
{
    // event 1495_17
    {
        if (!(group_main_engine_1)) goto event_1495_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1495_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1495_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1495_17_end;
        FrameObject * single_instance_1495_17_0; single_instance_1495_17_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1495_17_0 == NULL)
                    single_instance_1495_17_0 = new_obj;
            }
        }
        if (single_instance_1495_17_0 == NULL) {
            single_instance_1495_17_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1495_17_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1495_17_0))->set_x(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1495_17_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1495_17_end: ;
}
void Frames::event_func_4172()
{
    // event 1496_17
    {
        if (!(group_main_engine_1)) goto event_1496_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1496_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1496_17_end: ;
}
void Frames::event_func_4173()
{
    // event 1497_17
    {
        if (!(group_main_engine_1)) goto event_1497_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1497_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1497_17_end: ;
}
void Frames::event_func_4174()
{
    // event 1498_17
    {
        if (!(group_main_engine_1)) goto event_1498_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1498_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        }
    }
    event_1498_17_end: ;
}
void Frames::event_func_4175()
{
    // event 1499_17
    {
        if (!(group_main_engine_1)) goto event_1499_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->alterables->values.get(6)+4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1499_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_y())) goto event_1499_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1499_17_end: ;
}
void Frames::event_func_4176()
{
    // event 1500_17
    {
        if (!(group_main_engine_1)) goto event_1500_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->alterables->values.get(6)-4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1500_17_end;
        if (test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_y())) goto event_1500_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1500_17_end: ;
}
void Frames::event_func_4177()
{
    // event 1501_17
    {
        if (!(group_main_engine_1)) goto event_1501_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1501_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1501_17_end: ;
}
void Frames::event_func_4178()
{
    // event 1502_17
    {
        if (!(group_main_engine_1)) goto event_1502_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1502_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)+1))) goto event_1502_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1502_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, -10-randrange_event(40));
        }
    }
    event_1502_17_end: ;
}
void Frames::event_func_4179()
{
    // event 1503_17
    {
        if (!(group_main_engine_1)) goto event_1503_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1503_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)+1))) goto event_1503_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->alterables->values.get(6)+4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->alterables->values.get(6)-4))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1503_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, -10-randrange_event(40));
        }
    }
    event_1503_17_end: ;
}
void Frames::event_func_4180()
{
    // event 1504_17
    {
        if (!(group_main_engine_1)) goto event_1504_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1504_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1504_17_end: ;
}
void Frames::event_func_4181()
{
    // event 1505_17
    {
        if (!(group_main_engine_1)) goto event_1505_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1505_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1505_17_end: ;
}
void Frames::event_func_4182()
{
    // event 1506_17
    {
        if (!(group_main_engine_1)) goto event_1506_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1506_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1506_17_end: ;
}
void Frames::event_func_4183()
{
    // event 1507_17
    bool or_result_1507_17 = false;
    bool or_temp_result_1507_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1507_17_0_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1507_17_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemygansekijr_833_instances, qualifier_7)) goto or_event_1507_17_0_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1507_17_0_end;
        or_result_1507_17 = true;
        or_temp_result_1507_17_0 = true;
    }
    or_event_1507_17_0_end: ;
    qualifier_7.clear_saved_selection();
    enemygansekijr_833_instances.clear_saved_selection();
    if (or_temp_result_1507_17_0) {
        qualifier_7.save_selection();
        enemygansekijr_833_instances.save_selection();
    }
    // event 1507_17
    bool or_temp_result_1507_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1507_17_1_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto or_event_1507_17_1_end;
        or_result_1507_17 = true;
        or_temp_result_1507_17_1 = true;
        or_event_1507_17_1_end: ;
        if (or_temp_result_1507_17_1) {
            enemygansekijr_833_instances.save_selection();
        }
        if (!or_result_1507_17) goto or_final_or_event_1507_17_1_end;
        enemygansekijr_833_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1507_17_0 || or_temp_result_1507_17_1) {
            enemygansekijr_833_instances.restore_selection();
        }
        if (or_temp_result_1507_17_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1507_17_0; single_instance_1507_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1507_17_0 == NULL)
                    single_instance_1507_17_0 = new_obj;
            }
        }
        if (single_instance_1507_17_0 == NULL) {
            single_instance_1507_17_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1507_17_0->destroy();
        }
        FrameObject * single_instance_1507_17_1; single_instance_1507_17_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1507_17_1 == NULL)
                    single_instance_1507_17_1 = new_obj;
            }
        }
        if (single_instance_1507_17_1 == NULL) {
            single_instance_1507_17_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1507_17_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1507_17_1_end: ;
}
void Frames::event_func_4184()
{
    // event 1508_17
    {
        if (!(group_main_engine_1)) goto event_1508_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1508_17_end: ;
}
void Frames::event_func_4185()
{
    // event 1509_17
    {
        if (!(group_main_engine_1)) goto event_1509_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (3))) goto event_1509_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1509_17_end: ;
}
void Frames::event_func_4186()
{
    // event 1515_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1515_17_end;
        if (!((global_values->get(4)) <= (1))) goto event_1515_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1515_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (1500))) goto event_1515_17_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1515_17_end: ;
}
void Frames::event_func_4187()
{
    // event 1516_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1516_17_end;
        if (!((global_values->get(4)) == (1))) goto event_1516_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1516_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (1500))) goto event_1516_17_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 15-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)*10);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1516_17_end: ;
}
void Frames::event_func_4188()
{
    // event 1517_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_starting_tunnel_1)) goto event_1517_17_end;
        if (!((global_values->get(4)) == (1))) goto event_1517_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1517_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1240))) goto event_1517_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1480))) goto event_1517_17_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
        global_values->set(4, 2);
            group_main_engine_level_specific_methods_starting_tunnel_1 = false;
    
        global_values->set(5, 1536);
        global_values->set(6, 1120);
    }
    event_1517_17_end: ;
}
void Frames::event_func_4189()
{
    // event 1548_17
    {
        if (!(group_main_engine_1)) goto event_1548_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1548_17_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_823_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_823_instances)) goto event_1548_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) > (0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30))) goto event_1548_17_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.sub(9, 1);
    }
    event_1548_17_end: ;
}
void Frames::event_func_4190()
{
    // event 1549_17
    {
        if (!(group_main_engine_1)) goto event_1549_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1549_17_end;
        playercharactersensor_400_instances.clear_selection();
        bubblepatch_823_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bubblepatch_823_instances)) goto event_1549_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1549_17_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 18);
    }
    event_1549_17_end: ;
}
void Frames::event_func_4191()
{
    // event 1556_17
    {
        if (!(group_main_engine_1)) goto event_1556_17_end;
        if (!((frame_left()) < (7544))) goto event_1556_17_end;
        if (not_always_1556_17 > loop_count) {
            not_always_1556_17 = loop_count + 2;
            goto event_1556_17_end;
        }
        not_always_1556_17 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->set_visible(false);
    }
    event_1556_17_end: ;
}
void Frames::event_func_4192()
{
    // event 1557_17
    {
        if (!(group_main_engine_1)) goto event_1557_17_end;
        if (!((frame_left()) > (7544))) goto event_1557_17_end;
        if (not_always_1557_17 > loop_count) {
            not_always_1557_17 = loop_count + 2;
            goto event_1557_17_end;
        }
        not_always_1557_17 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->set_visible(true);
    }
    event_1557_17_end: ;
}
void Frames::event_func_4193()
{
    // event 1559_17
    {
        if (!(group_main_engine_1)) goto event_1559_17_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1820, 685, 1893, 741)) > (0))) goto event_1559_17_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1559_17_end: ;
}
void Frames::event_func_4194()
{
    // event 1560_17
    {
        if (!(group_main_engine_1)) goto event_1560_17_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 5534, 240, 5986, 327)) > (0))) goto event_1560_17_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1560_17_end: ;
}
void Frames::event_func_4195()
{
    // event 1563_17
    {
        if (!(group_main_engine_1)) goto event_1563_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1563_17_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1563_17_end;
        if (once_condition_1563_17) goto event_1563_17_end;
        once_condition_1563_17 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1563_17_end: ;
}
void Frames::event_func_4196()
{
    // event 1568_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1568_17_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1568_17_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1568_17_end: ;
}
void Frames::event_func_4197()
{
    // event 1569_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1569_17_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1569_17_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1569_17_end: ;
}
void Frames::event_func_4198()
{
    // event 1570_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1570_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5640))) goto event_1570_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (5740))) goto event_1570_17_end;
        if (!((global_values->get(4)) < (3))) goto event_1570_17_end;
        if (!((global_values->get(1)) != (1))) goto event_1570_17_end;
        global_values->set(4, 3);
        global_values->set(5, 5720);
        global_values->set(6, 270);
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
    event_1570_17_end: ;
}
void Frames::event_func_4199()
{
    // event 1571_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1571_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5640))) goto event_1571_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (5740))) goto event_1571_17_end;
        if (!((global_values->get(4)) < (3))) goto event_1571_17_end;
        if (!((global_values->get(1)) == (1))) goto event_1571_17_end;
        global_values->set(4, 3);
        global_values->set(5, 5720);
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
    event_1571_17_end: ;
}
void Frames::event_func_4200()
{
    // event 1572_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1572_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1572_17_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) < (width))) goto event_1572_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
    }
    event_1572_17_end: ;
}
void Frames::event_func_4201()
{
    // event 1573_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1573_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1573_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1573_17_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1573_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1573_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1573_17_end: ;
}
void Frames::event_func_4202()
{
    // event 1574_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1574_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1574_17_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1574_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1574_17_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1574_17_end: ;
}
void Frames::event_func_4203()
{
    // event 1576_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1576_17_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1576_17_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1576_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1576_17_end;
        if (once_condition_1576_17) goto event_1576_17_end;
        once_condition_1576_17 = true;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = true;
        }
    }
    event_1576_17_end: ;
}
void Frames::event_func_4204()
{
    // event 1577_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1577_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 99);
            ((Active*)*it)->move_back();
        }
    }
    event_1577_17_end: ;
}
void Frames::event_func_4205()
{
    // event 1578_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1578_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(11)) == (-1))) goto event_1578_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(9, get_max(((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(9)-0.1, -4));
    }
    event_1578_17_end: ;
}
void Frames::event_func_4206()
{
    // event 1579_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1579_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(11)) == (1))) goto event_1579_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(9, get_min(((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(9)+0.1, 4));
    }
    event_1579_17_end: ;
}
void Frames::event_func_4207()
{
    // event 1580_17
    bool or_result_1580_17 = false;
    bool or_temp_result_1580_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1580_17_0_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(minibosschomper_819_instances, default_active_instance))->alterables->values.get(10)-((Active*)get_single(minibosschomper_819_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1580_17_0_end;
        or_result_1580_17 = true;
        or_temp_result_1580_17_0 = true;
    }
    or_event_1580_17_0_end: ;
    minibosschomper_819_instances.clear_saved_selection();
    if (or_temp_result_1580_17_0) {
        minibosschomper_819_instances.save_selection();
    }
    // event 1580_17
    bool or_temp_result_1580_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1580_17_1_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(minibosschomper_819_instances, default_active_instance))->alterables->values.get(10)+((Active*)get_single(minibosschomper_819_instances, default_active_instance))->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1580_17_1_end;
        or_result_1580_17 = true;
        or_temp_result_1580_17_1 = true;
        or_event_1580_17_1_end: ;
        if (or_temp_result_1580_17_1) {
            minibosschomper_819_instances.save_selection();
        }
        if (!or_result_1580_17) goto or_final_or_event_1580_17_1_end;
        minibosschomper_819_instances.empty_selection();
        if (or_temp_result_1580_17_0 || or_temp_result_1580_17_1) {
            minibosschomper_819_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0-((Active*)*it)->alterables->values.get(11));
        }
    }
    or_final_or_event_1580_17_1_end: ;
}
void Frames::event_func_4208()
{
    // event 1581_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1581_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (0))) goto event_1581_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(8, 1);
    }
    event_1581_17_end: ;
}
void Frames::event_func_4209()
{
    // event 1582_17
    bool or_result_1582_17 = false;
    bool or_temp_result_1582_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1582_17_0_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1582_17_0_end;
        or_result_1582_17 = true;
        or_temp_result_1582_17_0 = true;
    }
    or_event_1582_17_0_end: ;
    minibosschomper_819_instances.clear_saved_selection();
    if (or_temp_result_1582_17_0) {
        minibosschomper_819_instances.save_selection();
    }
    // event 1582_17
    bool or_temp_result_1582_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1582_17_1_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (180))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1582_17_1_end;
        or_result_1582_17 = true;
        or_temp_result_1582_17_1 = true;
        or_event_1582_17_1_end: ;
        if (or_temp_result_1582_17_1) {
            minibosschomper_819_instances.save_selection();
        }
        if (!or_result_1582_17) goto or_final_or_event_1582_17_1_end;
        minibosschomper_819_instances.empty_selection();
        if (or_temp_result_1582_17_0 || or_temp_result_1582_17_1) {
            minibosschomper_819_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%2);
        }
    }
    or_final_or_event_1582_17_1_end: ;
}
void Frames::event_func_4210()
{
    // event 1583_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1583_17_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1583_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (0))) goto event_1583_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(0)) < (30))) goto event_1583_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (1))) goto event_1583_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(8)) > (30))) goto event_1583_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(8)) < (90))) goto event_1583_17_end;
        FrameObject * single_instance_1583_17_0; single_instance_1583_17_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_819_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_675(parent->x + -42, parent->y + 3), parent->layer);
                if (single_instance_1583_17_0 == NULL)
                    single_instance_1583_17_0 = new_obj;
            }
        }
        if (single_instance_1583_17_0 == NULL) {
            single_instance_1583_17_0 = add_object(create_minibossacid_675(0, 0), 0);
            single_instance_1583_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1583_17_0))->set_x(((Active*)single_instance_1583_17_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1583_17_0))->set_y(((Active*)single_instance_1583_17_0)->get_y()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1583_17_0))->alterables->values.set(0, (-30-randrange_event(30))*0.1+((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1583_17_0))->alterables->values.set(1, -2);
    }
    event_1583_17_end: ;
}
void Frames::event_func_4211()
{
    // event 1584_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1584_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (-0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1584_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.2+get_abs(((Active*)*it)->alterables->values.get(6))*0.01, 8));
        }
    }
    event_1584_17_end: ;
}
void Frames::event_func_4212()
{
    // event 1585_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1585_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1585_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.2-get_abs(((Active*)*it)->alterables->values.get(6))*0.01, -8));
        }
    }
    event_1585_17_end: ;
}
void Frames::event_func_4213()
{
    // event 1586_17
    bool or_result_1586_17 = false;
    bool or_temp_result_1586_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto or_event_1586_17_0_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto or_event_1586_17_0_end;
        or_result_1586_17 = true;
        or_temp_result_1586_17_0 = true;
    }
    or_event_1586_17_0_end: ;
    minibosschomperball_828_instances.clear_saved_selection();
    if (or_temp_result_1586_17_0) {
        minibosschomperball_828_instances.save_selection();
    }
    // event 1586_17
    bool or_temp_result_1586_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto or_event_1586_17_1_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto or_event_1586_17_1_end;
        or_result_1586_17 = true;
        or_temp_result_1586_17_1 = true;
        or_event_1586_17_1_end: ;
        if (or_temp_result_1586_17_1) {
            minibosschomperball_828_instances.save_selection();
        }
        if (!or_result_1586_17) goto or_final_or_event_1586_17_1_end;
        minibosschomperball_828_instances.empty_selection();
        if (or_temp_result_1586_17_0 || or_temp_result_1586_17_1) {
            minibosschomperball_828_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->alterables->values.get(7)*0.9);
        }
    }
    or_final_or_event_1586_17_1_end: ;
}
void Frames::event_func_4214()
{
    // event 1587_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1587_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (-0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1587_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.2+get_abs(((Active*)*it)->alterables->values.get(8))*0.01, 12));
        }
    }
    event_1587_17_end: ;
}
void Frames::event_func_4215()
{
    // event 1588_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1588_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.6))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1588_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.2-get_abs(((Active*)*it)->alterables->values.get(8))*0.01, -12));
        }
    }
    event_1588_17_end: ;
}
void Frames::event_func_4216()
{
    // event 1589_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1589_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1589_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)*0.9);
        }
    }
    event_1589_17_end: ;
}
void Frames::event_func_4217()
{
    // event 1590_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1590_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-0.1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0.1))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1590_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1590_17_end: ;
}
void Frames::event_func_4218()
{
    // event 1591_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1591_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (-0.1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (0.1))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1591_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1591_17_end: ;
}
void Frames::event_func_4219()
{
    // event 1592_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1592_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1592_17_end: ;
}
void Frames::event_func_4220()
{
    // event 1593_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1593_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1593_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(23)*4);
            ((Active*)*it)->alterables->values.set(23, 0);
        }
    }
    event_1593_17_end: ;
}
void Frames::event_func_4221()
{
    // event 1594_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1)) goto event_1594_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1594_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(24)*2);
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1594_17_end: ;
}
void Frames::event_func_4222()
{
    // event 1595_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1595_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->set_x(((Active*)get_instance(minibosschomper_819_instances))->get_x()+((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(9));
        ((Active*)get_instance(minibosschomper_819_instances))->set_y(((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(5))*8);
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->alterables->values.get(4)+cos_deg(((Active*)*it)->alterables->values.get(0)*12-((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5)*((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->get_y()-16-((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5-sin_deg(((Active*)*it)->alterables->values.get(0)*12-((Active*)get_instance(minibosschomperball_828_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5)*70);
        }
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(5, (((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(5)+3)%MathHelper()%360);
        ((Active*)get_instance(minibosschomper_819_instances))->set_angle(cos_deg(((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(5))*5, 0);
        {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_819_instances));
            if (parent == NULL) goto pos_end_1595_17_0;
            ((Active*)get_instance(minibosschompermouth_829_instances))->set_global_position(parent->get_x() + -6, parent->get_y() + 25);
            pos_end_1595_17_0: ;
        }
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_angle(((Active*)get_instance(minibosschomper_819_instances))->get_angle(), 0);
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(minibosschomper_819_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()+((Active*)get_instance(minibosschomper_819_instances))->get_action_x())*0.5);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->get_y()+((Active*)get_instance(minibosschomper_819_instances))->get_action_y())*0.5);
            ((Active*)*it)->set_y(((Active*)get_instance(minibosschomper_819_instances))->get_y()+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)get_instance(minibosschomper_819_instances))->get_x()-150+((Active*)*it)->alterables->values.get(8));
        }
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2000);
        }
    }
    event_1595_17_end: ;
}
void Frames::event_func_4223()
{
    // event 1596_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1596_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1596_17_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(minibosschomper_819_instances));
            if (parent == NULL) goto pos_end_1596_17_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 18, parent->get_y() + -7);
            pos_end_1596_17_0: ;
        }
    }
    event_1596_17_end: ;
}
void Frames::event_func_4224()
{
    // event 1597_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1597_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1597_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 24);
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_1597_17_end: ;
}
void Frames::event_func_4225()
{
    // event 1598_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1598_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (0))) goto event_1598_17_end;
        if (not_always_1598_17 > loop_count) {
            not_always_1598_17 = loop_count + 2;
            goto event_1598_17_end;
        }
        not_always_1598_17 = loop_count + 2;
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->flags.disable(1);
    }
    event_1598_17_end: ;
}
void Frames::event_func_4226()
{
    // event 1599_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1599_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (1))) goto event_1599_17_end;
        if (not_always_1599_17 > loop_count) {
            not_always_1599_17 = loop_count + 2;
            goto event_1599_17_end;
        }
        not_always_1599_17 = loop_count + 2;
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(10);
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = true;
        }
    }
    event_1599_17_end: ;
}
void Frames::event_func_4227()
{
    // event 1600_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1600_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) < (2))) goto event_1600_17_end;
        player_406_instances.clear_selection();
        minibosschomper_819_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibosschomper_819_instances)) goto event_1600_17_end;
        minibosschompermouth_829_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibosschompermouth_829_instances)) goto event_1600_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (1))) goto event_1600_17_end;
        if (!(((Active*)get_instance(minibosschomper_819_instances))->alterables->flags.is_off(1))) goto event_1600_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_829_instances))->get_frame()) > (1))) goto event_1600_17_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(minibosschomper_819_instances))->get_x()))) goto event_1600_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1600_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1600_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_829_instances))->restore_frame();
    }
    event_1600_17_end: ;
}
void Frames::event_func_4228()
{
    // event 1601_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1601_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (2))) goto event_1601_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(minibosschomper_819_instances))->get_x()-44);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(minibosschomper_819_instances))->get_y());
        ((Active*)get_instance(minibosschompermouth_829_instances))->move_front();
    }
    event_1601_17_end: ;
}
void Frames::event_func_4229()
{
    // event 1602_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1602_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (2))) goto event_1602_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(7)) == (1))) goto event_1602_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(8, 150);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(10);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_829_instances))->restore_frame();
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -2);
        ((Active*)get_instance(minibosschompermouth_829_instances))->move_back(((Active*)get_instance(player_406_instances)));
    }
    event_1602_17_end: ;
}
void Frames::event_func_4230()
{
    // event 1603_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1)) goto event_1603_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (43))) goto event_1603_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) != (2))) goto event_1603_17_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_1603_17_end: ;
}
void Frames::event_func_4231()
{
    // event 1604_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1604_17_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1604_17_end;
        if (not_always_1604_17 > loop_count) {
            not_always_1604_17 = loop_count + 2;
            goto event_1604_17_end;
        }
        not_always_1604_17 = loop_count + 2;
        {
            ((Active*)get_instance(minibosschomper_819_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(minibosschompermouth_829_instances))->set_shader(Render::INVERT);
        }
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1604_17_end: ;
}
void Frames::event_func_4232()
{
    // event 1605_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1605_17_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1605_17_end;
        if (not_always_1605_17 > loop_count) {
            not_always_1605_17 = loop_count + 2;
            goto event_1605_17_end;
        }
        not_always_1605_17 = loop_count + 2;
        {
            ((Active*)get_instance(minibosschomper_819_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(minibosschompermouth_829_instances))->set_shader(Render::NONE);
        }
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1605_17_end: ;
}
void Frames::event_func_4233()
{
    // event 1606_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1606_17_end;
        minibosschomperball_828_instances.clear_selection();
        minibosschomper_819_instances.clear_selection();
        if (!check_overlap(minibosschomperball_828_instances, minibosschomper_819_instances)) goto event_1606_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibosschomper_819_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1606_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) != (2))) goto event_1606_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) != (3))) goto event_1606_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (1))) goto event_1606_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_829_instances))->get_frame()) > (1))) goto event_1606_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_829_instances))->restore_frame();
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 100);
        }
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(7, 50);
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1606_17_end: ;
}
void Frames::event_func_4234()
{
    // event 1607_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1607_17_end;
        minibosschomperball_828_instances.clear_selection();
        minibosschomper_819_instances.clear_selection();
        if (!check_overlap(minibosschomperball_828_instances, minibosschomper_819_instances)) goto event_1607_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibosschomper_819_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1607_17_end;
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -12);
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1607_17_end: ;
}
void Frames::event_func_4235()
{
    // event 1608_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1608_17_end;
        playerreflect_464_instances.clear_selection();
        minibosschomper_819_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, minibosschomper_819_instances)) goto event_1608_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) > (((Active*)get_instance(minibosschomper_819_instances))->get_box_index(0)))) goto event_1608_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) < (((Active*)get_instance(minibosschomper_819_instances))->get_box_index(0)+40))) goto event_1608_17_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1608_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) != (2))) goto event_1608_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) != (3))) goto event_1608_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(6)) == (1))) goto event_1608_17_end;
        if (!((((Active*)get_instance(minibosschompermouth_829_instances))->get_frame()) > (2))) goto event_1608_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(0);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_829_instances))->restore_frame();
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_1608_17_end: ;
}
void Frames::event_func_4236()
{
    // event 1609_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1609_17_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1609_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(7)) <= (0))) goto event_1609_17_end;
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_buoyancy_1 = false;
    
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(7, 50);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(0, 10);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        {
            ((Active*)get_instance(minibosschomper_819_instances))->set_shader(Render::NONE);
        }
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(minibosschompermouth_829_instances))->set_shader(Render::NONE);
        }
    }
    event_1609_17_end: ;
}
void Frames::event_func_4237()
{
    // event 1610_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1610_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (3))) goto event_1610_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->force_animation(7);
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1610_17_end: ;
}
void Frames::event_func_4238()
{
    // event 1611_17
    bool or_result_1611_17 = false;
    bool or_temp_result_1611_17_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1611_17_0_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_1611_17_0_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1611_17_0_end;
        or_result_1611_17 = true;
        or_temp_result_1611_17_0 = true;
    }
    or_event_1611_17_0_end: ;
    minibosschomper_819_instances.clear_saved_selection();
    if (or_temp_result_1611_17_0) {
        minibosschomper_819_instances.save_selection();
    }
    // event 1611_17
    bool or_temp_result_1611_17_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto or_event_1611_17_1_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto or_event_1611_17_1_end;
        minibosschomper_819_instances.clear_selection();
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!minibosschomper_819_instances.has_selection()) goto or_event_1611_17_1_end;
        or_result_1611_17 = true;
        or_temp_result_1611_17_1 = true;
        or_event_1611_17_1_end: ;
        if (or_temp_result_1611_17_1) {
            minibosschomper_819_instances.save_selection();
        }
        if (!or_result_1611_17) goto or_final_or_event_1611_17_1_end;
        minibosschomper_819_instances.empty_selection();
        if (or_temp_result_1611_17_0 || or_temp_result_1611_17_1) {
            minibosschomper_819_instances.restore_selection();
        }
        for (ObjectIterator it(minibosschomper_819_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()+1)%MathHelper()%2);
        }
        minibosschompermouth_829_instances.clear_selection();
        for (ObjectIterator it(minibosschompermouth_829_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(minibosschomper_819_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    or_final_or_event_1611_17_1_end: ;
}
void Frames::event_func_4239()
{
    // event 1612_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1)) goto event_1612_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (3))) goto event_1612_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(7)) == (1))) goto event_1612_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->force_animation(0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_animation(10);
        ((Active*)get_instance(minibosschompermouth_829_instances))->force_frame(9);
        ((Active*)get_instance(minibosschompermouth_829_instances))->restore_frame();
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(8, 150);
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_direction(0);
        ((Active*)get_instance(minibosschomper_819_instances))->set_direction(0);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->flags.enable(1);
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1612_17_end: ;
}
void Frames::event_func_4240()
{
    // event 1613_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1613_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (3))) goto event_1613_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(0)) <= (0))) goto event_1613_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(7, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1613_17_end: ;
}
void Frames::event_func_4241()
{
    // event 1614_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1614_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (4))) goto event_1614_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(9, 0);
    }
    event_1614_17_end: ;
}
void Frames::event_func_4242()
{
    // event 1615_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1615_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (4))) goto event_1615_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(7)) > (120))) goto event_1615_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.set(9, 4);
        ((Active*)get_instance(minibosschompermouth_829_instances))->alterables->values.set(0, -4);
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (minibosschompertail_827_instances.size()-((Active*)*it)->alterables->values.get(0))*-0.5+2);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(0)*-0.5);
        }
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_chomper_eating_1 = false;
    
    }
    event_1615_17_end: ;
}
void Frames::event_func_4243()
{
    // event 1616_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1616_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (5))) goto event_1616_17_end;
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_angle(((Active*)get_instance(minibosschompermouth_829_instances))->get_angle()+6, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->set_angle(((Active*)get_instance(minibosschomper_819_instances))->get_angle()-3, 0);
        ((Active*)get_instance(minibosschomper_819_instances))->set_x(((Active*)get_instance(minibosschomper_819_instances))->get_x()+((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(9));
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_x(((Active*)get_instance(minibosschompermouth_829_instances))->get_x()+((Active*)get_instance(minibosschompermouth_829_instances))->alterables->values.get(0));
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_y(((Active*)get_instance(minibosschompermouth_829_instances))->get_y()+((Active*)get_instance(minibosschompermouth_829_instances))->alterables->values.get(1));
        ((Active*)get_instance(minibosschomper_819_instances))->set_y(((Active*)get_instance(minibosschomper_819_instances))->get_y()+((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(13));
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(13, 0.1);
        ((Active*)get_instance(minibosschompermouth_829_instances))->alterables->values.add(1, 0.1);
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_main_1 = false;
    
    }
    event_1616_17_end: ;
}
void Frames::event_func_4244()
{
    // event 1617_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1617_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (5))) goto event_1617_17_end;
        minibosschomperball_828_instances.clear_selection();
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (50))) { it.deselect(); continue; }
        }
        if (!minibosschomperball_828_instances.has_selection()) goto event_1617_17_end;
        ((Active*)get_instance(minibosschomper_819_instances))->set_visible(false);
        ((Active*)get_instance(minibosschompermouth_829_instances))->set_visible(false);
        ((Active*)get_instance(minibosschomper_819_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1617_17_0; single_instance_1617_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosschomperball_828_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_17_0 == NULL)
                    single_instance_1617_17_0 = new_obj;
            }
        }
        if (single_instance_1617_17_0 == NULL) {
            single_instance_1617_17_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1617_17_0->destroy();
        }
        FrameObject * single_instance_1617_17_1; single_instance_1617_17_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibosschomperball_828_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_17_1 == NULL)
                    single_instance_1617_17_1 = new_obj;
            }
        }
        if (single_instance_1617_17_1 == NULL) {
            single_instance_1617_17_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1617_17_1->destroy();
        }
        for (ObjectIterator it(minibosschomperball_828_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1617_17_end: ;
}
void Frames::event_func_4245()
{
    // event 1618_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1)) goto event_1618_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) == (6))) goto event_1618_17_end;
        breakableaquabrick2_830_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick2_830_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1618_17_0; single_instance_1618_17_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakableaquabrick2_830_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrick_760(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_17_0 == NULL)
                    single_instance_1618_17_0 = new_obj;
            }
        }
        if (single_instance_1618_17_0 == NULL) {
            single_instance_1618_17_0 = add_object(create_breakableaquabrick_760(0, 0), 0);
            single_instance_1618_17_0->destroy();
        }
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_17();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(830, 2): 'breakableaquabrick2_830_instances'}
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_destroy_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1) {
            group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1 = true;
        }
    }
    event_1618_17_end: ;
}
void Frames::event_func_4246()
{
    // event 1619_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1619_17_end;
        waterjetmaker_790_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+16);
        }
    }
    event_1619_17_end: ;
}
void Frames::event_func_4247()
{
    // event 1620_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1620_17_end;
        waterjetmaker_790_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!waterjetmaker_790_instances.has_selection()) goto event_1620_17_end;
        waterjetright_690_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(waterjetmaker_790_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterjetright_690(parent->x + 0, parent->y + 0), parent->layer);
                waterjetright_690_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterjetright_690(parent->x + 0, parent->y + 32), parent->layer);
                waterjetright_690_instances.add_back();
            }
        }
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(waterjetmaker_790_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 128);
        }
    }
    event_1620_17_end: ;
}
void Frames::event_func_4248()
{
    // event 1621_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chomper_chomper_water_1)) goto event_1621_17_end;
        waterjetmaker_790_instances.clear_selection();
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (7300))) { it.deselect(); continue; }
        }
        if (!waterjetmaker_790_instances.has_selection()) goto event_1621_17_end;
        for (ObjectIterator it(waterjetmaker_790_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1621_17_end: ;
}
void Frames::event_func_4249()
{
    // event 1622_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1622_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) >= (5))) goto event_1622_17_end;
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(2, 0.2);
        }
    }
    event_1622_17_end: ;
}
void Frames::event_func_4250()
{
    // event 1623_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1623_17_end;
        if (!((((Active*)get_instance(minibosschomper_819_instances))->alterables->values.get(3)) >= (5))) goto event_1623_17_end;
        minibosschompertail_827_instances.clear_selection();
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+100))) { it.deselect(); continue; }
        }
        if (!minibosschompertail_827_instances.has_selection()) goto event_1623_17_end;
        for (ObjectIterator it(minibosschompertail_827_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1623_17_end: ;
}
void Frames::event_func_4251()
{
    // event 1624_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1624_17_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1624_17_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 12));
        }
    }
    event_1624_17_end: ;
}
void Frames::event_func_4252()
{
    // event 1627_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1627_17_end;
        minibossacid_675_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, playercharactersensor_400_instances)) goto event_1627_17_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1627_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1627_17_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1627_17_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
    }
    event_1627_17_end: ;
}
void Frames::event_func_4253()
{
    // event 1628_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1628_17_end;
        minibossacid_675_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, playercharactersensor_400_instances)) goto event_1628_17_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1628_17_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1628_17_end: ;
}
void Frames::event_func_4254()
{
    // event 1629_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1629_17_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1629_17_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playercharactersensor_400_instances))->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(playercharactersensor_400_instances))->get_y()+((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.9);
    }
    event_1629_17_end: ;
}
void Frames::event_func_4255()
{
    // event 1630_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1630_17_end;
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!minibossacid_675_instances.has_selection()) goto event_1630_17_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1630_17_end: ;
}
void Frames::event_func_4256()
{
    // event 1632_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1632_17_end;
        if (!((global_values->get(4)) == (10))) goto event_1632_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7800))) goto event_1632_17_end;
        global_values->set(4, 11);
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
        global_values->set(5, 7648);
        global_values->set(6, 1124);
    }
    event_1632_17_end: ;
}
void Frames::event_func_4257()
{
    // event 1724_17
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1724_17_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1724_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1724_17_end;
        if (not_always_1724_17 > loop_count) {
            not_always_1724_17 = loop_count + 2;
            goto event_1724_17_end;
        }
        not_always_1724_17 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1724_17_end: ;
}
void Frames::event_func_4258()
{
    // event 1796_17
    {
        if (!(group_main_engine_1)) goto event_1796_17_end;
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1796_17_end: ;
}
